/*
 * XREFs of ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??$PolicyCheckError@AEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@AIAssistanceTelemetry@@SAXAEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47983836@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsWindowsServer@@YA_NXZ
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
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
 */

bool __fastcall AIAssistancePolicy::IsCopilotSupportedOSEdition(AIAssistancePolicy *this)
{
  int v1; // eax
  _BYTE *v2; // rdi
  int v3; // esi
  _BYTE *v4; // r14
  int v5; // r12d
  unsigned __int8 *v6; // r15
  int v7; // r10d
  int v8; // r8d
  __int64 v9; // r13
  int v10; // ebx
  int v11; // r11d
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  int v15; // r11d
  unsigned int v16; // r8d
  int v17; // r9d
  unsigned int v18; // r10d
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // r9d
  int v22; // r10d
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // r9d
  int v26; // edx
  int v27; // r8d
  unsigned int v28; // r10d
  unsigned int v29; // r8d
  int v30; // r9d
  int v31; // edx
  unsigned int v32; // r8d
  int v33; // r9d
  int v34; // edx
  int v35; // r8d
  unsigned int v36; // r9d
  int v37; // r10d
  int v38; // eax
  unsigned __int64 v39; // rax
  char v40; // cl
  int v41; // esi
  unsigned int v42; // r12d
  int v43; // r13d
  __int64 v44; // rdi
  HMODULE *v45; // rbx
  void *v46; // rbx
  __int64 v47; // rax
  const WCHAR *v48; // rdx
  _BYTE *v49; // rdi
  HMODULE *v50; // r14
  __int64 v51; // rax
  char *v52; // rdx
  unsigned int v53; // r15d
  unsigned int v54; // r14d
  __int64 v55; // rcx
  __int64 v56; // rax
  const CHAR *v57; // rdx
  __int64 (__fastcall *ProcAddress)(); // rax
  HANDLE ProcessHeap; // rax
  const wchar_t *v60; // rdi
  const wchar_t *v61; // rsi
  int v62; // r15d
  signed int v63; // r14d
  __int64 v64; // r13
  LPVOID v65; // rax
  bool v66; // sf
  void *v67; // rcx
  void *v68; // r12
  LPVOID i; // rbx
  signed int LastError; // eax
  __int64 (__fastcall *v71)(); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v73; // r13
  LPVOID v74; // rax
  size_t v75; // rcx
  size_t v76; // r12
  LPVOID v77; // rbx
  signed int v78; // eax
  HANDLE CurrentProcess; // rax
  UINT v80; // edi
  HLOCAL v81; // rax
  signed int v82; // r15d
  UINT v83; // esi
  void *v84; // r13
  HANDLE v85; // rax
  _OWORD *v86; // rax
  void *v87; // r12
  HANDLE v88; // rax
  _QWORD *v89; // r9
  void *v90; // r9
  NTSTATUS v91; // eax
  int v92; // ecx
  int v93; // ebx
  void *v94; // r9
  NTSTATUS v95; // eax
  UINT v96; // r10d
  NTSTATUS v97; // eax
  UINT v98; // r10d
  NTSTATUS v99; // eax
  size_t v100; // rdx
  void *v101; // rdi
  HANDLE v102; // rax
  void *v103; // rdi
  HANDLE v104; // rax
  HANDLE v105; // rax
  HANDLE v106; // rax
  DWORD ModuleFileNameW; // eax
  void *v108; // r12
  __int64 v109; // rcx
  NTSTATUS v110; // eax
  UINT v111; // r10d
  NTSTATUS v112; // eax
  UINT v113; // r10d
  NTSTATUS v114; // eax
  UINT v115; // ebx
  HANDLE v116; // rax
  void *v117; // rax
  UINT v118; // r9d
  UINT *v119; // r10
  UINT v120; // r11d
  _DWORD *v121; // rax
  int v122; // r10d
  UINT v123; // r11d
  UINT *v124; // r11
  UINT v125; // edx
  ULONGLONG v126; // r11
  UINT v127; // r10d
  unsigned int v128; // r9d
  unsigned int *v129; // r11
  int v130; // r9d
  ULONGLONG v131; // r11
  UINT *v132; // r10
  UINT v133; // edx
  ULONGLONG v134; // r10
  unsigned int v135; // r9d
  int v136; // r11d
  _DWORD *v137; // r10
  int v138; // r9d
  size_t v139; // rdx
  int v140; // r11d
  UINT *v141; // r10
  UINT v142; // edx
  ULONGLONG v143; // r10
  UINT v144; // r9d
  _DWORD *v145; // r10
  _QWORD *v146; // rax
  ULONGLONG v147; // rcx
  unsigned int v148; // r11d
  signed int v149; // eax
  UINT *v150; // r9
  int v151; // ebx
  UINT v152; // edx
  ULONGLONG v153; // r9
  _DWORD *v154; // r9
  __int64 v155; // r10
  void *v156; // rcx
  ULONGLONG v157; // r11
  UINT *v158; // r9
  UINT v159; // edx
  ULONGLONG v160; // r9
  UINT v161; // r11d
  _DWORD *v162; // r9
  _DWORD *v163; // rax
  int v164; // r9d
  int v165; // r10d
  UINT v166; // r11d
  UINT *v167; // r10
  UINT v168; // edx
  ULONGLONG v169; // r10
  UINT v170; // r9d
  UINT *v171; // r10
  _DWORD *v172; // rax
  UINT v173; // ecx
  UINT v174; // r9d
  UINT v175; // r11d
  UINT v176; // r11d
  UINT v177; // r11d
  UINT v178; // r11d
  char *v179; // rbx
  UINT v180; // r9d
  NTSTATUS v181; // r15d
  UINT v182; // ecx
  UINT v183; // ebx
  HANDLE v184; // rax
  char *v185; // rax
  NTSTATUS v186; // eax
  unsigned int v187; // r9d
  size_t v188; // rcx
  ULONGLONG v189; // rcx
  NTSTATUS v190; // eax
  HANDLE v191; // rax
  size_t v192; // r15
  LPVOID v193; // rdx
  unsigned __int8 v194; // al
  size_t v195; // rcx
  ULONGLONG v196; // rcx
  int v197; // r9d
  unsigned __int8 *v198; // r11
  unsigned int v199; // r10d
  unsigned int v200; // edx
  char v201; // r9
  UINT v202; // r14d
  int v203; // r8d
  unsigned int v204; // ecx
  unsigned int v205; // r9d
  unsigned int v206; // ebx
  unsigned int v207; // ecx
  unsigned int v208; // r8d
  _BYTE *v209; // r14
  char v210; // si
  _BYTE *v211; // rdi
  _BYTE *v212; // r13
  int v213; // r12d
  unsigned __int8 *v214; // r8
  int v215; // edi
  size_t v216; // r14
  UINT v217; // r15d
  int v218; // ebx
  int v219; // r11d
  int v220; // edx
  UINT v221; // r9d
  int v222; // r10d
  int v223; // r8d
  int v224; // r9d
  UINT v225; // edx
  int v226; // r8d
  int v227; // ecx
  int v228; // edx
  UINT v229; // r8d
  UINT v230; // r9d
  int v231; // edx
  unsigned int v232; // r8d
  unsigned int v233; // r9d
  int v234; // edx
  int v235; // r8d
  int v236; // r9d
  int v237; // edx
  int v238; // r8d
  int v239; // r10d
  int v240; // edx
  int v241; // r9d
  unsigned int v242; // r8d
  int v243; // edx
  UINT v244; // r9d
  int v245; // r9d
  HANDLE v246; // rax
  unsigned int *v247; // rbx
  unsigned int v248; // r15d
  HANDLE v249; // rax
  void *v250; // rax
  HANDLE v251; // rax
  _OWORD *v252; // rax
  int v253; // r15d
  HANDLE v254; // rax
  _QWORD *v255; // rax
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  _QWORD *v262; // r13
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  ULONGLONG v267; // r9
  UINT v268; // edx
  ULONGLONG v269; // r11
  NTSTATUS v270; // r15d
  UINT v271; // ebx
  HANDLE v272; // rax
  _DWORD *v273; // rax
  void *v274; // rcx
  void *v275; // r13
  ULONGLONG v276; // rcx
  ULONGLONG v277; // rcx
  HANDLE v278; // rax
  char *v279; // r9
  UINT v280; // ecx
  void *v281; // r11
  LPVOID v282; // rcx
  unsigned int v283; // r11d
  ULONGLONG v284; // r10
  HANDLE v285; // rax
  _QWORD *v286; // rbx
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  _QWORD *v295; // rbx
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  void *v300; // rbx
  HANDLE v301; // rax
  UINT *v302; // rcx
  int v303; // r11d
  UINT v304; // r10d
  UINT v305; // r10d
  UINT v306; // r10d
  UINT v307; // r9d
  UINT v308; // eax
  UINT v309; // ebx
  HANDLE v310; // rax
  void *v311; // rax
  ULONGLONG v312; // rcx
  signed int v313; // eax
  FARPROC v314; // rax
  int v315; // eax
  unsigned int v316; // ebx
  void *v317; // rax
  void *v318; // r9
  ULONGLONG v319; // r10
  ULONGLONG v320; // r11
  void *v321; // rcx
  _QWORD *v322; // r13
  ULONGLONG v323; // r12
  NTSTATUS v324; // r15d
  SIZE_T v325; // r12
  HANDLE v326; // rax
  _DWORD *v327; // rax
  _QWORD *v328; // rbx
  size_t v329; // rax
  unsigned int v330; // r15d
  HANDLE v331; // rax
  void *v332; // rax
  HANDLE v333; // rax
  void *v334; // rax
  const void *v335; // r12
  size_t v336; // rax
  unsigned int v337; // r15d
  HANDLE v338; // rax
  void *v339; // rax
  void *v340; // r12
  HANDLE v341; // rax
  void *v342; // r12
  HANDLE v343; // rax
  void *v344; // r12
  HANDLE v345; // rax
  HANDLE v346; // rax
  void *v347; // r15
  void *v348; // rbx
  HANDLE v349; // rax
  void *v350; // rbx
  HANDLE v351; // rax
  void *v352; // rbx
  HANDLE v353; // rax
  HANDLE v354; // rax
  UINT *v355; // r10
  ULONGLONG v356; // r9
  unsigned __int8 v357; // dl
  void *v358; // rax
  ULONGLONG v359; // r11
  size_t v360; // r8
  ULONGLONG v361; // rbx
  char v362; // r10
  int v363; // edx
  unsigned __int8 *v364; // rdi
  ULONGLONG v365; // rax
  int v366; // eax
  UINT v367; // r11d
  unsigned int v368; // r9d
  unsigned int v369; // eax
  UINT v370; // ecx
  unsigned int v371; // esi
  UINT *v372; // r14
  char v373; // r15
  size_t v374; // rdi
  SIZE_T v375; // r9
  UINT v376; // r12d
  int v377; // r8d
  size_t v378; // rsi
  int v379; // edx
  UINT v380; // r15d
  UINT v381; // r13d
  int v382; // r10d
  unsigned __int8 *v383; // rcx
  int v384; // edi
  int v385; // r11d
  int v386; // ebx
  unsigned int v387; // ecx
  int v388; // r9d
  unsigned int v389; // r10d
  int v390; // r8d
  int v391; // r9d
  unsigned int v392; // ecx
  int v393; // r8d
  UINT v394; // r10d
  int v395; // r11d
  unsigned int v396; // r9d
  int v397; // ecx
  UINT v398; // r8d
  unsigned int v399; // r9d
  int v400; // ecx
  int v401; // r8d
  int v402; // r9d
  int v403; // ecx
  int v404; // r8d
  int v405; // r9d
  UINT v406; // ecx
  int v407; // r8d
  unsigned int v408; // r9d
  UINT v409; // ecx
  int v410; // r11d
  UINT v411; // eax
  _BYTE *v412; // rcx
  SIZE_T j; // rax
  ULONGLONG v414; // r11
  char *v415; // r9
  NTSTATUS v416; // r15d
  ULONGLONG v417; // r10
  char *v418; // r9
  ULONGLONG v419; // r11
  ULONGLONG v420; // r10
  ULONGLONG v421; // r11
  ULONGLONG v422; // rbx
  ULONGLONG v423; // r10
  ULONGLONG v424; // r11
  ULONGLONG v425; // r9
  size_t v426; // rax
  ULONGLONG v427; // rbx
  UINT *v428; // r9
  UINT v429; // eax
  UINT v430; // edx
  ULONGLONG v431; // r9
  void *v432; // r10
  ULONGLONG v433; // r11
  SIZE_T v434; // rcx
  UINT v435; // ecx
  UINT v436; // ebx
  HANDLE v437; // rax
  void *v438; // rbx
  _DWORD *v439; // rcx
  int v440; // r11d
  signed int *v441; // r15
  ULONGLONG v442; // r10
  unsigned int v443; // r9d
  int v444; // r11d
  int v445; // r9d
  size_t *v446; // rax
  size_t v447; // rax
  ULONGLONG v448; // rcx
  unsigned int v449; // r10d
  int v450; // r9d
  int v451; // r9d
  ULONGLONG v452; // r11
  UINT *v453; // rax
  UINT v454; // eax
  ULONGLONG v455; // rcx
  ULONGLONG v456; // r11
  unsigned int v457; // r10d
  int v458; // r9d
  unsigned int *v459; // rcx
  unsigned int v460; // ebx
  int v461; // r9d
  int v462; // r9d
  UINT *v463; // rax
  unsigned int *v464; // rcx
  UINT v465; // eax
  unsigned int v466; // ebx
  int v467; // r9d
  int v468; // r9d
  size_t v469; // r10
  const void *v470; // r11
  int *v471; // rbx
  __int64 v472; // rax
  UINT v473; // edi
  int v474; // eax
  const WCHAR *v475; // r12
  _BYTE *v476; // r14
  int v477; // r13d
  int v478; // ecx
  int v479; // r9d
  unsigned __int8 *v480; // rsi
  int v481; // r8d
  __int64 v482; // rdi
  int v483; // ebx
  int v484; // r11d
  int v485; // eax
  int v486; // ebx
  int v487; // edx
  int v488; // r11d
  unsigned int v489; // r8d
  int v490; // r9d
  unsigned int v491; // edx
  int v492; // r10d
  int v493; // r8d
  unsigned int v494; // r9d
  int v495; // r10d
  int v496; // edx
  int v497; // r8d
  unsigned int v498; // r9d
  int v499; // edx
  int v500; // r8d
  unsigned int v501; // r10d
  unsigned int v502; // r8d
  int v503; // r9d
  int v504; // edx
  unsigned int v505; // r8d
  int v506; // r9d
  int v507; // edx
  int v508; // r8d
  unsigned int v509; // r9d
  int v510; // edx
  int v511; // r8d
  WCHAR *v512; // r12
  unsigned __int64 v513; // rax
  char v514; // cl
  int v515; // r13d
  HMODULE *v516; // rbx
  __int64 v517; // r12
  const WCHAR *v518; // rdx
  __int64 v519; // rax
  WCHAR *v520; // r12
  HMODULE *v521; // rbx
  __int64 v522; // rax
  char *v523; // rdx
  LPCWSTR v524; // rcx
  UINT v525; // eax
  UINT v526; // ebx
  __int64 v527; // rcx
  const CHAR *v528; // rdx
  __int64 v529; // rax
  __int64 (__fastcall *v530)(); // rax
  void *v531; // rbx
  HANDLE v532; // rax
  int v533; // eax
  const WCHAR *v534; // rax
  __int64 v535; // rdi
  _BYTE *v536; // r14
  int v537; // r13d
  unsigned __int8 *v538; // rsi
  int v539; // ecx
  int v540; // r10d
  int v541; // r8d
  int v542; // ebx
  int v543; // r11d
  int v544; // eax
  int v545; // ebx
  int v546; // edx
  int v547; // r11d
  unsigned int v548; // r8d
  int v549; // r9d
  unsigned int v550; // r10d
  int v551; // edx
  int v552; // r8d
  unsigned int v553; // r9d
  int v554; // r10d
  int v555; // edx
  int v556; // r8d
  unsigned int v557; // r9d
  int v558; // edx
  int v559; // r8d
  unsigned int v560; // r10d
  unsigned int v561; // r8d
  int v562; // r9d
  int v563; // edx
  unsigned int v564; // r8d
  int v565; // r9d
  int v566; // edx
  int v567; // r8d
  unsigned int v568; // r9d
  int v569; // r10d
  int v570; // eax
  WCHAR *v571; // r12
  unsigned __int64 v572; // rax
  char v573; // cl
  int v574; // r13d
  HMODULE *v575; // rbx
  __int64 v576; // r12
  const WCHAR *v577; // rdx
  __int64 v578; // rax
  WCHAR *v579; // r12
  HMODULE *v580; // rbx
  __int64 v581; // rax
  char *v582; // rdx
  LPCWSTR v583; // rcx
  UINT v584; // eax
  UINT v585; // ebx
  __int64 v586; // rcx
  const CHAR *v587; // rdx
  __int64 v588; // rax
  __int64 (__fastcall *v589)(); // rax
  void *v590; // rbx
  HANDLE v591; // rax
  int v592; // r13d
  signed int v593; // eax
  signed int v594; // ebx
  bool v595; // sf
  void *v596; // rax
  void *v597; // rax
  __int64 Ptr; // r12
  _DWORD *v599; // rsi
  unsigned int ii; // r14d
  __int64 v601; // rax
  UINT v602; // r10d
  UINT v603; // ebx
  _DWORD *v604; // rax
  unsigned int *v605; // rdx
  unsigned int v606; // r8d
  UINT v607; // r11d
  UINT v608; // ecx
  __int64 v609; // rcx
  const wchar_t *v610; // rcx
  const wchar_t **v611; // rdx
  __int64 v612; // r8
  __int64 v613; // rax
  __int64 v614; // rcx
  const WCHAR *v615; // rax
  int v616; // edi
  _BYTE *v617; // rbx
  int v618; // r13d
  unsigned __int8 *v619; // rsi
  int v620; // edx
  int v621; // r9d
  __int64 v622; // r14
  int v623; // r11d
  int v624; // r10d
  int v625; // eax
  int v626; // r11d
  int v627; // r9d
  int v628; // r10d
  unsigned int v629; // edx
  int v630; // ecx
  unsigned int v631; // r8d
  int v632; // edx
  unsigned int v633; // r8d
  int v634; // r9d
  int v635; // ecx
  int v636; // edx
  unsigned int v637; // r8d
  int v638; // ecx
  int v639; // edx
  unsigned int v640; // r9d
  unsigned int v641; // edx
  int v642; // r8d
  int v643; // ecx
  unsigned int v644; // edx
  int v645; // r8d
  int v646; // ecx
  int v647; // edx
  unsigned int v648; // r8d
  int v649; // ecx
  int v650; // r9d
  unsigned __int64 v651; // rax
  __m128 v652; // xmm1
  __m128 v653; // xmm0
  __m128i v654; // xmm0
  __m128i v655; // xmm1
  __m128i v656; // xmm1
  __m128i v657; // xmm1
  __int64 v658; // rax
  unsigned int v659; // r11d
  UINT v660; // r9d
  __int64 *v661; // r8
  __int64 v662; // rdx
  __int64 v663; // r10
  unsigned int v664; // ecx
  __int64 v665; // rax
  void *v666; // rax
  __int64 v667; // rax
  unsigned int v668; // r12d
  unsigned int v669; // ecx
  __int16 *v670; // rax
  __int64 v671; // r9
  ULONGLONG v672; // rax
  signed int v673; // eax
  LPVOID v674; // rdx
  __int64 v675; // r9
  signed int v676; // eax
  signed int v677; // eax
  __int64 v678; // rdx
  __int16 v679; // r10
  void **v680; // r12
  ULONGLONG v681; // rax
  _BYTE *v682; // rcx
  __int64 v683; // rax
  __int64 jj; // rax
  _BYTE *v685; // rax
  __int64 v686; // rdx
  __int64 kk; // rcx
  void **v688; // rax
  signed int v689; // eax
  UINT v690; // r12d
  const WCHAR *v691; // rax
  bool v692; // sf
  int v693; // eax
  HMODULE *v694; // r12
  __int64 v695; // r13
  unsigned int v696; // ebx
  UINT v697; // edi
  int v698; // r12d
  __int64 v699; // rax
  __int32 v700; // r13d
  int v701; // eax
  __int64 v702; // rax
  bool v703; // sf
  ULONGLONG v704; // rax
  signed int v705; // eax
  int v706; // eax
  __int64 v707; // rax
  signed int v708; // eax
  UINT v709; // edx
  int v710; // eax
  __int32 v711; // r12d
  void *v712; // rbx
  void *v713; // rbx
  __int64 v714; // rdx
  bool v715; // sf
  int v716; // eax
  __int64 v717; // rax
  bool v718; // sf
  void *v719; // rbx
  __int64 v720; // r12
  UINT v721; // eax
  UINT v722; // ebx
  int v723; // eax
  unsigned __int64 v724; // rdx
  __int32 v725; // edx
  int v726; // r12d
  int v727; // ebx
  int v728; // r13d
  int v729; // r13d
  CToastCenterExperienceManager *v730; // rax
  int v731; // edx
  int v732; // ecx
  CToastCenterExperienceManager *v733; // rax
  ULONGLONG v734; // rbx
  int v735; // eax
  void *v736; // rbx
  ULONGLONG v737; // rbx
  __int64 v738; // rax
  CToastCenterExperienceManager *v739; // r12
  __int64 v740; // rbx
  signed int v741; // ebx
  bool v742; // sf
  bool v743; // zf
  ULONGLONG v744; // rcx
  __int64 v745; // rax
  __int64 (__fastcall *v746)(); // rbx
  __int64 v747; // rax
  __int32 v748; // r11d
  __int32 v749; // r9d
  __int32 v750; // r8d
  __int32 v751; // edx
  int v752; // ecx
  int v753; // eax
  size_t v754; // r14
  char v755; // si
  unsigned __int8 *v756; // rdx
  ULONGLONG v757; // rax
  UINT v758; // r9d
  ULONGLONG v759; // r11
  unsigned __int8 *v760; // r10
  size_t v761; // r8
  int v762; // r9d
  int v763; // ecx
  int v764; // r8d
  int v765; // edx
  int v766; // ecx
  int v767; // r8d
  int v768; // edx
  int v769; // r8d
  int v770; // ecx
  void *v771; // rbx
  ULONGLONG v772; // rbx
  __int64 v773; // rax
  CToastCenterExperienceManager *v774; // r12
  __int64 v775; // rbx
  signed int v776; // ebx
  bool v777; // sf
  ULONGLONG v778; // rcx
  __int64 v779; // rax
  __int64 (__fastcall *v780)(); // rbx
  __int64 v781; // rax
  UINT v782; // eax
  __int32 v783; // r10d
  __int32 v784; // r9d
  __int32 v785; // r8d
  __int32 v786; // edx
  int v787; // edi
  int v788; // eax
  unsigned __int8 *v789; // rdx
  ULONGLONG v790; // rax
  UINT v791; // r9d
  char v792; // r14
  unsigned __int8 *v793; // r10
  size_t v794; // r8
  ULONGLONG v795; // r11
  int v796; // r9d
  int v797; // ecx
  int v798; // r8d
  int v799; // edx
  int v800; // ecx
  int v801; // r8d
  int v802; // edx
  int v803; // r8d
  int v804; // ecx
  CToastCenterExperienceManager *v805; // r13
  ULONGLONG v806; // rbx
  char v807; // al
  unsigned __int32 v808; // r12d
  __int32 v809; // edx
  __int32 v810; // eax
  __int32 v811; // ebx
  __int32 v812; // ebx
  ULONGLONG v813; // rax
  __int64 v814; // rax
  ULONGLONG v815; // rcx
  __int64 v816; // rax
  __int64 v817; // rcx
  _BYTE *m; // rax
  __int64 v819; // rax
  __int64 v820; // rcx
  _BYTE *n; // rax
  _BYTE *v822; // rcx
  __int64 v823; // rax
  __int64 v824; // rax
  int v825; // eax
  HMODULE *v826; // rbx
  __int64 v827; // rdi
  int v828; // ebx
  int v829; // eax
  int v830; // r13d
  ULONGLONG v831; // rax
  signed int v832; // ebx
  bool v833; // sf
  ULONGLONG v834; // rcx
  CToastCenterExperienceManager *v835; // rbx
  const WCHAR *v836; // rax
  __int64 (__fastcall *v837)(); // rbx
  __int64 v838; // rax
  int v839; // ecx
  int v840; // r8d
  int v841; // edx
  int v842; // r9d
  int v843; // eax
  int v844; // ecx
  int v845; // eax
  size_t v846; // r14
  char v847; // si
  char *v848; // r8
  char *v849; // rax
  UINT v850; // r12d
  unsigned __int8 *v851; // r10
  __int64 v852; // r11
  size_t v853; // r8
  int v854; // r9d
  int v855; // ecx
  int v856; // r8d
  int v857; // edx
  int v858; // ecx
  int v859; // r8d
  int v860; // edx
  void *v861; // rbx
  __int64 v862; // rax
  CToastCenterExperienceManager *v863; // rbx
  ULONGLONG v864; // rax
  signed int v865; // ebx
  bool v866; // sf
  void *v867; // rcx
  void *v868; // rax
  __int64 (__fastcall *v869)(); // rbx
  __int64 v870; // rax
  UINT v871; // ebx
  UINT v872; // eax
  UINT v873; // ecx
  UINT v874; // r9d
  int v875; // edx
  UINT v876; // r8d
  int v877; // eax
  int v878; // ecx
  int v879; // eax
  size_t v880; // rsi
  char v881; // di
  unsigned __int8 *v882; // rdx
  __int64 v883; // rcx
  UINT v884; // r9d
  ULONGLONG v885; // rax
  ULONGLONG v886; // r11
  unsigned __int8 *v887; // r10
  size_t v888; // r8
  int v889; // r9d
  int v890; // ecx
  int v891; // r8d
  int v892; // edx
  int v893; // ecx
  int v894; // r8d
  int v895; // edx
  int v896; // r8d
  int v897; // ecx
  int v898; // eax
  const WCHAR *v899; // rax
  int v900; // esi
  _BYTE *v901; // r13
  int v902; // r14d
  unsigned __int8 *v903; // r12
  int v904; // r10d
  __int64 v905; // rcx
  int v906; // r9d
  int v907; // ebx
  int v908; // r11d
  int v909; // eax
  int v910; // ebx
  int v911; // r11d
  unsigned int v912; // r8d
  int v913; // r9d
  unsigned int v914; // r10d
  int v915; // edx
  int v916; // r8d
  unsigned int v917; // r9d
  int v918; // r10d
  int v919; // edx
  int v920; // r8d
  unsigned int v921; // r9d
  int v922; // edx
  int v923; // r8d
  unsigned int v924; // r10d
  unsigned int v925; // r8d
  int v926; // r9d
  int v927; // edx
  unsigned int v928; // r9d
  int v929; // r8d
  int v930; // edx
  int v931; // r9d
  int v932; // r10d
  unsigned int v933; // r8d
  int v934; // edx
  int v935; // r9d
  LPCWSTR v936; // rdi
  int v937; // r12d
  unsigned __int64 v938; // rax
  char v939; // cl
  __int64 v940; // rdi
  HMODULE *v941; // rbx
  WCHAR *v942; // rbx
  const WCHAR *v943; // rdx
  __int64 v944; // rax
  const WCHAR *v945; // rdi
  HMODULE *v946; // r13
  __int64 v947; // rax
  char *v948; // rdx
  LPCWSTR v949; // rcx
  int v950; // eax
  unsigned int v951; // r13d
  __int64 v952; // rcx
  const CHAR *v953; // rdx
  __int64 v954; // rax
  __int64 (__fastcall *v955)(); // rax
  HANDLE v956; // rax
  __int64 v957; // rdi
  int v958; // eax
  HMODULE *v959; // rbx
  void *v960; // r13
  HANDLE v961; // rax
  _OWORD *v962; // rdi
  HANDLE v963; // rax
  _QWORD *v964; // rax
  NTSTATUS v965; // eax
  void *v966; // r9
  UINT v967; // r10d
  NTSTATUS v968; // eax
  UINT v969; // r10d
  int v970; // r11d
  NTSTATUS v971; // eax
  UINT v972; // r10d
  int v973; // r11d
  NTSTATUS v974; // eax
  int v975; // r11d
  UINT v976; // ebx
  HANDLE v977; // rax
  LPVOID v978; // rax
  UINT v979; // r10d
  _DWORD *v980; // r11
  _DWORD *v981; // rax
  UINT v982; // r11d
  void *v983; // rbx
  void *v984; // rdi
  HANDLE v985; // rax
  HANDLE v986; // rax
  HANDLE v987; // rax
  HANDLE v988; // rax
  __int64 v989; // r10
  UINT *v990; // r9
  unsigned int v991; // edi
  UINT v992; // edx
  ULONGLONG v993; // r9
  unsigned int v994; // r11d
  unsigned int *v995; // r9
  unsigned int v996; // r10d
  UINT v997; // r9d
  __int64 v998; // r10
  UINT *v999; // r10
  UINT v1000; // edx
  ULONGLONG v1001; // r10
  unsigned int v1002; // r9d
  int v1003; // r11d
  _DWORD *v1004; // r10
  UINT v1005; // r9d
  UINT v1006; // r10d
  UINT *v1007; // r10
  UINT v1008; // edx
  ULONGLONG v1009; // r10
  unsigned int v1010; // r9d
  int v1011; // r11d
  _DWORD *v1012; // r10
  _QWORD *v1013; // rax
  LPCWSTR v1014; // rcx
  UINT v1015; // ecx
  UINT v1016; // r10d
  UINT v1017; // r9d
  unsigned int *v1018; // r10
  unsigned int *v1019; // rdi
  NTSTATUS v1020; // ebx
  UINT v1021; // r9d
  ULONGLONG v1022; // r10
  UINT v1023; // ecx
  UINT v1024; // ebx
  HANDLE v1025; // rax
  WCHAR *v1026; // rax
  NTSTATUS v1027; // eax
  unsigned int v1028; // r10d
  size_t v1029; // rcx
  ULONGLONG v1030; // rcx
  NTSTATUS v1031; // eax
  size_t v1032; // r9
  int v1033; // ebx
  ULONGLONG v1034; // rbx
  size_t v1035; // rcx
  unsigned __int8 v1036; // al
  size_t v1037; // rdx
  size_t v1038; // r10
  unsigned int v1039; // r8d
  int v1040; // r9d
  unsigned __int8 *v1041; // r11
  unsigned int v1042; // edx
  UINT v1043; // ecx
  char v1044; // r9
  UINT v1045; // r14d
  UINT v1046; // esi
  int v1047; // r8d
  HANDLE v1048; // rax
  unsigned int v1049; // r9d
  unsigned int v1050; // ecx
  int v1051; // ebx
  _BYTE *v1052; // r14
  unsigned int v1053; // esi
  char v1054; // di
  ULONGLONG v1055; // rax
  size_t v1056; // rdx
  _BYTE *v1057; // r13
  int v1058; // r12d
  unsigned __int8 *v1059; // r10
  UINT v1060; // r14d
  UINT v1061; // edi
  size_t v1062; // rax
  int v1063; // ebx
  int v1064; // r11d
  int v1065; // edx
  int v1066; // r9d
  int v1067; // r10d
  int v1068; // r8d
  int v1069; // r9d
  unsigned int v1070; // edx
  int v1071; // r8d
  int v1072; // ecx
  int v1073; // edx
  int v1074; // r8d
  int v1075; // r9d
  int v1076; // edx
  unsigned int v1077; // r8d
  unsigned int v1078; // r9d
  int v1079; // edx
  int v1080; // r8d
  int v1081; // r9d
  int v1082; // edx
  int v1083; // r8d
  int v1084; // r9d
  int v1085; // r10d
  int v1086; // r8d
  unsigned int v1087; // edx
  int v1088; // r8d
  int v1089; // r9d
  const void *v1090; // rbx
  HANDLE v1091; // rax
  unsigned int *v1092; // rsi
  HANDLE v1093; // rax
  void *v1094; // rax
  HANDLE v1095; // rax
  _OWORD *v1096; // rax
  int v1097; // ebx
  HANDLE v1098; // rax
  _QWORD *v1099; // rax
  HANDLE v1100; // rax
  HANDLE v1101; // rax
  HANDLE v1102; // rax
  HANDLE v1103; // rax
  _QWORD *v1104; // rsi
  ULONGLONG v1105; // r12
  HANDLE v1106; // rax
  void *v1107; // r13
  HANDLE v1108; // rax
  void *v1109; // r13
  HANDLE v1110; // rax
  void *v1111; // r13
  HANDLE v1112; // rax
  HANDLE v1113; // rax
  void *v1114; // rsi
  UINT v1115; // edx
  NTSTATUS v1116; // ebx
  ULONGLONG v1117; // r10
  ULONGLONG v1118; // r11
  UINT v1119; // r13d
  HANDLE v1120; // rax
  _DWORD *v1121; // rax
  void *v1122; // rcx
  void *v1123; // r12
  ULONGLONG v1124; // rcx
  ULONGLONG v1125; // rcx
  HANDLE v1126; // rax
  NTSTATUS v1127; // eax
  UINT v1128; // ecx
  ULONGLONG v1129; // rcx
  unsigned int v1130; // r10d
  ULONGLONG v1131; // r9
  ULONGLONG v1132; // rcx
  unsigned int v1133; // r11d
  int v1134; // r10d
  UINT v1135; // r10d
  UINT v1136; // r10d
  UINT v1137; // r10d
  UINT v1138; // r9d
  UINT v1139; // edi
  HANDLE v1140; // rax
  ULONGLONG v1141; // rax
  signed int v1142; // eax
  FARPROC v1143; // rax
  int v1144; // eax
  UINT v1145; // edi
  void *v1146; // rax
  ULONGLONG v1147; // r10
  void *v1148; // rcx
  ULONGLONG v1149; // r11
  void *v1150; // rdx
  unsigned int *v1151; // rsi
  ULONGLONG v1152; // r13
  NTSTATUS v1153; // ebx
  ULONGLONG v1154; // r9
  SIZE_T v1155; // r12
  UINT v1156; // r9d
  UINT v1157; // r9d
  UINT v1158; // r9d
  int v1159; // r9d
  HANDLE v1160; // rax
  _QWORD *v1161; // rax
  _QWORD *v1162; // rdi
  HANDLE v1163; // rax
  void *v1164; // rax
  const void *v1165; // r13
  HANDLE v1166; // rax
  void *v1167; // rax
  const void *v1168; // r12
  unsigned int v1169; // eax
  size_t v1170; // r13
  HANDLE v1171; // rax
  void *v1172; // rax
  void *v1173; // r12
  HANDLE v1174; // rax
  void *v1175; // r12
  HANDLE v1176; // rax
  void *v1177; // r12
  HANDLE v1178; // rax
  HANDLE v1179; // rax
  unsigned int *v1180; // rax
  void *v1181; // rdi
  HANDLE v1182; // rax
  void *v1183; // rdi
  HANDLE v1184; // rax
  void *v1185; // rdi
  HANDLE v1186; // rax
  HANDLE v1187; // rax
  SIZE_T v1188; // rbx
  LPVOID v1189; // r8
  ULONGLONG v1190; // rax
  unsigned __int8 v1191; // dl
  ULONGLONG v1192; // rcx
  ULONGLONG v1193; // r9
  ULONGLONG v1194; // r10
  ULONGLONG v1195; // r11
  UINT v1196; // edx
  int v1197; // ebx
  UINT v1198; // r15d
  unsigned __int8 *v1199; // r14
  int v1200; // r9d
  int v1201; // ecx
  UINT v1202; // r8d
  unsigned int v1203; // eax
  unsigned int v1204; // r9d
  UINT v1205; // ecx
  int v1206; // r10d
  _BYTE *v1207; // r11
  unsigned int v1208; // r14d
  int v1209; // r9d
  int v1210; // edx
  _BYTE *v1211; // r13
  UINT v1212; // esi
  char *v1213; // r12
  UINT v1214; // r11d
  unsigned __int8 *v1215; // r15
  int v1216; // edi
  int v1217; // ebx
  int v1218; // eax
  int v1219; // edi
  int v1220; // r8d
  int v1221; // ebx
  unsigned int v1222; // ecx
  int v1223; // r9d
  unsigned int v1224; // r10d
  UINT v1225; // r8d
  int v1226; // r9d
  unsigned int v1227; // ecx
  int v1228; // r8d
  UINT v1229; // r10d
  int v1230; // r11d
  UINT v1231; // r9d
  int v1232; // ecx
  UINT v1233; // r8d
  unsigned int v1234; // r9d
  UINT v1235; // ecx
  int v1236; // r8d
  UINT v1237; // r9d
  int v1238; // ecx
  int v1239; // r8d
  UINT v1240; // r9d
  UINT v1241; // ecx
  int v1242; // r8d
  UINT v1243; // r9d
  UINT v1244; // ecx
  UINT v1245; // r8d
  int v1246; // r9d
  void *v1247; // r9
  SIZE_T k; // rax
  unsigned int *v1249; // r11
  NTSTATUS v1250; // ebx
  void *v1251; // r9
  unsigned int *v1252; // r11
  NTSTATUS v1253; // eax
  ULONGLONG v1254; // rdx
  ULONGLONG v1255; // r8
  void *v1256; // r9
  NTSTATUS v1257; // eax
  void *v1258; // r9
  ULONGLONG v1259; // rax
  size_t v1260; // r11
  void *v1261; // r9
  ULONGLONG v1262; // r14
  UINT *v1263; // r11
  UINT v1264; // edx
  ULONGLONG v1265; // r11
  NTSTATUS v1266; // eax
  void *v1267; // r10
  ULONGLONG v1268; // r9
  UINT v1269; // ecx
  UINT v1270; // ebx
  HANDLE v1271; // rax
  LPVOID v1272; // rax
  void *v1273; // r14
  UINT v1274; // eax
  HANDLE v1275; // rax
  void *v1276; // rsi
  HANDLE v1277; // rax
  void *v1278; // rsi
  HANDLE v1279; // rax
  void *v1280; // rsi
  HANDLE v1281; // rax
  HANDLE v1282; // rax
  void *v1283; // rdi
  HANDLE v1284; // rax
  void *v1285; // rdi
  HANDLE v1286; // rax
  _QWORD *v1287; // rdi
  void *v1288; // rsi
  HANDLE v1289; // rax
  void *v1290; // rsi
  HANDLE v1291; // rax
  void *v1292; // rsi
  HANDLE v1293; // rax
  HANDLE v1294; // rax
  void *v1295; // rdi
  HANDLE v1296; // rax
  unsigned int v1297; // esi
  ULONGLONG v1298; // r9
  int v1299; // r10d
  int *v1300; // rax
  unsigned int *v1301; // r9
  int v1302; // r10d
  int v1303; // eax
  __int64 v1304; // rdi
  HMODULE *v1305; // rbx
  int v1306; // edi
  int v1307; // ebx
  __int64 v1308; // rdx
  const WCHAR *v1309; // rcx
  unsigned int *v1311; // [rsp+28h] [rbp-E0h]
  UINT v1312; // [rsp+68h] [rbp-A0h] BYREF
  UINT uAugend; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v1314; // [rsp+70h] [rbp-98h]
  ULONGLONG ullAugend; // [rsp+78h] [rbp-90h] BYREF
  UINT puResult[2]; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v1317; // [rsp+88h] [rbp-80h] BYREF
  UINT v1318[2]; // [rsp+90h] [rbp-78h] BYREF
  ULONGLONG dwBytes; // [rsp+98h] [rbp-70h] BYREF
  ULONGLONG v1320; // [rsp+A0h] [rbp-68h] BYREF
  UINT v1321[2]; // [rsp+A8h] [rbp-60h] BYREF
  UINT uAddend[2]; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG v1323; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v1324; // [rsp+C0h] [rbp-48h]
  UINT v1325; // [rsp+C8h] [rbp-40h] BYREF
  UINT v1326[2]; // [rsp+D0h] [rbp-38h]
  LPVOID v1327; // [rsp+D8h] [rbp-30h]
  UINT v1328[2]; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  ULONGLONG v1330; // [rsp+F0h] [rbp-18h]
  void *Src; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG v1332; // [rsp+100h] [rbp-8h]
  LPVOID v1333; // [rsp+108h] [rbp+0h]
  size_t Size; // [rsp+110h] [rbp+8h] BYREF
  ULONGLONG v1335; // [rsp+118h] [rbp+10h] BYREF
  ULONGLONG v1336; // [rsp+120h] [rbp+18h] BYREF
  ULONGLONG v1337; // [rsp+128h] [rbp+20h]
  LPCWSTR lpModuleName; // [rsp+130h] [rbp+28h]
  LPVOID lpMem[2]; // [rsp+138h] [rbp+30h] BYREF
  UINT v1340[2]; // [rsp+148h] [rbp+40h]
  void *v1341; // [rsp+150h] [rbp+48h]
  LPVOID v1342; // [rsp+158h] [rbp+50h] BYREF
  ULONGLONG pullResult; // [rsp+160h] [rbp+58h] BYREF
  ULONGLONG v1344; // [rsp+168h] [rbp+60h] BYREF
  UINT v1345[4]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v1346; // [rsp+180h] [rbp+78h] BYREF
  UINT v1347; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1348; // [rsp+190h] [rbp+88h] BYREF
  int v1349; // [rsp+194h] [rbp+8Ch]
  int v1350; // [rsp+198h] [rbp+90h]
  UINT v1351; // [rsp+19Ch] [rbp+94h] BYREF
  LPCWSTR v1352; // [rsp+1A0h] [rbp+98h]
  ULONGLONG v1353; // [rsp+1A8h] [rbp+A0h] BYREF
  int v1354; // [rsp+1B0h] [rbp+A8h]
  UINT v1355; // [rsp+1B4h] [rbp+ACh] BYREF
  __int128 v1356; // [rsp+1B8h] [rbp+B0h]
  unsigned int v1357; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v1358; // [rsp+1CCh] [rbp+C4h] BYREF
  int v1359; // [rsp+1D0h] [rbp+C8h]
  UINT v1360; // [rsp+1D4h] [rbp+CCh] BYREF
  unsigned int v1361; // [rsp+1D8h] [rbp+D0h] BYREF
  UINT v1362; // [rsp+1DCh] [rbp+D4h] BYREF
  int Buffer; // [rsp+1E0h] [rbp+D8h] BYREF
  LPCWSTR v1364; // [rsp+1E8h] [rbp+E0h] BYREF
  void *v1365; // [rsp+1F0h] [rbp+E8h] BYREF
  UINT v1366; // [rsp+1F8h] [rbp+F0h]
  UINT v1367; // [rsp+1FCh] [rbp+F4h]
  UINT v1368; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v1369; // [rsp+208h] [rbp+100h]
  void *v1370; // [rsp+210h] [rbp+108h] BYREF
  LPVOID v1371; // [rsp+218h] [rbp+110h]
  LPVOID v1372; // [rsp+220h] [rbp+118h]
  HMODULE phModule; // [rsp+228h] [rbp+120h] BYREF
  HMODULE hModule; // [rsp+230h] [rbp+128h] BYREF
  __int128 v1375; // [rsp+238h] [rbp+130h] BYREF
  __int128 v1376; // [rsp+248h] [rbp+140h]
  __int128 v1377; // [rsp+258h] [rbp+150h] BYREF
  __int128 v1378; // [rsp+268h] [rbp+160h]
  __int64 v1379; // [rsp+278h] [rbp+170h] BYREF
  __int64 v1380; // [rsp+280h] [rbp+178h] BYREF
  __int64 v1381; // [rsp+288h] [rbp+180h] BYREF
  __int64 v1382; // [rsp+290h] [rbp+188h] BYREF
  __int128 v1383; // [rsp+298h] [rbp+190h] BYREF
  __int64 v1384[15]; // [rsp+2B0h] [rbp+1A8h] BYREF
  _OWORD v1385[3]; // [rsp+328h] [rbp+220h] BYREF
  __int64 v1386; // [rsp+358h] [rbp+250h] BYREF
  char v1387[152]; // [rsp+360h] [rbp+258h] BYREF
  UINT v1388; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v1389; // [rsp+3FCh] [rbp+2F4h]
  void *v1390; // [rsp+400h] [rbp+2F8h]
  void *v1391; // [rsp+408h] [rbp+300h]
  void *v1392; // [rsp+410h] [rbp+308h]
  const WCHAR *v1393; // [rsp+418h] [rbp+310h]
  const WCHAR *v1394; // [rsp+420h] [rbp+318h]
  __int64 v1395; // [rsp+428h] [rbp+320h]
  int v1396; // [rsp+430h] [rbp+328h]
  __m128i v1397; // [rsp+434h] [rbp+32Ch] BYREF
  __m128i v1398; // [rsp+444h] [rbp+33Ch] BYREF
  unsigned int v1399; // [rsp+454h] [rbp+34Ch] BYREF
  unsigned int v1400; // [rsp+458h] [rbp+350h]
  unsigned __int32 v1401; // [rsp+45Ch] [rbp+354h]
  unsigned int v1402; // [rsp+460h] [rbp+358h]
  int v1403; // [rsp+468h] [rbp+360h] BYREF
  _DWORD v1404[3]; // [rsp+46Ch] [rbp+364h] BYREF
  __int16 v1405; // [rsp+47Ah] [rbp+372h]
  __int64 v1406; // [rsp+480h] [rbp+378h]
  int v1407; // [rsp+4D8h] [rbp+3D0h] BYREF
  _DWORD v1408[5]; // [rsp+4DCh] [rbp+3D4h] BYREF
  size_t v1409; // [rsp+4F0h] [rbp+3E8h]
  int v1410; // [rsp+548h] [rbp+440h] BYREF
  _DWORD v1411[5]; // [rsp+54Ch] [rbp+444h] BYREF
  void *v1412; // [rsp+560h] [rbp+458h]
  int v1413; // [rsp+5B8h] [rbp+4B0h] BYREF
  _DWORD v1414[5]; // [rsp+5BCh] [rbp+4B4h] BYREF
  size_t v1415; // [rsp+5D0h] [rbp+4C8h]
  int v1416; // [rsp+628h] [rbp+520h] BYREF
  _DWORD v1417[5]; // [rsp+62Ch] [rbp+524h] BYREF
  size_t v1418; // [rsp+640h] [rbp+538h]
  int v1419; // [rsp+698h] [rbp+590h] BYREF
  char v1420[20]; // [rsp+69Ch] [rbp+594h] BYREF
  ULONGLONG v1421; // [rsp+6B0h] [rbp+5A8h]
  int v1422; // [rsp+708h] [rbp+600h] BYREF
  char v1423[20]; // [rsp+70Ch] [rbp+604h] BYREF
  void *v1424; // [rsp+720h] [rbp+618h]
  int v1425; // [rsp+778h] [rbp+670h] BYREF
  char v1426[20]; // [rsp+77Ch] [rbp+674h] BYREF
  ULONGLONG v1427; // [rsp+790h] [rbp+688h]
  int v1428; // [rsp+7E8h] [rbp+6E0h] BYREF
  char v1429[20]; // [rsp+7ECh] [rbp+6E4h] BYREF
  ULONGLONG v1430; // [rsp+800h] [rbp+6F8h]
  __int128 v1431; // [rsp+858h] [rbp+750h] BYREF
  __int128 v1432; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1433; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1434; // [rsp+888h] [rbp+780h] BYREF
  __int64 v1435; // [rsp+898h] [rbp+790h] BYREF
  unsigned __int32 v1436; // [rsp+8A0h] [rbp+798h]
  UINT v1437; // [rsp+8A4h] [rbp+79Ch]
  _DWORD v1438[12]; // [rsp+8A8h] [rbp+7A0h] BYREF
  __int128 v1439; // [rsp+8D8h] [rbp+7D0h] BYREF
  __int128 v1440; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int64 v1441; // [rsp+8F8h] [rbp+7F0h]
  _OWORD v1442[2]; // [rsp+900h] [rbp+7F8h] BYREF
  __int64 v1443; // [rsp+920h] [rbp+818h]
  int v1444; // [rsp+928h] [rbp+820h]
  _OWORD v1445[2]; // [rsp+930h] [rbp+828h] BYREF
  __int64 v1446; // [rsp+950h] [rbp+848h]
  int v1447; // [rsp+958h] [rbp+850h]
  _OWORD v1448[2]; // [rsp+960h] [rbp+858h] BYREF
  __int64 v1449; // [rsp+980h] [rbp+878h]
  int v1450; // [rsp+988h] [rbp+880h]
  _OWORD v1451[2]; // [rsp+990h] [rbp+888h] BYREF
  __int64 v1452; // [rsp+9B0h] [rbp+8A8h]
  int v1453; // [rsp+9B8h] [rbp+8B0h]
  __int128 v1454; // [rsp+9C0h] [rbp+8B8h] BYREF
  __int128 v1455; // [rsp+9D0h] [rbp+8C8h] BYREF
  __int64 v1456; // [rsp+9E0h] [rbp+8D8h]
  _OWORD v1457[2]; // [rsp+9E8h] [rbp+8E0h] BYREF
  _DWORD v1458[6]; // [rsp+A08h] [rbp+900h] BYREF
  char v1459; // [rsp+A22h] [rbp+91Ah]
  unsigned __int16 v1460[34]; // [rsp+A24h] [rbp+91Ch] BYREF
  _DWORD v1461[6]; // [rsp+A68h] [rbp+960h] BYREF
  char v1462; // [rsp+A82h] [rbp+97Ah]
  unsigned __int16 v1463[34]; // [rsp+A84h] [rbp+97Ch] BYREF
  _DWORD v1464[6]; // [rsp+AC8h] [rbp+9C0h] BYREF
  char v1465; // [rsp+AE2h] [rbp+9DAh]
  unsigned __int16 v1466[34]; // [rsp+AE4h] [rbp+9DCh] BYREF
  _BYTE v1467[68]; // [rsp+B28h] [rbp+A20h] BYREF
  __int16 v1468; // [rsp+B6Ch] [rbp+A64h]
  unsigned __int16 v1469; // [rsp+BCEh] [rbp+AC6h]
  int v1470; // [rsp+BD4h] [rbp+ACCh]
  UINT v1471; // [rsp+BD8h] [rbp+AD0h]
  int v1472; // [rsp+C08h] [rbp+B00h] BYREF
  __int128 v1473; // [rsp+C10h] [rbp+B08h]
  __int128 v1474; // [rsp+C20h] [rbp+B18h]
  __int128 v1475; // [rsp+C30h] [rbp+B28h]
  __int64 v1476; // [rsp+C40h] [rbp+B38h]
  _BYTE v1477[176]; // [rsp+C48h] [rbp+B40h] BYREF
  WCHAR Filename[264]; // [rsp+CF8h] [rbp+BF0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F40h] [rbp+E38h]

  v1359 = 0;
  v1318[0] = 0;
  v1370 = 0LL;
  v1350 = 0;
  v1366 = 0;
  v1365 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v1 = dword_1809322BC;
  v1349 = -1;
  if ( !dword_1809322BC )
  {
    v2 = MemoryAlloc(0x338uLL);
    if ( !v2 )
    {
      goto LABEL_11;
    }
    v3 = 0;
    v4 = v2 + 7;
    v5 = -1;
    v6 = (unsigned __int8 *)&unk_1807C5442;
    v7 = 0;
    v8 = 0;
    v9 = 103LL;
    do
    {
      v10 = *(v6 - 1) | (*(v6 - 2) << 8);
      v11 = v6[2] << 8;
      v12 = *v6;
      v6 += 8;
      v13 = *(v6 - 7) | ((v12 | (v10 << 8)) << 8);
      v14 = v8 ^ v13;
      v15 = *(v6 - 3) | ((*(v6 - 4) | ((*(v6 - 5) | v11) << 8)) << 8);
      v16 = v7 ^ v8 ^ v13 ^ v15 ^ 0xAC987321;
      v17 = v14 ^ (__ROR4__(v16, 22) + 4991 * __ROR4__(v16 + 1419157410, 27));
      v18 = v16 ^ (43881 * __ROR4__(v17 + 133239679, 9) - __ROR4__(v17, 30));
      v19 = v17 ^ (24670 * v18 - (v18 >> 13) - 123127970);
      v20 = v18 ^ (2033 * __ROR4__(v19 ^ 0xAB69, 26) - __ROR4__(v19, 30));
      v21 = v19 ^ (133239679 - (v20 ^ 0xAB69605E));
      v22 = v20 ^ (43881 * (v21 ^ 0x137F)) ^ __ROR4__(v21, 6);
      v23 = v21 ^ (__ROR4__(v22, 30) + 24670 * __ROR4__(v22 + 133239679, 15));
      v24 = v22 ^ (2033 * __ROR4__(v23 + 1419157410, 14) - __ROR4__(v23, 24));
      v25 = v23 ^ __ROR4__(v24, 10) ^ (4991 * __ROR4__(v24 ^ 0xAB69605E, 12));
      v26 = v24 ^ (v25 >> 10) ^ (43881 * (v25 ^ 0x7F1));
      v27 = v25 ^ (2033 * (__ROR4__(~v26, 5) + 24670));
      v28 = v27 ^ (((v26 ^ (v27 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v26 ^ (v27 - 2033) ^ 0xAB6967AF, 30));
      v29 = v26 ^ (v27 - 2033) ^ 0xAB69605E ^ (__ROR4__(v28, 25) + 43881 * __ROR4__(v28 - 133239679, 6));
      v30 = v28 ^ (24670 * (v29 ^ 0x137F) + __ROR4__(v29, 9));
      v31 = v29 ^ (__ROR4__(v30, 25) + 2033 * __ROR4__(v30 ^ 0xAB69, 27));
      v32 = v30 ^ v31 ^ 0xAC987321;
      v33 = v31 ^ (4991 * __ROR4__(v32, 3) - 219010071);
      v34 = v32 ^ (24670 * __ROR4__(v33 - 133239679, 1) - __ROR4__(v33, 6));
      v35 = v33 ^ (__ROR4__(v34, 18) + 2033 * __ROR4__(v34 - 1419157410, 29));
      v36 = v34 ^ (4991 * __ROR4__(v35 - 1419157410, 17) - __ROR4__(v35, 14));
      v37 = v35 ^ (v36 >> 3) ^ (43881 * (v36 ^ 0x605E));
      v38 = __ROR4__(v37, 30);
      v7 = v5 ^ v37;
      v5 = v15;
      v8 = v3 ^ v36 ^ v38 ^ (24670 * __ROR4__(v35 ^ (v36 >> 3) ^ (43881 * (v36 ^ 0x605E)) ^ 0x7F1137F, 28));
      v3 = v13;
      *(v4 - 4) = v8;
      *v4 = v7;
      *(v4 - 5) = __ROR4__(v8, 8);
      v4 += 8;
      *(v4 - 9) = __ROR4__(v7, 8);
      *(v4 - 14) = __ROR4__(v8, 16);
      *(v4 - 10) = __ROR4__(v7, 16);
      *(v4 - 15) = __ROR4__(v8, 24);
      *(v4 - 11) = __ROR4__(v7, 24);
      --v9;
    }
    while ( v9 );
    v39 = 0LL;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    do
    {
      v40 ^= v2[v39++];
    }
    while ( v39 < 0x338 );
    if ( v40 != 64LL )
    {
      MemoryFree(v2);
LABEL_11:
      v44 = 4LL;
      v45 = (HMODULE *)&unk_18092E2F0;
      do
      {
        if ( *v45 )
        {
          FreeLibrary(*v45);
        }
        v45 += 3;
        --v44;
      }
      while ( v44 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
      goto LABEL_43;
    }
    v2[823] = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    v46 = v2;
    if ( *v2 )
    {
      while ( 1 )
      {
        v47 = -1LL;
        v48 = (const WCHAR *)v2;
        v41 = 0;
        do
        {
          ++v47;
        }
        while ( *(_WORD *)&v2[2 * v47] );
        v49 = &v2[2 * v47];
        v50 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v42);
        if ( !GetModuleHandleExW(0, v48, v50) )
        {
          break;
        }
        if ( *(_WORD *)*v50 == 23117
          && (v51 = *((int *)*v50 + 15), (unsigned int)v51 < 0x10000000)
          && (v52 = (char *)*v50 + v51, v52 >= (char *)*v50)
          && *(_DWORD *)v52 == 17744 )
        {
          if ( *((_WORD *)v52 + 12) == 267 || *((_WORD *)v52 + 12) == 523 )
          {
            *(_QWORD *)((char *)&unk_18092E2F0 + 24 * v42 + 12) = *((_QWORD *)v52 + 17);
            *((_DWORD *)&unk_18092E2F0 + 6 * v42 + 2) = *((_DWORD *)v52 + 20);
          }
          else
          {
            v41 = -1073741811;
          }
        }
        else
        {
          v41 = -1073741701;
        }
        v53 = *(_DWORD *)(v49 + 2);
        v2 = v49 + 6;
        v54 = 0;
        if ( v53 )
        {
          v55 = v42;
          do
          {
            v56 = -1LL;
            v57 = v2;
            do
            {
              ++v56;
            }
            while ( v2[v56] );
            v2 += v56 + 1;
            if ( v41 >= 0 )
            {
              ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v55), v57);
              if ( !ProcAddress )
              {
                goto LABEL_40;
              }
              off_180924340[v43] = ProcAddress;
              v55 = v42;
            }
            ++v43;
            ++v54;
          }
          while ( v54 < v53 );
        }
        ++v42;
        if ( !*v2 )
        {
          goto LABEL_40;
        }
      }
      v41 = -1073741702;
    }
LABEL_40:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v46);
    if ( v41 < 0 )
    {
      goto LABEL_11;
    }
    v1 = dword_1809322BC;
  }
  dword_1809322BC = v1 + 1;
LABEL_43:
  _InterlockedExchange(&dword_1809322B8, 0);
  v60 = 0LL;
  Src = 0LL;
  v61 = 0LL;
  pcchLength = 0LL;
  v62 = 0;
  v63 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_91;
  }
  v64 = off_180924450[0]();
  v65 = 0LL;
  if ( !v64 )
  {
    goto LABEL_45;
  }
  v1358 = 0;
  v67 = 0LL;
  ullAugend = 0LL;
  v68 = 0LL;
  for ( i = 0LL; ; v68 = i )
  {
    if ( v65 )
    {
      v68 = v67;
    }
    v1311 = &v1358;
    if ( (unsigned int)off_180924470[0]() )
    {
      Src = v68;
      ullAugend = 0LL;
      v60 = (const wchar_t *)v68;
      goto LABEL_64;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( i )
    {
      goto LABEL_58;
    }
    i = MemoryAlloc(v1358);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    ullAugend = (ULONGLONG)i;
    v65 = i;
    if ( !i )
    {
      v63 = -2147024882;
      goto LABEL_64;
    }
    v67 = i;
  }
  if ( !LastError )
  {
LABEL_58:
    v63 = -2147467259;
    goto LABEL_64;
  }
  if ( LastError > 0 )
  {
    v63 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v63 = LastError;
  }
LABEL_64:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
  if ( v63 < 0 )
  {
    goto LABEL_90;
  }
  v71 = off_180924468[0];
  CurrentThreadId = GetCurrentThreadId();
  v73 = ((__int64 (__fastcall *)(_QWORD))v71)(CurrentThreadId);
  v74 = 0LL;
  if ( !v73 )
  {
LABEL_45:
    v63 = GetLastError();
    v66 = v63 < 0;
    if ( v63 > 0 )
    {
      v63 = (unsigned __int16)v63 | 0x80070000;
      v66 = v63 < 0;
    }
    v62 = 0;
    if ( !v66 )
    {
      v63 = -2147467259;
    }
    goto LABEL_91;
  }
  v1357 = 0;
  v75 = 0LL;
  ullAugend = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v63 = 0;
  while ( 1 )
  {
    if ( v74 )
    {
      v76 = v75;
    }
    v1311 = &v1357;
    if ( (unsigned int)off_180924470[0]() )
    {
      pcchLength = v76;
      ullAugend = 0LL;
      v61 = (const wchar_t *)v76;
      goto LABEL_81;
    }
    v78 = GetLastError();
    if ( v78 != 122 )
    {
      break;
    }
    if ( v77 )
    {
      goto LABEL_75;
    }
    v77 = MemoryAlloc(v1357);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    ullAugend = (ULONGLONG)v77;
    v74 = v77;
    if ( !v77 )
    {
      v63 = -2147024882;
      goto LABEL_81;
    }
    v75 = (size_t)v77;
    v76 = (size_t)v77;
  }
  if ( !v78 )
  {
LABEL_75:
    v63 = -2147467259;
    goto LABEL_81;
  }
  v63 = v78 > 0 ? (unsigned __int16)v78 | 0x80070000 : v78;
LABEL_81:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
  if ( v63 < 0 )
  {
LABEL_90:
    v62 = 0;
    goto LABEL_91;
  }
  if ( !v60 || wcscmp_0(v60, L"WinSta0") || !v61 || wcscmp_0(v61, L"Default") )
  {
    goto LABEL_91;
  }
  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
  {
    goto LABEL_45;
  }
  if ( (Buffer & 0xF) == 0 )
  {
    v62 = 1;
  }
LABEL_91:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&pcchLength);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Src);
  v80 = 0;
  if ( v63 >= 0 )
  {
    v80 = v62;
  }
  v1326[0] = v80;
  v81 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1365, v81);
  lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1365);
  if ( !lpModuleName )
  {
    v82 = -2147024882;
    v83 = 0;
    goto LABEL_1554;
  }
  v84 = 0LL;
  v1340[0] = 0;
  *(_OWORD *)lpMem = 0LL;
  v1325 = 0;
  v1336 = 0LL;
  v85 = GetProcessHeap();
  v86 = HeapAlloc(v85, 8u, 0xA0uLL);
  v1354 = 56;
  v87 = v86;
  v82 = -1073741801;
  if ( !v86 )
  {
    v87 = 0LL;
    goto LABEL_583;
  }
  *v86 = xmmword_18092B880[0];
  v86[1] = *((_OWORD *)&_ImageBase + 600969);
  v86[2] = *((_OWORD *)&_ImageBase + 600970);
  v86[3] = *((_OWORD *)&_ImageBase + 600971);
  v86[4] = *((_OWORD *)&_ImageBase + 600972);
  v86[5] = *((_OWORD *)&_ImageBase + 600973);
  v86[6] = *((_OWORD *)&_ImageBase + 600974);
  v86[7] = *((_OWORD *)&_ImageBase + 600975);
  v86[8] = xmmword_18092B880[8];
  v86[9] = xmmword_18092B880[9];
  v88 = GetProcessHeap();
  v89 = HeapAlloc(v88, 8u, 8uLL);
  if ( !v89 )
  {
LABEL_583:
    v1312 = v82;
    goto LABEL_584;
  }
  *v89 = qword_18092B870;
  v1346 = __rdtsc();
  uAugend = 0;
  puResult[0] = 0;
  v82 = RtlUIntAdd(4u, 4u, puResult);
  v1312 = v82;
  if ( v82 < 0 )
  {
    v93 = v80;
    v84 = v90;
    goto LABEL_108;
  }
  v91 = RtlUIntAdd(0, puResult[0], &uAugend);
  v93 = v80;
  v82 = v91 | 0x10000000;
  v84 = v94;
  v1312 = v91 | 0x10000000;
  if ( v91 >= 0 )
  {
    puResult[0] = 0;
    v82 = RtlUIntAdd(v92 + 4, 0xA0u, puResult);
    v1312 = v82;
    if ( v82 >= 0 )
    {
      v95 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
      v82 = v95 | 0x10000000;
      v1312 = v95 | 0x10000000;
      if ( v95 >= 0 )
      {
        puResult[0] = 0;
        v82 = RtlUIntAdd(v96, 8u, puResult);
        v1312 = v82;
        if ( v82 >= 0 )
        {
          v97 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
          v82 = v97 | 0x10000000;
          v1312 = v97 | 0x10000000;
          if ( v97 >= 0 )
          {
            uAddend[0] = 0;
            v82 = RtlUIntAdd(v98, 8u, uAddend);
            v1312 = v82;
            if ( v82 >= 0 )
            {
              v99 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
              v82 = v99 | 0x10000000;
              v1312 = v99 | 0x10000000;
              if ( v99 >= 0 )
              {
                pcchLength = 0LL;
                if ( StringCchLengthW(L"WindowsCopilot-Available", v100, &pcchLength) < 0 )
                {
                  v82 = -1073741762;
LABEL_107:
                  v1312 = v82;
                  goto LABEL_108;
                }
                puResult[0] = 0;
                v82 = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
                v1312 = v82;
                if ( v82 >= 0 )
                {
                  v110 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                  v82 = v110 | 0x10000000;
                  v1312 = v110 | 0x10000000;
                  if ( v110 >= 0 )
                  {
                    puResult[0] = v111;
                    v82 = RtlUIntAdd(4u, 4u, puResult);
                    v1312 = v82;
                    if ( v82 >= 0 )
                    {
                      v112 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                      v82 = v112 | 0x10000000;
                      v1312 = v112 | 0x10000000;
                      if ( v112 >= 0 )
                      {
                        puResult[0] = 0;
                        v82 = RtlUIntAdd(v113, v113, puResult);
                        v1312 = v82;
                        if ( v82 >= 0 )
                        {
                          v114 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                          v82 = v114 | 0x10000000;
                          v1312 = v114 | 0x10000000;
                          if ( v114 >= 0 )
                          {
                            HIDWORD(lpMem[0]) = uAugend;
                            v115 = uAugend;
                            v116 = GetProcessHeap();
                            v117 = HeapAlloc(v116, 8u, v115);
                            if ( !v117 )
                            {
                              v82 = -1073741801;
                              goto LABEL_133;
                            }
                            lpMem[1] = v117;
                            LODWORD(pullResult) = 0;
                            v1342 = 0LL;
                            LODWORD(lpMem[0]) = 0;
                            v1323 = (ULONGLONG)v117;
                            v1330 = (ULONGLONG)v84;
                            v1317 = (ULONGLONG)v87;
                            v1312 = RtlULongLongAdd((ULONGLONG)v117, 4uLL, &pullResult);
                            v82 = v1312;
                            if ( (v1312 & 0x80000000) != 0 )
                            {
LABEL_134:
                              v93 = v80;
                              goto LABEL_108;
                            }
                            if ( v119 + 2 > (UINT *)((char *)v119 + HIDWORD(lpMem[0])) )
                            {
                              goto LABEL_132;
                            }
                            v121 = (_DWORD *)pullResult;
                            *v119 = v120;
                            *v121 = 0;
                            v122 = LODWORD(lpMem[0]) + 1;
                            LODWORD(pullResult) = 0;
                            ++LODWORD(lpMem[0]);
                            v1342 = 0LL;
                            if ( v87 )
                            {
                              if ( !v118 )
                              {
                                goto LABEL_137;
                              }
                            }
                            else if ( v118 )
                            {
LABEL_137:
                              v82 = -1073741811;
                              goto LABEL_583;
                            }
                            if ( lpMem[1] )
                            {
                              v124 = (UINT *)lpMem[1];
                              ullAugend = (ULONGLONG)lpMem[1];
                              v1328[0] = 0;
                              if ( v122 )
                              {
                                do
                                {
                                  v125 = *v124;
                                  puResult[0] = 0;
                                  v82 = RtlUIntAdd(4u, v125, puResult);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v82 = RtlULongLongAdd(v126, puResult[0], &ullAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v124 = (UINT *)ullAugend;
                                  ++v1328[0];
                                }
                                while ( v1328[0] < v127 );
                                v1330 = (ULONGLONG)v84;
                                v1317 = (ULONGLONG)v87;
                              }
                              v1312 = RtlULongLongAdd((ULONGLONG)v124, 4uLL, &pullResult);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              if ( (char *)v129 + v128 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                              {
                                goto LABEL_132;
                              }
                              *v129 = v128;
                              if ( v87 )
                              {
                                memcpy_0((void *)pullResult, v87, v128);
                              }
                              v123 = 4;
                            }
                            else
                            {
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v120, v118, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              v1312 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                            }
                            v130 = LODWORD(lpMem[0]) + 1;
                            LODWORD(pullResult) = 0;
                            ++LODWORD(lpMem[0]);
                            v1342 = 0LL;
                            if ( !v84 )
                            {
                              goto LABEL_137;
                            }
                            if ( lpMem[1] )
                            {
                              v132 = (UINT *)lpMem[1];
                              ullAugend = (ULONGLONG)lpMem[1];
                              if ( v130 )
                              {
                                do
                                {
                                  v133 = *v132;
                                  puResult[0] = 0;
                                  v82 = RtlUIntAdd(4u, v133, puResult);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v82 = RtlULongLongAdd(v134, puResult[0], &ullAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v132 = (UINT *)ullAugend;
                                }
                                while ( v136 + 1 < v135 );
                                v1330 = (ULONGLONG)v84;
                                v1317 = (ULONGLONG)v87;
                              }
                              v1312 = RtlULongLongAdd((ULONGLONG)v132, 4uLL, &pullResult);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              if ( v137 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                              {
                                goto LABEL_132;
                              }
                              *v137 = 8;
                              memcpy_0((void *)pullResult, v84, 8uLL);
                              v131 = 4LL;
                            }
                            else
                            {
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v123, 8u, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              v1312 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                            }
                            LODWORD(pullResult) = 0;
                            v138 = LODWORD(lpMem[0]) + 1;
                            v1342 = 0LL;
                            ++LODWORD(lpMem[0]);
                            if ( lpMem[1] )
                            {
                              v141 = (UINT *)lpMem[1];
                              ullAugend = (ULONGLONG)lpMem[1];
                              v1328[0] = 0;
                              if ( v138 )
                              {
                                do
                                {
                                  v142 = *v141;
                                  puResult[0] = 0;
                                  v82 = RtlUIntAdd(4u, v142, puResult);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v82 = RtlULongLongAdd(v143, puResult[0], &ullAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v141 = (UINT *)ullAugend;
                                  ++v1328[0];
                                }
                                while ( v1328[0] < v144 );
                                v1330 = (ULONGLONG)v84;
                                v131 = 4LL;
                                v1317 = (ULONGLONG)v87;
                              }
                              v1312 = RtlULongLongAdd((ULONGLONG)v141, v131, &pullResult);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              if ( v145 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                              {
                                goto LABEL_132;
                              }
                              v146 = (_QWORD *)pullResult;
                              v147 = v1346;
                              *v145 = 8;
                              *v146 = v147;
                              v140 = LODWORD(lpMem[0]) + 1;
                            }
                            else
                            {
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v131, 8u, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              v82 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_134;
                              }
                              v140 = LODWORD(lpMem[0]) + 1;
                            }
                            LODWORD(lpMem[0]) = v140;
                            ullAugend = 0LL;
                            if ( StringCchLengthW(L"WindowsCopilot-Available", v139, &ullAugend) < 0 )
                            {
                              v82 = -1073741762;
                              goto LABEL_133;
                            }
                            v1312 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                            v82 = v1312;
                            if ( (v1312 & 0x80000000) == 0 )
                            {
                              LODWORD(pullResult) = 0;
                              v1342 = 0LL;
                              if ( !(2 * (_DWORD)ullAugend) )
                              {
                                v82 = -1073741811;
                                goto LABEL_195;
                              }
                              if ( !lpMem[1] )
                              {
                                puResult[0] = 0;
                                v1312 = RtlUIntAdd(4u, 2 * ullAugend, puResult);
                                v82 = v1312;
                                if ( (v1312 & 0x80000000) == 0 )
                                {
                                  v149 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                                  v148 = (unsigned int)lpMem[0];
                                  v82 = v149;
                                  v1312 = v149;
                                  if ( v149 >= 0 )
                                  {
                                    v148 = LODWORD(lpMem[0]) + 1;
                                    v1312 = 0;
                                    ++LODWORD(lpMem[0]);
                                    v82 = 0;
                                  }
                                }
                                goto LABEL_196;
                              }
                              v150 = (UINT *)lpMem[1];
                              v151 = 0;
                              ullAugend = (ULONGLONG)lpMem[1];
                              if ( v148 )
                              {
                                do
                                {
                                  v152 = *v150;
                                  puResult[0] = 0;
                                  v1312 = RtlUIntAdd(4u, v152, puResult);
                                  v82 = v1312;
                                  if ( (v1312 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_196;
                                  }
                                  v82 = RtlULongLongAdd(v153, puResult[0], &ullAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_196;
                                  }
                                  v150 = (UINT *)ullAugend;
                                }
                                while ( ++v151 < v148 );
                              }
                              v1312 = RtlULongLongAdd((ULONGLONG)v150, 4uLL, &pullResult);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) == 0 )
                              {
                                if ( (char *)v154 + v155 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                                {
                                  v82 = -1073741789;
LABEL_195:
                                  v1312 = v82;
                                  goto LABEL_196;
                                }
                                v156 = (void *)pullResult;
                                *v154 = v155;
                                memcpy_0(v156, L"WindowsCopilot-Available", (unsigned int)v155);
                                v148 = ++LODWORD(lpMem[0]);
                              }
                            }
LABEL_196:
                            v93 = v80;
                            if ( v82 < 0 )
                            {
                              goto LABEL_108;
                            }
                            LODWORD(pullResult) = 0;
                            v1342 = 0LL;
                            if ( lpMem[1] )
                            {
                              v158 = (UINT *)lpMem[1];
                              ullAugend = (ULONGLONG)lpMem[1];
                              v1328[0] = 0;
                              if ( v148 )
                              {
                                do
                                {
                                  v159 = *v158;
                                  puResult[0] = 0;
                                  v82 = RtlUIntAdd(4u, v159, puResult);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v82 = RtlULongLongAdd(v160, puResult[0], &ullAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_584;
                                  }
                                  v158 = (UINT *)ullAugend;
                                  ++v1328[0];
                                }
                                while ( v1328[0] < v161 );
                                v1330 = (ULONGLONG)v84;
                                v1317 = (ULONGLONG)v87;
                              }
                              v1312 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &pullResult);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                              if ( v162 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                              {
                                goto LABEL_132;
                              }
                              v163 = (_DWORD *)pullResult;
                              *v162 = v157;
                              *v163 = v80;
                            }
                            else
                            {
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(4u, 4u, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_108;
                              }
                              v1312 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                              v82 = v1312;
                              if ( (v1312 & 0x80000000) != 0 )
                              {
                                goto LABEL_134;
                              }
                            }
                            LODWORD(pullResult) = 0;
                            v164 = LODWORD(lpMem[0]) + 1;
                            v1342 = 0LL;
                            ++LODWORD(lpMem[0]);
                            if ( !lpMem[1] )
                            {
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v157, v157, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              v82 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult[0], (UINT *)lpMem + 1);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_134;
                              }
                              LODWORD(lpMem[0]) += v165;
                              goto LABEL_221;
                            }
                            v167 = (UINT *)lpMem[1];
                            ullAugend = (ULONGLONG)lpMem[1];
                            v1328[0] = 0;
                            if ( v164 )
                            {
                              do
                              {
                                v168 = *v167;
                                puResult[0] = 0;
                                v82 = RtlUIntAdd(4u, v168, puResult);
                                v1312 = v82;
                                if ( v82 < 0 )
                                {
                                  goto LABEL_584;
                                }
                                v82 = RtlULongLongAdd(v169, puResult[0], &ullAugend);
                                v1312 = v82;
                                if ( v82 < 0 )
                                {
                                  goto LABEL_584;
                                }
                                v167 = (UINT *)ullAugend;
                                ++v1328[0];
                              }
                              while ( v1328[0] < v170 );
                              v1330 = (ULONGLONG)v84;
                              v157 = 4LL;
                              v1317 = (ULONGLONG)v87;
                            }
                            v1312 = RtlULongLongAdd((ULONGLONG)v167, v157, &pullResult);
                            v82 = v1312;
                            if ( (v1312 & 0x80000000) != 0 )
                            {
                              goto LABEL_134;
                            }
                            if ( v171 + 2 <= (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                            {
                              v172 = (_DWORD *)pullResult;
                              *v171 = v166;
                              *v172 = v166;
                              ++LODWORD(lpMem[0]);
LABEL_221:
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v166, v166, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              uAugend = puResult[0];
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v173, 8u, puResult);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_584;
                              }
                              v82 = RtlUIntAdd(v174, puResult[0], &uAugend);
                              v1312 = v82;
                              if ( v82 < 0 )
                              {
                                goto LABEL_233;
                              }
                              puResult[0] = 0;
                              v82 = RtlUIntAdd(v175, v175, puResult);
                              v1312 = v82;
                              if ( v82 >= 0 )
                              {
                                v82 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                                v1312 = v82;
                                if ( v82 < 0 )
                                {
                                  goto LABEL_233;
                                }
                                puResult[0] = 0;
                                v82 = RtlUIntAdd(v176, v176, puResult);
                                v1312 = v82;
                                if ( v82 >= 0 )
                                {
                                  v82 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                                  v1312 = v82;
                                  if ( v82 < 0 )
                                  {
                                    goto LABEL_233;
                                  }
                                  puResult[0] = 0;
                                  v82 = RtlUIntAdd(v177, v177, puResult);
                                  v1312 = v82;
                                  if ( v82 >= 0 )
                                  {
                                    v82 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                                    v1312 = v82;
                                    if ( v82 < 0 )
                                    {
                                      goto LABEL_233;
                                    }
                                    puResult[0] = 0;
                                    v82 = RtlUIntAdd(v178, v178, puResult);
                                    v1312 = v82;
                                    if ( v82 >= 0 )
                                    {
                                      v82 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
                                      v1312 = v82;
                                      if ( v82 >= 0 )
                                      {
                                        v1340[0] = uAugend;
                                        v179 = 0LL;
                                        v1324 = 0LL;
                                        dwBytes = 0LL;
                                        v1333 = 0LL;
                                        v1328[0] = 0;
                                        v1337 = 0LL;
                                        v1327 = 0LL;
                                        v1332 = 0LL;
                                        Size = __rdtsc();
                                        v1347 = 8;
                                        v181 = RtlUIntAdd(8u, HIDWORD(lpMem[0]), &v1347);
                                        if ( v181 >= 0 )
                                        {
                                          v182 = (v1347 + 7) & 0xFFFFFFF8;
                                          if ( v182 < v1347 )
                                          {
                                            v82 = -805306219;
                                            goto LABEL_583;
                                          }
                                          v1347 = (v1347 + 7) & 0xFFFFFFF8;
                                          v183 = v182;
                                          v184 = GetProcessHeap();
                                          v185 = (char *)HeapAlloc(v184, 8u, v183);
                                          v179 = v185;
                                          if ( !v185 )
                                          {
                                            v82 = -805306345;
                                            v1312 = -805306345;
LABEL_355:
                                            v93 = v80;
                                            if ( v82 < 0 )
                                            {
                                              goto LABEL_108;
                                            }
                                            if ( !v1325 )
                                            {
                                              v82 = -1073425151;
                                              goto LABEL_107;
                                            }
                                            if ( !v1336 )
                                            {
                                              v82 = -1073741811;
                                              goto LABEL_107;
                                            }
                                            pcchLength = v1336;
                                            v1312 = RtlULongLongAdd(v1336, 4uLL, &pcchLength);
                                            v82 = v1312;
                                            if ( (v1312 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_538;
                                            }
                                            v441 = (signed int *)pcchLength;
                                            if ( !*v439 )
                                            {
                                              v441 = 0LL;
                                            }
                                            if ( *v439 != v440 )
                                            {
                                              v82 = -1073741789;
                                              v1312 = -1073741789;
LABEL_538:
                                              v93 = v80;
                                              v1336 = (ULONGLONG)v439;
                                              goto LABEL_108;
                                            }
                                            v82 = *v441;
                                            v1312 = v82;
                                            if ( v82 == -805306333 )
                                            {
                                              uAddend[0] = -2147024774;
LABEL_543:
                                              v1336 = (ULONGLONG)v439;
                                              if ( v1325 == 6 )
                                              {
                                                ullAugend = (ULONGLONG)v439;
                                                v442 = 4LL;
                                                while ( 1 )
                                                {
                                                  v1312 = RtlULongLongAdd((ULONGLONG)v439, v442, &ullAugend);
                                                  v82 = v1312;
                                                  if ( (v1312 & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_134;
                                                  }
                                                  v1312 = RtlULongLongAdd(ullAugend, v443, &ullAugend);
                                                  v82 = v1312;
                                                  if ( (v1312 & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_134;
                                                  }
                                                  v439 = (_DWORD *)ullAugend;
                                                  if ( v444 != -1 )
                                                  {
                                                    v1312 = RtlULongLongAdd(ullAugend, v442, &ullAugend);
                                                    v82 = v1312;
                                                    if ( (v1312 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_134;
                                                    }
                                                    v446 = (size_t *)ullAugend;
                                                    if ( !v445 )
                                                    {
                                                      v446 = 0LL;
                                                    }
                                                    if ( v445 == 8 )
                                                    {
                                                      v447 = *v446;
                                                      v448 = v1336;
                                                      ullAugend = v1336;
                                                      Size = v447;
                                                      while ( 1 )
                                                      {
                                                        v1312 = RtlULongLongAdd(v448, 4uLL, &ullAugend);
                                                        v82 = v1312;
                                                        if ( (v1312 & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_134;
                                                        }
                                                        v1312 = RtlULongLongAdd(ullAugend, v449, &ullAugend);
                                                        v82 = v1312;
                                                        if ( (v1312 & 0x80000000) != 0 )
                                                        {
                                                          goto LABEL_134;
                                                        }
                                                        v448 = ullAugend;
                                                        if ( (unsigned int)(v450 + 1) >= 2 )
                                                        {
                                                          v1312 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                          v82 = v1312;
                                                          if ( (v1312 & 0x80000000) != 0 )
                                                          {
                                                            goto LABEL_134;
                                                          }
                                                          v453 = (UINT *)ullAugend;
                                                          if ( !v451 )
                                                          {
                                                            v453 = 0LL;
                                                          }
                                                          if ( v451 == 4 )
                                                          {
                                                            v454 = *v453;
                                                            v455 = v452;
                                                            ullAugend = v452;
                                                            puResult[0] = v454;
                                                            v456 = 4LL;
                                                            while ( 1 )
                                                            {
                                                              v1312 = RtlULongLongAdd(v455, v456, &ullAugend);
                                                              v82 = v1312;
                                                              if ( (v1312 & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_134;
                                                              }
                                                              v1312 = RtlULongLongAdd(ullAugend, v457, &ullAugend);
                                                              v82 = v1312;
                                                              if ( (v1312 & 0x80000000) != 0 )
                                                              {
                                                                goto LABEL_134;
                                                              }
                                                              v455 = ullAugend;
                                                              if ( (unsigned int)(v458 + 1) >= 3 )
                                                              {
                                                                v1312 = RtlULongLongAdd(ullAugend, v456, &ullAugend);
                                                                v82 = v1312;
                                                                if ( (v1312 & 0x80000000) != 0 )
                                                                {
                                                                  goto LABEL_134;
                                                                }
                                                                v459 = (unsigned int *)v1336;
                                                                ullAugend = v1336;
                                                                while ( 1 )
                                                                {
                                                                  v460 = *v459;
                                                                  v82 = RtlULongLongAdd(
                                                                          (ULONGLONG)v459,
                                                                          4uLL,
                                                                          &ullAugend);
                                                                  v1312 = v82;
                                                                  if ( v82 < 0 )
                                                                  {
                                                                    goto LABEL_584;
                                                                  }
                                                                  v1312 = RtlULongLongAdd(ullAugend, v460, &ullAugend);
                                                                  v82 = v1312;
                                                                  if ( (v1312 & 0x80000000) != 0 )
                                                                  {
                                                                    goto LABEL_134;
                                                                  }
                                                                  v459 = (unsigned int *)ullAugend;
                                                                  if ( (unsigned int)(v461 + 1) >= 4 )
                                                                  {
                                                                    v1312 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                                    v82 = v1312;
                                                                    if ( (v1312 & 0x80000000) != 0 )
                                                                    {
                                                                      goto LABEL_134;
                                                                    }
                                                                    v463 = (UINT *)ullAugend;
                                                                    if ( !v462 )
                                                                    {
                                                                      v463 = 0LL;
                                                                    }
                                                                    if ( v462 == 4 )
                                                                    {
                                                                      v464 = (unsigned int *)v1336;
                                                                      v465 = *v463;
                                                                      ullAugend = v1336;
                                                                      v1328[0] = v465;
                                                                      while ( 1 )
                                                                      {
                                                                        v466 = *v464;
                                                                        v82 = RtlULongLongAdd(
                                                                                (ULONGLONG)v464,
                                                                                4uLL,
                                                                                &ullAugend);
                                                                        v1312 = v82;
                                                                        if ( v82 < 0 )
                                                                        {
                                                                          goto LABEL_584;
                                                                        }
                                                                        v82 = RtlULongLongAdd(
                                                                                ullAugend,
                                                                                v466,
                                                                                &ullAugend);
                                                                        v1312 = v82;
                                                                        if ( v82 < 0 )
                                                                        {
                                                                          goto LABEL_584;
                                                                        }
                                                                        v464 = (unsigned int *)ullAugend;
                                                                        if ( (unsigned int)(v467 + 1) >= 5 )
                                                                        {
                                                                          v82 = RtlULongLongAdd(
                                                                                  ullAugend,
                                                                                  4uLL,
                                                                                  &ullAugend);
                                                                          v1312 = v82;
                                                                          if ( v82 < 0 )
                                                                          {
                                                                            goto LABEL_583;
                                                                          }
                                                                          v471 = (int *)ullAugend;
                                                                          if ( !v468 )
                                                                          {
                                                                            v471 = 0LL;
                                                                          }
                                                                          if ( v468 != 4 )
                                                                          {
                                                                            v82 = -1073741789;
                                                                            goto LABEL_583;
                                                                          }
                                                                          v93 = *v471;
                                                                          if ( v1346 != Size )
                                                                          {
                                                                            goto LABEL_544;
                                                                          }
                                                                          v1366 = puResult[0];
                                                                          if ( v1328[0] > 4 || (unsigned int)v469 > 4 )
                                                                          {
                                                                            v82 = -2147024774;
                                                                            goto LABEL_107;
                                                                          }
                                                                          memcpy_0((void *)lpModuleName, v470, v469);
                                                                          if ( uAddend[0] )
                                                                          {
                                                                            v82 = uAddend[0];
                                                                            v1312 = uAddend[0];
                                                                          }
                                                                          goto LABEL_108;
                                                                        }
                                                                      }
                                                                    }
                                                                    goto LABEL_132;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          goto LABEL_132;
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_132;
                                                  }
                                                }
                                              }
LABEL_544:
                                              v82 = -1073425151;
                                              goto LABEL_133;
                                            }
                                            uAddend[0] = v82;
                                            if ( v82 == -2147024774 )
                                            {
                                              goto LABEL_543;
                                            }
                                            uAddend[0] = v82;
                                            v1336 = (ULONGLONG)v439;
                                            v93 = v80;
                                            if ( v82 >= 0 )
                                            {
                                              goto LABEL_543;
                                            }
                                            goto LABEL_108;
                                          }
                                          *(_DWORD *)v185 = lpMem[0];
                                          ullAugend = (ULONGLONG)v185;
                                          v186 = RtlULongLongAdd((ULONGLONG)v185, 4uLL, &ullAugend);
                                          pcchLength = v188;
                                          v181 = v186;
                                          if ( v186 < 0
                                            || (v189 = ullAugend,
                                                *(_DWORD *)ullAugend = HIDWORD(lpMem[0]),
                                                v190 = RtlULongLongAdd(v189, v187, &ullAugend),
                                                pcchLength = (size_t)v179,
                                                v181 = v190,
                                                v190 < 0) )
                                          {
                                            v191 = GetProcessHeap();
                                            HeapFree(v191, 0, (LPVOID)pcchLength);
                                            v179 = (char *)v1324;
                                            v180 = v1324;
                                          }
                                          else
                                          {
                                            *(_QWORD *)&v179[v1347 - 8] = Size;
                                            memcpy_0((void *)ullAugend, lpMem[1], HIDWORD(lpMem[0]));
                                            v180 = v1347;
                                            v1324 = (__int64)v179;
                                          }
                                        }
                                        v82 = v181 | 0x10000000;
                                        v1312 = v82;
                                        if ( v82 < 0 )
                                        {
LABEL_331:
                                          if ( !v179 )
                                          {
LABEL_333:
                                            v286 = (_QWORD *)dwBytes;
                                            if ( dwBytes )
                                            {
                                              Size = *(_QWORD *)(dwBytes + 8);
                                              if ( Size )
                                              {
                                                v287 = GetProcessHeap();
                                                HeapFree(v287, 0, (LPVOID)Size);
                                                v286[1] = 0LL;
                                              }
                                              Size = v286[3];
                                              if ( Size )
                                              {
                                                v288 = GetProcessHeap();
                                                HeapFree(v288, 0, (LPVOID)Size);
                                                v286[3] = 0LL;
                                              }
                                              Size = v286[5];
                                              if ( Size )
                                              {
                                                v289 = GetProcessHeap();
                                                HeapFree(v289, 0, (LPVOID)Size);
                                                v286[5] = 0LL;
                                              }
                                              v290 = GetProcessHeap();
                                              HeapFree(v290, 0, v286);
                                            }
                                            v291 = v1333;
                                            if ( v1333 )
                                            {
                                              v292 = GetProcessHeap();
                                              HeapFree(v292, 0, v291);
                                            }
                                            v293 = (void *)v1337;
                                            if ( v1337 )
                                            {
                                              v294 = GetProcessHeap();
                                              HeapFree(v294, 0, v293);
                                            }
                                            v295 = v1327;
                                            if ( v1327 )
                                            {
                                              Size = *((_QWORD *)v1327 + 1);
                                              if ( Size )
                                              {
                                                v296 = GetProcessHeap();
                                                HeapFree(v296, 0, (LPVOID)Size);
                                                v295[1] = 0LL;
                                              }
                                              Size = v295[3];
                                              if ( Size )
                                              {
                                                v297 = GetProcessHeap();
                                                HeapFree(v297, 0, (LPVOID)Size);
                                                v295[3] = 0LL;
                                              }
                                              Size = v295[5];
                                              if ( Size )
                                              {
                                                v298 = GetProcessHeap();
                                                HeapFree(v298, 0, (LPVOID)Size);
                                                v295[5] = 0LL;
                                              }
                                              v299 = GetProcessHeap();
                                              HeapFree(v299, 0, v295);
                                            }
                                            v300 = (void *)v1332;
                                            if ( v1332 )
                                            {
                                              v301 = GetProcessHeap();
                                              HeapFree(v301, 0, v300);
                                            }
                                            goto LABEL_355;
                                          }
LABEL_332:
                                          v285 = GetProcessHeap();
                                          HeapFree(v285, 0, v179);
                                          goto LABEL_333;
                                        }
                                        v1320 = 0LL;
                                        if ( !v179 )
                                        {
                                          v82 = -805306355;
                                          goto LABEL_133;
                                        }
                                        v192 = v180;
                                        pcchLength = v180;
                                        if ( !v180
                                          || (v193 = MemoryAlloc(v180 + 8LL), *(_QWORD *)uAddend = v193, v194 = 0, !v193) )
                                        {
                                          v82 = -805306367;
                                          v1312 = -805306367;
                                          goto LABEL_332;
                                        }
                                        LOBYTE(v1314) = 0;
                                        v195 = 0LL;
                                        if ( v192 )
                                        {
                                          do
                                          {
                                            v194 ^= v179[v195++];
                                          }
                                          while ( v195 < v192 );
                                          LOBYTE(v1314) = v194;
                                        }
                                        v196 = (ULONGLONG)v193;
                                        ullAugend = (ULONGLONG)v193;
                                        *(_QWORD *)v1321 = 0xC81ECB17B1B54A58uLL;
                                        v197 = -1;
                                        LODWORD(v1341) = 0;
                                        uAugend = 0;
                                        v198 = (unsigned __int8 *)v179;
                                        v199 = 0;
                                        v200 = v192 & 7;
                                        if ( (v192 & 7) != 0 )
                                        {
                                          uAugend = 0;
                                          LODWORD(v1341) = 0;
                                          v201 = 56;
                                          v202 = 0;
                                          do
                                          {
                                            v203 = *v198;
                                            if ( v199 >= 4 )
                                            {
                                              v204 = (v203 << v201) | (unsigned int)v1341;
                                              LODWORD(v1341) = v204;
                                            }
                                            else
                                            {
                                              v204 = (unsigned int)v1341;
                                              v202 |= v203 << (v201 - 32);
                                            }
                                            ++v198;
                                            ++v199;
                                            v201 -= 8;
                                          }
                                          while ( (int)v199 < (int)v200 );
                                          v194 = v1314;
                                          uAugend = v202;
                                          v1324 = (__int64)v179;
                                          v1330 = (ULONGLONG)v84;
                                          v1317 = (ULONGLONG)v87;
                                          v199 = v202 ^ 0xB17A307A;
                                          v205 = v204 ^ 0x42F6B18D;
                                          v206 = 0;
                                          v207 = v202 ^ 0xB17A307A;
                                          v208 = v205;
                                          if ( (v192 & 7) != 0 )
                                          {
                                            v209 = (_BYTE *)ullAugend;
                                            do
                                            {
                                              if ( v206 >= 4 )
                                              {
                                                v208 = __ROR4__(v208, 24);
                                                v210 = v208;
                                              }
                                              else
                                              {
                                                v207 = __ROR4__(v207, 24);
                                                v210 = v207;
                                              }
                                              ++v206;
                                              *v209 = v210;
                                              v211 = ++v209;
                                            }
                                            while ( (int)v206 < (int)v200 );
                                            v196 = (ULONGLONG)v211;
                                            v80 = v1326[0];
                                            ullAugend = v196;
                                          }
                                          else
                                          {
                                            v196 = ullAugend;
                                          }
                                          if ( v200 <= 4 )
                                          {
                                            v197 = 0;
                                            if ( v200 >= 4 )
                                            {
                                              goto LABEL_270;
                                            }
                                            v199 = v199 >> (8 * (4 - v200)) << (8 * (4 - v200));
                                          }
                                          else
                                          {
                                            v197 = v205 >> (8 * (8 - v200)) << (8 * (8 - v200));
                                          }
                                          v196 = ullAugend;
                                        }
LABEL_270:
                                        if ( v192 >> 3 )
                                        {
                                          v212 = (_BYTE *)(v196 + 7);
                                          v213 = LOWORD(v1321[1]);
                                          v214 = v198 + 2;
                                          v215 = (int)v1341;
                                          v216 = v192 >> 3;
                                          v217 = uAugend;
                                          puResult[0] = HIWORD(v1321[0]);
                                          do
                                          {
                                            v218 = v214[1] | ((*v214 | ((*(v214 - 1) | (*(v214 - 2) << 8)) << 8)) << 8);
                                            v219 = v214[5] | ((v214[4] | ((v214[3] | (v214[2] << 8)) << 8)) << 8);
                                            Size = (size_t)(v214 + 8);
                                            v220 = v197 ^ v219;
                                            v221 = v199 ^ v1321[1] ^ v218 ^ ((v197 ^ v219) - 19032);
                                            v222 = v220 ^ (__ROR4__(v221, 7)
                                                         + HIWORD(v1321[0]) * __ROR4__(v221 ^ v1321[1], 15));
                                            v223 = v221 ^ (v213 * __ROR4__(v222 - 1313519016, 9) - __ROR4__(v222, 10));
                                            v224 = v222 ^ (__ROR4__(v223, 27)
                                                         + HIWORD(v1321[1]) * __ROR4__(v223 ^ v213, 28));
                                            v225 = v223 ^ (v1321[1] - (v224 ^ 0xB1B54A58));
                                            v226 = v224 ^ (HIWORD(v1321[0]) * (v225 - 19032) - (v225 >> 6));
                                            v227 = v225 ^ (19032 * (v213 ^ __ROR4__(v226, 15)));
                                            v228 = v226 ^ (v213 * (HIWORD(v1321[1]) + __ROR4__(~v227, 3)));
                                            v229 = v227 ^ (v228 - v1321[1] - 19032);
                                            v230 = v228 ^ (puResult[0] * (v229 ^ HIWORD(v1321[1]))) ^ __ROR4__(v229, 10);
                                            v231 = v229 ^ __ROR4__(v230, 3) ^ (v213 * __ROR4__(v230 ^ 0x4A58, 26));
                                            v232 = v230 ^ (19032 * (__ROR4__(v231, 15) - HIWORD(v1321[1])));
                                            v233 = v231 ^ (19032 * (HIWORD(v1321[1]) ^ v232)) ^ ((v232 ^ (v232 >> 14)) >> 1) ^ (19032 * ((8 * (v232 - v213)) | ((v232 - v213) >> 29)));
                                            v234 = v232 ^ (HIWORD(v1321[0]) * (v233 - v213) - (v233 >> 13));
                                            v235 = v233 ^ __ROR4__(v234, 11) ^ (v213 * __ROR4__(-1313519016 - v234, 9));
                                            v236 = v234 ^ (v235 - HIWORD(v1321[1]) + 1313519016);
                                            v237 = v235 ^ (19032 * (v236 ^ HIWORD(v1321[0])) - __ROR4__(v236, 7));
                                            v238 = v236 ^ (HIWORD(v1321[0]) * __ROR4__(HIWORD(v1321[1]) ^ v237, 28)
                                                         - __ROR4__(v237, 16));
                                            v239 = v237 ^ (__ROR4__(v238, 4) + v213 * __ROR4__(-1313519016 - v238, 10));
                                            v240 = v238 ^ __ROR4__(v239, 9) ^ (HIWORD(v1321[1])
                                                                             * __ROR4__(v239 + 1313519016, 4));
                                            v241 = v239 ^ (19032 * __ROR4__(v240 ^ v1321[1], 24) - __ROR4__(v240, 30));
                                            v242 = v240 ^ (HIWORD(v1321[0]) * __ROR4__(v1321[1] - v241, 11)
                                                         - __ROR4__(v241, 12));
                                            v243 = v241 ^ (v242 >> 8) ^ (v213 * (HIWORD(v1321[0]) ^ v242));
                                            v199 = v217 ^ v243;
                                            v244 = v243 ^ v1321[1] ^ 0xB1B54A58;
                                            *(v212 - 4) = v217 ^ v243;
                                            v245 = v242 ^ v244;
                                            v214 = (unsigned __int8 *)Size;
                                            v197 = v215 ^ v245;
                                            *v212 = v197;
                                            LOBYTE(v227) = __ROR4__(v217 ^ v243, 8);
                                            v217 = v218;
                                            *(v212 - 5) = v227;
                                            v212 += 8;
                                            v215 = v219;
                                            *(v212 - 9) = __ROR4__(v197, 8);
                                            *(v212 - 14) = __ROR4__(v199, 16);
                                            *(v212 - 10) = __ROR4__(v197, 16);
                                            *(v212 - 15) = __ROR4__(v199, 24);
                                            *(v212 - 11) = __ROR4__(v197, 24);
                                            --v216;
                                          }
                                          while ( v216 );
                                          v194 = v1314;
                                          v87 = (void *)v1317;
                                          v84 = (void *)v1330;
                                          v80 = v1326[0];
                                          v192 = pcchLength;
                                        }
                                        *(_QWORD *)(*(_QWORD *)uAddend + v192) = v194;
                                        v246 = GetProcessHeap();
                                        v247 = (unsigned int *)HeapAlloc(v246, 8u, 0x30uLL);
                                        if ( v247 )
                                        {
                                          *v247 = v192 + 8;
                                          v248 = v192 + 8;
                                          v249 = GetProcessHeap();
                                          v250 = HeapAlloc(v249, 8u, v248);
                                          if ( v250 )
                                          {
                                            *((_QWORD *)v247 + 1) = v250;
                                            memcpy_0(v250, *(const void **)uAddend, v248);
                                            v247[4] = 160;
                                            v251 = GetProcessHeap();
                                            v252 = HeapAlloc(v251, 8u, 0xA0uLL);
                                            v253 = 0;
                                            if ( v252 )
                                            {
                                              *((_QWORD *)v247 + 3) = v252;
                                              *v252 = xmmword_18092B7D0[0];
                                              v252[1] = xmmword_18092B7D0[1];
                                              v252[2] = xmmword_18092B7D0[2];
                                              v252[3] = xmmword_18092B7D0[3];
                                              v252[4] = xmmword_18092B7D0[4];
                                              v252[5] = xmmword_18092B7D0[5];
                                              v252[6] = xmmword_18092B7D0[6];
                                              v252[7] = xmmword_18092B7D0[7];
                                              v252[8] = xmmword_18092B7D0[8];
                                              v252[9] = xmmword_18092B7D0[9];
                                              v247[8] = 8;
                                              v254 = GetProcessHeap();
                                              v255 = HeapAlloc(v254, 8u, 8uLL);
                                              if ( v255 )
                                              {
                                                *((_QWORD *)v247 + 5) = v255;
                                                *v255 = qword_18092B920;
                                                v1320 = 0LL;
LABEL_288:
                                                v1323 = (ULONGLONG)v87;
                                                v260 = v84;
                                                ullAugend = v1324;
                                                *(_QWORD *)v1321 = v84;
                                                dwBytes = (ULONGLONG)v247;
                                                v261 = GetProcessHeap();
                                                HeapFree(v261, 0, *(LPVOID *)uAddend);
                                                v262 = (_QWORD *)v1320;
                                                if ( v1320 )
                                                {
                                                  Size = *(_QWORD *)(v1320 + 8);
                                                  if ( Size )
                                                  {
                                                    v263 = GetProcessHeap();
                                                    HeapFree(v263, 0, (LPVOID)Size);
                                                    v262[1] = 0LL;
                                                  }
                                                  Size = v262[3];
                                                  if ( Size )
                                                  {
                                                    v264 = GetProcessHeap();
                                                    HeapFree(v264, 0, (LPVOID)Size);
                                                    v262[3] = 0LL;
                                                  }
                                                  Size = v262[5];
                                                  if ( Size )
                                                  {
                                                    v265 = GetProcessHeap();
                                                    HeapFree(v265, 0, (LPVOID)Size);
                                                    v262[5] = 0LL;
                                                  }
                                                  v266 = GetProcessHeap();
                                                  HeapFree(v266, 0, v262);
                                                  dwBytes = (ULONGLONG)v247;
                                                }
                                                v82 = v253 | 0x10000000;
                                                v267 = ullAugend;
                                                v84 = v260;
                                                v1312 = v82;
                                                v87 = (void *)v1323;
                                                if ( v82 < 0 )
                                                {
                                                  goto LABEL_330;
                                                }
                                                v268 = *v247;
                                                v1367 = 0;
                                                uAugend = 4;
                                                v270 = RtlUIntAdd(4u, v268, &uAugend);
                                                if ( v270 >= 0 )
                                                {
                                                  v270 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                                  if ( v270 >= 0 )
                                                  {
                                                    v270 = RtlUIntAdd(uAugend, v247[4], &uAugend);
                                                    if ( v270 >= 0 )
                                                    {
                                                      v270 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                                      if ( v270 >= 0 )
                                                      {
                                                        v270 = RtlUIntAdd(uAugend, v247[8], &uAugend);
                                                        if ( v270 >= 0 )
                                                        {
                                                          v1367 = uAugend;
                                                          v271 = uAugend;
                                                          v272 = GetProcessHeap();
                                                          v273 = HeapAlloc(v272, 8u, v271);
                                                          if ( !v273 )
                                                          {
                                                            v179 = (char *)ullAugend;
                                                            v82 = -805306345;
                                                            v84 = *(void **)v1321;
                                                            v87 = (void *)v1323;
                                                            v1312 = -805306345;
                                                            goto LABEL_331;
                                                          }
                                                          v247 = (unsigned int *)dwBytes;
                                                          v1317 = (ULONGLONG)v273;
                                                          *v273 = *(_DWORD *)dwBytes;
                                                          v270 = RtlULongLongAdd((ULONGLONG)v273, 4uLL, &v1317);
                                                          v275 = v274;
                                                          if ( v270 < 0 )
                                                          {
                                                            goto LABEL_312;
                                                          }
                                                          memcpy_0((void *)v1317, *((const void **)v247 + 1), *v247);
                                                          v270 = RtlULongLongAdd(v1317, *v247, &v1317);
                                                          if ( v270 < 0 )
                                                          {
                                                            goto LABEL_312;
                                                          }
                                                          v276 = v1317;
                                                          *(_DWORD *)v1317 = v247[4];
                                                          v270 = RtlULongLongAdd(v276, 4uLL, &v1317);
                                                          if ( v270 < 0
                                                            || (memcpy_0(
                                                                  (void *)v1317,
                                                                  *((const void **)v247 + 3),
                                                                  v247[4]),
                                                                v270 = RtlULongLongAdd(v1317, v247[4], &v1317),
                                                                v270 < 0)
                                                            || (v277 = v1317,
                                                                *(_DWORD *)v1317 = v247[8],
                                                                v270 = RtlULongLongAdd(v277, 4uLL, &v1317),
                                                                v270 < 0)
                                                            || (memcpy_0(
                                                                  (void *)v1317,
                                                                  *((const void **)v247 + 5),
                                                                  v247[8]),
                                                                v270 = RtlULongLongAdd(v1317, v247[8], &v1317),
                                                                v270 < 0) )
                                                          {
LABEL_312:
                                                            v278 = GetProcessHeap();
                                                            HeapFree(v278, 0, v275);
                                                            v269 = v1323;
                                                          }
                                                          else
                                                          {
                                                            v269 = v1323;
                                                            v1328[0] = v1367;
                                                            v1333 = v275;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                v267 = ullAugend;
                                                v82 = v270 | 0x10000000;
                                                v84 = *(void **)v1321;
                                                v87 = (void *)v269;
                                                v1312 = v82;
                                                if ( v82 < 0 )
                                                {
                                                  goto LABEL_330;
                                                }
                                                v1362 = 8;
                                                v82 = RtlUIntAdd(8u, v1340[0], &v1362) | 0x10000000;
                                                v1324 = (__int64)v279;
                                                v1312 = v82;
                                                if ( v82 < 0 )
                                                {
LABEL_373:
                                                  v179 = (char *)v1324;
                                                  goto LABEL_331;
                                                }
                                                v280 = (v1362 + 7) & 0xFFFFFFF8;
                                                if ( v280 < v1362 )
                                                {
                                                  v82 = -1073741675;
                                                  v179 = v279;
                                                  v1312 = -1073741675;
                                                  goto LABEL_331;
                                                }
                                                v1368 = (v1362 + 7) & 0xFFFFFFF8;
                                                v1312 = RtlUIntAdd(v280, 8u, &v1368);
                                                v82 = v1312;
                                                if ( (v1312 & 0x80000000) == 0 )
                                                {
                                                  if ( lpMem[1] && LODWORD(lpMem[0]) > 1 )
                                                  {
                                                    v282 = lpMem[1];
                                                    puResult[0] = 0;
                                                    v87 = v281;
                                                    v1320 = (ULONGLONG)lpMem[1];
                                                    v1324 = ullAugend;
                                                    do
                                                    {
                                                      v1312 = RtlULongLongAdd((ULONGLONG)v282, 4uLL, &v1320);
                                                      v82 = v1312;
                                                      if ( (v1312 & 0x80000000) != 0 )
                                                      {
                                                        goto LABEL_330;
                                                      }
                                                      v1312 = RtlULongLongAdd(v1320, v283, &v1320);
                                                      v82 = v1312;
                                                      if ( (v1312 & 0x80000000) != 0 )
                                                      {
                                                        goto LABEL_330;
                                                      }
                                                      ++puResult[0];
                                                      v282 = (LPVOID)v1320;
                                                    }
                                                    while ( !puResult[0] );
                                                    v1321[0] = *(_DWORD *)v1320;
                                                    v1312 = RtlULongLongAdd(v1320, 4uLL, &v1320);
                                                    v82 = v1312;
                                                    if ( (v1312 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_330;
                                                    }
                                                    if ( LODWORD(lpMem[0]) <= 2 )
                                                    {
                                                      v82 = -1073741811;
                                                      v1312 = -1073741811;
LABEL_330:
                                                      v179 = (char *)v267;
                                                      goto LABEL_331;
                                                    }
                                                    v302 = (UINT *)lpMem[1];
                                                    *(LPVOID *)uAddend = lpMem[1];
                                                    do
                                                    {
                                                      puResult[0] = *v302;
                                                      ullAugend = v284;
                                                      *(_QWORD *)v1340 = v87;
                                                      v1317 = (ULONGLONG)v84;
                                                      v1320 = v267;
                                                      v1323 = (ULONGLONG)v247;
                                                      v1312 = RtlULongLongAdd(
                                                                (ULONGLONG)v302,
                                                                4uLL,
                                                                (ULONGLONG *)uAddend);
                                                      v82 = v1312;
                                                      if ( (v1312 & 0x80000000) != 0 )
                                                      {
                                                        goto LABEL_330;
                                                      }
                                                      v1312 = RtlULongLongAdd(
                                                                *(ULONGLONG *)uAddend,
                                                                puResult[0],
                                                                (ULONGLONG *)uAddend);
                                                      v82 = v1312;
                                                      if ( (v1312 & 0x80000000) != 0 )
                                                      {
                                                        goto LABEL_330;
                                                      }
                                                      v302 = *(UINT **)uAddend;
                                                    }
                                                    while ( (unsigned int)(v303 + 1) < 2 );
                                                    v1312 = RtlULongLongAdd(
                                                              *(ULONGLONG *)uAddend,
                                                              4uLL,
                                                              (ULONGLONG *)uAddend);
                                                    v82 = v1312;
                                                    if ( (v1312 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_373;
                                                    }
                                                    uAugend = v304;
                                                    v1312 = RtlUIntAdd(v304, v1368, &uAugend);
                                                    v82 = v1312;
                                                    if ( (v1312 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_369;
                                                    }
                                                    v1312 = RtlUIntAdd(uAugend, v305, &uAugend);
                                                    v82 = v1312;
                                                    if ( (v1312 & 0x80000000) != 0
                                                      || (v1312 = RtlUIntAdd(uAugend, v1321[0], &uAugend),
                                                          v82 = v1312,
                                                          (v1312 & 0x80000000) != 0)
                                                      || (v1312 = RtlUIntAdd(uAugend, v306, &uAugend),
                                                          v82 = v1312,
                                                          (v1312 & 0x80000000) != 0)
                                                      || (v1312 = RtlUIntAdd(uAugend, v307, &uAugend),
                                                          v82 = v1312,
                                                          (v1312 & 0x80000000) != 0) )
                                                    {
LABEL_369:
                                                      if ( v82 < 0 )
                                                      {
                                                        goto LABEL_373;
                                                      }
                                                      v308 = 0;
                                                    }
                                                    else
                                                    {
                                                      v308 = uAugend;
                                                    }
                                                    if ( v308 > 0x400000 )
                                                    {
                                                      v82 = -2147418113;
                                                      v1312 = -2147418113;
                                                      goto LABEL_373;
                                                    }
                                                    v309 = v308;
                                                    v310 = GetProcessHeap();
                                                    v1337 = (ULONGLONG)HeapAlloc(v310, 8u, v309);
                                                    if ( !v1337 )
                                                    {
                                                      v1337 = 0LL;
                                                      v311 = (void *)ullAugend;
                                                      v82 = -805306345;
                                                      goto LABEL_377;
                                                    }
                                                    v311 = (void *)ullAugend;
                                                    phModule = 0LL;
                                                    v1375 = 0LL;
                                                    v1376 = 0LL;
                                                    if ( !ullAugend )
                                                    {
                                                      v82 = -2147024809;
LABEL_377:
                                                      v87 = *(void **)v1340;
                                                      v179 = (char *)v1320;
                                                      v312 = v1323;
LABEL_378:
                                                      v1312 = v82;
                                                      dwBytes = v312;
                                                      v1333 = v311;
                                                      goto LABEL_331;
                                                    }
                                                    *(_QWORD *)&v1375 = ullAugend;
                                                    LODWORD(v1376) = v1328[0];
                                                    *((_QWORD *)&v1375 + 1) = v1337;
                                                    *(_QWORD *)((char *)&v1376 + 4) = v309;
                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                      && (v314 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                                    {
                                                      v315 = v314(134LL, &v1375);
                                                      LODWORD(v1341) = v309;
                                                      v82 = v315 | 0x10000000;
                                                      v1312 = v315 | 0x10000000;
                                                      if ( v315 >= 0 )
                                                      {
                                                        v316 = DWORD1(v1376);
                                                        v317 = v84;
                                                        v318 = (void *)ullAugend;
                                                        v319 = v1323;
                                                        v320 = v1320;
                                                        v321 = *(void **)v1340;
                                                        goto LABEL_392;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v313 = GetLastError();
                                                      v1312 = v313;
                                                      v82 = v313;
                                                      if ( v313 > 0 )
                                                      {
                                                        v82 = (unsigned __int16)v313 | 0x80070000;
                                                        v1312 = v82;
                                                      }
                                                      LODWORD(v1341) = v309;
                                                      if ( v82 >= 0 )
                                                      {
                                                        LODWORD(v1341) = v309;
                                                        v82 = -2147467259;
                                                        v1312 = -2147467259;
                                                      }
                                                    }
                                                    if ( v82 == -805306333 )
                                                    {
                                                      v82 = -2147024774;
                                                      goto LABEL_386;
                                                    }
                                                    v319 = v1323;
                                                    v317 = v84;
                                                    v320 = v1320;
                                                    v321 = *(void **)v1340;
                                                    v179 = (char *)v1320;
                                                    v318 = (void *)ullAugend;
                                                    v87 = *(void **)v1340;
                                                    dwBytes = v1323;
                                                    v1333 = (LPVOID)ullAugend;
                                                    if ( v82 < 0 )
                                                    {
                                                      goto LABEL_331;
                                                    }
                                                    v316 = (unsigned int)v1341;
LABEL_392:
                                                    v322 = 0LL;
                                                    dwBytes = v1337;
                                                    v1312 = 0;
                                                    if ( v316 < 4 )
                                                    {
                                                      v84 = v317;
                                                      v87 = v321;
LABEL_394:
                                                      v82 = -805306306;
                                                      dwBytes = v319;
                                                      v1312 = -805306306;
                                                      v179 = (char *)v320;
                                                      v1333 = v318;
                                                      goto LABEL_331;
                                                    }
                                                    v323 = *(unsigned int *)v1337;
                                                    puResult[0] = *(_DWORD *)v1337;
                                                    v324 = RtlULongLongAdd(v1337, 4uLL, &dwBytes);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    v324 = RtlUIntAdd(0, 4u, &v1312);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    if ( v316 - v1312 < (unsigned int)v323 )
                                                    {
LABEL_398:
                                                      v84 = (void *)v1317;
                                                      v87 = *(void **)v1340;
                                                      goto LABEL_394;
                                                    }
                                                    pcchLength = dwBytes;
                                                    v324 = RtlULongLongAdd(dwBytes, v323, &dwBytes);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    v324 = RtlUIntAdd(v1312, v323, &v1312);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    if ( v316 - v1312 < 4 )
                                                    {
                                                      goto LABEL_398;
                                                    }
                                                    v325 = *(unsigned int *)dwBytes;
                                                    v324 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    v324 = RtlUIntAdd(v1312, 4u, &v1312);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    if ( v316 - v1312 < (unsigned int)v325 )
                                                    {
                                                      goto LABEL_398;
                                                    }
                                                    Src = (void *)dwBytes;
                                                    v324 = RtlULongLongAdd(dwBytes, (unsigned int)v325, &dwBytes);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    v324 = RtlUIntAdd(v1312, v325, &v1312);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    if ( v316 - v1312 < 4 )
                                                    {
                                                      goto LABEL_398;
                                                    }
                                                    uAddend[0] = *(_DWORD *)dwBytes;
                                                    v324 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    v324 = RtlUIntAdd(v1312, 4u, &v1312);
                                                    if ( v324 < 0 )
                                                    {
                                                      goto LABEL_437;
                                                    }
                                                    if ( v316 - v1312 < uAddend[0] )
                                                    {
                                                      goto LABEL_398;
                                                    }
                                                    v324 = RtlUIntAdd(v1312, uAddend[0], &v1312);
                                                    if ( v324 < 0 )
                                                    {
LABEL_437:
                                                      v312 = v1323;
                                                      v82 = v324 | 0x10000000;
                                                      v179 = (char *)v1320;
                                                      v84 = (void *)v1317;
                                                      v311 = (void *)ullAugend;
                                                      v87 = *(void **)v1340;
                                                      v1312 = v82;
                                                      dwBytes = v1323;
                                                      v1333 = (LPVOID)ullAugend;
                                                      if ( v82 < 0 )
                                                      {
                                                        goto LABEL_331;
                                                      }
                                                      v347 = v1327;
                                                      if ( !v1327
                                                        || (v1344 = *((_QWORD *)v1327 + 1)) == 0
                                                        || !*(_DWORD *)v1327 )
                                                      {
                                                        v82 = -805306355;
                                                        v179 = (char *)v1320;
                                                        goto LABEL_378;
                                                      }
                                                      *(_QWORD *)v1321 = *(unsigned int *)v1327 - 8LL;
                                                      v355 = (UINT *)MemoryAlloc(*(SIZE_T *)v1321);
                                                      v356 = v1320;
                                                      v357 = 0;
                                                      Src = v355;
                                                      v179 = (char *)v1320;
                                                      v358 = (void *)ullAugend;
                                                      v359 = (ULONGLONG)v84;
                                                      v1333 = (LPVOID)ullAugend;
                                                      dwBytes = v1323;
                                                      if ( !v355 )
                                                      {
                                                        goto LABEL_480;
                                                      }
                                                      v1320 = v1344;
                                                      LOBYTE(v1314) = 0;
                                                      ullAugend = v1321[0] & 7;
                                                      v360 = v356;
                                                      *(_QWORD *)v1328 = 0x7F1137FAB69605ELL;
                                                      pcchLength = (size_t)v355;
                                                      v1312 = 0;
                                                      puResult[0] = 0;
                                                      dwBytes = v1323;
                                                      v1324 = v356;
                                                      v1317 = (ULONGLONG)v87;
                                                      v1333 = v358;
                                                      if ( (v1321[0] & 7) != 0 )
                                                      {
                                                        LODWORD(v1341) = 0;
                                                        v361 = v1323;
                                                        v1330 = (ULONGLONG)v84;
                                                        if ( (_DWORD)ullAugend )
                                                        {
                                                          v362 = 56;
                                                          v363 = puResult[0];
                                                          v364 = (unsigned __int8 *)v1320;
                                                          v1333 = v358;
                                                          v365 = (ULONGLONG)v87;
                                                          do
                                                          {
                                                            v1317 = v365;
                                                            v87 = (void *)v365;
                                                            v366 = *v364;
                                                            v84 = (void *)v359;
                                                            v1330 = v359;
                                                            v1324 = v356;
                                                            dwBytes = v1323;
                                                            if ( (unsigned int)v363 >= 4 )
                                                            {
                                                              LODWORD(v1341) = (v366 << v362) | (unsigned int)v1341;
                                                            }
                                                            else
                                                            {
                                                              v1312 |= v366 << (v362 - 32);
                                                            }
                                                            ++v364;
                                                            ++v363;
                                                            v362 -= 8;
                                                            v365 = (ULONGLONG)v87;
                                                          }
                                                          while ( v363 < (int)ullAugend );
                                                          v357 = v1314;
                                                          v355 = (UINT *)Src;
                                                          v1320 = (ULONGLONG)v364;
                                                          v361 = v1323;
                                                          v80 = v1326[0];
                                                          v360 = v356;
                                                          v1327 = v347;
                                                        }
                                                        v367 = v1312 ^ 0x92F65A5;
                                                        v1340[0] = 0;
                                                        v368 = (unsigned int)v1341 ^ 0x699A899C;
                                                        v369 = ullAugend;
                                                        v370 = v1312 ^ 0x92F65A5;
                                                        if ( (_DWORD)ullAugend )
                                                        {
                                                          v371 = (unsigned int)v1341 ^ 0x699A899C;
                                                          v372 = v355;
                                                          do
                                                          {
                                                            if ( v1340[0] >= 4 )
                                                            {
                                                              v371 = __ROR4__(v371, 24);
                                                              v373 = v371;
                                                            }
                                                            else
                                                            {
                                                              v370 = __ROR4__(v370, 24);
                                                              v373 = v370;
                                                            }
                                                            ++v1340[0];
                                                            v374 = (size_t)v372 + 1;
                                                            *(_BYTE *)v372 = v373;
                                                            v372 = (UINT *)((char *)v372 + 1);
                                                          }
                                                          while ( (int)v1340[0] < (int)v369 );
                                                          v347 = v1327;
                                                          pcchLength = v374;
                                                          v80 = v1326[0];
                                                        }
                                                        if ( v369 <= 4 )
                                                        {
                                                          uAddend[0] = 0;
                                                          if ( v369 < 4 )
                                                          {
                                                            v367 = v367 >> (8 * (4 - v369)) << (8 * (4 - v369));
                                                          }
                                                        }
                                                        else
                                                        {
                                                          uAddend[0] = v368 >> (8 * (8 - v369)) << (8 * (8 - v369));
                                                        }
                                                      }
                                                      else
                                                      {
                                                        uAddend[0] = 0;
                                                        v361 = v1323;
                                                        v1330 = (ULONGLONG)v84;
                                                        v367 = puResult[0];
                                                        LODWORD(v1341) = -1;
                                                      }
                                                      v375 = *(_QWORD *)v1321;
                                                      Size = *(_QWORD *)v1321 >> 3;
                                                      if ( *(_QWORD *)v1321 >> 3 )
                                                      {
                                                        v376 = v1328[1];
                                                        v377 = uAddend[0];
                                                        v378 = Size;
                                                        v379 = (int)v1341;
                                                        v380 = v1312;
                                                        uAugend = 24670;
                                                        pcchLength += 7LL;
                                                        v381 = v1328[1] ^ 0xAB69605E;
                                                        v382 = LOWORD(v1328[1]);
                                                        v383 = (unsigned __int8 *)(v1320 + 2);
                                                        LODWORD(v1332) = LOWORD(v1328[1]);
                                                        do
                                                        {
                                                          v384 = v383[1] | ((*v383 | ((*(v383 - 1) | (*(v383 - 2) << 8)) << 8)) << 8);
                                                          v385 = v384 ^ v367;
                                                          v386 = v383[5] | ((v383[4] | ((v383[3] | (v383[2] << 8)) << 8)) << 8);
                                                          Size = (size_t)(v383 + 8);
                                                          v387 = v377 ^ v386 ^ v376 ^ v385 ^ 0xAB69605E;
                                                          v388 = v385 ^ (__ROR4__(v387, 22)
                                                                       + v382 * __ROR4__(v387 + 1419157410, 27));
                                                          v389 = v387 ^ (HIWORD(v1328[0]) * __ROR4__(v388 + v376, 9)
                                                                       - __ROR4__(v388, 30));
                                                          v390 = v388 ^ (uAugend * (v389 - v1332) - (v389 >> 13));
                                                          v391 = v389 ^ (HIWORD(v1328[1])
                                                                       * __ROR4__(v390 ^ HIWORD(v1328[0]), 26)
                                                                       - __ROR4__(v390, 30));
                                                          v392 = v390 ^ (v376 - (v391 ^ 0xAB69605E));
                                                          v393 = v391 ^ (HIWORD(v1328[0]) * (v1332 ^ v392)) ^ __ROR4__(v392, 6);
                                                          v394 = v392 ^ (__ROR4__(v393, 30)
                                                                       + uAugend * __ROR4__(v393 + v376, 15));
                                                          v395 = v393 ^ (HIWORD(v1328[1])
                                                                       * __ROR4__(v394 + 1419157410, 14)
                                                                       - __ROR4__(v394, 24));
                                                          v396 = v394 ^ __ROR4__(v395, 10) ^ (v1332
                                                                                            * __ROR4__(
                                                                                                v395 ^ 0xAB69605E,
                                                                                                12));
                                                          v397 = v395 ^ (v396 >> 10) ^ (HIWORD(v1328[0])
                                                                                      * (v396 ^ HIWORD(v1328[1])));
                                                          v398 = v396 ^ (HIWORD(v1328[1])
                                                                       * (uAugend + __ROR4__(~v397, 5)));
                                                          v382 = v1332;
                                                          v399 = v397 ^ (v398 - HIWORD(v1328[1])) ^ 0xAB69605E;
                                                          v400 = v398 ^ ((v399 >> 2)
                                                                       + v1332 * __ROR4__(v399 ^ HIWORD(v1328[1]), 30));
                                                          v401 = v399 ^ (__ROR4__(v400, 25)
                                                                       + HIWORD(v1328[0]) * __ROR4__(v400 - v376, 6));
                                                          v402 = v400 ^ (uAugend * (v1332 ^ v401) + __ROR4__(v401, 9));
                                                          v403 = v401 ^ (__ROR4__(v402, 25)
                                                                       + HIWORD(v1328[1])
                                                                       * __ROR4__(HIWORD(v1328[0]) ^ v402, 27));
                                                          v404 = v402 ^ v403 ^ v381;
                                                          v405 = v403 ^ (v1332 * (__ROR4__(v404, 3) - HIWORD(v1328[0])));
                                                          v406 = v404 ^ (uAugend * __ROR4__(v405 - v376, 1)
                                                                       - __ROR4__(v405, 6));
                                                          v407 = v405 ^ (__ROR4__(v406, 18)
                                                                       + HIWORD(v1328[1])
                                                                       * __ROR4__(v406 - 1419157410, 29));
                                                          v408 = v406 ^ (v1332 * __ROR4__(v407 - 1419157410, 17)
                                                                       - __ROR4__(v407, 14));
                                                          v409 = v407 ^ (v408 >> 3) ^ (HIWORD(v1328[0])
                                                                                     * (uAugend ^ v408));
                                                          v377 = v409 ^ v379;
                                                          v410 = __ROR4__(v409 ^ v376, 28);
                                                          v411 = v409;
                                                          v412 = (_BYTE *)pcchLength;
                                                          v379 = v386;
                                                          v367 = v380 ^ v408 ^ __ROR4__(v411, 30) ^ (uAugend * v410);
                                                          v380 = v384;
                                                          *(_BYTE *)(pcchLength - 4) = v367;
                                                          *v412 = v377;
                                                          *(v412 - 5) = __ROR4__(v367, 8);
                                                          *(v412 - 1) = __ROR4__(v377, 8);
                                                          *(v412 - 6) = __ROR4__(v367, 16);
                                                          *(v412 - 2) = __ROR4__(v377, 16);
                                                          *(v412 - 7) = __ROR4__(v367, 24);
                                                          *(v412 - 3) = __ROR4__(v377, 24);
                                                          pcchLength = (size_t)(v412 + 8);
                                                          v383 = (unsigned __int8 *)Size;
                                                          --v378;
                                                        }
                                                        while ( v378 );
                                                        v357 = v1314;
                                                        v87 = (void *)v1317;
                                                        v84 = (void *)v1330;
                                                        v80 = v1326[0];
                                                        v361 = dwBytes;
                                                        v360 = v1324;
                                                        v347 = v1327;
                                                        v355 = (UINT *)Src;
                                                        v375 = *(_QWORD *)v1321;
                                                      }
                                                      for ( j = 0LL; j < v375; ++j )
                                                      {
                                                        v357 ^= *((_BYTE *)v355 + j);
                                                      }
                                                      v1317 = v1337;
                                                      v1320 = (ULONGLONG)v347;
                                                      v1327 = v347;
                                                      if ( v357 != *(_QWORD *)(v375 + v1344) )
                                                      {
                                                        MemoryFree(v355);
                                                        v179 = (char *)v1324;
LABEL_480:
                                                        v82 = -805306367;
                                                        v1312 = -805306367;
                                                        v1332 = 0LL;
                                                        goto LABEL_331;
                                                      }
                                                      v1344 = v361;
                                                      v414 = v361;
                                                      v415 = (char *)v360;
                                                      Size = v360;
                                                      uAugend = 0;
                                                      ullAugend = (ULONGLONG)v355;
                                                      if ( v1321[0] < 4 )
                                                      {
                                                        v1327 = v347;
LABEL_525:
                                                        v179 = v415;
                                                        goto LABEL_526;
                                                      }
                                                      v1328[0] = *v355;
                                                      v416 = RtlULongLongAdd((ULONGLONG)v355, 4uLL, &ullAugend);
                                                      v1332 = v417;
                                                      v179 = v418;
                                                      v1327 = (LPVOID)v1320;
                                                      v1337 = v1317;
                                                      dwBytes = v419;
                                                      if ( v416 < 0 )
                                                      {
                                                        goto LABEL_528;
                                                      }
                                                      v416 = RtlUIntAdd(0, 4u, &uAugend);
                                                      v1337 = v1317;
                                                      v1332 = (ULONGLONG)v355;
                                                      v1327 = (LPVOID)v1320;
                                                      dwBytes = v414;
                                                      if ( v416 < 0 )
                                                      {
                                                        goto LABEL_528;
                                                      }
                                                      if ( v1321[0] - uAugend < 4 )
                                                      {
                                                        v1327 = (LPVOID)v1320;
LABEL_526:
                                                        v1337 = v1317;
                                                        dwBytes = v414;
                                                        v1332 = (ULONGLONG)v355;
LABEL_527:
                                                        v416 = STATUS_DATA_ERROR;
                                                        goto LABEL_528;
                                                      }
                                                      v1326[0] = *(_DWORD *)ullAugend;
                                                      v416 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                                      v1332 = v420;
                                                      v1327 = (LPVOID)v1320;
                                                      v1337 = v1317;
                                                      dwBytes = v421;
                                                      if ( v416 < 0 )
                                                      {
                                                        goto LABEL_528;
                                                      }
                                                      v416 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                                      v1337 = v1317;
                                                      v1332 = (ULONGLONG)v355;
                                                      v1327 = (LPVOID)v1320;
                                                      dwBytes = v414;
                                                      if ( v416 < 0 )
                                                      {
                                                        goto LABEL_528;
                                                      }
                                                      if ( v1321[0] - uAugend < v1326[0] )
                                                      {
                                                        v1327 = (LPVOID)v1320;
                                                        goto LABEL_525;
                                                      }
                                                      v416 = RtlUIntAdd(uAugend, v1326[0], &uAugend);
                                                      v1332 = (ULONGLONG)v355;
                                                      v179 = v415;
                                                      v1327 = (LPVOID)v1320;
                                                      v1337 = v1317;
                                                      dwBytes = v414;
                                                      if ( v416 >= 0 )
                                                      {
                                                        if ( (unsigned __int64)v355 + v1321[0] < v1326[0] + ullAugend
                                                          || (unsigned __int64)v355 + v1321[0] - v1326[0] - ullAugend >= 8 )
                                                        {
                                                          v1327 = (LPVOID)v1320;
                                                          goto LABEL_525;
                                                        }
                                                        v422 = v1317;
                                                        v1341 = 0LL;
                                                        v416 = 0;
                                                        *(_QWORD *)v1321 = 0LL;
                                                        pcchLength = 0LL;
                                                        Src = 0LL;
                                                        uAddend[0] = 0;
                                                        v1324 = (__int64)v415;
                                                        v1327 = (LPVOID)v1320;
                                                        v1332 = (ULONGLONG)v355;
                                                        v1337 = v1317;
                                                        dwBytes = v414;
                                                        if ( !ullAugend )
                                                        {
                                                          goto LABEL_511;
                                                        }
                                                        v1323 = ullAugend;
                                                        v416 = RtlULongLongAdd(ullAugend, v1326[0], (ULONGLONG *)v1321);
                                                        v1337 = v422;
                                                        v179 = (char *)Size;
                                                        v1332 = v423;
                                                        v1327 = (LPVOID)v1320;
                                                        dwBytes = v424;
                                                        if ( v416 >= 0 )
                                                        {
                                                          v425 = v1323;
                                                          v1337 = v1317;
                                                          v1332 = v423;
                                                          v1327 = (LPVOID)v1320;
                                                          dwBytes = v424;
                                                          v1324 = Size;
                                                          if ( v1323 < *(_QWORD *)v1321 )
                                                          {
                                                            v426 = Size;
                                                            v427 = v1344;
                                                            v1332 = v423;
                                                            v1337 = v1317;
                                                            dwBytes = v1344;
                                                            v1327 = (LPVOID)v1320;
                                                            v1324 = Size;
                                                            while ( 1 )
                                                            {
                                                              v1317 = v426;
                                                              v1320 = v1332;
                                                              v1323 = v427;
                                                              v416 = RtlULongLongAdd(v425, 4uLL, &pcchLength);
                                                              v429 = 0;
                                                              if ( v416 < 0 )
                                                              {
                                                                break;
                                                              }
                                                              if ( pcchLength > *(_QWORD *)v1321 )
                                                              {
                                                                v416 = STATUS_INVALID_PARAMETER;
                                                                goto LABEL_507;
                                                              }
                                                              v430 = *v428;
                                                              puResult[0] = 0;
                                                              v416 = RtlUIntAdd(4u, v430, puResult);
                                                              if ( v416 < 0 )
                                                              {
                                                                goto LABEL_507;
                                                              }
                                                              v416 = RtlULongLongAdd(
                                                                       v431,
                                                                       puResult[0],
                                                                       (ULONGLONG *)&Src);
                                                              dwBytes = v427;
                                                              v1332 = v1320;
                                                              v426 = v1317;
                                                              v1327 = v432;
                                                              v179 = (char *)v1317;
                                                              v1337 = v433;
                                                              if ( v416 < 0 )
                                                              {
                                                                v429 = 0;
                                                                goto LABEL_521;
                                                              }
                                                              v425 = (ULONGLONG)Src;
                                                              v434 = *(_QWORD *)v1321;
                                                              v1327 = v432;
                                                              v1337 = v433;
                                                              if ( (unsigned __int64)Src > *(_QWORD *)v1321 )
                                                              {
                                                                v416 = STATUS_INVALID_PARAMETER;
                                                                v1332 = v1320;
                                                                dwBytes = v1323;
                                                                goto LABEL_528;
                                                              }
                                                              ++uAddend[0];
                                                              v1332 = v1320;
                                                              v427 = v1323;
                                                              dwBytes = v1323;
                                                              v1324 = v1317;
                                                              if ( (unsigned __int64)Src >= *(_QWORD *)v1321 )
                                                              {
                                                                dwBytes = v1323;
                                                                v179 = (char *)v1317;
                                                                v1324 = v1317;
                                                                v1332 = v1320;
                                                                v1327 = v432;
                                                                v1337 = v433;
                                                                goto LABEL_509;
                                                              }
                                                            }
LABEL_519:
                                                            v179 = (char *)v1324;
LABEL_521:
                                                            if ( v416 < 0 || v1328[0] == v429 )
                                                            {
                                                              goto LABEL_528;
                                                            }
                                                            goto LABEL_527;
                                                          }
                                                          v434 = *(_QWORD *)v1321;
LABEL_509:
                                                          if ( v425 != v434 )
                                                          {
                                                            v416 = STATUS_INVALID_PARAMETER;
                                                            goto LABEL_528;
                                                          }
LABEL_511:
                                                          v435 = v1326[0];
                                                          if ( v1326[0] )
                                                          {
                                                            v436 = v1326[0];
                                                            v437 = GetProcessHeap();
                                                            v438 = HeapAlloc(v437, 8u, v436);
                                                            if ( !v438 )
                                                            {
                                                              v1336 = 0LL;
                                                              v416 = STATUS_NO_MEMORY;
                                                              v1325 = 0;
LABEL_507:
                                                              v179 = (char *)v1324;
                                                              goto LABEL_528;
                                                            }
                                                            v435 = v1326[0];
                                                            v416 = 0;
                                                          }
                                                          else
                                                          {
                                                            v438 = v1341;
                                                          }
                                                          if ( ullAugend )
                                                          {
                                                            memcpy_0(v438, (const void *)ullAugend, v435);
                                                          }
                                                          v429 = uAddend[0];
                                                          v1325 = uAddend[0];
                                                          v1336 = (ULONGLONG)v438;
                                                          goto LABEL_519;
                                                        }
                                                      }
LABEL_528:
                                                      v82 = v416 | 0x10000000;
                                                      v1312 = v82;
                                                      goto LABEL_331;
                                                    }
                                                    if ( v316 != v1312
                                                      || puResult[0] + (_DWORD)v325 + uAddend[0] + 12LL != v316 )
                                                    {
                                                      goto LABEL_398;
                                                    }
                                                    v326 = GetProcessHeap();
                                                    v327 = HeapAlloc(v326, 8u, 0x30uLL);
                                                    v328 = v327;
                                                    if ( v327 )
                                                    {
                                                      v324 = 0;
                                                      if ( pcchLength )
                                                      {
                                                        v329 = puResult[0];
                                                        *(_DWORD *)v328 = puResult[0];
                                                        v330 = v329;
                                                        Size = v329;
                                                        v331 = GetProcessHeap();
                                                        v332 = HeapAlloc(v331, 8u, v330);
                                                        if ( !v332 )
                                                        {
                                                          goto LABEL_425;
                                                        }
                                                        v328[1] = v332;
                                                        v324 = 0;
                                                        memcpy_0(v332, (const void *)pcchLength, Size);
                                                      }
                                                      else
                                                      {
                                                        *v327 = 0;
                                                        *((_QWORD *)v327 + 1) = 0LL;
                                                      }
                                                      if ( !Src )
                                                      {
                                                        *((_DWORD *)v328 + 4) = 0;
                                                        v328[3] = 0LL;
LABEL_423:
                                                        v335 = (const void *)dwBytes;
                                                        if ( dwBytes )
                                                        {
                                                          v336 = uAddend[0];
                                                          *((_DWORD *)v328 + 8) = uAddend[0];
                                                          v337 = v336;
                                                          Size = v336;
                                                          v338 = GetProcessHeap();
                                                          v339 = HeapAlloc(v338, 8u, v337);
                                                          if ( !v339 )
                                                          {
                                                            goto LABEL_425;
                                                          }
                                                          v328[5] = v339;
                                                          v324 = 0;
                                                          memcpy_0(v339, v335, Size);
                                                        }
                                                        else
                                                        {
                                                          *((_DWORD *)v328 + 8) = 0;
                                                          v328[5] = 0LL;
                                                        }
                                                        v322 = v328;
LABEL_435:
                                                        if ( v324 < 0 )
                                                        {
                                                          v1327 = 0LL;
                                                          if ( v322 )
                                                          {
                                                            v348 = (void *)v322[1];
                                                            if ( v348 )
                                                            {
                                                              v349 = GetProcessHeap();
                                                              HeapFree(v349, 0, v348);
                                                              v322[1] = 0LL;
                                                            }
                                                            v350 = (void *)v322[3];
                                                            if ( v350 )
                                                            {
                                                              v351 = GetProcessHeap();
                                                              HeapFree(v351, 0, v350);
                                                              v322[3] = 0LL;
                                                            }
                                                            v352 = (void *)v322[5];
                                                            if ( v352 )
                                                            {
                                                              v353 = GetProcessHeap();
                                                              HeapFree(v353, 0, v352);
                                                              v322[5] = 0LL;
                                                            }
                                                            v354 = GetProcessHeap();
                                                            HeapFree(v354, 0, v322);
                                                            v1327 = 0LL;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v1327 = v322;
                                                        }
                                                        goto LABEL_437;
                                                      }
                                                      *((_DWORD *)v328 + 4) = v325;
                                                      v333 = GetProcessHeap();
                                                      v334 = HeapAlloc(v333, 8u, v325);
                                                      if ( v334 )
                                                      {
                                                        v328[3] = v334;
                                                        v324 = 0;
                                                        memcpy_0(v334, Src, v325);
                                                        goto LABEL_423;
                                                      }
LABEL_425:
                                                      v324 = STATUS_NO_MEMORY;
                                                      v340 = (void *)v328[1];
                                                      if ( v340 )
                                                      {
                                                        v341 = GetProcessHeap();
                                                        HeapFree(v341, 0, v340);
                                                        v328[1] = 0LL;
                                                      }
                                                      v342 = (void *)v328[3];
                                                      if ( v342 )
                                                      {
                                                        v343 = GetProcessHeap();
                                                        HeapFree(v343, 0, v342);
                                                        v328[3] = 0LL;
                                                      }
                                                      v344 = (void *)v328[5];
                                                      if ( v344 )
                                                      {
                                                        v345 = GetProcessHeap();
                                                        HeapFree(v345, 0, v344);
                                                        v328[5] = 0LL;
                                                      }
                                                      v346 = GetProcessHeap();
                                                      HeapFree(v346, 0, v328);
                                                      goto LABEL_435;
                                                    }
                                                    v84 = (void *)v1317;
                                                    v82 = -805306345;
                                                    v1327 = 0LL;
LABEL_386:
                                                    v179 = (char *)v1320;
                                                    v87 = *(void **)v1340;
                                                    dwBytes = v1323;
                                                    v1333 = (LPVOID)ullAugend;
                                                    v1312 = v82;
                                                    goto LABEL_331;
                                                  }
                                                  v82 = -1073741811;
                                                  v1312 = -1073741811;
                                                }
                                                v179 = (char *)ullAugend;
                                                v87 = v281;
                                                goto LABEL_331;
                                              }
                                            }
                                          }
                                          v253 = -1073741801;
                                          Size = *((_QWORD *)v247 + 1);
                                          if ( Size )
                                          {
                                            v256 = GetProcessHeap();
                                            HeapFree(v256, 0, (LPVOID)Size);
                                            *((_QWORD *)v247 + 1) = 0LL;
                                          }
                                          Size = *((_QWORD *)v247 + 3);
                                          if ( Size )
                                          {
                                            v257 = GetProcessHeap();
                                            HeapFree(v257, 0, (LPVOID)Size);
                                            *((_QWORD *)v247 + 3) = 0LL;
                                          }
                                          Size = *((_QWORD *)v247 + 5);
                                          if ( Size )
                                          {
                                            v258 = GetProcessHeap();
                                            HeapFree(v258, 0, (LPVOID)Size);
                                            *((_QWORD *)v247 + 5) = 0LL;
                                          }
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v247);
                                        }
                                        else
                                        {
                                          v253 = -1073741801;
                                        }
                                        v247 = (unsigned int *)dwBytes;
                                        goto LABEL_288;
                                      }
LABEL_233:
                                      v93 = v80;
                                      goto LABEL_108;
                                    }
                                  }
                                }
                              }
LABEL_584:
                              v93 = v80;
                              goto LABEL_108;
                            }
LABEL_132:
                            v82 = -1073741789;
LABEL_133:
                            v1312 = v82;
                            goto LABEL_134;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_108:
  v101 = lpMem[1];
  lpMem[0] = 0LL;
  if ( lpMem[1] )
  {
    v102 = GetProcessHeap();
    HeapFree(v102, 0, v101);
    lpMem[1] = 0LL;
  }
  v103 = (void *)v1336;
  if ( v1336 )
  {
    v104 = GetProcessHeap();
    HeapFree(v104, 0, v103);
  }
  if ( v87 )
  {
    v105 = GetProcessHeap();
    HeapFree(v105, 0, v87);
  }
  if ( v84 )
  {
    v106 = GetProcessHeap();
    HeapFree(v106, 0, v84);
  }
  if ( v82 >= 0 )
  {
    if ( !v93 )
    {
LABEL_1552:
      v83 = v1366;
      v1370 = v1365;
      v1365 = 0LL;
      goto LABEL_1554;
    }
    dword_18092E2E8 = v93;
    v1342 = 0LL;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    v108 = 0LL;
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1193:
      SH<void *,SH_HANDLE>::Reset(&v1342);
      LODWORD(v1341) = 0;
      *(_OWORD *)v1345 = 0LL;
      v960 = 0LL;
      v1330 = 0LL;
      v961 = GetProcessHeap();
      v962 = HeapAlloc(v961, 8u, 0xA0uLL);
      if ( !v962 )
      {
        v983 = 0LL;
        goto LABEL_1208;
      }
      *v962 = xmmword_18092B880[0];
      v962[1] = xmmword_18092B880[1];
      v962[2] = xmmword_18092B880[2];
      v962[3] = xmmword_18092B880[3];
      v962[4] = xmmword_18092B880[4];
      v962[5] = xmmword_18092B880[5];
      v962[6] = xmmword_18092B880[6];
      v962[7] = xmmword_18092B880[7];
      v962[8] = xmmword_18092B880[8];
      v962[9] = xmmword_18092B880[9];
      v963 = GetProcessHeap();
      v964 = HeapAlloc(v963, 8u, 8uLL);
      if ( !v964 )
      {
        v108 = v962;
        v983 = 0LL;
        goto LABEL_1208;
      }
      *v964 = qword_18092B870;
      lpModuleName = (LPCWSTR)__rdtsc();
      uAugend = 0;
      v1318[0] = 0;
      v965 = RtlUIntAdd(4u, 4u, v1318);
      v960 = v966;
      v108 = v962;
      if ( v965 < 0 )
      {
        goto LABEL_1207;
      }
      if ( RtlUIntAdd(0, v1318[0], &uAugend) < 0 )
      {
        goto LABEL_1207;
      }
      v1318[0] = v967;
      if ( RtlUIntAdd(4u, 0xA0u, v1318) < 0 )
      {
        goto LABEL_1207;
      }
      v968 = RtlUIntAdd(uAugend, v1318[0], &uAugend);
      if ( (v970 | v968) < 0 )
      {
        goto LABEL_1207;
      }
      v1318[0] = v969;
      if ( RtlUIntAdd(4u, 8u, v1318) < 0 )
      {
        goto LABEL_1207;
      }
      v971 = RtlUIntAdd(uAugend, v1318[0], &uAugend);
      if ( (v973 | v971) < 0 )
      {
        goto LABEL_1207;
      }
      v1318[0] = v972;
      if ( RtlUIntAdd(4u, 8u, v1318) < 0 )
      {
        goto LABEL_1207;
      }
      v974 = RtlUIntAdd(uAugend, v1318[0], &uAugend);
      if ( (v975 | v974) < 0 )
      {
        goto LABEL_1207;
      }
      v1345[1] = uAugend;
      v976 = uAugend;
      v977 = GetProcessHeap();
      v978 = HeapAlloc(v977, 8u, v976);
      if ( !v978 )
      {
        goto LABEL_1207;
      }
      *(_QWORD *)&v1345[2] = v978;
      LODWORD(pullResult) = 0;
      v1342 = 0LL;
      v1345[0] = 0;
      pcchLength = (size_t)v978;
      v1317 = (ULONGLONG)v960;
      v1336 = (ULONGLONG)v962;
      if ( RtlULongLongAdd((ULONGLONG)v978, 4uLL, &pullResult) < 0 )
      {
        goto LABEL_1207;
      }
      if ( v980 + 2 > (_DWORD *)((char *)v980 + v1345[1]) )
      {
        goto LABEL_1207;
      }
      v981 = (_DWORD *)pullResult;
      *v980 = 4;
      *v981 = 4;
      v982 = ++v1345[0];
      LODWORD(v1335) = 0;
      Size = 0LL;
      if ( !v979 )
      {
        goto LABEL_1207;
      }
      if ( *(_QWORD *)&v1345[2] )
      {
        v990 = *(UINT **)&v1345[2];
        v991 = 0;
        pcchLength = *(_QWORD *)&v1345[2];
        if ( v982 )
        {
          do
          {
            v992 = *v990;
            v1318[0] = 0;
            if ( RtlUIntAdd(4u, v992, v1318) < 0 || RtlULongLongAdd(v993, v1318[0], &pcchLength) < 0 )
            {
              goto LABEL_1207;
            }
            v990 = (UINT *)pcchLength;
            v1317 = (ULONGLONG)v960;
            ++v991;
            v1336 = (ULONGLONG)v108;
          }
          while ( v991 < v994 );
        }
        if ( RtlULongLongAdd((ULONGLONG)v990, 4uLL, &v1335) < 0
          || (unsigned __int64)v995 + v996 + 4 > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
        {
          goto LABEL_1207;
        }
        *v995 = v996;
        memcpy_0((void *)v1335, v108, v996);
        v989 = 0LL;
      }
      else
      {
        v1318[0] = 0;
        if ( RtlUIntAdd(4u, v979, v1318) < 0 || RtlUIntAdd(v1345[1], v1318[0], &v1345[1]) < 0 )
        {
          goto LABEL_1207;
        }
      }
      v997 = v1345[0] + 1;
      LODWORD(v1353) = 0;
      ++v1345[0];
      v1352 = 0LL;
      if ( !v960 )
      {
        goto LABEL_1207;
      }
      if ( *(_QWORD *)&v1345[2] == v989 )
      {
        v1318[0] = v989;
        if ( RtlUIntAdd(4u, 8u, v1318) < 0 || RtlUIntAdd(v1345[1], v1318[0], &v1345[1]) < 0 )
        {
          goto LABEL_1207;
        }
      }
      else
      {
        v999 = *(UINT **)&v1345[2];
        pcchLength = *(_QWORD *)&v1345[2];
        if ( v997 )
        {
          do
          {
            v1000 = *v999;
            v1318[0] = 0;
            if ( RtlUIntAdd(4u, v1000, v1318) < 0 || RtlULongLongAdd(v1001, v1318[0], &pcchLength) < 0 )
            {
              goto LABEL_1207;
            }
            v999 = (UINT *)pcchLength;
            v1336 = (ULONGLONG)v108;
            v1317 = (ULONGLONG)v960;
          }
          while ( v1003 + 1 < v1002 );
        }
        if ( RtlULongLongAdd((ULONGLONG)v999, 4uLL, &v1353) < 0
          || (unsigned __int64)(v1004 + 3) > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
        {
          goto LABEL_1207;
        }
        *v1004 = 8;
        memcpy_0((void *)v1353, v960, 8uLL);
        v998 = 0LL;
      }
      v1005 = v1345[0] + 1;
      LODWORD(pullResult) = 0;
      ++v1345[0];
      v1342 = 0LL;
      if ( *(_QWORD *)&v1345[2] == v998 )
      {
        v1318[0] = v998;
        if ( RtlUIntAdd(4u, 8u, v1318) < 0 || RtlUIntAdd(v1345[1], v1318[0], &v1345[1]) < 0 )
        {
          goto LABEL_1207;
        }
        ++v1345[0];
        goto LABEL_1251;
      }
      v1007 = *(UINT **)&v1345[2];
      pcchLength = *(_QWORD *)&v1345[2];
      if ( v1005 )
      {
        do
        {
          v1008 = *v1007;
          v1318[0] = 0;
          if ( RtlUIntAdd(4u, v1008, v1318) < 0 || RtlULongLongAdd(v1009, v1318[0], &pcchLength) < 0 )
          {
            goto LABEL_1207;
          }
          v1007 = (UINT *)pcchLength;
          v1317 = (ULONGLONG)v960;
          v1336 = (ULONGLONG)v108;
        }
        while ( v1011 + 1 < v1010 );
      }
      if ( RtlULongLongAdd((ULONGLONG)v1007, 4uLL, &pullResult) >= 0
        && (unsigned __int64)(v1012 + 3) <= *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
      {
        v1013 = (_QWORD *)pullResult;
        v1014 = lpModuleName;
        *v1012 = 8;
        *v1013 = v1014;
        ++v1345[0];
        v1006 = 0;
LABEL_1251:
        v1318[0] = v1006;
        if ( RtlUIntAdd(4u, 4u, v1318) >= 0 )
        {
          puResult[0] = v1318[0];
          v1318[0] = v1016;
          if ( RtlUIntAdd(v1015, v1015 + 4, v1318) >= 0 && RtlUIntAdd(v1017, v1318[0], puResult) >= 0 )
          {
            v1328[0] = puResult[0];
            v1019 = v1018;
            puResult[0] = (unsigned int)v1018;
            v1337 = (ULONGLONG)v1018;
            ullAugend = (ULONGLONG)v1018;
            *(_QWORD *)uAddend = v1018;
            v1332 = (ULONGLONG)v1018;
            *(_QWORD *)v1321 = v1018;
            v1333 = v1018;
            v1342 = (LPVOID)__rdtsc();
            v1351 = 8;
            v1020 = RtlUIntAdd(8u, v1345[1], &v1351);
            if ( v1020 < 0 )
            {
              goto LABEL_1261;
            }
            v1023 = (v1351 + 7) & 0xFFFFFFF8;
            if ( v1023 >= v1351 )
            {
              v1351 = (v1351 + 7) & 0xFFFFFFF8;
              v1024 = v1023;
              v1025 = GetProcessHeap();
              v1026 = (WCHAR *)HeapAlloc(v1025, 8u, v1024);
              v1352 = v1026;
              if ( !v1026 )
              {
                v1033 = -805306345;
                goto LABEL_1535;
              }
              *(_DWORD *)v1026 = v1345[0];
              v1320 = (ULONGLONG)v1026;
              v1027 = RtlULongLongAdd((ULONGLONG)v1026, 4uLL, &v1320);
              Size = v1029;
              v1020 = v1027;
              if ( v1027 < 0
                || (v1030 = v1320,
                    *(_DWORD *)v1320 = v1345[1],
                    v1031 = RtlULongLongAdd(v1030, v1028, &v1320),
                    Size = v1032,
                    v1020 = v1031,
                    v1031 < 0) )
              {
                v1048 = GetProcessHeap();
                HeapFree(v1048, 0, (LPVOID)Size);
                v1021 = (unsigned int)v1019;
              }
              else
              {
                *(_QWORD *)(v1351 + v1032 - 8) = v1342;
                memcpy_0((void *)v1320, *(const void **)&v1345[2], v1345[1]);
                v1021 = v1351;
                v1337 = (ULONGLONG)v1352;
              }
              v1022 = 0LL;
LABEL_1261:
              v1033 = v1020 | 0x10000000;
              if ( v1033 < 0 )
              {
                v1114 = (void *)v1337;
                goto LABEL_1511;
              }
              v1034 = v1337;
              v1323 = v1022;
              if ( v1337 )
              {
                pcchLength = v1021;
                if ( !v1021
                  || (Src = (void *)(v1021 + 8LL), Size = (size_t)MemoryAlloc((SIZE_T)Src), (v1035 = Size) == 0) )
                {
                  v1114 = (void *)v1337;
                  v1033 = -805306367;
                  goto LABEL_1512;
                }
                v1036 = 0;
                v1037 = 0LL;
                v1038 = pcchLength;
                LOBYTE(v1314) = 0;
                if ( pcchLength )
                {
                  do
                  {
                    v1036 ^= *(_BYTE *)(v1034 + v1037++);
                  }
                  while ( v1037 < pcchLength );
                  LOBYTE(v1314) = v1036;
                }
                v1327 = (LPVOID)0xC81ECB17B1B54A58LL;
                v1039 = 0;
                v1326[0] = 0;
                v1325 = 0;
                v1040 = -1;
                v1320 = Size;
                v1041 = (unsigned __int8 *)v1034;
                v1042 = pcchLength & 7;
                if ( (pcchLength & 7) == 0 )
                {
                  goto LABEL_1289;
                }
                v1326[0] = 0;
                v1043 = 0;
                v1318[0] = 0;
                v1325 = 0;
                v1044 = 56;
                v1045 = 0;
                v1046 = 0;
                do
                {
                  v1047 = *v1041;
                  if ( v1043 >= 4 )
                  {
                    v1045 |= v1047 << v1044;
                  }
                  else
                  {
                    v1046 |= v1047 << (v1044 - 32);
                  }
                  ++v1041;
                  v1043 = v1318[0] + 1;
                  v1044 -= 8;
                  v1318[0] = v1043;
                }
                while ( (int)v1043 < (int)v1042 );
                v1038 = pcchLength;
                v1325 = v1046;
                v1326[0] = v1045;
                v1337 = v1034;
                v1317 = (ULONGLONG)v960;
                v1336 = (ULONGLONG)v108;
                v1039 = v1046 ^ 0xB17A307A;
                v1049 = v1045 ^ 0x42F6B18D;
                LODWORD(dwBytes) = 0;
                v1050 = v1046 ^ 0xB17A307A;
                v1051 = v1045 ^ 0x42F6B18D;
                if ( (pcchLength & 7) != 0 )
                {
                  v1052 = (_BYTE *)v1320;
                  v1053 = dwBytes;
                  do
                  {
                    if ( v1053 >= 4 )
                    {
                      v1051 = __ROR4__(v1051, 24);
                      v1054 = v1051;
                    }
                    else
                    {
                      v1050 = __ROR4__(v1050, 24);
                      v1054 = v1050;
                    }
                    ++v1053;
                    *v1052 = v1054;
                    v1055 = (ULONGLONG)++v1052;
                  }
                  while ( (int)v1053 < (int)v1042 );
                  v1019 = (unsigned int *)ullAugend;
                  v1035 = v1055;
                  v1320 = v1055;
                  v1036 = v1314;
                }
                else
                {
                  v1035 = v1320;
                }
                if ( v1042 <= 4 )
                {
                  v1040 = 0;
                  if ( v1042 >= 4 )
                  {
LABEL_1289:
                    v1056 = v1038 >> 3;
                    if ( v1038 >> 3 )
                    {
                      v1057 = (_BYTE *)(v1035 + 7);
                      v1058 = WORD2(v1327);
                      v1059 = v1041 + 2;
                      v1060 = v1326[0];
                      v1061 = v1325;
                      LODWORD(dwBytes) = WORD1(v1327);
                      LODWORD(v1324) = HIDWORD(v1327) ^ 0xB1B54A58;
                      v1062 = v1056;
                      do
                      {
                        v1063 = v1059[1] | ((*v1059 | ((*(v1059 - 1) | (*(v1059 - 2) << 8)) << 8)) << 8);
                        v1064 = v1059[5] | ((v1059[4] | ((v1059[3] | (v1059[2] << 8)) << 8)) << 8);
                        v1342 = v1059 + 8;
                        v1065 = v1040 ^ v1064;
                        v1066 = v1039 ^ v1063 ^ HIDWORD(v1327) ^ ((v1040 ^ v1064) - 19032);
                        v1067 = v1065 ^ (__ROR4__(v1066, 7) + WORD1(v1327) * __ROR4__(v1066 ^ HIDWORD(v1327), 15));
                        v1068 = v1066 ^ (v1058 * __ROR4__(v1067 - 1313519016, 9) - __ROR4__(v1067, 10));
                        v1069 = v1067 ^ (__ROR4__(v1068, 27) + HIWORD(v1327) * __ROR4__(v1068 ^ v1058, 28));
                        v1070 = v1068 ^ (HIDWORD(v1327) - (v1069 ^ 0xB1B54A58));
                        v1071 = v1069 ^ (WORD1(v1327) * (v1070 - 19032) - (v1070 >> 6));
                        v1072 = v1070 ^ (19032 * (v1058 ^ __ROR4__(v1071, 15)));
                        v1073 = v1071 ^ (v1058 * (HIWORD(v1327) + __ROR4__(~v1072, 3)));
                        v1074 = v1072 ^ (v1073 - HIDWORD(v1327) - 19032);
                        v1075 = v1073 ^ (dwBytes * (v1074 ^ HIWORD(v1327))) ^ __ROR4__(v1074, 10);
                        v1076 = v1074 ^ __ROR4__(v1075, 3) ^ (v1058 * __ROR4__(v1075 ^ 0x4A58, 26));
                        v1077 = v1075 ^ (19032 * (__ROR4__(v1076, 15) - HIWORD(v1327)));
                        v1078 = v1076 ^ ((v1077 ^ (v1077 >> 14)) >> 1) ^ (19032 * (HIWORD(v1327) ^ v1077)) ^ (19032 * ((8 * (v1077 - v1058)) | ((v1077 - v1058) >> 29)));
                        v1079 = v1077 ^ (WORD1(v1327) * (v1078 - v1058) - (v1078 >> 13));
                        v1080 = v1078 ^ __ROR4__(v1079, 11) ^ (v1058 * __ROR4__(-1313519016 - v1079, 9));
                        v1081 = v1079 ^ (v1080 + 1313519016 - HIWORD(v1327));
                        v1082 = v1080 ^ (19032 * (v1081 ^ WORD1(v1327)) - __ROR4__(v1081, 7));
                        v1083 = v1081 ^ (WORD1(v1327) * __ROR4__(HIWORD(v1327) ^ v1082, 28) - __ROR4__(v1082, 16));
                        v1084 = v1082 ^ (__ROR4__(v1083, 4) + v1058 * __ROR4__(-1313519016 - v1083, 10));
                        v1085 = v1083 ^ __ROR4__(v1084, 9) ^ (HIWORD(v1327) * __ROR4__(v1084 + 1313519016, 4));
                        v1086 = v1084 ^ (19032 * __ROR4__(v1085 ^ HIDWORD(v1327), 24) - __ROR4__(v1085, 30));
                        v1087 = v1085 ^ (WORD1(v1327) * __ROR4__(HIDWORD(v1327) - v1086, 11) - __ROR4__(v1086, 12));
                        v1059 = (unsigned __int8 *)v1342;
                        v1088 = v1086 ^ (v1087 >> 8) ^ (v1058 * (WORD1(v1327) ^ v1087));
                        v1089 = v1324 ^ v1087 ^ v1088;
                        v1039 = v1061 ^ v1088;
                        *(v1057 - 4) = v1039;
                        v1040 = v1060 ^ v1089;
                        *v1057 = v1040;
                        v1061 = v1063;
                        *(v1057 - 5) = __ROR4__(v1039, 8);
                        v1057 += 8;
                        v1060 = v1064;
                        *(v1057 - 9) = __ROR4__(v1040, 8);
                        *(v1057 - 14) = __ROR4__(v1039, 16);
                        *(v1057 - 10) = __ROR4__(v1040, 16);
                        *(v1057 - 15) = __ROR4__(v1039, 24);
                        *(v1057 - 11) = __ROR4__(v1040, 24);
                        --v1062;
                      }
                      while ( v1062 );
                      v1036 = v1314;
                      v82 = v1312;
                      v108 = (void *)v1336;
                      v960 = (void *)v1317;
                      v1019 = (unsigned int *)ullAugend;
                      v1038 = pcchLength;
                    }
                    v1090 = (const void *)Size;
                    *(_QWORD *)(Size + v1038) = v1036;
                    v1091 = GetProcessHeap();
                    v1092 = (unsigned int *)HeapAlloc(v1091, 8u, 0x30uLL);
                    if ( v1092 )
                    {
                      *v1092 = (unsigned int)Src;
                      v1093 = GetProcessHeap();
                      v1094 = HeapAlloc(v1093, 8u, (unsigned int)Src);
                      if ( !v1094 )
                      {
                        goto LABEL_1297;
                      }
                      *((_QWORD *)v1092 + 1) = v1094;
                      memcpy_0(v1094, v1090, (unsigned int)Src);
                      v1092[4] = 160;
                      v1095 = GetProcessHeap();
                      v1096 = HeapAlloc(v1095, 8u, 0xA0uLL);
                      v1097 = 0;
                      if ( !v1096 )
                      {
                        goto LABEL_1297;
                      }
                      *((_QWORD *)v1092 + 3) = v1096;
                      *v1096 = xmmword_18092B7D0[0];
                      v1096[1] = xmmword_18092B7D0[1];
                      v1096[2] = xmmword_18092B7D0[2];
                      v1096[3] = xmmword_18092B7D0[3];
                      v1096[4] = xmmword_18092B7D0[4];
                      v1096[5] = xmmword_18092B7D0[5];
                      v1096[6] = xmmword_18092B7D0[6];
                      v1096[7] = xmmword_18092B7D0[7];
                      v1096[8] = xmmword_18092B7D0[8];
                      v1096[9] = xmmword_18092B7D0[9];
                      v1092[8] = 8;
                      v1098 = GetProcessHeap();
                      v1099 = HeapAlloc(v1098, 8u, 8uLL);
                      if ( v1099 )
                      {
                        *((_QWORD *)v1092 + 5) = v1099;
                        *v1099 = qword_18092B920;
                        v1019 = v1092;
                        v1104 = 0LL;
                      }
                      else
                      {
LABEL_1297:
                        v1097 = -1073741801;
                        v1342 = (LPVOID)*((_QWORD *)v1092 + 1);
                        if ( v1342 )
                        {
                          v1100 = GetProcessHeap();
                          HeapFree(v1100, 0, v1342);
                          *((_QWORD *)v1092 + 1) = 0LL;
                        }
                        v1342 = (LPVOID)*((_QWORD *)v1092 + 3);
                        if ( v1342 )
                        {
                          v1101 = GetProcessHeap();
                          HeapFree(v1101, 0, v1342);
                          *((_QWORD *)v1092 + 3) = 0LL;
                        }
                        v1342 = (LPVOID)*((_QWORD *)v1092 + 5);
                        if ( v1342 )
                        {
                          v1102 = GetProcessHeap();
                          HeapFree(v1102, 0, v1342);
                          *((_QWORD *)v1092 + 5) = 0LL;
                        }
                        v1103 = GetProcessHeap();
                        HeapFree(v1103, 0, v1092);
                        v1104 = (_QWORD *)v1323;
                      }
                    }
                    else
                    {
                      v1104 = (_QWORD *)v1323;
                      v1097 = -1073741801;
                    }
                    v1323 = (ULONGLONG)v108;
                    v1105 = v1337;
                    ullAugend = v1337;
                    v1320 = (ULONGLONG)v960;
                    v1106 = GetProcessHeap();
                    HeapFree(v1106, 0, (LPVOID)Size);
                    if ( v1104 )
                    {
                      v1107 = (void *)v1104[1];
                      if ( v1107 )
                      {
                        v1108 = GetProcessHeap();
                        HeapFree(v1108, 0, v1107);
                        v1104[1] = 0LL;
                      }
                      v1109 = (void *)v1104[3];
                      if ( v1109 )
                      {
                        v1110 = GetProcessHeap();
                        HeapFree(v1110, 0, v1109);
                        v1104[3] = 0LL;
                      }
                      v1111 = (void *)v1104[5];
                      if ( v1111 )
                      {
                        v1112 = GetProcessHeap();
                        HeapFree(v1112, 0, v1111);
                        v1104[5] = 0LL;
                      }
                      v1113 = GetProcessHeap();
                      HeapFree(v1113, 0, v1104);
                    }
                    v1033 = v1097 | 0x10000000;
                    v1114 = (void *)v1105;
                    v960 = (void *)v1320;
                    v108 = (void *)v1323;
                    if ( v1033 < 0 )
                    {
                      goto LABEL_1511;
                    }
                    v1115 = *v1019;
                    uAugend = 4;
                    v1116 = RtlUIntAdd(4u, v1115, &uAugend);
                    if ( v1116 >= 0 )
                    {
                      v1116 = RtlUIntAdd(uAugend, 4u, &uAugend);
                      if ( v1116 >= 0 )
                      {
                        v1116 = RtlUIntAdd(uAugend, v1019[4], &uAugend);
                        if ( v1116 >= 0 )
                        {
                          v1116 = RtlUIntAdd(uAugend, 4u, &uAugend);
                          if ( v1116 >= 0 )
                          {
                            v1116 = RtlUIntAdd(uAugend, v1019[8], &uAugend);
                            if ( v1116 >= 0 )
                            {
                              v1119 = uAugend;
                              v1120 = GetProcessHeap();
                              v1121 = HeapAlloc(v1120, 8u, v1119);
                              if ( !v1121 )
                              {
                                v1114 = (void *)ullAugend;
                                v1033 = -805306345;
                                v960 = (void *)v1320;
                                v108 = (void *)v1323;
                                goto LABEL_1511;
                              }
                              *v1121 = *v1019;
                              v1317 = (ULONGLONG)v1121;
                              v1116 = RtlULongLongAdd((ULONGLONG)v1121, 4uLL, &v1317);
                              v1123 = v1122;
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1330;
                              }
                              memcpy_0((void *)v1317, *((const void **)v1019 + 1), *v1019);
                              v1116 = RtlULongLongAdd(v1317, *v1019, &v1317);
                              if ( v1116 < 0 )
                              {
                                goto LABEL_1330;
                              }
                              v1124 = v1317;
                              *(_DWORD *)v1317 = v1019[4];
                              v1116 = RtlULongLongAdd(v1124, 4uLL, &v1317);
                              if ( v1116 < 0
                                || (memcpy_0((void *)v1317, *((const void **)v1019 + 3), v1019[4]),
                                    v1116 = RtlULongLongAdd(v1317, v1019[4], &v1317),
                                    v1116 < 0)
                                || (v1125 = v1317,
                                    *(_DWORD *)v1317 = v1019[8],
                                    v1116 = RtlULongLongAdd(v1125, 4uLL, &v1317),
                                    v1116 < 0)
                                || (memcpy_0((void *)v1317, *((const void **)v1019 + 5), v1019[8]),
                                    v1116 = RtlULongLongAdd(v1317, v1019[8], &v1317),
                                    v1116 < 0) )
                              {
LABEL_1330:
                                v1126 = GetProcessHeap();
                                HeapFree(v1126, 0, v1123);
                                v1117 = v1323;
                                v1118 = v1320;
                              }
                              else
                              {
                                v1117 = v1323;
                                v1118 = v1320;
                                *(_QWORD *)uAddend = v1123;
                                puResult[0] = v1119;
                              }
                            }
                          }
                        }
                      }
                    }
                    v1033 = v1116 | 0x10000000;
                    v1114 = (void *)ullAugend;
                    v960 = (void *)v1118;
                    v108 = (void *)v1117;
                    if ( v1033 < 0 )
                    {
                      goto LABEL_1511;
                    }
                    v1360 = 8;
                    v1127 = RtlUIntAdd(8u, v1328[0], &v1360);
                    v1033 = v1127 | 0x10000000;
                    if ( v1127 < 0 )
                    {
                      goto LABEL_1511;
                    }
                    v1128 = (v1360 + 7) & 0xFFFFFFF8;
                    if ( v1128 < v1360 )
                    {
                      v1033 = -1073741675;
                      goto LABEL_1511;
                    }
                    v1355 = (v1360 + 7) & 0xFFFFFFF8;
                    v1033 = RtlUIntAdd(v1128, 8u, &v1355);
                    if ( v1033 >= 0 )
                    {
                      if ( *(_QWORD *)&v1345[2] && v1345[0] > 1 )
                      {
                        v1129 = *(_QWORD *)&v1345[2];
                        v1318[0] = 0;
                        v1114 = (void *)ullAugend;
                        v1320 = *(_QWORD *)&v1345[2];
                        do
                        {
                          v1033 = RtlULongLongAdd(v1129, 4uLL, &v1320);
                          if ( v1033 < 0 )
                          {
                            goto LABEL_1511;
                          }
                          v1033 = RtlULongLongAdd(v1320, v1130, &v1320);
                          if ( v1033 < 0 )
                          {
                            goto LABEL_1511;
                          }
                          ++v1318[0];
                          v1129 = v1320;
                        }
                        while ( !v1318[0] );
                        LODWORD(dwBytes) = *(_DWORD *)v1320;
                        v1033 = RtlULongLongAdd(v1320, 4uLL, &v1320);
                        if ( v1033 >= 0 )
                        {
                          if ( v1345[0] <= 2 )
                          {
                            v1033 = -1073741811;
                            goto LABEL_1511;
                          }
                          v1132 = *(_QWORD *)&v1345[2];
                          v1323 = *(_QWORD *)&v1345[2];
                          do
                          {
                            ullAugend = v1131;
                            *(_QWORD *)v1328 = v108;
                            *(_QWORD *)v1318 = v960;
                            v1317 = (ULONGLONG)v1114;
                            v1320 = (ULONGLONG)v1019;
                            v1033 = RtlULongLongAdd(v1132, 4uLL, &v1323);
                            if ( v1033 < 0 )
                            {
                              goto LABEL_1511;
                            }
                            v1033 = RtlULongLongAdd(v1323, v1133, &v1323);
                            if ( v1033 < 0 )
                            {
                              goto LABEL_1511;
                            }
                            v1132 = v1323;
                          }
                          while ( (unsigned int)(v1134 + 1) < 2 );
                          v1033 = RtlULongLongAdd(v1323, 4uLL, &v1323);
                          if ( v1033 >= 0 )
                          {
                            uAugend = v1135;
                            v1033 = RtlUIntAdd(v1135, v1355, &uAugend);
                            if ( v1033 >= 0 )
                            {
                              v1033 = RtlUIntAdd(uAugend, v1136, &uAugend);
                              if ( v1033 >= 0 )
                              {
                                v1033 = RtlUIntAdd(uAugend, dwBytes, &uAugend);
                                if ( v1033 >= 0 )
                                {
                                  v1033 = RtlUIntAdd(uAugend, v1137, &uAugend);
                                  if ( v1033 >= 0 )
                                  {
                                    v1033 = RtlUIntAdd(uAugend, v1138, &uAugend);
                                    if ( v1033 >= 0 )
                                    {
                                      if ( uAugend > 0x400000 )
                                      {
                                        v1033 = -2147418113;
                                        goto LABEL_1511;
                                      }
                                      v1139 = uAugend;
                                      v1140 = GetProcessHeap();
                                      v1332 = (ULONGLONG)HeapAlloc(v1140, 8u, v1139);
                                      if ( !v1332 )
                                      {
                                        v1332 = 0LL;
                                        v1141 = ullAugend;
                                        v1033 = -805306345;
                                        goto LABEL_1363;
                                      }
                                      v1141 = ullAugend;
                                      hModule = 0LL;
                                      v1377 = 0LL;
                                      v1378 = 0LL;
                                      if ( !ullAugend )
                                      {
                                        v1033 = -2147024809;
LABEL_1363:
                                        v108 = *(void **)v1328;
                                        v1019 = (unsigned int *)v1320;
                                        *(_QWORD *)uAddend = v1141;
                                        goto LABEL_1511;
                                      }
                                      *(_QWORD *)&v1377 = ullAugend;
                                      LODWORD(v1378) = puResult[0];
                                      *((_QWORD *)&v1377 + 1) = v1332;
                                      *(_QWORD *)((char *)&v1378 + 4) = v1139;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                        && (v1143 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v1144 = v1143(134LL, &v1377);
                                        v1326[0] = v1139;
                                        v1033 = v1144 | 0x10000000;
                                        if ( v1144 >= 0 )
                                        {
                                          v1145 = DWORD1(v1378);
                                          v1146 = v1114;
                                          v1147 = ullAugend;
                                          v1148 = v960;
                                          v1149 = v1320;
                                          v1150 = *(void **)v1328;
                                          goto LABEL_1377;
                                        }
                                      }
                                      else
                                      {
                                        v1142 = GetLastError();
                                        v1033 = v1142;
                                        if ( v1142 > 0 )
                                        {
                                          v1033 = (unsigned __int16)v1142 | 0x80070000;
                                        }
                                        v1326[0] = v1139;
                                        if ( v1033 >= 0 )
                                        {
                                          v1033 = -2147467259;
                                          v1326[0] = v1139;
                                        }
                                      }
                                      if ( v1033 == -805306333 )
                                      {
                                        v1033 = -2147024774;
                                        goto LABEL_1371;
                                      }
                                      v1149 = v1320;
                                      v1146 = v1114;
                                      v1150 = *(void **)v1328;
                                      v1019 = (unsigned int *)v1320;
                                      v1147 = ullAugend;
                                      v108 = *(void **)v1328;
                                      *(_QWORD *)uAddend = ullAugend;
                                      v1148 = v960;
                                      if ( v1033 < 0 )
                                      {
                                        goto LABEL_1511;
                                      }
                                      v1145 = v1326[0];
LABEL_1377:
                                      v1151 = 0LL;
                                      v1336 = v1332;
                                      uAugend = 0;
                                      if ( v1145 < 4 )
                                      {
                                        v1114 = v1146;
                                        v960 = v1148;
                                        v108 = v1150;
LABEL_1379:
                                        v1019 = (unsigned int *)v1149;
                                        *(_QWORD *)uAddend = v1147;
                                        v1033 = -805306306;
                                        goto LABEL_1511;
                                      }
                                      v1152 = *(unsigned int *)v1332;
                                      v1153 = RtlULongLongAdd(v1332, 4uLL, &v1336);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      v1153 = RtlUIntAdd(0, 4u, &uAugend);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      if ( v1145 - uAugend < (unsigned int)v1152 )
                                      {
LABEL_1383:
                                        v1114 = (void *)v1317;
                                        v960 = *(void **)v1318;
                                        v108 = *(void **)v1328;
                                        goto LABEL_1379;
                                      }
                                      Size = v1336;
                                      v1153 = RtlULongLongAdd(v1336, v1152, &v1336);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      v1153 = RtlUIntAdd(uAugend, v1152, &uAugend);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      if ( v1145 - uAugend < (unsigned int)v1154 )
                                      {
                                        goto LABEL_1383;
                                      }
                                      v1155 = *(unsigned int *)v1336;
                                      v1153 = RtlULongLongAdd(v1336, v1154, &v1336);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      v1153 = RtlUIntAdd(uAugend, v1156, &uAugend);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      if ( v1145 - uAugend < (unsigned int)v1155 )
                                      {
                                        goto LABEL_1383;
                                      }
                                      v1342 = (LPVOID)v1336;
                                      v1153 = RtlULongLongAdd(v1336, (unsigned int)v1155, &v1336);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      v1153 = RtlUIntAdd(uAugend, v1155, &uAugend);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      if ( v1145 - uAugend < v1157 )
                                      {
                                        goto LABEL_1383;
                                      }
                                      LODWORD(dwBytes) = *(_DWORD *)v1336;
                                      v1153 = RtlULongLongAdd(v1336, 4uLL, &v1336);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      v1153 = RtlUIntAdd(uAugend, 4u, &uAugend);
                                      if ( v1153 < 0 )
                                      {
                                        goto LABEL_1432;
                                      }
                                      if ( v1145 - uAugend < v1158 )
                                      {
                                        goto LABEL_1383;
                                      }
                                      v1153 = RtlUIntAdd(uAugend, v1158, &uAugend);
                                      if ( v1153 < 0 )
                                      {
LABEL_1432:
                                        v1180 = *(unsigned int **)v1321;
                                        goto LABEL_1433;
                                      }
                                      if ( v1145 != uAugend || (unsigned int)(v1152 + v1155 + v1159) + 12LL != v1145 )
                                      {
                                        goto LABEL_1383;
                                      }
                                      v1160 = GetProcessHeap();
                                      v1161 = HeapAlloc(v1160, 8u, 0x30uLL);
                                      v1162 = v1161;
                                      if ( v1161 )
                                      {
                                        v1153 = 0;
                                        if ( Size )
                                        {
                                          *(_DWORD *)v1161 = v1152;
                                          v1163 = GetProcessHeap();
                                          v1164 = HeapAlloc(v1163, 8u, v1152);
                                          if ( !v1164 )
                                          {
                                            goto LABEL_1410;
                                          }
                                          v1162[1] = v1164;
                                          memcpy_0(v1164, (const void *)Size, v1152);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v1161 = 0;
                                          v1161[1] = 0LL;
                                        }
                                        v1165 = v1342;
                                        if ( !v1342 )
                                        {
                                          *((_DWORD *)v1162 + 4) = 0;
                                          v1162[3] = 0LL;
LABEL_1408:
                                          v1168 = (const void *)v1336;
                                          if ( v1336 )
                                          {
                                            v1169 = dwBytes;
                                            *((_DWORD *)v1162 + 8) = dwBytes;
                                            v1170 = v1169;
                                            v1171 = GetProcessHeap();
                                            v1172 = HeapAlloc(v1171, 8u, (unsigned int)v1170);
                                            if ( !v1172 )
                                            {
                                              goto LABEL_1410;
                                            }
                                            v1162[5] = v1172;
                                            v1153 = 0;
                                            memcpy_0(v1172, v1168, v1170);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v1162 + 8) = 0;
                                            v1162[5] = 0LL;
                                          }
                                          v1151 = (unsigned int *)v1162;
LABEL_1420:
                                          if ( v1153 >= 0 )
                                          {
                                            v1180 = v1151;
LABEL_1422:
                                            *(_QWORD *)v1321 = v1180;
                                            goto LABEL_1433;
                                          }
                                          v1180 = 0LL;
                                          *(_QWORD *)v1321 = 0LL;
                                          if ( v1151 )
                                          {
                                            v1181 = (void *)*((_QWORD *)v1151 + 1);
                                            if ( v1181 )
                                            {
                                              v1182 = GetProcessHeap();
                                              HeapFree(v1182, 0, v1181);
                                              *((_QWORD *)v1151 + 1) = 0LL;
                                            }
                                            v1183 = (void *)*((_QWORD *)v1151 + 3);
                                            if ( v1183 )
                                            {
                                              v1184 = GetProcessHeap();
                                              HeapFree(v1184, 0, v1183);
                                              *((_QWORD *)v1151 + 3) = 0LL;
                                            }
                                            v1185 = (void *)*((_QWORD *)v1151 + 5);
                                            if ( v1185 )
                                            {
                                              v1186 = GetProcessHeap();
                                              HeapFree(v1186, 0, v1185);
                                              *((_QWORD *)v1151 + 5) = 0LL;
                                            }
                                            v1187 = GetProcessHeap();
                                            HeapFree(v1187, 0, v1151);
                                            v1180 = 0LL;
                                            goto LABEL_1422;
                                          }
LABEL_1433:
                                          v1033 = v1153 | 0x10000000;
                                          v1019 = (unsigned int *)v1320;
                                          v1114 = (void *)v1317;
                                          v960 = *(void **)v1318;
                                          v108 = *(void **)v1328;
                                          *(_QWORD *)uAddend = ullAugend;
                                          if ( v1033 < 0 )
                                          {
                                            goto LABEL_1511;
                                          }
                                          if ( !v1180 || (v1346 = *((_QWORD *)v1180 + 1)) == 0 || !*v1180 )
                                          {
                                            v1033 = -805306355;
                                            *(_QWORD *)uAddend = ullAugend;
                                            goto LABEL_1511;
                                          }
                                          *(_QWORD *)puResult = *v1180 - 8LL;
                                          v1188 = *(_QWORD *)puResult;
                                          v1189 = MemoryAlloc(*(SIZE_T *)puResult);
                                          v1344 = (ULONGLONG)v1189;
                                          v1190 = ullAugend;
                                          v1191 = 0;
                                          *(_QWORD *)uAddend = ullAugend;
                                          v1192 = (ULONGLONG)v1019;
                                          v1193 = (ULONGLONG)v1114;
                                          v1194 = (ULONGLONG)v960;
                                          v1195 = (ULONGLONG)v108;
                                          if ( !v1189 )
                                          {
                                            goto LABEL_1465;
                                          }
                                          pcchLength = (size_t)v1189;
                                          Src = (void *)v1346;
                                          Size = v1188 & 7;
                                          LOBYTE(v1314) = 0;
                                          v1324 = 0x7F1137FAB69605ELL;
                                          v1326[0] = 0;
                                          ullAugend = (ULONGLONG)v1019;
                                          v1337 = (ULONGLONG)v1114;
                                          *(_QWORD *)uAddend = v1190;
                                          if ( (v1188 & 7) != 0 )
                                          {
                                            v1349 = 0;
                                            v1317 = (ULONGLONG)v960;
                                            v1336 = (ULONGLONG)v108;
                                            v1196 = v1326[0];
                                            v1197 = v1326[0];
                                            v1198 = v1326[0];
                                            v1199 = (unsigned __int8 *)Src;
                                            *(_QWORD *)uAddend = v1190;
                                            do
                                            {
                                              v1337 = v1193;
                                              v1114 = (void *)v1193;
                                              v1200 = *v1199;
                                              v1019 = (unsigned int *)v1192;
                                              ullAugend = v1192;
                                              v108 = (void *)v1195;
                                              v1201 = v1354;
                                              v960 = (void *)v1194;
                                              v1336 = v1195;
                                              v1317 = v1194;
                                              if ( (unsigned int)v1197 >= 4 )
                                              {
                                                v1198 |= v1200 << v1354;
                                              }
                                              else
                                              {
                                                v1201 = v1354;
                                                v1196 |= v1200 << (v1354 - 32);
                                              }
                                              ++v1199;
                                              ++v1197;
                                              v1354 = v1201 - 8;
                                              v1192 = (ULONGLONG)v1019;
                                              v1193 = (ULONGLONG)v1114;
                                            }
                                            while ( v1197 < (int)Size );
                                            v1188 = *(_QWORD *)puResult;
                                            v1349 = v1198;
                                            v82 = v1312;
                                            v1326[0] = v1196;
                                            v1191 = v1314;
                                            Src = v1199;
                                            v1202 = v1326[0] ^ 0x92F65A5;
                                            v1203 = Size;
                                            v1204 = v1349 ^ 0x699A899C;
                                            LODWORD(dwBytes) = 0;
                                            v1205 = v1326[0] ^ 0x92F65A5;
                                            v1206 = v1349 ^ 0x699A899C;
                                            if ( (_DWORD)Size )
                                            {
                                              v1207 = (_BYTE *)pcchLength;
                                              v1208 = dwBytes;
                                              do
                                              {
                                                if ( v1208 >= 4 )
                                                {
                                                  v1206 = __ROR4__(v1206, 24);
                                                  v1318[0] = v1206;
                                                }
                                                else
                                                {
                                                  v1205 = __ROR4__(v1205, 24);
                                                  v1318[0] = v1205;
                                                }
                                                ++v1208;
                                                Size = (size_t)(v1207 + 1);
                                                *v1207 = v1318[0];
                                                v1207 = (_BYTE *)Size;
                                              }
                                              while ( (int)v1208 < (int)v1203 );
                                              v1191 = v1314;
                                              pcchLength = Size;
                                            }
                                            if ( v1203 <= 4 )
                                            {
                                              v1209 = 0;
                                              if ( v1203 < 4 )
                                              {
                                                v1202 = v1202 >> (8 * (4 - v1203)) << (8 * (4 - v1203));
                                              }
                                            }
                                            else
                                            {
                                              v1209 = v1204 >> (8 * (8 - v1203)) << (8 * (8 - v1203));
                                            }
                                          }
                                          else
                                          {
                                            v1202 = 0;
                                            LODWORD(dwBytes) = 0;
                                            v1317 = (ULONGLONG)v960;
                                            v1209 = 0;
                                            v1336 = (ULONGLONG)v108;
                                          }
                                          v1342 = (LPVOID)(v1188 >> 3);
                                          if ( v1188 >> 3 )
                                          {
                                            v1210 = HIDWORD(v1324);
                                            v1211 = (_BYTE *)(pcchLength + 7);
                                            v1212 = v1326[0];
                                            v1213 = (char *)v1342;
                                            v1325 = 24670;
                                            v1214 = WORD2(v1324);
                                            LODWORD(dwBytes) = HIDWORD(v1324) ^ 0xAB69605E;
                                            v1215 = (unsigned __int8 *)Src + 2;
                                            v1318[0] = WORD2(v1324);
                                            do
                                            {
                                              v1216 = *(v1215 - 1) | (*(v1215 - 2) << 8);
                                              v1217 = v1215[2] << 8;
                                              v1218 = *v1215;
                                              v1215 += 8;
                                              v1219 = *(v1215 - 7) | ((v1218 | (v1216 << 8)) << 8);
                                              v1220 = v1219 ^ v1202;
                                              v1221 = *(v1215 - 3) | ((*(v1215 - 4) | ((*(v1215 - 5) | v1217) << 8)) << 8);
                                              v1222 = v1221 ^ v1220 ^ v1209 ^ v1210 ^ 0xAB69605E;
                                              v1223 = v1220 ^ (__ROR4__(v1222, 22)
                                                             + v1214 * __ROR4__(v1222 + 1419157410, 27));
                                              v1224 = v1222 ^ (WORD1(v1324) * __ROR4__(v1223 + v1210, 9)
                                                             - __ROR4__(v1223, 30));
                                              v1225 = v1223 ^ (v1325 * (v1224 - v1214) - (v1224 >> 13));
                                              v1226 = v1224 ^ (HIWORD(v1324) * __ROR4__(v1225 ^ WORD1(v1324), 26)
                                                             - __ROR4__(v1225, 30));
                                              v1227 = v1225 ^ (v1210 - (v1226 ^ 0xAB69605E));
                                              v1228 = v1226 ^ (WORD1(v1324) * (v1214 ^ v1227)) ^ __ROR4__(v1227, 6);
                                              v1229 = v1227 ^ (__ROR4__(v1228, 30) + v1325 * __ROR4__(v1210 + v1228, 15));
                                              v1230 = v1228 ^ (HIWORD(v1324) * __ROR4__(v1229 + 1419157410, 14)
                                                             - __ROR4__(v1229, 24));
                                              v1231 = v1229 ^ __ROR4__(v1230, 10) ^ (v1318[0]
                                                                                   * __ROR4__(v1230 ^ 0xAB69605E, 12));
                                              v1232 = v1230 ^ (v1231 >> 10) ^ (WORD1(v1324) * (v1231 ^ HIWORD(v1324)));
                                              v1214 = v1318[0];
                                              v1233 = v1231 ^ (HIWORD(v1324) * (v1325 + __ROR4__(~v1232, 5)));
                                              v1234 = v1232 ^ (v1233 - HIWORD(v1324)) ^ 0xAB69605E;
                                              v1235 = v1233 ^ ((v1234 >> 2)
                                                             + v1318[0] * __ROR4__(HIWORD(v1324) ^ v1234, 30));
                                              v1236 = v1234 ^ (__ROR4__(v1235, 25)
                                                             + WORD1(v1324) * __ROR4__(v1235 - v1210, 6));
                                              v1237 = v1235 ^ (v1325 * (v1318[0] ^ v1236) + __ROR4__(v1236, 9));
                                              v1238 = v1236 ^ (__ROR4__(v1237, 25)
                                                             + HIWORD(v1324) * __ROR4__(WORD1(v1324) ^ v1237, 27));
                                              v1239 = v1237 ^ v1238 ^ dwBytes;
                                              v1240 = v1238 ^ (v1318[0] * (__ROR4__(v1239, 3) - WORD1(v1324)));
                                              v1241 = v1239 ^ (v1325 * __ROR4__(v1240 - v1210, 1) - __ROR4__(v1240, 6));
                                              v1242 = v1240 ^ (__ROR4__(v1241, 18)
                                                             + HIWORD(v1324) * __ROR4__(v1241 - 1419157410, 29));
                                              v1243 = v1241 ^ (v1318[0] * __ROR4__(v1242 - 1419157410, 17)
                                                             - __ROR4__(v1242, 14));
                                              v1244 = v1242 ^ (v1243 >> 3) ^ (WORD1(v1324) * (v1325 ^ v1243));
                                              v1245 = v1212 ^ __ROR4__(v1244, 30) ^ (v1325 * __ROR4__(v1244 ^ v1210, 28));
                                              v1212 = v1219;
                                              v1202 = v1243 ^ v1245;
                                              v1246 = v1349;
                                              *(v1211 - 4) = v1202;
                                              v1209 = v1244 ^ v1246;
                                              *v1211 = v1209;
                                              *(v1211 - 5) = __ROR4__(v1202, 8);
                                              v1211 += 8;
                                              v1349 = v1221;
                                              *(v1211 - 9) = __ROR4__(v1209, 8);
                                              *(v1211 - 14) = __ROR4__(v1202, 16);
                                              *(v1211 - 10) = __ROR4__(v1209, 16);
                                              *(v1211 - 15) = __ROR4__(v1202, 24);
                                              *(v1211 - 11) = __ROR4__(v1209, 24);
                                              --v1213;
                                            }
                                            while ( v1213 );
                                            v1191 = v1314;
                                            v82 = v1312;
                                            v108 = (void *)v1336;
                                            v960 = (void *)v1317;
                                            v1019 = (unsigned int *)ullAugend;
                                            v1114 = (void *)v1337;
                                            v1188 = *(_QWORD *)puResult;
                                          }
                                          v1247 = (void *)v1344;
                                          for ( k = 0LL; k < v1188; ++k )
                                          {
                                            v1191 ^= *(_BYTE *)(v1344 + k);
                                          }
                                          ullAugend = v1332;
                                          v1320 = *(_QWORD *)v1321;
                                          if ( v1191 != *(_QWORD *)(v1188 + v1346) )
                                          {
                                            MemoryFree((void *)v1344);
LABEL_1465:
                                            v1033 = -805306367;
                                            v1333 = 0LL;
                                            goto LABEL_1511;
                                          }
                                          v1249 = v1019;
                                          v1323 = v1344;
                                          v1325 = 0;
                                          if ( (unsigned int)v1188 >= 4 )
                                          {
                                            LODWORD(dwBytes) = *(_DWORD *)v1344;
                                            v1250 = RtlULongLongAdd(v1344, 4uLL, &v1323);
                                            v1333 = v1251;
                                            v1019 = v1252;
                                            *(_QWORD *)v1321 = v1320;
                                            v1332 = ullAugend;
                                            if ( v1250 < 0 )
                                            {
                                              goto LABEL_1507;
                                            }
                                            v1253 = RtlUIntAdd(0, 4u, &v1325);
                                            v1254 = v1320;
                                            v1250 = v1253;
                                            v1255 = ullAugend;
                                            *(_QWORD *)v1321 = v1320;
                                            v1333 = v1247;
                                            v1332 = ullAugend;
                                            if ( v1253 < 0 )
                                            {
                                              goto LABEL_1507;
                                            }
                                            if ( puResult[0] - v1325 < 4 )
                                            {
                                              goto LABEL_1470;
                                            }
                                            v1326[0] = *(_DWORD *)v1323;
                                            v1250 = RtlULongLongAdd(v1323, 4uLL, &v1323);
                                            v1333 = v1256;
                                            *(_QWORD *)v1321 = v1320;
                                            v1332 = ullAugend;
                                            if ( v1250 < 0 )
                                            {
                                              goto LABEL_1507;
                                            }
                                            v1257 = RtlUIntAdd(v1325, 4u, &v1325);
                                            v1254 = v1320;
                                            v1250 = v1257;
                                            v1255 = ullAugend;
                                            *(_QWORD *)v1321 = v1320;
                                            v1333 = v1247;
                                            v1332 = ullAugend;
                                            if ( v1257 < 0 )
                                            {
                                              goto LABEL_1507;
                                            }
                                            if ( puResult[0] - v1325 < v1326[0] )
                                            {
LABEL_1470:
                                              *(_QWORD *)v1321 = v1254;
                                              v1332 = v1255;
LABEL_1505:
                                              v1333 = v1247;
LABEL_1506:
                                              v1250 = STATUS_DATA_ERROR;
                                              goto LABEL_1507;
                                            }
                                            v1250 = RtlUIntAdd(v1325, v1326[0], &v1325);
                                            v1332 = ullAugend;
                                            v1333 = v1247;
                                            *(_QWORD *)v1321 = v1320;
                                            if ( v1250 < 0 )
                                            {
                                              goto LABEL_1507;
                                            }
                                            if ( (unsigned __int64)v1247 + puResult[0] >= v1326[0] + v1323
                                              && (unsigned __int64)v1247 + puResult[0] - v1323 - v1326[0] < 8 )
                                            {
                                              v1333 = v1247;
                                              v1324 = 0LL;
                                              v1250 = 0;
                                              v1317 = 0LL;
                                              v1019 = v1249;
                                              v1344 = 0LL;
                                              v1346 = 0LL;
                                              puResult[0] = 0;
                                              v1332 = ullAugend;
                                              *(_QWORD *)v1321 = v1320;
                                              if ( !v1323 )
                                              {
                                                goto LABEL_1489;
                                              }
                                              pcchLength = v1323;
                                              v1250 = RtlULongLongAdd(v1323, v1326[0], &v1317);
                                              *(_QWORD *)v1321 = v1320;
                                              v1333 = v1258;
                                              v1332 = ullAugend;
                                              if ( v1250 < 0 )
                                              {
LABEL_1499:
                                                v1274 = (unsigned int)v1341;
                                                goto LABEL_1500;
                                              }
                                              v1259 = v1317;
                                              v1260 = pcchLength;
                                              v1333 = v1258;
                                              *(_QWORD *)v1321 = v1320;
                                              v1332 = ullAugend;
                                              if ( pcchLength < v1317 )
                                              {
                                                v1333 = v1258;
                                                v1261 = (void *)ullAugend;
                                                *(_QWORD *)v1321 = v1320;
                                                v1262 = v1320;
                                                v1332 = ullAugend;
                                                while ( 1 )
                                                {
                                                  Src = v1261;
                                                  v1250 = RtlULongLongAdd(v1260, 4uLL, &v1344);
                                                  if ( v1250 < 0 )
                                                  {
                                                    goto LABEL_1499;
                                                  }
                                                  if ( v1344 > v1317 )
                                                  {
                                                    goto LABEL_1493;
                                                  }
                                                  v1264 = *v1263;
                                                  v1318[0] = 0;
                                                  v1250 = RtlUIntAdd(4u, v1264, v1318);
                                                  if ( v1250 < 0 )
                                                  {
                                                    goto LABEL_1507;
                                                  }
                                                  v1266 = RtlULongLongAdd(v1265, v1318[0], &v1346);
                                                  v1332 = v1268;
                                                  v1250 = v1266;
                                                  v1333 = v1267;
                                                  *(_QWORD *)v1321 = v1262;
                                                  if ( v1266 < 0 )
                                                  {
                                                    goto LABEL_1499;
                                                  }
                                                  v1260 = v1346;
                                                  v1259 = v1317;
                                                  v1333 = v1267;
                                                  *(_QWORD *)v1321 = v1262;
                                                  if ( v1346 > v1317 )
                                                  {
                                                    v1250 = STATUS_INVALID_PARAMETER;
                                                    v1332 = (ULONGLONG)Src;
                                                    goto LABEL_1507;
                                                  }
                                                  ++puResult[0];
                                                  v1261 = Src;
                                                  v1332 = (ULONGLONG)Src;
                                                  if ( v1346 >= v1317 )
                                                  {
                                                    v1333 = v1267;
                                                    *(_QWORD *)v1321 = v1262;
                                                    v1332 = (ULONGLONG)Src;
                                                    break;
                                                  }
                                                }
                                              }
                                              if ( v1260 != v1259 )
                                              {
LABEL_1493:
                                                v1250 = STATUS_INVALID_PARAMETER;
                                              }
                                              else
                                              {
LABEL_1489:
                                                v1269 = v1326[0];
                                                if ( !v1326[0] )
                                                {
                                                  v1273 = (void *)v1324;
                                                  goto LABEL_1496;
                                                }
                                                v1270 = v1326[0];
                                                v1271 = GetProcessHeap();
                                                v1272 = HeapAlloc(v1271, 8u, v1270);
                                                v1250 = 0;
                                                v1273 = v1272;
                                                if ( v1272 )
                                                {
                                                  v1269 = v1326[0];
LABEL_1496:
                                                  if ( v1323 )
                                                  {
                                                    memcpy_0(v1273, (const void *)v1323, v1269);
                                                  }
                                                  v1274 = puResult[0];
                                                  LODWORD(v1341) = puResult[0];
                                                  v1330 = (ULONGLONG)v1273;
LABEL_1500:
                                                  if ( v1250 < 0 || (_DWORD)dwBytes == v1274 )
                                                  {
                                                    goto LABEL_1507;
                                                  }
                                                  goto LABEL_1506;
                                                }
                                                v1330 = 0LL;
                                                LODWORD(v1341) = 0;
                                                v1250 = STATUS_NO_MEMORY;
                                              }
LABEL_1507:
                                              v1033 = v1250 | 0x10000000;
                                              goto LABEL_1511;
                                            }
                                            v1332 = ullAugend;
                                            *(_QWORD *)v1321 = v1320;
                                          }
                                          v1019 = v1249;
                                          goto LABEL_1505;
                                        }
                                        *((_DWORD *)v1162 + 4) = v1155;
                                        v1166 = GetProcessHeap();
                                        v1167 = HeapAlloc(v1166, 8u, v1155);
                                        if ( v1167 )
                                        {
                                          v1162[3] = v1167;
                                          v1153 = 0;
                                          memcpy_0(v1167, v1165, v1155);
                                          goto LABEL_1408;
                                        }
LABEL_1410:
                                        v1153 = STATUS_NO_MEMORY;
                                        v1173 = (void *)v1162[1];
                                        if ( v1173 )
                                        {
                                          v1174 = GetProcessHeap();
                                          HeapFree(v1174, 0, v1173);
                                          v1162[1] = 0LL;
                                        }
                                        v1175 = (void *)v1162[3];
                                        if ( v1175 )
                                        {
                                          v1176 = GetProcessHeap();
                                          HeapFree(v1176, 0, v1175);
                                          v1162[3] = 0LL;
                                        }
                                        v1177 = (void *)v1162[5];
                                        if ( v1177 )
                                        {
                                          v1178 = GetProcessHeap();
                                          HeapFree(v1178, 0, v1177);
                                          v1162[5] = 0LL;
                                        }
                                        v1179 = GetProcessHeap();
                                        HeapFree(v1179, 0, v1162);
                                        goto LABEL_1420;
                                      }
                                      v1114 = (void *)v1317;
                                      v1033 = -805306345;
                                      v960 = *(void **)v1318;
                                      *(_QWORD *)v1321 = 0LL;
LABEL_1371:
                                      v1019 = (unsigned int *)v1320;
                                      v108 = *(void **)v1328;
                                      *(_QWORD *)uAddend = ullAugend;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_1511:
                        if ( !v1114 )
                        {
LABEL_1513:
                          if ( v1019 )
                          {
                            v1276 = (void *)*((_QWORD *)v1019 + 1);
                            if ( v1276 )
                            {
                              v1277 = GetProcessHeap();
                              HeapFree(v1277, 0, v1276);
                              *((_QWORD *)v1019 + 1) = 0LL;
                            }
                            v1278 = (void *)*((_QWORD *)v1019 + 3);
                            if ( v1278 )
                            {
                              v1279 = GetProcessHeap();
                              HeapFree(v1279, 0, v1278);
                              *((_QWORD *)v1019 + 3) = 0LL;
                            }
                            v1280 = (void *)*((_QWORD *)v1019 + 5);
                            if ( v1280 )
                            {
                              v1281 = GetProcessHeap();
                              HeapFree(v1281, 0, v1280);
                              *((_QWORD *)v1019 + 5) = 0LL;
                            }
                            v1282 = GetProcessHeap();
                            HeapFree(v1282, 0, v1019);
                          }
                          v1283 = *(void **)uAddend;
                          if ( *(_QWORD *)uAddend )
                          {
                            v1284 = GetProcessHeap();
                            HeapFree(v1284, 0, v1283);
                          }
                          v1285 = (void *)v1332;
                          if ( v1332 )
                          {
                            v1286 = GetProcessHeap();
                            HeapFree(v1286, 0, v1285);
                          }
                          v1287 = *(_QWORD **)v1321;
                          if ( *(_QWORD *)v1321 )
                          {
                            v1288 = *(void **)(*(_QWORD *)v1321 + 8LL);
                            if ( v1288 )
                            {
                              v1289 = GetProcessHeap();
                              HeapFree(v1289, 0, v1288);
                              v1287[1] = 0LL;
                            }
                            v1290 = (void *)v1287[3];
                            if ( v1290 )
                            {
                              v1291 = GetProcessHeap();
                              HeapFree(v1291, 0, v1290);
                              v1287[3] = 0LL;
                            }
                            v1292 = (void *)v1287[5];
                            if ( v1292 )
                            {
                              v1293 = GetProcessHeap();
                              HeapFree(v1293, 0, v1292);
                              v1287[5] = 0LL;
                            }
                            v1294 = GetProcessHeap();
                            HeapFree(v1294, 0, v1287);
                          }
                          v1295 = v1333;
                          if ( v1333 )
                          {
                            v1296 = GetProcessHeap();
                            HeapFree(v1296, 0, v1295);
                          }
LABEL_1535:
                          v66 = v1033 < 0;
                          v983 = (void *)v1330;
                          if ( !v66 )
                          {
                            v1297 = (unsigned int)v1341;
                            if ( (_DWORD)v1341 )
                            {
                              if ( v1330 )
                              {
                                Size = v1330;
                                if ( RtlULongLongAdd(v1330, 4uLL, &Size) >= 0 )
                                {
                                  v1300 = (int *)Size;
                                  if ( !v1299 )
                                  {
                                    v1300 = 0LL;
                                  }
                                  if ( v1299 == 4 && *v1300 >= 0 && v1297 > 1 )
                                  {
                                    for ( ullAugend = (ULONGLONG)v983;
                                          RtlULongLongAdd(v1298, 4uLL, &ullAugend) >= 0
                                       && RtlULongLongAdd(ullAugend, *v1301, &ullAugend) >= 0;
                                          v1298 = ullAugend )
                                    {
                                      if ( v1302 != -1 )
                                      {
                                        RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                        goto LABEL_1208;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_1208;
                        }
LABEL_1512:
                        v1275 = GetProcessHeap();
                        HeapFree(v1275, 0, v1114);
                        goto LABEL_1513;
                      }
                      v1033 = -1073741811;
                    }
                    v1114 = (void *)ullAugend;
                    goto LABEL_1511;
                  }
                  v1039 = v1039 >> (8 * (4 - v1042)) << (8 * (4 - v1042));
                }
                else
                {
                  v1040 = v1049 >> (8 * (8 - v1042)) << (8 * (8 - v1042));
                }
                v1035 = v1320;
                goto LABEL_1289;
              }
            }
          }
        }
      }
LABEL_1207:
      v983 = (void *)v1330;
LABEL_1208:
      v984 = *(void **)&v1345[2];
      *(_QWORD *)v1345 = 0LL;
      if ( *(_QWORD *)&v1345[2] )
      {
        v985 = GetProcessHeap();
        HeapFree(v985, 0, v984);
        *(_QWORD *)&v1345[2] = 0LL;
      }
      if ( v983 )
      {
        v986 = GetProcessHeap();
        HeapFree(v986, 0, v983);
      }
      if ( v108 )
      {
        v987 = GetProcessHeap();
        HeapFree(v987, 0, v108);
      }
      if ( v960 )
      {
        v988 = GetProcessHeap();
        HeapFree(v988, 0, v960);
      }
      goto LABEL_1552;
    }
    ullAugend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
    if ( !ullAugend )
    {
      GetLastError();
      goto LABEL_1193;
    }
    v472 = ((__int64 (__fastcall *)(__int64))off_1809243D8[0])(v109);
    v473 = dword_18092E2E8;
    qword_1809322B0 = v472;
    uAugend = dword_18092E2E8;
    memset_0(&v1388, 0, 0x70uLL);
    v1336 = 0LL;
    memset(v1438, 0, 44);
    v1356 = 0LL;
    pcchLength = 0LL;
    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
    {
      ;
    }
    v474 = dword_1809322BC;
    if ( dword_1809322BC )
    {
      goto LABEL_640;
    }
    uAddend[0] = 0;
    v1326[0] = 0;
    v475 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v475;
    if ( !v475 )
    {
      goto LABEL_604;
    }
    v476 = (char *)v475 + 7;
    v477 = 0;
    v478 = -1;
    v479 = 0;
    v480 = (unsigned __int8 *)&unk_1807C5442;
    v481 = 0;
    v482 = 103LL;
    do
    {
      v483 = *(v480 - 1) | (*(v480 - 2) << 8);
      v484 = v480[2] << 8;
      v485 = *v480;
      v480 += 8;
      v486 = *(v480 - 7) | ((v485 | (v483 << 8)) << 8);
      v487 = v481 ^ v486;
      v488 = *(v480 - 3) | ((*(v480 - 4) | ((*(v480 - 5) | v484) << 8)) << 8);
      v489 = v481 ^ v486 ^ v479 ^ v488 ^ 0xAC987321;
      v490 = v487 ^ (__ROR4__(v489, 22) + 4991 * __ROR4__(v489 + 1419157410, 27));
      v491 = v489 ^ (43881 * __ROR4__(v490 + 133239679, 9) - __ROR4__(v490, 30));
      v492 = v490 ^ (24670 * v491 - (v491 >> 13) - 123127970);
      v493 = v491 ^ (2033 * __ROR4__(v492 ^ 0xAB69, 26) - __ROR4__(v492, 30));
      v494 = v492 ^ (133239679 - (v493 ^ 0xAB69605E));
      v495 = v493 ^ (43881 * (v494 ^ 0x137F)) ^ __ROR4__(v494, 6);
      v496 = v494 ^ (__ROR4__(v495, 30) + 24670 * __ROR4__(v495 + 133239679, 15));
      v497 = v495 ^ (2033 * __ROR4__(v496 + 1419157410, 14) - __ROR4__(v496, 24));
      v498 = v496 ^ __ROR4__(v497, 10) ^ (4991 * __ROR4__(v497 ^ 0xAB69605E, 12));
      v499 = v497 ^ (v498 >> 10) ^ (43881 * (v498 ^ 0x7F1));
      v500 = v498 ^ (2033 * (__ROR4__(~v499, 5) + 24670));
      v501 = v500 ^ (((v499 ^ (v500 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v499 ^ (v500 - 2033) ^ 0xAB6967AF, 30));
      v502 = v499 ^ (v500 - 2033) ^ 0xAB69605E ^ (__ROR4__(v501, 25) + 43881 * __ROR4__(v501 - 133239679, 6));
      v503 = v501 ^ (24670 * (v502 ^ 0x137F) + __ROR4__(v502, 9));
      v504 = v502 ^ (__ROR4__(v503, 25) + 2033 * __ROR4__(v503 ^ 0xAB69, 27));
      v505 = v503 ^ v504 ^ 0xAC987321;
      v506 = v504 ^ (4991 * __ROR4__(v505, 3) - 219010071);
      v507 = v505 ^ (24670 * __ROR4__(v506 - 133239679, 1) - __ROR4__(v506, 6));
      v508 = v506 ^ (__ROR4__(v507, 18) + 2033 * __ROR4__(v507 - 1419157410, 29));
      v509 = v507 ^ (4991 * __ROR4__(v508 - 1419157410, 17) - __ROR4__(v508, 14));
      v510 = v508 ^ (v509 >> 3) ^ (43881 * (v509 ^ 0x605E));
      v511 = v477 ^ __ROR4__(v510, 30) ^ (24670 * __ROR4__(v510 ^ 0x7F1137F, 28));
      v477 = v486;
      v481 = v509 ^ v511;
      *(v476 - 4) = v481;
      v479 = v510 ^ v478;
      *v476 = v510 ^ v478;
      v478 = v488;
      *(v476 - 5) = __ROR4__(v481, 8);
      v476 += 8;
      *(v476 - 9) = __ROR4__(v479, 8);
      *(v476 - 14) = __ROR4__(v481, 16);
      *(v476 - 10) = __ROR4__(v479, 16);
      *(v476 - 15) = __ROR4__(v481, 24);
      *(v476 - 11) = __ROR4__(v479, 24);
      --v482;
    }
    while ( v482 );
    v473 = uAugend;
    v512 = (WCHAR *)lpModuleName;
    v513 = 0LL;
    v514 = 0;
    v515 = 0;
    do
    {
      v514 ^= *((_BYTE *)lpModuleName + v513++);
    }
    while ( v513 < 0x338 );
    if ( v514 != 64LL )
    {
      MemoryFree((void *)lpModuleName);
      goto LABEL_604;
    }
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    if ( *(_BYTE *)v512 )
    {
      v1371 = v512;
      while ( 1 )
      {
        v518 = v512;
        v519 = -1LL;
        do
        {
          ++v519;
        }
        while ( v512[v519] );
        v520 = &v512[v519];
        v521 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v1326[0]);
        lpModuleName = (LPCWSTR)(3LL * v1326[0]);
        if ( !GetModuleHandleExW(0, v518, v521) )
        {
          break;
        }
        v515 = 0;
        if ( *(_WORD *)*v521 == 23117
          && (v522 = *((int *)*v521 + 15), (unsigned int)v522 < 0x10000000)
          && (v523 = (char *)*v521 + v522, v523 >= (char *)*v521)
          && *(_DWORD *)v523 == 17744 )
        {
          if ( *((_WORD *)v523 + 12) == 267 || *((_WORD *)v523 + 12) == 523 )
          {
            v524 = lpModuleName;
            *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *((_QWORD *)v523 + 17);
            *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v524 + 2) = *((_DWORD *)v523 + 20);
          }
          else
          {
            v515 = -1073741811;
          }
        }
        else
        {
          v515 = -1073741701;
        }
        v525 = *(_DWORD *)(v520 + 1);
        v526 = 0;
        v512 = v520 + 3;
        v1318[0] = v525;
        if ( v525 )
        {
          v527 = v1326[0];
          do
          {
            v528 = (const CHAR *)v512;
            v529 = -1LL;
            do
            {
              ++v529;
            }
            while ( *((_BYTE *)v512 + v529) );
            v512 = (WCHAR *)((char *)v512 + v529 + 1);
            if ( v515 >= 0 )
            {
              v530 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v527), v528);
              if ( !v530 )
              {
                goto LABEL_634;
              }
              off_180924340[uAddend[0]] = v530;
              v527 = v1326[0];
            }
            ++uAddend[0];
            ++v526;
          }
          while ( v526 < v1318[0] );
        }
        ++v1326[0];
        if ( !*(_BYTE *)v512 )
        {
          goto LABEL_634;
        }
      }
      v515 = -1073741702;
LABEL_634:
      v531 = v1371;
      if ( !v1371 )
      {
        goto LABEL_638;
      }
    }
    else
    {
      v531 = v512;
    }
    v532 = GetProcessHeap();
    HeapFree(v532, 0, v531);
LABEL_638:
    if ( v515 < 0 )
    {
LABEL_604:
      v516 = (HMODULE *)&unk_18092E2F0;
      v517 = 4LL;
      do
      {
        if ( *v516 )
        {
          FreeLibrary(*v516);
        }
        v516 += 3;
        --v517;
      }
      while ( v517 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_641:
      LODWORD(dwBytes) = 0;
      LODWORD(v1337) = 0;
      _InterlockedExchange(&dword_1809322B8, 0);
      LODWORD(v1327) = 0;
      Src = 0LL;
      v1344 = 0LL;
      Size = 0LL;
      v1330 = 0LL;
      LODWORD(v1332) = 0;
      v1328[0] = 0;
      WORD2(dwBytes) = 0;
      v1340[0] = 0;
      LODWORD(v1341) = 0;
      LODWORD(v1333) = 0;
      while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
      {
        ;
      }
      v533 = dword_1809322BC;
      if ( dword_1809322BC )
      {
        goto LABEL_687;
      }
      uAddend[0] = 0;
      v1326[0] = 0;
      v534 = (const WCHAR *)MemoryAlloc(0x338uLL);
      lpModuleName = v534;
      if ( !v534 )
      {
        goto LABEL_651;
      }
      v535 = 103LL;
      v536 = (char *)v534 + 7;
      v537 = 0;
      v538 = (unsigned __int8 *)&unk_1807C5442;
      v539 = -1;
      v540 = 0;
      v541 = 0;
      do
      {
        v542 = *(v538 - 1) | (*(v538 - 2) << 8);
        v543 = v538[2] << 8;
        v544 = *v538;
        v538 += 8;
        v545 = *(v538 - 7) | ((v544 | (v542 << 8)) << 8);
        v546 = v541 ^ v545;
        v547 = *(v538 - 3) | ((*(v538 - 4) | ((*(v538 - 5) | v543) << 8)) << 8);
        v548 = v540 ^ v541 ^ v545 ^ v547 ^ 0xAC987321;
        v549 = v546 ^ (__ROR4__(v548, 22) + 4991 * __ROR4__(v548 + 1419157410, 27));
        v550 = v548 ^ (43881 * __ROR4__(v549 + 133239679, 9) - __ROR4__(v549, 30));
        v551 = v549 ^ (24670 * v550 - (v550 >> 13) - 123127970);
        v552 = v550 ^ (2033 * __ROR4__(v551 ^ 0xAB69, 26) - __ROR4__(v551, 30));
        v553 = v551 ^ (133239679 - (v552 ^ 0xAB69605E));
        v554 = v552 ^ (43881 * (v553 ^ 0x137F)) ^ __ROR4__(v553, 6);
        v555 = v553 ^ (__ROR4__(v554, 30) + 24670 * __ROR4__(v554 + 133239679, 15));
        v556 = v554 ^ (2033 * __ROR4__(v555 + 1419157410, 14) - __ROR4__(v555, 24));
        v557 = v555 ^ __ROR4__(v556, 10) ^ (4991 * __ROR4__(v556 ^ 0xAB69605E, 12));
        v558 = v556 ^ (v557 >> 10) ^ (43881 * (v557 ^ 0x7F1));
        v559 = v557 ^ (2033 * (__ROR4__(~v558, 5) + 24670));
        v560 = v559 ^ (((v558 ^ (v559 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v558 ^ (v559 - 2033) ^ 0xAB6967AF, 30));
        v561 = v558 ^ (v559 - 2033) ^ 0xAB69605E ^ (__ROR4__(v560, 25) + 43881 * __ROR4__(v560 - 133239679, 6));
        v562 = v560 ^ (24670 * (v561 ^ 0x137F) + __ROR4__(v561, 9));
        v563 = v561 ^ (__ROR4__(v562, 25) + 2033 * __ROR4__(v562 ^ 0xAB69, 27));
        v564 = v562 ^ v563 ^ 0xAC987321;
        v565 = v563 ^ (4991 * __ROR4__(v564, 3) - 219010071);
        v566 = v564 ^ (24670 * __ROR4__(v565 - 133239679, 1) - __ROR4__(v565, 6));
        v567 = v565 ^ (__ROR4__(v566, 18) + 2033 * __ROR4__(v566 - 1419157410, 29));
        v568 = v566 ^ (4991 * __ROR4__(v567 - 1419157410, 17) - __ROR4__(v567, 14));
        v569 = v567 ^ (v568 >> 3) ^ (43881 * (v568 ^ 0x605E));
        v570 = __ROR4__(v569, 30);
        v540 = v539 ^ v569;
        v539 = v547;
        v541 = v537 ^ v568 ^ v570 ^ (24670 * __ROR4__(v567 ^ (v568 >> 3) ^ (43881 * (v568 ^ 0x605E)) ^ 0x7F1137F, 28));
        v537 = v545;
        *(v536 - 4) = v541;
        *v536 = v540;
        *(v536 - 5) = __ROR4__(v541, 8);
        v536 += 8;
        *(v536 - 9) = __ROR4__(v540, 8);
        *(v536 - 14) = __ROR4__(v541, 16);
        *(v536 - 10) = __ROR4__(v540, 16);
        *(v536 - 15) = __ROR4__(v541, 24);
        *(v536 - 11) = __ROR4__(v540, 24);
        --v535;
      }
      while ( v535 );
      v473 = uAugend;
      v571 = (WCHAR *)lpModuleName;
      v572 = 0LL;
      v573 = 0;
      v574 = 0;
      do
      {
        v573 ^= *((_BYTE *)lpModuleName + v572++);
      }
      while ( v572 < 0x338 );
      if ( v573 != 64LL )
      {
        MemoryFree((void *)lpModuleName);
        goto LABEL_651;
      }
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      if ( *(_BYTE *)v571 )
      {
        v1372 = v571;
        while ( 1 )
        {
          v577 = v571;
          v578 = -1LL;
          do
          {
            ++v578;
          }
          while ( v571[v578] );
          v579 = &v571[v578];
          v580 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v1326[0]);
          lpModuleName = (LPCWSTR)(3LL * v1326[0]);
          if ( !GetModuleHandleExW(0, v577, v580) )
          {
            break;
          }
          v574 = 0;
          if ( *(_WORD *)*v580 == 23117
            && (v581 = *((int *)*v580 + 15), (unsigned int)v581 < 0x10000000)
            && (v582 = (char *)*v580 + v581, v582 >= (char *)*v580)
            && *(_DWORD *)v582 == 17744 )
          {
            if ( *((_WORD *)v582 + 12) == 267 || *((_WORD *)v582 + 12) == 523 )
            {
              v583 = lpModuleName;
              *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *((_QWORD *)v582 + 17);
              *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v583 + 2) = *((_DWORD *)v582 + 20);
            }
            else
            {
              v574 = -1073741811;
            }
          }
          else
          {
            v574 = -1073741701;
          }
          v584 = *(_DWORD *)(v579 + 1);
          v585 = 0;
          v571 = v579 + 3;
          v1318[0] = v584;
          if ( v584 )
          {
            v586 = v1326[0];
            do
            {
              v587 = (const CHAR *)v571;
              v588 = -1LL;
              do
              {
                ++v588;
              }
              while ( *((_BYTE *)v571 + v588) );
              v571 = (WCHAR *)((char *)v571 + v588 + 1);
              if ( v574 >= 0 )
              {
                v589 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v586), v587);
                if ( !v589 )
                {
                  goto LABEL_681;
                }
                off_180924340[uAddend[0]] = v589;
                v586 = v1326[0];
              }
              ++uAddend[0];
              ++v585;
            }
            while ( v585 < v1318[0] );
          }
          ++v1326[0];
          if ( !*(_BYTE *)v571 )
          {
            goto LABEL_681;
          }
        }
        v574 = -1073741702;
LABEL_681:
        v590 = v1372;
        if ( !v1372 )
        {
          goto LABEL_685;
        }
      }
      else
      {
        v590 = v571;
      }
      v591 = GetProcessHeap();
      HeapFree(v591, 0, v590);
LABEL_685:
      if ( v574 < 0 )
      {
LABEL_651:
        v575 = (HMODULE *)&unk_18092E2F0;
        v576 = 4LL;
        do
        {
          if ( *v575 )
          {
            FreeLibrary(*v575);
          }
          v575 += 3;
          --v576;
        }
        while ( v576 );
        memset_0(&unk_18092E2F0, 0, 0x60uLL);
        memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_688:
        v108 = 0LL;
        _InterlockedExchange(&dword_1809322B8, 0);
        memset_0(&v1388, 0, 0x70uLL);
        LOWORD(dwBytes) = (v473 >> 4) & 0xF;
        v592 = v473 & 0xF;
        v1321[0] = v592;
        WORD1(dwBytes) = (v473 >> 8) & 0xF;
        WORD2(dwBytes) = (v473 >> 12) & 0xF;
        v1356 = 0LL;
        v1324 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
        v1325 = 0xFFFFFF;
        if ( !v1324 )
        {
          v593 = GetLastError();
          v594 = v593;
          if ( v593 > 0 )
          {
            v594 = (unsigned __int16)v593 | 0x80070000;
          }
          if ( v594 >= 0 )
          {
            v594 = -2147467259;
          }
LABEL_806:
          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
          {
            ;
          }
          v693 = dword_1809322BC;
          if ( dword_1809322BC > 0 )
          {
            --dword_1809322BC;
            if ( v693 == 1 )
            {
              v694 = (HMODULE *)&unk_18092E2F0;
              v695 = 4LL;
              do
              {
                if ( *v694 )
                {
                  FreeLibrary(*v694);
                }
                v694 += 3;
                --v695;
              }
              while ( v695 );
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              v108 = 0LL;
            }
          }
          _InterlockedExchange(&dword_1809322B8, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Src);
          if ( v594 < 0 )
          {
LABEL_1023:
            if ( v1390 )
            {
              v816 = -1LL;
              do
              {
                ++v816;
              }
              while ( *((_WORD *)v1390 + v816) );
              v817 = 2 * v816 + 2;
              for ( m = v1390; v817; --v817 )
              {
                *m++ = 0;
              }
              MemoryFree(v1390);
              v1390 = 0LL;
            }
            if ( v1391 )
            {
              v819 = -1LL;
              do
              {
                ++v819;
              }
              while ( *((_WORD *)v1391 + v819) );
              v820 = 2 * v819 + 2;
              for ( n = v1391; v820; --v820 )
              {
                *n++ = 0;
              }
              MemoryFree(v1391);
              v1391 = 0LL;
            }
            v822 = v1392;
            if ( v1392 )
            {
              v823 = -1LL;
              do
              {
                ++v823;
              }
              while ( *((_WORD *)v1392 + v823) );
              v824 = 2 * v823 + 2;
              if ( v824 )
              {
                do
                {
                  *v822++ = 0;
                  --v824;
                }
                while ( v824 );
                v822 = v1392;
              }
              MemoryFree(v822);
              v1392 = 0LL;
            }
            if ( v1393 )
            {
              off_180924378();
              v1393 = 0LL;
            }
            if ( v1394 )
            {
              off_180924378();
              v1394 = 0LL;
            }
            if ( v1395 )
            {
              off_180924378();
              v1395 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v825 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v825 == 1 )
              {
                v826 = (HMODULE *)&unk_18092E2F0;
                v827 = 4LL;
                do
                {
                  if ( *v826 )
                  {
                    FreeLibrary(*v826);
                  }
                  v826 += 3;
                  --v827;
                }
                while ( v827 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            v828 = qword_1809322B0;
            LODWORD(v1324) = dword_18092E2E8;
            v829 = off_1809243D8[0]();
            v1472 = 0;
            v830 = v829 - v828;
            pcchLength = (unsigned int)(v829 - v828);
            v1473 = 0LL;
            v1476 = 0LL;
            v1474 = 0LL;
            v1475 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v898 = dword_1809322BC;
            if ( !dword_1809322BC )
            {
              puResult[0] = 0;
              v1326[0] = 0;
              LODWORD(dwBytes) = 0;
              v899 = (const WCHAR *)MemoryAlloc(0x338uLL);
              v1352 = v899;
              if ( !v899 )
              {
                goto LABEL_1149;
              }
              v900 = 0;
              v901 = (char *)v899 + 7;
              v902 = -1;
              v903 = (unsigned __int8 *)&unk_1807C5442;
              v904 = 0;
              v905 = 103LL;
              v906 = 0;
              do
              {
                v907 = *(v903 - 1) | (*(v903 - 2) << 8);
                v908 = v903[2] << 8;
                v909 = *v903;
                v903 += 8;
                v910 = *(v903 - 7) | ((v909 | (v907 << 8)) << 8);
                v911 = *(v903 - 3) | ((*(v903 - 4) | ((*(v903 - 5) | v908) << 8)) << 8);
                v912 = v906 ^ v910 ^ v904 ^ v911 ^ 0xAC987321;
                v913 = v906 ^ v910 ^ (__ROR4__(v912, 22) + 4991 * __ROR4__(v912 + 1419157410, 27));
                v914 = v912 ^ (43881 * __ROR4__(v913 + 133239679, 9) - __ROR4__(v913, 30));
                v915 = v913 ^ (24670 * v914 - (v914 >> 13) - 123127970);
                v916 = v914 ^ (2033 * __ROR4__(v915 ^ 0xAB69, 26) - __ROR4__(v915, 30));
                v917 = v915 ^ (133239679 - (v916 ^ 0xAB69605E));
                v918 = v916 ^ (43881 * (v917 ^ 0x137F)) ^ __ROR4__(v917, 6);
                v919 = v917 ^ (__ROR4__(v918, 30) + 24670 * __ROR4__(v918 + 133239679, 15));
                v920 = v918 ^ (2033 * __ROR4__(v919 + 1419157410, 14) - __ROR4__(v919, 24));
                v921 = v919 ^ __ROR4__(v920, 10) ^ (4991 * __ROR4__(v920 ^ 0xAB69605E, 12));
                v922 = v920 ^ (v921 >> 10) ^ (43881 * (v921 ^ 0x7F1));
                v923 = v921 ^ (2033 * (__ROR4__(~v922, 5) + 24670));
                v924 = v923 ^ (((v922 ^ (v923 - 2033) ^ 0xAB69605E) >> 2)
                             + 4991 * __ROR4__(v922 ^ (v923 - 2033) ^ 0xAB6967AF, 30));
                v925 = v922 ^ (v923 - 2033) ^ 0xAB69605E ^ (__ROR4__(v924, 25) + 43881 * __ROR4__(v924 - 133239679, 6));
                v926 = v924 ^ (24670 * (v925 ^ 0x137F) + __ROR4__(v925, 9));
                v927 = v925 ^ (__ROR4__(v926, 25) + 2033 * __ROR4__(v926 ^ 0xAB69, 27));
                v928 = v927 ^ v926 ^ 0xAC987321;
                v929 = v927 ^ (4991 * __ROR4__(v928, 3) - 219010071);
                v930 = v928 ^ (24670 * __ROR4__(v929 - 133239679, 1) - __ROR4__(v929, 6));
                v931 = v929 ^ (__ROR4__(v930, 18) + 2033 * __ROR4__(v930 - 1419157410, 29));
                v932 = v902;
                v933 = v930 ^ (4991 * __ROR4__(v931 - 1419157410, 17) - __ROR4__(v931, 14));
                v902 = v911;
                v934 = v931 ^ (v933 >> 3) ^ (43881 * (v933 ^ 0x605E));
                v904 = v934 ^ v932;
                v935 = v900 ^ __ROR4__(v934, 30) ^ (24670 * __ROR4__(v934 ^ 0x7F1137F, 28));
                v900 = v910;
                v906 = v933 ^ v935;
                *(v901 - 4) = v906;
                *v901 = v904;
                *(v901 - 5) = __ROR4__(v906, 8);
                v901 += 8;
                *(v901 - 9) = __ROR4__(v904, 8);
                *(v901 - 14) = __ROR4__(v906, 16);
                *(v901 - 10) = __ROR4__(v904, 16);
                *(v901 - 15) = __ROR4__(v906, 24);
                *(v901 - 11) = __ROR4__(v904, 24);
                --v905;
              }
              while ( v905 );
              v936 = v1352;
              v937 = dwBytes;
              v938 = 0LL;
              v939 = 0;
              do
              {
                v939 ^= *((_BYTE *)v1352 + v938++);
              }
              while ( v938 < 0x338 );
              if ( v939 != 64LL )
              {
                MemoryFree((void *)v1352);
LABEL_1148:
                v830 = pcchLength;
LABEL_1149:
                v940 = 4LL;
                v941 = (HMODULE *)&unk_18092E2F0;
                v108 = 0LL;
                do
                {
                  if ( *v941 )
                  {
                    FreeLibrary(*v941);
                  }
                  v941 += 3;
                  --v940;
                }
                while ( v940 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                goto LABEL_1183;
              }
              *((_BYTE *)v1352 + 823) = 0;
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              v942 = (WCHAR *)v936;
              if ( !*(_BYTE *)v936 )
              {
                goto LABEL_1179;
              }
              while ( 1 )
              {
                v943 = v936;
                v944 = -1LL;
                do
                {
                  ++v944;
                }
                while ( v936[v944] );
                v945 = &v936[v944];
                v946 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v1326[0]);
                v1352 = (LPCWSTR)(3LL * v1326[0]);
                if ( !GetModuleHandleExW(0, v943, v946) )
                {
                  break;
                }
                v937 = 0;
                if ( *(_WORD *)*v946 == 23117
                  && (v947 = *((int *)*v946 + 15), (unsigned int)v947 < 0x10000000)
                  && (v948 = (char *)*v946 + v947, v948 >= (char *)*v946)
                  && *(_DWORD *)v948 == 17744 )
                {
                  if ( *((_WORD *)v948 + 12) == 267 || *((_WORD *)v948 + 12) == 523 )
                  {
                    v949 = v1352;
                    *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)v1352 + 12) = *((_QWORD *)v948 + 17);
                    *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v949 + 2) = *((_DWORD *)v948 + 20);
                  }
                  else
                  {
                    v937 = -1073741811;
                  }
                }
                else
                {
                  v937 = -1073741701;
                }
                v950 = *(_DWORD *)(v945 + 1);
                v951 = 0;
                v936 = v945 + 3;
                LODWORD(dwBytes) = v950;
                if ( v950 )
                {
                  v952 = v1326[0];
                  do
                  {
                    v953 = (const CHAR *)v936;
                    v954 = -1LL;
                    do
                    {
                      ++v954;
                    }
                    while ( *((_BYTE *)v936 + v954) );
                    v936 = (LPCWSTR)((char *)v936 + v954 + 1);
                    if ( v937 >= 0 )
                    {
                      v955 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v952), v953);
                      if ( !v955 )
                      {
                        goto LABEL_1178;
                      }
                      off_180924340[puResult[0]] = v955;
                      v952 = v1326[0];
                    }
                    ++puResult[0];
                    ++v951;
                  }
                  while ( v951 < (unsigned int)dwBytes );
                }
                ++v1326[0];
                if ( !*(_BYTE *)v936 )
                {
                  goto LABEL_1178;
                }
              }
              v937 = -1073741702;
LABEL_1178:
              if ( v942 )
              {
LABEL_1179:
                v956 = GetProcessHeap();
                HeapFree(v956, 0, v942);
              }
              if ( v937 < 0 )
              {
                goto LABEL_1148;
              }
              v898 = dword_1809322BC;
              v108 = 0LL;
              v830 = pcchLength;
            }
            dword_1809322BC = v898 + 1;
LABEL_1183:
            _InterlockedExchange(&dword_1809322B8, 0);
            v957 = 4LL;
            LODWORD(v1476) = v1324;
            LODWORD(v1473) = v830;
            v1472 = 1;
            LODWORD(v1474) = -1721306479;
            DWORD2(v1473) = 1;
            LODWORD(v1475) = 1;
            DWORD2(v1474) = 1;
            DWORD2(v1475) = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180924410)(0LL, 8225LL, 4LL, &v1472);
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v958 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v958 == 1 )
              {
                v959 = (HMODULE *)&unk_18092E2F0;
                do
                {
                  if ( *v959 )
                  {
                    FreeLibrary(*v959);
                  }
                  v959 += 3;
                  --v957;
                }
                while ( v957 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, ullAugend);
            goto LABEL_1193;
          }
          v696 = v1356;
          Size = v1356;
          v697 = v473 & 0xF;
          v1403 = 0;
          uAugend = v697;
          memset_0(v1404, 0, 0x64uLL);
          v698 = 1;
          v699 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(ullAugend, 7LL);
          v700 = 0;
          if ( v699 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v699, 104LL, &v1403) )
          {
            if ( v1405 != 32 || !v1406 || v1404[0] <= 0 || v1404[1] <= 0 )
            {
              v698 = 0;
            }
            if ( v698 )
            {
LABEL_911:
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1397, v696, HIDWORD(Size));
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1398, v696, HIDWORD(Size));
              if ( v697 == 1 )
              {
                pcchLength = ((__int64 (__fastcall *)(_QWORD))off_180924368[0])(v1389 == 0 ? 0xB26720 : 0);
              }
LABEL_913:
              v734 = ullAugend;
              LODWORD(dwBytes) = off_1809243C0(
                                   (CToastCenterExperienceManager *)ullAugend,
                                   (struct CSingleViewShellExperience *)1);
              v735 = 2064;
              if ( v1388 )
              {
                v735 = 133138;
              }
              LODWORD(v1337) = v735;
              if ( v698 )
              {
                v736 = v1390;
                v108 = 0LL;
                v1318[0] = v1389;
                lpModuleName = v1393;
                Src = v1390;
                v1416 = 0;
                memset_0(v1417, 0, 0x64uLL);
                v1425 = 0;
                memset_0(v1426, 0, 0x64uLL);
                Size = 0LL;
                uAddend[0] = 0;
                puResult[0] = 0;
                v1452 = 0LL;
                v1453 = 0;
                memset(v1451, 0, sizeof(v1451));
                v1431 = 0LL;
                if ( !v736 )
                {
                  goto LABEL_1021;
                }
                v737 = ullAugend;
                v738 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(ullAugend, 7LL);
                if ( !v738 )
                {
                  goto LABEL_1000;
                }
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v738, 104LL, &v1416) )
                {
                  Size = v1418;
                  uAddend[0] = v1417[0];
                  puResult[0] = v1417[1];
                }
                v739 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v737);
                v1323 = (ULONGLONG)v739;
                if ( v739 )
                {
                  DWORD1(v1451[0]) = v1397.m128i_i32[2] - v1397.m128i_i32[0];
                  DWORD2(v1451[0]) = v1397.m128i_i32[1] - v1397.m128i_i32[3];
                  v1379 = 0LL;
                  LODWORD(v1451[0]) = 40;
                  HIDWORD(v1451[0]) = 2097153;
                  v1324 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                            v739,
                            v1451,
                            0LL,
                            &v1379,
                            0LL,
                            0);
                  v740 = v1324;
                  if ( v1324 )
                  {
                    v743 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                             v1324,
                             104LL,
                             &v1425) == 0;
                    v744 = 0LL;
                    if ( !v743 )
                    {
                      v744 = v1427;
                    }
                    DWORD2(v1431) = v1397.m128i_i32[2] - v1397.m128i_i32[0];
                    HIDWORD(v1431) = v1397.m128i_i32[3] - v1397.m128i_i32[1];
                    v1344 = v744;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int64))off_1809243B8)(v739, v740);
                    off_1809243C0(v739, (struct CSingleViewShellExperience *)1);
                    v745 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                             v739,
                             lpModuleName);
                    v746 = off_180924428[0];
                    *(_QWORD *)v1328 = v745;
                    v747 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v746)(
                      v739,
                      &v1431,
                      v747);
                    v741 = 0;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, void *, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v739,
                      Src,
                      0xFFFFFFFFLL,
                      &v1431,
                      v1337,
                      0LL);
                    if ( v697 == 1 )
                    {
                      if ( v1318[0] )
                      {
                        v1326[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                      }
                      else
                      {
                        v1326[0] = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v1326[0] = -5723992;
                    }
                    v748 = 0;
                    v749 = -v1397.m128i_i32[0];
                    v750 = 0;
                    if ( v1397.m128i_i32[0] >= 0 )
                    {
                      v748 = v1397.m128i_i32[0];
                      v749 = 0;
                    }
                    v751 = -v1397.m128i_i32[1];
                    if ( v1397.m128i_i32[1] >= 0 )
                    {
                      v750 = v1397.m128i_i32[1];
                      v751 = 0;
                    }
                    v752 = DWORD2(v1431) - v749;
                    if ( DWORD2(v1431) - v749 >= (signed __int32)(uAddend[0] - v748) )
                    {
                      v752 = uAddend[0] - v748;
                    }
                    v1318[0] = v752;
                    v753 = HIDWORD(v1431) - v751;
                    if ( HIDWORD(v1431) - v751 >= (signed __int32)(puResult[0] - v750) )
                    {
                      v753 = puResult[0] - v750;
                    }
                    if ( v752 > 0 && v753 > 0 )
                    {
                      v754 = v1318[0];
                      v755 = v1326[0];
                      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1431));
                      v1346 = (unsigned int)v753;
                      v1320 = (int)uAddend[0];
                      v756 = (unsigned __int8 *)(v1344 + 4 * (v749 + (__int64)(DWORD2(v1431) * v751)));
                      Src = v756;
                      v757 = Size + 4 * (v748 + (__int64)(uAddend[0] * v750));
                      v758 = 0;
                      puResult[0] = 0;
                      v1344 = v757;
                      do
                      {
                        Size = v754;
                        v759 = v757 - (_QWORD)v756;
                        v760 = v756 + 2;
                        v761 = v754;
                        do
                        {
                          if ( (unsigned __int8)((*v760 + *(v760 - 2) + 2 * (unsigned int)*(v760 - 1)) >> 2) != 0xFF )
                          {
                            v762 = (unsigned __int8)~((*v760 + *(v760 - 2) + 2 * (unsigned int)*(v760 - 1)) >> 2);
                            v763 = BYTE1(v1326[0]);
                            v760[v759] -= ~((*v760 + *(v760 - 2) + 2 * (unsigned int)*(v760 - 1)) >> 2)
                                        * (v755 - v760[v759]);
                            v764 = v760[v759 - 1];
                            v765 = (unsigned __int64)(2155905153LL * v762 * (v763 - v764)) >> 32;
                            v766 = BYTE2(v1326[0]);
                            v760[v759 - 1] = v764 + (v765 >> 7 < 0) + (v765 >> 7);
                            v767 = v760[v759 - 2];
                            v768 = (unsigned __int64)(2155905153LL * v762 * (v766 - v767)) >> 32;
                            v760[v759 - 2] = v767 + (v768 >> 7 < 0) + (v768 >> 7);
                            v769 = v760[v759 + 1];
                            v770 = v762 * (255 - v769);
                            v758 = puResult[0];
                            LOBYTE(v768) = v769
                                         + ((((unsigned __int64)(2155905153LL * v770) >> 32) & 0x80000000) != 0LL)
                                         + ((int)((unsigned __int64)(2155905153LL * v770) >> 32) >> 7);
                            v761 = Size;
                            v760[v759 + 1] = v768;
                          }
                          v760 += 4;
                          v741 = v758;
                          Size = --v761;
                        }
                        while ( v761 );
                        v756 = (unsigned __int8 *)Src + (_QWORD)lpModuleName;
                        v743 = v1346-- == 1;
                        Src = (char *)Src + (_QWORD)lpModuleName;
                        puResult[0] = v758;
                        v757 = v1344 + 4 * v1320;
                        v1344 = v757;
                      }
                      while ( !v743 );
                      v697 = uAugend;
                      v82 = v1312;
                      v739 = (CToastCenterExperienceManager *)v1323;
                    }
                    ((void (__fastcall *)(__int64))off_180924378)(v1324);
                    if ( *(_QWORD *)v1328 )
                    {
                      ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD))off_1809243B8)(
                        v739,
                        *(_QWORD *)v1328);
                    }
                  }
                  else
                  {
                    v741 = GetLastError();
                    v742 = v741 < 0;
                    if ( v741 > 0 )
                    {
                      v741 = (unsigned __int16)v741 | 0x80070000;
                      v742 = v741 < 0;
                    }
                    if ( !v742 )
                    {
                      v741 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v739);
                  v108 = 0LL;
                  if ( v741 < 0 )
                  {
                    goto LABEL_1021;
                  }
                  v771 = v1391;
                  v1318[0] = v1389;
                  lpModuleName = v1394;
                  Src = v1391;
                  v1413 = 0;
                  memset_0(v1414, 0, 0x64uLL);
                  v1428 = 0;
                  memset_0(v1429, 0, 0x64uLL);
                  Size = 0LL;
                  puResult[0] = 0;
                  v1328[0] = 0;
                  v1443 = 0LL;
                  v1444 = 0;
                  memset(v1442, 0, sizeof(v1442));
                  v1432 = 0LL;
                  if ( !v771 )
                  {
                    goto LABEL_1021;
                  }
                  v772 = ullAugend;
                  v773 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(ullAugend, 7LL);
                  if ( !v773 )
                  {
                    goto LABEL_1000;
                  }
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v773, 104LL, &v1413) )
                  {
                    Size = v1415;
                    puResult[0] = v1414[0];
                    v1328[0] = v1414[1];
                  }
                  v774 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v772);
                  v1323 = (ULONGLONG)v774;
                  if ( v774 )
                  {
                    DWORD1(v1442[0]) = v1398.m128i_i32[2] - v1398.m128i_i32[0];
                    DWORD2(v1442[0]) = v1398.m128i_i32[1] - v1398.m128i_i32[3];
                    v1380 = 0LL;
                    LODWORD(v1442[0]) = 40;
                    HIDWORD(v1442[0]) = 2097153;
                    v1324 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                              v774,
                              v1442,
                              0LL,
                              &v1380,
                              0LL,
                              0);
                    v775 = v1324;
                    if ( !v1324 )
                    {
                      v776 = GetLastError();
                      v777 = v776 < 0;
                      if ( v776 > 0 )
                      {
                        v776 = (unsigned __int16)v776 | 0x80070000;
                        v777 = v776 < 0;
                      }
                      if ( !v777 )
                      {
                        v776 = -2147467259;
                      }
LABEL_992:
                      ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v774);
                      v108 = 0LL;
                      if ( v776 < 0 )
                      {
                        goto LABEL_1021;
                      }
                      v805 = (CToastCenterExperienceManager *)ullAugend;
                      v806 = 0LL;
LABEL_1137:
                      off_1809243C0(v805, (struct CSingleViewShellExperience *)(unsigned int)dwBytes);
                      v815 = v1336;
                      if ( !v1336 )
                      {
LABEL_1019:
                        if ( !v806 )
                        {
                          goto LABEL_1021;
                        }
                        goto LABEL_1020;
                      }
LABEL_1018:
                      ((void (__fastcall *)(ULONGLONG))off_180924378)(v815);
                      goto LABEL_1019;
                    }
                    v743 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                             v1324,
                             104LL,
                             &v1428) == 0;
                    v778 = 0LL;
                    if ( !v743 )
                    {
                      v778 = v1430;
                    }
                    DWORD2(v1432) = v1398.m128i_i32[2] - v1398.m128i_i32[0];
                    HIDWORD(v1432) = v1398.m128i_i32[3] - v1398.m128i_i32[1];
                    v1344 = v778;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int64))off_1809243B8)(v774, v775);
                    off_1809243C0(v774, (struct CSingleViewShellExperience *)1);
                    v779 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                             v774,
                             lpModuleName);
                    v780 = off_180924428[0];
                    *(_QWORD *)v1321 = v779;
                    v781 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v780)(
                      v774,
                      &v1432,
                      v781);
                    v776 = 0;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, void *, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v774,
                      Src,
                      0xFFFFFFFFLL,
                      &v1432,
                      v1337,
                      0LL);
                    if ( v697 == 1 )
                    {
                      if ( !v1318[0] )
                      {
                        LODWORD(v1327) = 0xFFFFFF;
LABEL_973:
                        v783 = 0;
                        v784 = -v1398.m128i_i32[0];
                        v785 = 0;
                        if ( v1398.m128i_i32[0] >= 0 )
                        {
                          v783 = v1398.m128i_i32[0];
                          v784 = 0;
                        }
                        v786 = -v1398.m128i_i32[1];
                        if ( v1398.m128i_i32[1] >= 0 )
                        {
                          v785 = v1398.m128i_i32[1];
                          v786 = 0;
                        }
                        v787 = DWORD2(v1432) - v784;
                        if ( DWORD2(v1432) - v784 >= (signed __int32)(puResult[0] - v783) )
                        {
                          v787 = puResult[0] - v783;
                        }
                        v1318[0] = v787;
                        v788 = HIDWORD(v1432) - v786;
                        if ( HIDWORD(v1432) - v786 >= (signed __int32)(v1328[0] - v785) )
                        {
                          v788 = v1328[0] - v785;
                        }
                        if ( v787 > 0 && v788 > 0 )
                        {
                          lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1432));
                          v1346 = (unsigned int)v788;
                          v1320 = (int)puResult[0];
                          v789 = (unsigned __int8 *)(v1344 + 4 * (v784 + (__int64)(DWORD2(v1432) * v786)));
                          Src = v789;
                          v790 = Size + 4 * (v783 + (__int64)(puResult[0] * v785));
                          v791 = 0;
                          puResult[0] = 0;
                          v1344 = v790;
                          do
                          {
                            v792 = v1325;
                            v793 = v789 + 2;
                            v794 = (unsigned int)v787;
                            v795 = v790 - (_QWORD)v789;
                            Size = (unsigned int)v787;
                            do
                            {
                              if ( (unsigned __int8)((*v793 + *(v793 - 2) + 2 * (unsigned int)*(v793 - 1)) >> 2) != 0xFF )
                              {
                                v796 = (unsigned __int8)~((*v793 + *(v793 - 2) + 2 * (unsigned int)*(v793 - 1)) >> 2);
                                v797 = BYTE1(v1327);
                                v793[v795] -= ~((*v793 + *(v793 - 2) + 2 * (unsigned int)*(v793 - 1)) >> 2)
                                            * (v792 - v793[v795]);
                                v798 = v793[v795 - 1];
                                v799 = (unsigned __int64)(2155905153LL * v796 * (v797 - v798)) >> 32;
                                v800 = BYTE2(v1327);
                                v793[v795 - 1] = v798 + (v799 >> 7 < 0) + (v799 >> 7);
                                v801 = v793[v795 - 2];
                                v802 = (unsigned __int64)(2155905153LL * v796 * (v800 - v801)) >> 32;
                                v793[v795 - 2] = v801 + (v802 >> 7 < 0) + (v802 >> 7);
                                v803 = v793[v795 + 1];
                                v804 = v796 * (255 - v803);
                                v791 = puResult[0];
                                LOBYTE(v802) = v803
                                             + ((((unsigned __int64)(2155905153LL * v804) >> 32) & 0x80000000) != 0LL)
                                             + ((int)((unsigned __int64)(2155905153LL * v804) >> 32) >> 7);
                                v794 = Size;
                                v793[v795 + 1] = v802;
                              }
                              v793 += 4;
                              v776 = v791;
                              Size = --v794;
                            }
                            while ( v794 );
                            v789 = (unsigned __int8 *)Src + (_QWORD)lpModuleName;
                            v743 = v1346-- == 1;
                            v787 = v1318[0];
                            Src = (char *)Src + (_QWORD)lpModuleName;
                            v790 = v1344 + 4 * v1320;
                            puResult[0] = v791;
                            v1344 = v790;
                          }
                          while ( !v743 );
                          v774 = (CToastCenterExperienceManager *)v1323;
                        }
                        ((void (__fastcall *)(__int64))off_180924378)(v1324);
                        if ( *(_QWORD *)v1321 )
                        {
                          ((void (__fastcall *)(CToastCenterExperienceManager *, _QWORD))off_1809243B8)(
                            v774,
                            *(_QWORD *)v1321);
                        }
                        goto LABEL_992;
                      }
                      v782 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                    }
                    else
                    {
                      v782 = -5723992;
                    }
                    LODWORD(v1327) = v782;
                    v1325 = v782;
                    goto LABEL_973;
                  }
                }
                v108 = 0LL;
LABEL_1000:
                GetLastError();
                goto LABEL_1021;
              }
              v108 = 0LL;
              if ( v1389 || (v807 = -64, v697 == 1) )
              {
                v807 = -1;
              }
              BYTE2(v1332) = v807;
              BYTE3(v1332) = 1;
              LOWORD(v1332) = 0;
              LODWORD(v1327) = 0;
              LODWORD(v1333) = 0;
              LODWORD(v1341) = 0;
              v1317 = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v734);
              if ( !v1317 )
              {
                goto LABEL_1000;
              }
              if ( v697 == 1 )
              {
                v808 = v1398.m128i_i32[2] - v1398.m128i_i32[0];
                if ( v1398.m128i_i32[2] - v1398.m128i_i32[0] <= v1397.m128i_i32[2] - v1397.m128i_i32[0] )
                {
                  v808 = v1397.m128i_i32[2] - v1397.m128i_i32[0];
                }
                v809 = v1398.m128i_i32[3] - v1397.m128i_i32[1];
                v810 = 0;
                puResult[0] = v808;
                v811 = 0;
                uAddend[0] = v1398.m128i_i32[3] - v1397.m128i_i32[1];
                if ( v1388 )
                {
                  v700 = v1397.m128i_i32[0] + v808 - v1397.m128i_i32[2];
                  v810 = v1398.m128i_i32[0] + v808 - v1398.m128i_i32[2];
                  LODWORD(v1327) = v700;
                  LODWORD(v1341) = v810;
                  v811 = v700;
                }
                v812 = v1397.m128i_i32[2] + v811 - v1397.m128i_i32[0];
                v1321[0] = v1398.m128i_i32[2] + v810 - v1398.m128i_i32[0];
                v1326[0] = v1397.m128i_i32[3] - v1397.m128i_i32[1];
                v1340[0] = v1398.m128i_i32[1] - v1397.m128i_i32[1];
                v1328[0] = v1398.m128i_i32[3] - v1397.m128i_i32[1];
              }
              else
              {
                v808 = DWORD2(v1356);
                v809 = HIDWORD(v1356);
                v700 = _mm_cvtsi128_si32(v1397);
                v1326[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1397, 12));
                LODWORD(v1333) = _mm_cvtsi128_si32(_mm_srli_si128(v1397, 4));
                v1328[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 12));
                v812 = _mm_cvtsi128_si32(_mm_srli_si128(v1397, 8));
                v1340[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 4));
                uAddend[0] = HIDWORD(v1356);
                puResult[0] = DWORD2(v1356);
                LODWORD(v1327) = v700;
                v1321[0] = _mm_cvtsi128_si32(_mm_srli_si128(v1398, 8));
                LODWORD(v1341) = _mm_cvtsi128_si32(v1398);
              }
              v1438[0] = 40;
              v1381 = 0LL;
              v1438[2] = -v809;
              memset(&v1438[4], 0, 28);
              v1438[1] = v808;
              v1438[3] = 2097153;
              v813 = ((__int64 (__fastcall *)(ULONGLONG, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                       v1317,
                       v1438,
                       0LL,
                       &v1381,
                       0LL,
                       0);
              v1336 = v813;
              if ( !v813 )
              {
                GetLastError();
                v806 = v1317;
                v108 = 0LL;
LABEL_1020:
                ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v806);
LABEL_1021:
                if ( pcchLength )
                {
                  ((void (__fastcall *)(size_t))off_180924378)(pcchLength);
                }
                goto LABEL_1023;
              }
              ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(v1317, v813);
              if ( v697 == 1 && pcchLength )
              {
                v1435 = 0LL;
                v1437 = uAddend[0];
                v1436 = v808;
                ((void (__fastcall *)(ULONGLONG, __int64 *))off_180924428[0])(v1317, &v1435);
              }
              LODWORD(v1324) = v1389;
              lpModuleName = v1393;
              Size = (size_t)v1390;
              v1410 = 0;
              memset_0(v1411, 0, 0x64uLL);
              v1419 = 0;
              memset_0(v1420, 0, 0x64uLL);
              Src = 0LL;
              LODWORD(v1330) = 0;
              v1318[0] = 0;
              memset(v1445, 0, sizeof(v1445));
              v1446 = 0LL;
              v1447 = 0;
              v1434 = 0LL;
              if ( !Size )
              {
                goto LABEL_1016;
              }
              v814 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1317, 7LL);
              if ( v814 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v814, 104LL, &v1410) )
                {
                  Src = v1412;
                  LODWORD(v1330) = v1411[0];
                  v1318[0] = v1411[1];
                }
                v1320 = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v1317);
                if ( v1320 )
                {
                  v1382 = 0LL;
                  DWORD1(v1445[0]) = v812 - v700;
                  DWORD2(v1445[0]) = (_DWORD)v1333 - v1326[0];
                  LODWORD(v1445[0]) = 40;
                  HIDWORD(v1445[0]) = 2097153;
                  v831 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                           v1320,
                           v1445,
                           0LL,
                           &v1382,
                           0LL,
                           0);
                  v1323 = v831;
                  if ( v831 )
                  {
                    v743 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v831,
                             104LL,
                             &v1419) == 0;
                    v834 = 0LL;
                    if ( !v743 )
                    {
                      v834 = v1421;
                    }
                    DWORD2(v1434) = v812 - (_DWORD)v1327;
                    v835 = (CToastCenterExperienceManager *)v1320;
                    v1344 = v834;
                    HIDWORD(v1434) = v1326[0] - (_DWORD)v1333;
                    ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(v1320, v1323);
                    off_1809243C0(v835, (struct CSingleViewShellExperience *)1);
                    v836 = (const WCHAR *)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                            v835,
                                            lpModuleName);
                    v837 = off_180924428[0];
                    v1352 = v836;
                    v838 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v837)(v1320, &v1434, v838);
                    v832 = 0;
                    ((void (__fastcall *)(ULONGLONG, size_t, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v1320,
                      Size,
                      0xFFFFFFFFLL,
                      &v1434,
                      v1337,
                      0LL);
                    if ( v697 == 1 )
                    {
                      if ( (_DWORD)v1324 )
                      {
                        v1326[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                      }
                      else
                      {
                        v1326[0] = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v1326[0] = -5723992;
                    }
                    v839 = 0;
                    v840 = -(int)v1327;
                    v841 = 0;
                    if ( (int)v1327 >= 0 )
                    {
                      v839 = (int)v1327;
                      v840 = 0;
                    }
                    v842 = -(int)v1333;
                    LODWORD(v1324) = v839;
                    if ( (int)v1333 >= 0 )
                    {
                      v841 = (int)v1333;
                      v842 = 0;
                    }
                    v843 = v1330 - v839;
                    v844 = DWORD2(v1434) - v840;
                    if ( DWORD2(v1434) - v840 >= v843 )
                    {
                      v844 = v843;
                    }
                    LODWORD(v1327) = v844;
                    v845 = HIDWORD(v1434) - v842;
                    if ( HIDWORD(v1434) - v842 >= (signed int)(v1318[0] - v841) )
                    {
                      v845 = v1318[0] - v841;
                    }
                    if ( v844 > 0 && v845 > 0 )
                    {
                      v846 = (unsigned int)v1327;
                      v847 = v1326[0];
                      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1434));
                      v1346 = (unsigned int)v845;
                      v1330 = (int)v1330;
                      v848 = (char *)(v1344 + 4 * (v840 + (__int64)(v842 * DWORD2(v1434))));
                      v1344 = (ULONGLONG)v848;
                      v1318[0] = 0;
                      v849 = (char *)Src + 4 * (int)v1324 + 4 * (__int64)((int)v1330 * v841);
                      Src = v849;
                      do
                      {
                        v850 = v1318[0];
                        v851 = (unsigned __int8 *)(v848 + 2);
                        Size = v846;
                        v852 = v849 - v848;
                        v853 = v846;
                        do
                        {
                          if ( (unsigned __int8)((*v851 + *(v851 - 2) + 2 * (unsigned int)*(v851 - 1)) >> 2) != 0xFF )
                          {
                            v854 = (unsigned __int8)~((*v851 + *(v851 - 2) + 2 * (unsigned int)*(v851 - 1)) >> 2);
                            v855 = BYTE1(v1326[0]);
                            v851[v852] -= ~((*v851 + *(v851 - 2) + 2 * (unsigned int)*(v851 - 1)) >> 2)
                                        * (v847 - v851[v852]);
                            v856 = v851[v852 - 1];
                            v857 = (unsigned __int64)(2155905153LL * v854 * (v855 - v856)) >> 32;
                            v858 = BYTE2(v1326[0]);
                            v851[v852 - 1] = v856 + (v857 >> 7 < 0) + (v857 >> 7);
                            v859 = v851[v852 - 2];
                            v860 = (unsigned __int64)(2155905153LL * v854 * (v858 - v859)) >> 32;
                            v851[v852 - 2] = v859 + (v860 >> 7 < 0) + (v860 >> 7);
                            v853 = Size;
                            v851[v852 + 1] += ((((unsigned __int64)(2155905153LL * v854 * (255 - v851[v852 + 1])) >> 32) & 0x80000000) != 0LL)
                                            + ((int)((unsigned __int64)(2155905153LL * v854 * (255 - v851[v852 + 1])) >> 32) >> 7);
                          }
                          v851 += 4;
                          v832 = v850;
                          Size = --v853;
                        }
                        while ( v853 );
                        v848 = (char *)lpModuleName + v1344;
                        v743 = v1346-- == 1;
                        v1344 += (ULONGLONG)lpModuleName;
                        v1318[0] = v850;
                        v849 = (char *)Src + 4 * v1330;
                        Src = v849;
                      }
                      while ( !v743 );
                      v697 = uAugend;
                      v808 = puResult[0];
                    }
                    ((void (__fastcall *)(ULONGLONG))off_180924378)(v1323);
                    if ( v1352 )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1320, v1352);
                    }
                  }
                  else
                  {
                    v832 = GetLastError();
                    v833 = v832 < 0;
                    if ( v832 > 0 )
                    {
                      v832 = (unsigned __int16)v832 | 0x80070000;
                      v833 = v832 < 0;
                    }
                    if ( !v833 )
                    {
                      v832 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v1320);
                  if ( v832 < 0 )
                  {
                    goto LABEL_1016;
                  }
                  v861 = v1391;
                  LODWORD(v1324) = v1389;
                  v1407 = 0;
                  v1352 = v1394;
                  lpModuleName = (LPCWSTR)v1391;
                  memset_0(v1408, 0, 0x64uLL);
                  v1422 = 0;
                  memset_0(v1423, 0, 0x64uLL);
                  Size = 0LL;
                  v1318[0] = 0;
                  LODWORD(v1330) = 0;
                  v1449 = 0LL;
                  v1450 = 0;
                  memset(v1448, 0, sizeof(v1448));
                  v1433 = 0LL;
                  if ( !v861 )
                  {
                    goto LABEL_1016;
                  }
                  v806 = v1317;
                  v862 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1317, 7LL);
                  if ( !v862 )
                  {
                    GetLastError();
                    goto LABEL_1017;
                  }
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v862, 104LL, &v1407) )
                  {
                    Size = v1409;
                    v1318[0] = v1408[0];
                    LODWORD(v1330) = v1408[1];
                  }
                  v1320 = ((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v806);
                  v863 = (CToastCenterExperienceManager *)v1320;
                  if ( v1320 )
                  {
                    DWORD1(v1448[0]) = v1321[0] - (_DWORD)v1341;
                    DWORD2(v1448[0]) = v1340[0] - v1328[0];
                    v1384[0] = 0LL;
                    LODWORD(v1448[0]) = 40;
                    HIDWORD(v1448[0]) = 2097153;
                    v864 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                             v1320,
                             v1448,
                             0LL,
                             v1384,
                             0LL,
                             0);
                    v1323 = v864;
                    if ( !v864 )
                    {
                      v865 = GetLastError();
                      v866 = v865 < 0;
                      if ( v865 > 0 )
                      {
                        v865 = (unsigned __int16)v865 | 0x80070000;
                        v866 = v865 < 0;
                      }
                      if ( !v866 )
                      {
                        v865 = -2147467259;
                      }
                      goto LABEL_1132;
                    }
                    v743 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v864,
                             104LL,
                             &v1422) == 0;
                    v867 = 0LL;
                    if ( !v743 )
                    {
                      v867 = v1424;
                    }
                    DWORD2(v1433) = v1321[0] - (_DWORD)v1341;
                    HIDWORD(v1433) = v1328[0] - v1340[0];
                    Src = v867;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v863, v1323);
                    off_1809243C0(v863, (struct CSingleViewShellExperience *)1);
                    v868 = (void *)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                     v863,
                                     v1352);
                    v869 = off_180924428[0];
                    v1333 = v868;
                    v870 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v869)(v1320, &v1433, v870);
                    v871 = 0;
                    ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v1320,
                      lpModuleName,
                      0xFFFFFFFFLL,
                      &v1433,
                      v1337,
                      0LL);
                    if ( v697 == 1 )
                    {
                      if ( !(_DWORD)v1324 )
                      {
                        LODWORD(v1327) = 0xFFFFFF;
LABEL_1113:
                        v873 = 0;
                        v874 = v1318[0];
                        v875 = -(int)v1341;
                        if ( (int)v1341 >= 0 )
                        {
                          v873 = (unsigned int)v1341;
                          v875 = 0;
                        }
                        v876 = -v1340[0];
                        v1328[0] = v873;
                        if ( (v1340[0] & 0x80000000) == 0 )
                        {
                          v876 = 0;
                          v871 = v1340[0];
                        }
                        LODWORD(v1324) = v871;
                        v877 = v1318[0] - v873;
                        v878 = DWORD2(v1433) - v875;
                        if ( DWORD2(v1433) - v875 >= v877 )
                        {
                          v878 = v877;
                        }
                        v1321[0] = v878;
                        v879 = HIDWORD(v1433) - v876;
                        if ( (int)(HIDWORD(v1433) - v876) >= (int)(v1330 - v871) )
                        {
                          v879 = v1330 - v871;
                        }
                        v865 = 0;
                        if ( v878 > 0 && v879 > 0 )
                        {
                          v880 = v1321[0];
                          v881 = v1325;
                          v1352 = (LPCWSTR)(4LL * SDWORD2(v1433));
                          v1346 = (unsigned int)v879;
                          lpModuleName = (LPCWSTR)(int)v1318[0];
                          v1318[0] = 0;
                          v882 = (unsigned __int8 *)Src + 4 * v875 + 4 * (__int64)(int)(v876 * DWORD2(v1433));
                          v883 = (int)(v1324 * v874);
                          v884 = 0;
                          Src = v882;
                          v885 = Size + 4 * ((int)v1328[0] + v883);
                          v1344 = v885;
                          do
                          {
                            Size = v880;
                            v886 = v885 - (_QWORD)v882;
                            v887 = v882 + 2;
                            v888 = v880;
                            do
                            {
                              if ( (unsigned __int8)((*v887 + *(v887 - 2) + 2 * (unsigned int)*(v887 - 1)) >> 2) != 0xFF )
                              {
                                v889 = (unsigned __int8)~((*v887 + *(v887 - 2) + 2 * (unsigned int)*(v887 - 1)) >> 2);
                                v890 = BYTE1(v1327);
                                v887[v886] -= ~((*v887 + *(v887 - 2) + 2 * (unsigned int)*(v887 - 1)) >> 2)
                                            * (v881 - v887[v886]);
                                v891 = v887[v886 - 1];
                                v892 = (unsigned __int64)(2155905153LL * v889 * (v890 - v891)) >> 32;
                                v893 = BYTE2(v1327);
                                v887[v886 - 1] = v891 + (v892 >> 7 < 0) + (v892 >> 7);
                                v894 = v887[v886 - 2];
                                v895 = (unsigned __int64)(2155905153LL * v889 * (v893 - v894)) >> 32;
                                v887[v886 - 2] = v894 + (v895 >> 7 < 0) + (v895 >> 7);
                                v896 = v887[v886 + 1];
                                v897 = v889 * (255 - v896);
                                v884 = v1318[0];
                                LOBYTE(v895) = v896
                                             + ((((unsigned __int64)(2155905153LL * v897) >> 32) & 0x80000000) != 0LL)
                                             + ((int)((unsigned __int64)(2155905153LL * v897) >> 32) >> 7);
                                v888 = Size;
                                v887[v886 + 1] = v895;
                              }
                              v887 += 4;
                              v865 = v884;
                              Size = --v888;
                            }
                            while ( v888 );
                            v882 = (unsigned __int8 *)Src + (_QWORD)v1352;
                            v743 = v1346-- == 1;
                            Src = (char *)Src + (_QWORD)v1352;
                            v1318[0] = v884;
                            v885 = v1344 + 4LL * (_QWORD)lpModuleName;
                            v1344 = v885;
                          }
                          while ( !v743 );
                          v697 = uAugend;
                          v82 = v1312;
                          v808 = puResult[0];
                        }
                        ((void (__fastcall *)(ULONGLONG))off_180924378)(v1323);
                        if ( v1333 )
                        {
                          ((void (__fastcall *)(ULONGLONG, LPVOID))off_1809243B8)(v1320, v1333);
                        }
LABEL_1132:
                        ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v1320);
                        if ( v865 >= 0 )
                        {
                          v806 = v1317;
                          v805 = (CToastCenterExperienceManager *)ullAugend;
                          if ( v697 == 1 )
                          {
                            ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, ULONGLONG, _DWORD, _DWORD, int))off_180924340[0])(
                              ullAugend,
                              v1397.m128i_u32[0],
                              v1397.m128i_u32[1],
                              v808,
                              uAddend[0],
                              v1317,
                              0,
                              0,
                              13369376);
                          }
                          else
                          {
                            ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, ULONGLONG, _DWORD, _DWORD, unsigned __int32, UINT, _DWORD))off_180924380[0])(
                              ullAugend,
                              (unsigned int)v1356,
                              DWORD1(v1356),
                              v808,
                              uAddend[0],
                              v1317,
                              0,
                              0,
                              v808,
                              uAddend[0],
                              v1332);
                          }
                          v108 = 0LL;
                          goto LABEL_1137;
                        }
                        goto LABEL_1016;
                      }
                      v872 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                    }
                    else
                    {
                      v872 = -5723992;
                    }
                    LODWORD(v1327) = v872;
                    v1325 = v872;
                    goto LABEL_1113;
                  }
                }
              }
              GetLastError();
LABEL_1016:
              v806 = v1317;
LABEL_1017:
              v815 = v1336;
              v108 = 0LL;
              goto LABEL_1018;
            }
          }
          else
          {
            v698 = 0;
          }
          if ( v697 != 1 )
          {
            goto LABEL_913;
          }
          goto LABEL_911;
        }
        v1346 = 0LL;
        v1364 = 0LL;
        v1369 = 0LL;
        v1320 = 0LL;
        *(_QWORD *)uAddend = 0LL;
        v1348 = 0;
        v594 = 0;
        v1323 = 0LL;
        v1361 = 0;
        memset(v1385, 0, sizeof(v1385));
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_1809243E0[0])(
               8LL,
               &v1348,
               0LL,
               &v1361,
               v1311) )
        {
          v596 = MemoryAlloc(2LL * v1361);
          SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)uAddend, v596);
          if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)uAddend)
            || (v597 = MemoryAlloc(4LL * (v1348 + 1)),
                SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1323, v597),
                (*(_QWORD *)v1326 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1323)) == 0LL) )
          {
            v594 = -2147024882;
            goto LABEL_712;
          }
          Ptr = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)uAddend);
          if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1809243E0[0])(
                 8LL,
                 &v1348,
                 Ptr,
                 &v1361) )
          {
            if ( v1348 )
            {
              v599 = *(_DWORD **)v1326;
              for ( ii = 0; ii < v1348; ++ii )
              {
                *v599 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F0)(Ptr, 0LL);
                v601 = -1LL;
                do
                {
                  ++v601;
                }
                while ( *(_WORD *)(Ptr + 2 * v601) );
                ++v599;
                Ptr += 2 * v601 + 2;
              }
              LOBYTE(v473) = uAugend;
              *(_QWORD *)v1326 = v599;
            }
            **(_DWORD **)v1326 = 1033;
            v1346 = v1323;
            LODWORD(v108) = v1348 + 1;
            v1323 = 0LL;
LABEL_712:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1323);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)uAddend);
            v602 = 0;
            if ( v594 < 0 )
            {
              goto LABEL_767;
            }
            v603 = 0;
            uAddend[0] = 0;
            if ( (_DWORD)v108 )
            {
              v604 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1346);
              v607 = v602 + 1;
LABEL_715:
              v608 = v602;
              while ( *v604 != *v605 )
              {
                v608 += v607;
                ++v605;
                if ( v608 >= 0x26 )
                {
                  v606 += v607;
                  ++v604;
                  if ( v606 >= (unsigned int)v108 )
                  {
                    goto LABEL_721;
                  }
                  v605 = dword_18081A2A0;
                  goto LABEL_715;
                }
              }
              v603 = v608;
              uAddend[0] = v608;
            }
LABEL_721:
            puResult[0] = v602;
            v609 = dword_18081A2A0[v603];
            memset(v1457, 0, sizeof(v1457));
            if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1809243E8[0])(v609, v1477, 85LL)
              && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1809243D0[0])(v1477, 88LL, v1457, 16LL) > 0 )
            {
              puResult[0] = (HIDWORD(v1457[0]) >> 27) & 1;
              v603 = uAddend[0];
            }
            memset_0(v1387, 0, 0x90uLL);
            v610 = L"Segoe UI Light";
            v611 = (const wchar_t **)&v1386;
            v612 = 19LL;
            do
            {
              *v611 = v610;
              v613 = -1LL;
              do
              {
                ++v613;
              }
              while ( v610[v613] );
              ++v611;
              v610 += v613 + 1;
              --v612;
            }
            while ( v612 );
            v614 = 3LL * v603;
            v1344 = *(_QWORD *)&v1387[8 * byte_18081A220[v614] - 8];
            Size = *(_QWORD *)&v1387[8 * byte_18081A220[v614 + 1] - 8];
            v1330 = *(_QWORD *)&v1387[8 * byte_18081A220[v614 + 2] - 8];
            v615 = (const WCHAR *)MemoryAlloc(0x1C90uLL);
            lpModuleName = v615;
            if ( !v615 )
            {
              goto LABEL_729;
            }
            v616 = 0;
            v617 = (char *)v615 + 7;
            v618 = -1;
            v619 = (unsigned __int8 *)&unk_18081A342;
            v620 = 0;
            v621 = 0;
            v622 = 914LL;
            do
            {
              v623 = *(v619 - 1) | (*(v619 - 2) << 8);
              v624 = v619[2] << 8;
              v625 = *v619;
              v619 += 8;
              v626 = *(v619 - 7) | ((v625 | (v623 << 8)) << 8);
              v627 = v626 ^ v621;
              v628 = *(v619 - 3) | ((*(v619 - 4) | ((*(v619 - 5) | v624) << 8)) << 8);
              v629 = v627 ^ v628 ^ v620 ^ 0xAC987321;
              v630 = v627 ^ (__ROR4__(v629, 22) + 4991 * __ROR4__(v629 + 1419157410, 27));
              v631 = v629 ^ (43881 * __ROR4__(v630 + 133239679, 9) - __ROR4__(v630, 30));
              v632 = v631 ^ (2033 * __ROR4__(v630 ^ (24670 * v631 - (v631 >> 13) - 123127970) ^ 0xAB69, 26)
                           - __ROR4__(v630 ^ (24670 * v631 - (v631 >> 13) - 123127970), 30));
              v633 = v630 ^ (24670 * v631 - (v631 >> 13) - 123127970) ^ (133239679 - (v632 ^ 0xAB69605E));
              v634 = v632 ^ (43881 * (v633 ^ 0x137F)) ^ __ROR4__(v633, 6);
              v635 = v633 ^ (__ROR4__(v634, 30) + 24670 * __ROR4__(v634 + 133239679, 15));
              v636 = v634 ^ (2033 * __ROR4__(v635 + 1419157410, 14) - __ROR4__(v635, 24));
              v637 = v635 ^ __ROR4__(v636, 10) ^ (4991 * __ROR4__(v636 ^ 0xAB69605E, 12));
              v638 = v636 ^ (v637 >> 10) ^ (43881 * (v637 ^ 0x7F1));
              v639 = v637 ^ (2033 * (__ROR4__(~v638, 5) + 24670));
              v640 = v639 ^ (((v638 ^ (v639 - 2033) ^ 0xAB69605E) >> 2)
                           + 4991 * __ROR4__(v638 ^ (v639 - 2033) ^ 0xAB6967AF, 30));
              v641 = v638 ^ (v639 - 2033) ^ 0xAB69605E ^ (__ROR4__(v640, 25) + 43881 * __ROR4__(v640 - 133239679, 6));
              v642 = v640 ^ (24670 * (v641 ^ 0x137F) + __ROR4__(v641, 9));
              v643 = v641 ^ (__ROR4__(v642, 25) + 2033 * __ROR4__(v642 ^ 0xAB69, 27));
              v644 = v642 ^ v643 ^ 0xAC987321;
              v645 = v643 ^ (4991 * __ROR4__(v644, 3) - 219010071);
              v646 = v644 ^ (24670 * __ROR4__(v645 - 133239679, 1) - __ROR4__(v645, 6));
              v647 = v645 ^ (__ROR4__(v646, 18) + 2033 * __ROR4__(v646 - 1419157410, 29));
              v648 = v646 ^ (4991 * __ROR4__(v647 - 1419157410, 17) - __ROR4__(v647, 14));
              v649 = v647 ^ (v648 >> 3) ^ (43881 * (v648 ^ 0x605E));
              v620 = v649 ^ v618;
              v618 = v628;
              v650 = v616 ^ __ROR4__(v649, 30) ^ (24670 * __ROR4__(v649 ^ 0x7F1137F, 28));
              v616 = v626;
              v621 = v648 ^ v650;
              *(v617 - 4) = v621;
              *v617 = v620;
              *(v617 - 5) = __ROR4__(v621, 8);
              v617 += 8;
              *(v617 - 9) = __ROR4__(v620, 8);
              *(v617 - 14) = __ROR4__(v621, 16);
              *(v617 - 10) = __ROR4__(v620, 16);
              *(v617 - 15) = __ROR4__(v621, 24);
              *(v617 - 11) = __ROR4__(v620, 24);
              --v622;
            }
            while ( v622 );
            LOBYTE(v473) = uAugend;
            v592 = v1321[0];
            v651 = 0LL;
            v652 = 0LL;
            do
            {
              v653 = (__m128)_mm_loadu_si128((const __m128i *)&lpModuleName[v651]);
              v651 += 8LL;
              v654 = (__m128i)_mm_xor_ps(v653, v652);
              v652 = (__m128)v654;
            }
            while ( v651 < 3656 );
            v655 = (__m128i)_mm_xor_ps((__m128)v654, (__m128)_mm_srli_si128(v654, 8));
            v656 = (__m128i)_mm_xor_ps((__m128)v655, (__m128)_mm_srli_si128(v655, 4));
            v657 = (__m128i)_mm_xor_ps((__m128)v656, (__m128)_mm_srli_si128(v656, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps((__m128)v657, (__m128)_mm_srli_si128(v657, 1))) == 127LL )
            {
              v1369 = 7312LL;
              v594 = 0;
              v1364 = lpModuleName;
              v658 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1364);
              v660 = uAddend[0];
              v661 = (__int64 *)v1385;
              v662 = v658;
              v663 = 6LL;
              do
              {
                v664 = v659;
                do
                {
                  if ( v660 == v664 )
                  {
                    *v661 = v662;
                  }
                  v665 = -1LL;
                  do
                  {
                    ++v665;
                  }
                  while ( *(_BYTE *)(v662 + v665) != (_BYTE)v659 );
                  v662 += v665 + 1;
                  ++v664;
                }
                while ( v664 < 0x26 );
                ++v661;
                --v663;
              }
              while ( v663 );
              v666 = MemoryAlloc(0x18uLL);
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1320, v666);
              v667 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1320);
              lpModuleName = (LPCWSTR)v667;
              if ( !v667 )
              {
LABEL_729:
                v594 = -2147024882;
                goto LABEL_767;
              }
              *(_OWORD *)v667 = 0LL;
              *(_QWORD *)(v667 + 16) = 0LL;
              v668 = 0;
              while ( 2 )
              {
                v669 = 0;
                v670 = word_18081C2C0;
                while ( *((_WORD *)&dwBytes + v668) != *v670 )
                {
                  ++v669;
                  ++v670;
                  if ( v669 >= 6 )
                  {
                    goto LABEL_757;
                  }
                }
                v671 = -1LL;
                v672 = *((_QWORD *)v1385 + v669);
                v1323 = v672;
                do
                {
                  ++v671;
                }
                while ( *(_BYTE *)(v672 + v671) );
                v673 = ((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, _QWORD, _DWORD))off_180924400[0])(
                         65001LL,
                         0LL,
                         v672,
                         (unsigned int)(v671 + 1),
                         0LL,
                         0);
                v1318[0] = v673;
                if ( !v673 )
                {
                  v677 = GetLastError();
                  v594 = v677;
                  if ( v677 > 0 )
                  {
                    v594 = (unsigned __int16)v677 | 0x80070000;
                  }
                  if ( v594 >= 0 )
                  {
                    v594 = -2147467259;
                  }
                  goto LABEL_767;
                }
                v674 = MemoryAlloc(2LL * v673);
                *(_QWORD *)&lpModuleName[4 * v668] = v674;
                if ( !v674 )
                {
                  goto LABEL_729;
                }
                v675 = -1LL;
                do
                {
                  ++v675;
                }
                while ( *(_BYTE *)(v1323 + v675) );
                if ( !((unsigned int (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, LPVOID, UINT))off_180924400[0])(
                        65001LL,
                        0LL,
                        v1323,
                        (unsigned int)(v675 + 1),
                        v674,
                        v1318[0]) )
                {
                  v676 = GetLastError();
                  v594 = v676;
                  if ( v676 > 0 )
                  {
                    v594 = (unsigned __int16)v676 | 0x80070000;
                  }
                  if ( v594 >= 0 )
                  {
                    v594 = -2147467259;
                  }
                  goto LABEL_767;
                }
LABEL_757:
                if ( ++v668 < 3 )
                {
                  continue;
                }
                break;
              }
              Src = (void *)v1320;
              v1388 = puResult[0];
              v1320 = 0LL;
            }
            else
            {
              v594 = -1073425151;
              MemoryFree((void *)lpModuleName);
            }
LABEL_767:
            v680 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1320);
            if ( v680 )
            {
              v681 = 3LL;
              v1323 = 3LL;
              do
              {
                v682 = *v680;
                if ( *v680 )
                {
                  v683 = -1LL;
                  do
                  {
                    ++v683;
                  }
                  while ( *(_WORD *)&v682[2 * v683] != v679 );
                  for ( jj = 2 * v683 + 2; jj; jj -= v678 )
                  {
                    *v682 = v679;
                    v682 += v678;
                  }
                  MemoryFree(*v680);
                  v681 = v1323;
                  v679 = 0;
                  v678 = 1LL;
                }
                ++v680;
                v681 -= v678;
                v1323 = v681;
              }
              while ( v681 );
            }
            v108 = 0LL;
            if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1364) )
            {
              v685 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1364);
              for ( kk = v1369; kk; kk -= v686 )
              {
                *v685 = 0;
                v685 += v686;
              }
            }
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1320);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1364);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1346);
            if ( v594 < 0 )
            {
              goto LABEL_805;
            }
            v688 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Src);
            v1390 = *v688;
            v1391 = v688[1];
            v1392 = v688[2];
            v1383 = 0LL;
            LODWORD(v1383) = 16;
            if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1809244A8[0])(
                    66LL,
                    0LL,
                    &v1383,
                    0LL) )
            {
              v689 = GetLastError();
              v594 = v689;
              if ( v689 > 0 )
              {
                v594 = (unsigned __int16)v689 | 0x80070000;
              }
              v1389 = 0;
              if ( v594 >= 0 )
              {
                v594 = -2147467259;
              }
              goto LABEL_805;
            }
            v1389 = BYTE4(v1383) & 1;
            if ( v592 == 1 )
            {
              v1340[0] = 42;
            }
            else
            {
              if ( v592 != 2 )
              {
                if ( v592 == 3 )
                {
                  v1340[0] = 225;
                  LODWORD(v1341) = 225;
                }
LABEL_793:
                v690 = 96;
                uAddend[0] = 96;
                memset_0(v1467, 0, 0xDCuLL);
                v1468 = 220;
                v594 = 0;
                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180924420[0])(0LL, 0xFFFFFFFFLL, v1467) )
                {
                  v690 = v1469;
                  LODWORD(v1332) = v1470;
                  v1328[0] = v1471;
                  if ( v1469 < 0x60u )
                  {
                    v690 = 96;
                  }
                  uAddend[0] = v690;
                }
                v691 = (const WCHAR *)v1330;
                if ( v592 == 1 )
                {
                  v691 = (const WCHAR *)v1344;
                }
                lpModuleName = v691;
                memset_0(v1458, 0, 0x5CuLL);
                v1346 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                if ( v1346 )
                {
                  v701 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1340[0], v690, 72LL);
                  v1458[4] = 400;
                  v1458[0] = -v701;
                  v1459 = 5;
                  StringCchCopyW((char *)v1460, 32LL, (char *)lpModuleName);
                  v702 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1458);
                  if ( v702 )
                  {
                    v1393 = (const WCHAR *)v702;
                  }
                  else
                  {
                    v594 = GetLastError();
                    v703 = v594 < 0;
                    if ( v594 > 0 )
                    {
                      v594 = (unsigned __int16)v594 | 0x80070000;
                      v703 = v594 < 0;
                    }
                    if ( !v703 )
                    {
                      v594 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(_QWORD, unsigned __int64))off_1809244A0[0])(0LL, v1346);
                }
                else
                {
                  v594 = GetLastError();
                  v692 = v594 < 0;
                  if ( v594 > 0 )
                  {
                    v594 = (unsigned __int16)v594 | 0x80070000;
                    v692 = v594 < 0;
                  }
                  if ( !v692 )
                  {
                    goto LABEL_803;
                  }
                }
                if ( v594 < 0 )
                {
                  goto LABEL_804;
                }
                v704 = v1330;
                if ( v592 == 1 )
                {
                  v704 = v1344;
                }
                v1330 = v704;
                memset_0(v1461, 0, 0x5CuLL);
                v594 = 0;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                          0LL,
                                          0LL,
                                          1027LL);
                if ( !lpModuleName )
                {
                  v705 = GetLastError();
                  v108 = 0LL;
                  v594 = v705;
                  if ( v705 > 0 )
                  {
                    v594 = (unsigned __int16)v705 | 0x80070000;
                  }
                  if ( v594 >= 0 )
                  {
                    v594 = -2147467259;
                  }
                  goto LABEL_805;
                }
                v706 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)((unsigned int)v1341, v690, 72LL);
                v1461[4] = 400;
                v1461[0] = -v706;
                v1462 = 5;
                StringCchCopyW((char *)v1463, 32LL, (char *)v1330);
                v707 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1461);
                v108 = 0LL;
                if ( v707 )
                {
                  v1394 = (const WCHAR *)v707;
                }
                else
                {
                  v708 = GetLastError();
                  v594 = v708;
                  if ( v708 > 0 )
                  {
                    v594 = (unsigned __int16)v708 | 0x80070000;
                  }
                  if ( v594 >= 0 )
                  {
                    v594 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                if ( v594 < 0 )
                {
                  goto LABEL_805;
                }
                v709 = 0;
                if ( v592 != 1 )
                {
                  if ( v592 == 2 )
                  {
                    v709 = 0;
                    LODWORD(v108) = (int)v1332 / 4;
LABEL_850:
                    *((_QWORD *)&v1356 + 1) = __PAIR64__(v709, (unsigned int)v108);
                    if ( v592 == 1 )
                    {
                      v710 = 150;
                      LODWORD(v1337) = 42;
                      LODWORD(v1333) = 150;
                      LODWORD(v1327) = 32;
                    }
                    else
                    {
                      v710 = 0;
                      if ( (unsigned int)(v592 - 2) <= 1 )
                      {
                        LODWORD(v1337) = 0;
                        LODWORD(v1333) = 0;
                        LODWORD(v1327) = 0;
                      }
                    }
                    v711 = (_DWORD)v108 - v710;
                    v712 = v1390;
                    v1398.m128i_i32[2] = v711;
                    v1397.m128i_i32[2] = v711;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(__int64, const WCHAR *))off_1809243B8)(
                                              v1324,
                                              v1393);
                    v1318[0] = ((__int64 (__fastcall *)(__int64, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                 v1324,
                                 v712,
                                 0xFFFFFFFFLL,
                                 &v1397,
                                 3152,
                                 0LL);
                    v594 = v1318[0] == 0 ? 0x80004005 : 0;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(__int64, LPCWSTR))off_1809243B8)(v1324, lpModuleName);
                    }
                    if ( !v1318[0] )
                    {
                      goto LABEL_804;
                    }
                    v713 = v1391;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(__int64, const WCHAR *))off_1809243B8)(
                                              v1324,
                                              v1394);
                    v1318[0] = ((__int64 (__fastcall *)(__int64, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                 v1324,
                                 v713,
                                 0xFFFFFFFFLL,
                                 &v1398,
                                 3152,
                                 0LL);
                    v594 = v1318[0] == 0 ? 0x80004005 : 0;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(__int64, LPCWSTR))off_1809243B8)(v1324, lpModuleName);
                    }
                    if ( !v1318[0] )
                    {
                      goto LABEL_804;
                    }
                    if ( (unsigned int)(v592 - 2) <= 1 )
                    {
                      v711 = v1398.m128i_i32[2];
                      if ( v1397.m128i_i32[2] > v1398.m128i_i32[2] )
                      {
                        v711 = v1397.m128i_i32[2];
                      }
                    }
                    if ( v1388 )
                    {
                      off_180924490(
                        (CToastCenterExperienceManager *)&v1397,
                        (struct CSingleViewShellExperience *)(unsigned int)(v711 - v1397.m128i_i32[2]));
                      v714 = (unsigned int)(v711 - v1398.m128i_i32[2]);
                    }
                    else
                    {
                      off_180924490(
                        (CToastCenterExperienceManager *)&v1397,
                        (struct CSingleViewShellExperience *)(unsigned int)v1333);
                      v714 = (unsigned int)v1333;
                    }
                    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180924490)(
                      &v1398,
                      v714,
                      (unsigned int)((_DWORD)v1327 + v1397.m128i_i32[3]));
                    if ( (unsigned int)(v592 - 2) <= 1 )
                    {
                      *((_QWORD *)&v1356 + 1) = __PAIR64__(v1398.m128i_u32[3], v711);
                      v1396 = -5723992;
                    }
                    else if ( v592 == 1 )
                    {
                      v1396 = 0xFFFFFF;
                      memset_0(v1464, 0, 0x5CuLL);
                      v594 = 0;
                      lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                                0LL,
                                                0LL,
                                                1027LL);
                      if ( lpModuleName )
                      {
                        v716 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F8)(11LL, uAddend[0]);
                        v1464[4] = 400;
                        v1464[0] = -v716;
                        v1465 = 5;
                        StringCchCopyW((char *)v1466, 32LL, (char *)Size);
                        v717 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1464);
                        if ( v717 )
                        {
                          v1395 = v717;
                        }
                        else
                        {
                          v594 = GetLastError();
                          v718 = v594 < 0;
                          if ( v594 > 0 )
                          {
                            v594 = (unsigned __int16)v594 | 0x80070000;
                            v718 = v594 < 0;
                          }
                          if ( !v718 )
                          {
                            v594 = -2147467259;
                          }
                        }
                        ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                      }
                      else
                      {
                        v594 = GetLastError();
                        v715 = v594 < 0;
                        if ( v594 > 0 )
                        {
                          v594 = (unsigned __int16)v594 | 0x80070000;
                          v715 = v594 < 0;
                        }
                        if ( !v715 )
                        {
LABEL_803:
                          v594 = -2147467259;
LABEL_804:
                          v108 = 0LL;
LABEL_805:
                          ((void (__fastcall *)(_QWORD, __int64))off_1809244A0[0])(0LL, v1324);
                          goto LABEL_806;
                        }
                      }
                      if ( v594 < 0 )
                      {
                        goto LABEL_804;
                      }
                      v719 = v1392;
                      v1401 = v711;
                      v720 = ((__int64 (__fastcall *)(__int64, __int64))off_1809243B8)(v1324, v1395);
                      v721 = ((__int64 (__fastcall *)(__int64, void *, __int64, unsigned int *, int, _QWORD))off_180924418)(
                               v1324,
                               v719,
                               0xFFFFFFFFLL,
                               &v1399,
                               1120,
                               0LL);
                      v1318[0] = v721;
                      v594 = v721 == 0 ? 0x80004005 : 0;
                      if ( v720 )
                      {
                        ((void (__fastcall *)(__int64, __int64))off_1809243B8)(v1324, v720);
                        v721 = v1318[0];
                      }
                      v108 = 0LL;
                      if ( !v721 )
                      {
                        goto LABEL_805;
                      }
                      v722 = uAddend[0];
                      v723 = v1401 + 24;
                      if ( (int)(v1401 + 24) < 90 )
                      {
                        v723 = 90;
                      }
                      v1401 = v723;
                      v1402 = 32;
                      v1399 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1399, uAddend[0], 96LL);
                      v1400 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1400, v722, 96LL);
                      v1401 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1401, v722, 96LL);
                      v1402 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1402, v722, 96LL);
                      if ( v1388 )
                      {
                        v724 = v1397.m128i_u32[0];
                        if ( v1397.m128i_i32[0] >= v1398.m128i_i32[0] )
                        {
                          v724 = v1398.m128i_u32[0];
                        }
                      }
                      else
                      {
                        v725 = v1397.m128i_i32[2];
                        if ( v1397.m128i_i32[2] <= v1398.m128i_i32[2] )
                        {
                          v725 = v1398.m128i_i32[2];
                        }
                        v724 = v1399 + v725 - v1401;
                      }
                      off_180924490((CToastCenterExperienceManager *)&v1399, (struct CSingleViewShellExperience *)v724);
                    }
                    v726 = HIDWORD(v1356);
                    v727 = DWORD2(v1356);
                    v1318[0] = v1388;
                    v728 = v592 - 1;
                    if ( !v728 )
                    {
                      v108 = 0LL;
                      *(_QWORD *)&v1356 = 0LL;
                      goto LABEL_902;
                    }
                    v729 = v728 - 1;
                    if ( v729 )
                    {
                      if ( v729 != 1 )
                      {
                        goto LABEL_901;
                      }
                      v1456 = 0LL;
                      v1454 = 0LL;
                      v1455 = 0LL;
                      v730 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1454) = 40;
                      if ( !(unsigned int)off_180924448(v730, (struct CSingleViewShellExperience *)&v1454) )
                      {
                        goto LABEL_901;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1455 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1455 + 12));
                      v731 = 50 * (HIDWORD(v1455) - v727) / 100;
                      v732 = 50 * (v1456 - v726);
                    }
                    else
                    {
                      v1441 = 0LL;
                      v1439 = 0LL;
                      v1440 = 0LL;
                      v733 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1439) = 40;
                      if ( !(unsigned int)off_180924448(v733, (struct CSingleViewShellExperience *)&v1439) )
                      {
                        goto LABEL_901;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1440 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1440 + 12));
                      if ( v1318[0] )
                      {
                        v731 = DWORD1(v1440) + 5 * HIDWORD(v1440) / 100;
                      }
                      else
                      {
                        v731 = 95 * (HIDWORD(v1440) - v727) / 100;
                      }
                      v732 = 95 * (v1441 - v726);
                    }
                    LODWORD(v1356) = v731;
                    DWORD1(v1356) = v732 / 100;
LABEL_901:
                    v108 = 0LL;
LABEL_902:
                    v594 = 0;
                    goto LABEL_805;
                  }
                  if ( v592 != 3 )
                  {
                    goto LABEL_850;
                  }
                }
                LODWORD(v108) = v1332;
                v709 = v1328[0];
                goto LABEL_850;
              }
              v1340[0] = 15;
            }
            LODWORD(v1341) = 11;
            goto LABEL_793;
          }
          v594 = GetLastError();
          v595 = v594 < 0;
          if ( v594 > 0 )
          {
            v594 = (unsigned __int16)v594 | 0x80070000;
            v595 = v594 < 0;
          }
          LODWORD(v108) = 0;
        }
        else
        {
          v594 = GetLastError();
          v595 = v594 < 0;
          if ( v594 > 0 )
          {
            v594 = (unsigned __int16)v594 | 0x80070000;
            v595 = v594 < 0;
          }
        }
        if ( !v595 )
        {
          v594 = -2147467259;
        }
        goto LABEL_712;
      }
      v533 = dword_1809322BC;
LABEL_687:
      dword_1809322BC = v533 + 1;
      goto LABEL_688;
    }
    v474 = dword_1809322BC;
LABEL_640:
    dword_1809322BC = v474 + 1;
    goto LABEL_641;
  }
  v83 = v1318[0];
LABEL_1554:
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v1303 = dword_1809322BC;
  if ( dword_1809322BC > 0 )
  {
    --dword_1809322BC;
    if ( v1303 == 1 )
    {
      v1304 = 4LL;
      v1305 = (HMODULE *)&unk_18092E2F0;
      do
      {
        if ( *v1305 )
        {
          FreeLibrary(*v1305);
        }
        v1305 += 3;
        --v1304;
      }
      while ( v1304 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1809322B8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1365);
  if ( v82 >= 0 )
  {
    if ( v83 == 4 )
    {
      v1306 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1370);
      goto LABEL_1575;
    }
    goto LABEL_1570;
  }
  if ( v82 != -805306316 )
  {
    if ( v82 == -805306139 || v82 == -1073425151 )
    {
      v1350 = -1073418201;
      goto LABEL_1572;
    }
    if ( v82 == -805306306 )
    {
      v1350 = -1073418200;
      goto LABEL_1572;
    }
    v1350 = v82;
    if ( v82 != -2147024774 )
    {
      goto LABEL_1572;
    }
LABEL_1570:
    v1306 = v1359;
    v1307 = -1073418210;
    goto LABEL_1576;
  }
  v1350 = -1073418222;
LABEL_1572:
  v1306 = v1359;
LABEL_1575:
  v1307 = v1350;
LABEL_1576:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1370);
  LODWORD(dwBytes) = v1307;
  if ( v1307 >= 0 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47983836>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47983836>::GetImpl'::`2'::impl)
      && IsWindowsServer() )
    {
      v1306 = 0;
    }
    return v1306 == 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      53LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\AIAssistanceUserEligibilityCheck.h",
      (const char *)(unsigned int)v1307);
    AIAssistanceTelemetry::PolicyCheckError<unsigned short const (&)[28],unsigned short const (&)[50],long &>(
      v1309,
      v1308,
      &dwBytes);
    return 0;
  }
}
