/*
 * XREFs of ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 * Callers:
 *     ?NotifyDesktopReady@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?perform_delayed_initialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ
 *     ?IsActiveSessionCountLimited@@YA_NXZ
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

char winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization(void)
{
  __int64 v0; // rcx
  int v2; // eax
  _BYTE *v3; // rdi
  int v4; // r13d
  _BYTE *v5; // r14
  int v6; // ecx
  unsigned __int8 *v7; // r15
  int v8; // r10d
  __int64 v9; // rsi
  int v10; // r8d
  int v11; // ebx
  int v12; // r11d
  int v13; // eax
  int v14; // ebx
  int v15; // edx
  int v16; // r11d
  unsigned int v17; // r8d
  int v18; // r9d
  unsigned int v19; // r10d
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // r9d
  int v23; // r10d
  int v24; // edx
  int v25; // r8d
  unsigned int v26; // r9d
  int v27; // edx
  int v28; // r8d
  unsigned int v29; // r10d
  unsigned int v30; // r8d
  int v31; // r9d
  int v32; // edx
  unsigned int v33; // r8d
  int v34; // r9d
  int v35; // edx
  int v36; // r8d
  unsigned int v37; // r9d
  int v38; // r10d
  int v39; // eax
  unsigned __int64 v40; // rax
  char v41; // cl
  int v42; // esi
  unsigned int v43; // r13d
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
  __int64 (__fastcall *ProcAddress)(); // rdx
  int v59; // eax
  HANDLE ProcessHeap; // rax
  const wchar_t *v61; // rdi
  const wchar_t *v62; // rsi
  int v63; // r15d
  signed int v64; // r14d
  LPVOID v65; // rax
  bool v66; // sf
  ULONGLONG v67; // rcx
  ULONGLONG v68; // r13
  LPVOID i; // rbx
  signed int LastError; // eax
  __int64 (__fastcall *v71)(); // rbx
  DWORD CurrentThreadId; // eax
  LPVOID v73; // rax
  size_t v74; // rcx
  size_t v75; // r13
  LPVOID v76; // rbx
  signed int v77; // eax
  HANDLE CurrentProcess; // rax
  int v79; // ebx
  HLOCAL v80; // rax
  int v81; // r15d
  int v82; // esi
  int v83; // eax
  __int64 v84; // rdi
  HMODULE *v85; // rbx
  void *v86; // rdi
  HANDLE v87; // rax
  unsigned __int16 *v88; // rax
  unsigned __int16 *v89; // r13
  HANDLE v90; // rax
  _QWORD *v91; // r10
  void *v92; // r10
  NTSTATUS v93; // eax
  void *v94; // r10
  NTSTATUS v95; // eax
  NTSTATUS v96; // eax
  NTSTATUS v97; // eax
  size_t v98; // rdx
  int v99; // r11d
  int v100; // r11d
  UINT v101; // eax
  NTSTATUS v102; // eax
  NTSTATUS v103; // eax
  NTSTATUS v104; // eax
  UINT v105; // ebx
  HANDLE v106; // rax
  LPVOID v107; // rax
  UINT v108; // r9d
  UINT *v109; // r10
  UINT v110; // r11d
  _DWORD *v111; // rax
  UINT v112; // r10d
  UINT v113; // r11d
  UINT *v114; // r11
  UINT v115; // edx
  ULONGLONG v116; // r11
  unsigned int v117; // r10d
  unsigned int v118; // r9d
  unsigned int *v119; // r11
  UINT v120; // r9d
  ULONGLONG v121; // r11
  UINT *v122; // r10
  UINT v123; // edx
  ULONGLONG v124; // r10
  unsigned int v125; // r9d
  int v126; // r11d
  _DWORD *v127; // r10
  UINT v128; // r9d
  size_t v129; // rdx
  UINT v130; // r11d
  UINT *v131; // r10
  UINT v132; // edx
  ULONGLONG v133; // r10
  unsigned int v134; // r9d
  _DWORD *v135; // r10
  _QWORD *v136; // rax
  unsigned __int64 v137; // rcx
  UINT v138; // r11d
  NTSTATUS v139; // eax
  UINT *v140; // r9
  int v141; // ebx
  UINT v142; // edx
  ULONGLONG v143; // r9
  _DWORD *v144; // r9
  __int64 v145; // r10
  void *v146; // rcx
  UINT v147; // r9d
  UINT v148; // r11d
  UINT *v149; // r10
  UINT v150; // edx
  ULONGLONG v151; // r10
  unsigned int v152; // r11d
  UINT *v153; // r10
  _DWORD *v154; // rax
  UINT v155; // r10d
  UINT v156; // r11d
  UINT *v157; // r11
  UINT v158; // edx
  ULONGLONG v159; // r11
  unsigned int v160; // r10d
  UINT v161; // r10d
  UINT *v162; // r11
  _DWORD *v163; // rax
  UINT v164; // ecx
  UINT v165; // r10d
  int v166; // r9d
  UINT v167; // r11d
  UINT v168; // r11d
  UINT v169; // r11d
  UINT v170; // r11d
  unsigned __int8 *v171; // rbx
  unsigned int v172; // r10d
  NTSTATUS v173; // r15d
  UINT v174; // ecx
  UINT v175; // ebx
  HANDLE v176; // rax
  unsigned __int8 *v177; // rax
  NTSTATUS v178; // eax
  unsigned int v179; // r9d
  size_t v180; // rcx
  size_t v181; // rcx
  NTSTATUS v182; // eax
  HANDLE v183; // rax
  ULONGLONG v184; // r15
  void *v185; // rdx
  unsigned __int8 v186; // al
  ULONGLONG v187; // rcx
  size_t v188; // rcx
  int v189; // r9d
  unsigned __int8 *v190; // r11
  unsigned int v191; // r10d
  int v192; // edx
  char v193; // r9
  UINT v194; // r14d
  int v195; // r8d
  UINT v196; // ecx
  unsigned int v197; // r9d
  unsigned int v198; // ecx
  unsigned int v199; // r8d
  _BYTE *v200; // r14
  char v201; // si
  size_t v202; // rax
  ULONGLONG v203; // rdx
  unsigned __int8 *v204; // r8
  int v205; // r13d
  UINT v206; // r15d
  ULONGLONG v207; // r14
  UINT v208; // eax
  int v209; // ebx
  int v210; // r11d
  int v211; // edx
  int v212; // r9d
  int v213; // r10d
  int v214; // r8d
  int v215; // r9d
  unsigned int v216; // edx
  int v217; // r8d
  int v218; // ecx
  int v219; // edx
  int v220; // r8d
  int v221; // r9d
  int v222; // edx
  unsigned int v223; // r8d
  unsigned int v224; // r9d
  int v225; // edx
  int v226; // r8d
  int v227; // r9d
  int v228; // edx
  int v229; // r8d
  int v230; // r10d
  int v231; // edx
  int v232; // r9d
  unsigned int v233; // r8d
  int v234; // edx
  unsigned int v235; // r9d
  _BYTE *v236; // rdx
  int v237; // r9d
  HANDLE v238; // rax
  ULONGLONG v239; // r15
  HANDLE v240; // rax
  void *v241; // rax
  LPVOID *v242; // rax
  HANDLE v243; // rax
  _OWORD *v244; // rax
  HANDLE v245; // rax
  _QWORD *v246; // rax
  int v247; // r15d
  HANDLE v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  void *v252; // rax
  ULONGLONG v253; // r13
  UINT *v254; // rdi
  HANDLE v255; // rax
  __int64 v256; // rbx
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  UINT v261; // edx
  UINT v262; // r10d
  ULONGLONG v263; // r11
  NTSTATUS v264; // r15d
  UINT v265; // r10d
  UINT v266; // ebx
  HANDLE v267; // rax
  _DWORD *v268; // rax
  void *v269; // rbx
  void *v270; // rcx
  void *v271; // r13
  ULONGLONG v272; // rcx
  ULONGLONG v273; // rcx
  HANDLE v274; // rax
  HANDLE v275; // rax
  _QWORD *v276; // rbx
  void *v277; // rdi
  HANDLE v278; // rax
  void *v279; // rdi
  HANDLE v280; // rax
  void *v281; // rdi
  HANDLE v282; // rax
  HANDLE v283; // rax
  void *v284; // rbx
  HANDLE v285; // rax
  void *v286; // rbx
  HANDLE v287; // rax
  _QWORD *v288; // rbx
  void *v289; // rdi
  HANDLE v290; // rax
  void *v291; // rdi
  HANDLE v292; // rax
  void *v293; // rdi
  HANDLE v294; // rax
  HANDLE v295; // rax
  void *v296; // rbx
  HANDLE v297; // rax
  NTSTATUS v298; // eax
  ULONGLONG v299; // r9
  UINT v300; // ecx
  ULONGLONG v301; // rcx
  unsigned int v302; // r11d
  __int64 v303; // r9
  ULONGLONG v304; // r10
  _DWORD *v305; // rcx
  int v306; // r11d
  UINT v307; // r10d
  UINT v308; // r10d
  UINT v309; // r10d
  UINT v310; // r9d
  UINT v311; // eax
  UINT v312; // ebx
  HANDLE v313; // rax
  _QWORD *v314; // r13
  void *v315; // rdi
  signed int v316; // eax
  FARPROC v317; // rax
  int v318; // eax
  UINT v319; // r9d
  void *v320; // r10
  size_t v321; // r11
  ULONGLONG v322; // rax
  unsigned __int16 *v323; // rcx
  ULONGLONG v324; // rbx
  NTSTATUS v325; // r15d
  int v326; // r9d
  void *v327; // r10
  unsigned __int8 *v328; // r11
  int v329; // r9d
  UINT v330; // ebx
  int v331; // r9d
  int v332; // r9d
  int v333; // r9d
  int v334; // r9d
  HANDLE v335; // rax
  LPVOID v336; // rbx
  unsigned __int64 v337; // rax
  unsigned int v338; // r15d
  HANDLE v339; // rax
  void *v340; // rax
  unsigned __int64 v341; // rax
  unsigned int v342; // r15d
  HANDLE v343; // rax
  void *v344; // rax
  void *v345; // rax
  unsigned int v346; // r15d
  HANDLE v347; // rax
  void *v348; // rax
  HANDLE v349; // rax
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  void *v353; // rbx
  HANDLE v354; // rax
  void *v355; // rbx
  HANDLE v356; // rax
  void *v357; // rbx
  HANDLE v358; // rax
  HANDLE v359; // rax
  ULONGLONG v360; // r15
  _DWORD *v361; // rax
  void *v362; // rcx
  _DWORD *v363; // r10
  unsigned __int8 v364; // dl
  ULONGLONG v365; // r11
  unsigned __int16 *v366; // r9
  void *v367; // rdi
  unsigned __int16 *v368; // r8
  char v369; // dl
  unsigned __int8 *v370; // r10
  ULONGLONG v371; // rax
  unsigned __int16 *v372; // rsi
  int v373; // eax
  unsigned int v374; // r11d
  UINT v375; // r9d
  unsigned int v376; // eax
  unsigned int v377; // ecx
  UINT v378; // esi
  _BYTE *v379; // r14
  char v380; // r15
  size_t v381; // rdx
  ULONGLONG v382; // r9
  int v383; // r13d
  int v384; // r9d
  char *v385; // rsi
  UINT v386; // edx
  int v387; // r15d
  UINT v388; // r8d
  unsigned __int8 *v389; // rcx
  int v390; // edi
  int v391; // r11d
  int v392; // ebx
  unsigned int v393; // ecx
  int v394; // r9d
  unsigned int v395; // r10d
  UINT v396; // r8d
  int v397; // r9d
  unsigned int v398; // ecx
  UINT v399; // r8d
  UINT v400; // r10d
  int v401; // r11d
  UINT v402; // r9d
  int v403; // ecx
  UINT v404; // r8d
  unsigned int v405; // r9d
  UINT v406; // ecx
  int v407; // r8d
  UINT v408; // r9d
  int v409; // ecx
  int v410; // r8d
  UINT v411; // r9d
  UINT v412; // r10d
  int v413; // ecx
  UINT v414; // r8d
  UINT v415; // r9d
  _BYTE *v416; // rcx
  int v417; // eax
  int v418; // r11d
  UINT v419; // r11d
  ULONGLONG j; // rax
  NTSTATUS v421; // r15d
  void *v422; // r10
  ULONGLONG v423; // r9
  NTSTATUS v424; // eax
  size_t v425; // r8
  ULONGLONG v426; // r9
  ULONGLONG v427; // rcx
  void *v428; // r10
  ULONGLONG v429; // r9
  NTSTATUS v430; // eax
  ULONGLONG v431; // r9
  __int64 v432; // r9
  ULONGLONG v433; // r11
  ULONGLONG v434; // rbx
  void *v435; // r10
  ULONGLONG v436; // r11
  ULONGLONG v437; // r9
  void *v438; // rax
  UINT *v439; // r9
  UINT v440; // edx
  ULONGLONG v441; // r9
  ULONGLONG v442; // r10
  ULONGLONG v443; // r11
  ULONGLONG v444; // rcx
  UINT v445; // ecx
  UINT v446; // ebx
  HANDLE v447; // rax
  void *v448; // rbx
  UINT v449; // eax
  _DWORD *v450; // rcx
  int v451; // r9d
  int *v452; // r15
  int v453; // ebx
  unsigned int v454; // r10d
  int v455; // r10d
  size_t v456; // r11
  void **v457; // rax
  void *v458; // rax
  size_t v459; // rcx
  unsigned int v460; // r11d
  int v461; // r10d
  int v462; // r10d
  int v463; // r11d
  int *v464; // rax
  size_t v465; // rbx
  int v466; // eax
  ULONGLONG v467; // rcx
  unsigned int v468; // r11d
  int v469; // r10d
  int v470; // r11d
  size_t v471; // rax
  unsigned int *v472; // rcx
  unsigned int v473; // ebx
  int v474; // r10d
  int v475; // r10d
  int *v476; // rax
  unsigned int *v477; // rcx
  int v478; // eax
  unsigned int v479; // ebx
  int v480; // r10d
  int v481; // r10d
  size_t v482; // r11
  int *v483; // rbx
  __int64 v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  DWORD ModuleFileNameW; // eax
  void *v490; // rbx
  __int64 v491; // rcx
  __int64 v492; // rax
  UINT v493; // edi
  int v494; // eax
  const WCHAR *v495; // rax
  _BYTE *v496; // rsi
  int v497; // r13d
  unsigned __int8 *v498; // r14
  int v499; // ecx
  int v500; // r8d
  int v501; // r10d
  __int64 v502; // rdi
  int v503; // ebx
  int v504; // r11d
  int v505; // eax
  int v506; // ebx
  int v507; // r10d
  int v508; // r11d
  unsigned int v509; // edx
  int v510; // r8d
  unsigned int v511; // r9d
  int v512; // edx
  int v513; // r8d
  unsigned int v514; // r9d
  int v515; // r10d
  int v516; // edx
  int v517; // r8d
  unsigned int v518; // r9d
  int v519; // edx
  int v520; // r8d
  unsigned int v521; // r10d
  unsigned int v522; // r8d
  int v523; // r9d
  int v524; // edx
  unsigned int v525; // r8d
  int v526; // r9d
  int v527; // edx
  int v528; // r8d
  unsigned int v529; // r9d
  int v530; // edx
  int v531; // r10d
  _BYTE *v532; // r13
  unsigned __int64 v533; // rax
  char v534; // cl
  HMODULE *v535; // rbx
  __int64 v536; // r13
  const WCHAR *v537; // rdx
  __int64 v538; // rax
  _BYTE *v539; // r13
  LPCWSTR v540; // r8
  int v541; // ebx
  __int64 v542; // rax
  __int64 v543; // rax
  unsigned __int64 v544; // rdx
  UINT v545; // eax
  UINT v546; // ecx
  __int64 v547; // rdx
  const CHAR *v548; // r8
  __int64 v549; // rax
  __int64 (__fastcall *v550)(); // rax
  HANDLE v551; // rax
  int v552; // eax
  const WCHAR *v553; // rax
  _BYTE *v554; // rsi
  int v555; // r13d
  unsigned __int8 *v556; // r14
  int v557; // ecx
  __int64 v558; // rdi
  int v559; // r10d
  int v560; // r8d
  int v561; // ebx
  int v562; // r11d
  int v563; // eax
  int v564; // ebx
  int v565; // edx
  int v566; // r11d
  unsigned int v567; // r8d
  int v568; // r9d
  unsigned int v569; // r10d
  int v570; // edx
  int v571; // r8d
  unsigned int v572; // r9d
  int v573; // r10d
  int v574; // edx
  int v575; // r8d
  unsigned int v576; // r9d
  int v577; // edx
  int v578; // r8d
  unsigned int v579; // r10d
  unsigned int v580; // r8d
  int v581; // r9d
  int v582; // edx
  unsigned int v583; // r8d
  int v584; // r9d
  int v585; // edx
  int v586; // r8d
  unsigned int v587; // r9d
  int v588; // r10d
  int v589; // eax
  _BYTE *v590; // r13
  unsigned __int64 v591; // rax
  char v592; // cl
  HMODULE *v593; // rbx
  __int64 v594; // r13
  const WCHAR *v595; // rdx
  __int64 v596; // rax
  _BYTE *v597; // r13
  LPCWSTR v598; // r8
  int v599; // ebx
  __int64 v600; // rax
  __int64 v601; // rax
  unsigned __int64 v602; // rdx
  UINT v603; // eax
  UINT v604; // ecx
  __int64 v605; // rdx
  const CHAR *v606; // r8
  __int64 v607; // rax
  __int64 (__fastcall *v608)(); // rax
  HANDLE v609; // rax
  int v610; // r13d
  signed int v611; // eax
  signed int v612; // ebx
  bool v613; // sf
  void *v614; // rax
  void *v615; // rax
  __int64 v616; // rax
  unsigned int v617; // esi
  _DWORD *v618; // r14
  int v619; // eax
  __int64 v620; // rcx
  UINT v621; // r11d
  UINT v622; // ebx
  _DWORD *Ptr; // rax
  unsigned int *v624; // rdx
  unsigned int v625; // r8d
  unsigned int v626; // r9d
  UINT v627; // ecx
  __int64 v628; // rcx
  const wchar_t *v629; // rcx
  __int64 v630; // r8
  const wchar_t **v631; // rdx
  __int64 v632; // rax
  __int64 v633; // rcx
  char *v634; // rax
  _BYTE *v635; // r14
  int v636; // ebx
  unsigned __int8 *v637; // rsi
  int v638; // r13d
  int v639; // r9d
  int v640; // edx
  __int64 v641; // rdi
  int v642; // r11d
  int v643; // r10d
  int v644; // eax
  int v645; // r11d
  int v646; // r10d
  unsigned int v647; // r9d
  int v648; // edx
  unsigned int v649; // r8d
  int v650; // ecx
  int v651; // edx
  unsigned int v652; // r8d
  int v653; // r9d
  int v654; // ecx
  int v655; // edx
  unsigned int v656; // r8d
  int v657; // ecx
  int v658; // edx
  unsigned int v659; // r9d
  unsigned int v660; // edx
  int v661; // r8d
  int v662; // ecx
  unsigned int v663; // edx
  int v664; // r8d
  int v665; // ecx
  int v666; // edx
  int v667; // r9d
  unsigned int v668; // r8d
  int v669; // ecx
  unsigned __int64 v670; // rax
  __m128 v671; // xmm1
  __m128 v672; // xmm0
  __m128i v673; // xmm0
  __m128i v674; // xmm1
  __m128i v675; // xmm1
  __m128i v676; // xmm1
  __int64 v677; // rax
  unsigned int v678; // r11d
  UINT v679; // r9d
  __int64 *v680; // r8
  __int64 v681; // rdx
  __int64 v682; // r10
  unsigned int v683; // ecx
  __int64 v684; // rax
  void *v685; // rax
  __int64 v686; // rax
  __int64 v687; // rax
  __int16 v688; // dx
  unsigned int v689; // ecx
  __int16 *v690; // rax
  __int64 v691; // r9
  ULONGLONG v692; // rax
  signed int v693; // eax
  LPVOID v694; // rdx
  __int64 v695; // r9
  signed int v696; // eax
  signed int v697; // eax
  __int16 v698; // r11
  void **v699; // rsi
  ULONGLONG v700; // rax
  _BYTE *v701; // rcx
  __int64 v702; // rax
  __int64 ii; // rax
  _BYTE *v704; // rax
  char v705; // r11
  __int64 jj; // rcx
  void **v707; // rax
  signed int v708; // eax
  UINT v709; // eax
  const WCHAR *v710; // rax
  bool v711; // sf
  int v712; // eax
  __int64 v713; // rax
  HMODULE *v714; // r13
  unsigned int v715; // ebx
  int v716; // edi
  int v717; // r13d
  __int64 v718; // rax
  int v719; // eax
  __int64 v720; // rax
  bool v721; // sf
  unsigned __int16 *v722; // rax
  __int64 v723; // r13
  signed int v724; // eax
  int v725; // eax
  __int64 v726; // rax
  bool v727; // sf
  int v728; // r13d
  unsigned int v729; // r8d
  int v730; // eax
  __int32 v731; // r13d
  void *v732; // rbx
  void *v733; // rbx
  UINT v734; // ebx
  __int64 v735; // rdx
  bool v736; // sf
  int v737; // eax
  __int64 v738; // rax
  bool v739; // sf
  void *v740; // rbx
  __int64 v741; // r13
  UINT v742; // eax
  UINT v743; // ebx
  int v744; // eax
  unsigned __int64 v745; // rdx
  __int32 v746; // edx
  int v747; // r13d
  UINT v748; // ebx
  UINT v749; // ebx
  CToastCenterExperienceManager *v750; // rax
  int v751; // edx
  int v752; // ecx
  CToastCenterExperienceManager *v753; // rax
  size_t v754; // rbx
  int v755; // eax
  void *v756; // rbx
  size_t v757; // rbx
  __int64 v758; // rax
  ULONGLONG v759; // rax
  CToastCenterExperienceManager *v760; // rbx
  ULONGLONG v761; // rax
  signed int v762; // ebx
  bool v763; // sf
  bool v764; // zf
  ULONGLONG v765; // rcx
  ULONGLONG v766; // rax
  __int64 (__fastcall *v767)(); // rbx
  __int64 v768; // rax
  __int32 v769; // r11d
  __int32 v770; // r9d
  __int32 v771; // r8d
  __int32 v772; // edx
  int v773; // ecx
  int v774; // eax
  char *v775; // r14
  char v776; // si
  LPCWSTR v777; // rdi
  ULONGLONG v778; // rdx
  char *v779; // rax
  signed int v780; // r9d
  char *v781; // r11
  unsigned __int8 *v782; // r10
  char *v783; // r8
  int v784; // r9d
  int v785; // ecx
  int v786; // r8d
  int v787; // edx
  int v788; // ecx
  int v789; // r8d
  int v790; // edx
  int v791; // r8d
  int v792; // ecx
  void *v793; // rbx
  size_t v794; // rbx
  __int64 v795; // rax
  CToastCenterExperienceManager *v796; // rbx
  ULONGLONG v797; // rax
  signed int v798; // ebx
  bool v799; // sf
  ULONGLONG v800; // rcx
  ULONGLONG v801; // rax
  __int64 (__fastcall *v802)(); // rbx
  __int64 v803; // rax
  UINT v804; // eax
  __int32 v805; // r10d
  __int32 v806; // r9d
  __int32 v807; // r8d
  __int32 v808; // edx
  int v809; // edi
  int v810; // eax
  char *v811; // rdx
  char *v812; // rax
  signed int v813; // r9d
  char v814; // r14
  unsigned __int8 *v815; // r10
  unsigned __int64 v816; // r8
  __int64 v817; // r11
  int v818; // r9d
  int v819; // ecx
  int v820; // r8d
  int v821; // edx
  int v822; // ecx
  int v823; // r8d
  int v824; // edx
  int v825; // r8d
  int v826; // ecx
  LPVOID v827; // rbx
  char v828; // al
  unsigned __int32 v829; // r13d
  __int32 v830; // edx
  UINT v831; // ebx
  UINT v832; // eax
  __int32 v833; // ebx
  ULONGLONG v834; // rax
  __int64 v835; // rax
  ULONGLONG v836; // rcx
  __int64 v837; // rax
  __int64 v838; // rcx
  _BYTE *k; // rax
  __int64 v840; // rax
  __int64 v841; // rcx
  _BYTE *m; // rax
  _BYTE *v843; // rcx
  __int64 v844; // rax
  __int64 v845; // rax
  int v846; // eax
  HMODULE *v847; // rbx
  __int64 v848; // rdi
  int v849; // ebx
  int v850; // eax
  ULONGLONG v851; // rax
  signed int v852; // ebx
  bool v853; // sf
  ULONGLONG v854; // rcx
  CToastCenterExperienceManager *v855; // rbx
  const WCHAR *v856; // rax
  __int64 (__fastcall *v857)(); // rbx
  __int64 v858; // rax
  int v859; // ebx
  UINT v860; // eax
  ULONGLONG v861; // r9
  UINT v862; // ecx
  signed int v863; // edx
  int v864; // r8d
  int v865; // eax
  int v866; // ecx
  int v867; // eax
  unsigned int v868; // r14d
  char *v869; // rdx
  ULONGLONG v870; // rax
  UINT v871; // edi
  unsigned __int8 *v872; // r10
  unsigned __int64 v873; // r8
  char v874; // r14
  ULONGLONG v875; // rsi
  int v876; // r9d
  int v877; // ecx
  int v878; // r8d
  int v879; // edx
  int v880; // ecx
  int v881; // r8d
  int v882; // edx
  void *v883; // rbx
  __int64 v884; // rax
  CToastCenterExperienceManager *v885; // rbx
  ULONGLONG v886; // rax
  signed int v887; // ebx
  bool v888; // sf
  ULONGLONG v889; // rcx
  ULONGLONG v890; // rax
  __int64 (__fastcall *v891)(); // rbx
  __int64 v892; // rax
  int v893; // ebx
  UINT v894; // eax
  UINT v895; // ecx
  UINT v896; // r9d
  signed int v897; // edx
  int v898; // r8d
  int v899; // eax
  int v900; // ecx
  int v901; // eax
  unsigned __int64 v902; // r14
  char *v903; // rdx
  __int64 v904; // rcx
  UINT v905; // r9d
  char *v906; // rax
  char v907; // di
  unsigned __int8 *v908; // r10
  __int64 v909; // r11
  char *v910; // r8
  int v911; // r9d
  int v912; // ecx
  int v913; // r8d
  int v914; // edx
  int v915; // ecx
  int v916; // r8d
  int v917; // edx
  int v918; // r8d
  int v919; // ecx
  int v920; // eax
  const WCHAR *v921; // rax
  int v922; // r14d
  _BYTE *v923; // rsi
  int v924; // r13d
  unsigned __int8 *v925; // rcx
  int v926; // r9d
  __int64 v927; // rdi
  int v928; // r8d
  int v929; // ebx
  int v930; // r11d
  int v931; // eax
  int v932; // ebx
  int v933; // edx
  int v934; // r11d
  unsigned int v935; // r8d
  int v936; // r9d
  unsigned int v937; // r10d
  int v938; // edx
  int v939; // r8d
  unsigned int v940; // r9d
  int v941; // r10d
  int v942; // edx
  int v943; // r8d
  unsigned int v944; // r9d
  int v945; // edx
  int v946; // r8d
  unsigned int v947; // r10d
  unsigned int v948; // r8d
  int v949; // r9d
  int v950; // edx
  unsigned int v951; // r8d
  int v952; // r9d
  int v953; // edx
  int v954; // r8d
  unsigned int v955; // r9d
  int v956; // edx
  int v957; // r8d
  LPCWSTR v958; // rdi
  int v959; // r13d
  unsigned __int64 v960; // rax
  char v961; // cl
  __int64 v962; // rdi
  HMODULE *v963; // rbx
  WCHAR *v964; // rbx
  const WCHAR *v965; // rdx
  __int64 v966; // rax
  const WCHAR *v967; // rdi
  LPCWSTR v968; // r8
  __int64 v969; // rax
  __int64 v970; // rax
  unsigned __int64 v971; // rdx
  int v972; // eax
  unsigned int v973; // ecx
  __int64 v974; // rdx
  const CHAR *v975; // r8
  __int64 v976; // rax
  __int64 (__fastcall *v977)(); // rax
  HANDLE v978; // rax
  __int64 v979; // rdi
  int v980; // eax
  HMODULE *v981; // rbx
  void *v982; // r13
  HANDLE v983; // rax
  _OWORD *v984; // rdi
  HANDLE v985; // rax
  _QWORD *v986; // rax
  NTSTATUS v987; // eax
  void *v988; // r9
  void *v989; // r12
  NTSTATUS v990; // eax
  int v991; // r10d
  NTSTATUS v992; // eax
  int v993; // r10d
  NTSTATUS v994; // eax
  int v995; // r10d
  UINT v996; // ebx
  HANDLE v997; // rax
  LPVOID v998; // rax
  UINT v999; // r10d
  _DWORD *v1000; // r11
  _DWORD *v1001; // rax
  UINT v1002; // r11d
  void *v1003; // rdi
  HANDLE v1004; // rax
  HANDLE v1005; // rax
  HANDLE v1006; // rax
  HANDLE v1007; // rax
  UINT *v1008; // r9
  UINT v1009; // edx
  ULONGLONG v1010; // r9
  unsigned int v1011; // r11d
  unsigned int *v1012; // r9
  unsigned int v1013; // r10d
  UINT v1014; // r9d
  UINT *v1015; // r10
  UINT v1016; // edx
  ULONGLONG v1017; // r10
  unsigned int v1018; // r9d
  int v1019; // r11d
  _DWORD *v1020; // r10
  UINT v1021; // r9d
  UINT *v1022; // r10
  UINT v1023; // edx
  ULONGLONG v1024; // r10
  unsigned int v1025; // r9d
  int v1026; // r11d
  _DWORD *v1027; // r10
  _QWORD *v1028; // rax
  LPCWSTR v1029; // rcx
  UINT v1030; // ecx
  UINT v1031; // r9d
  NTSTATUS v1032; // ebx
  unsigned int v1033; // r9d
  UINT v1034; // ecx
  UINT v1035; // ebx
  HANDLE v1036; // rax
  WCHAR *v1037; // rax
  NTSTATUS v1038; // eax
  unsigned int v1039; // r11d
  void *v1040; // rcx
  ULONGLONG v1041; // rcx
  NTSTATUS v1042; // eax
  char *v1043; // r9
  int v1044; // ebx
  unsigned __int16 *v1045; // rbx
  LPVOID v1046; // rax
  unsigned int v1047; // r8d
  size_t v1048; // rcx
  size_t v1049; // r10
  unsigned __int8 v1050; // al
  size_t v1051; // rdx
  UINT v1052; // r9d
  unsigned __int16 *v1053; // r11
  unsigned int v1054; // edx
  UINT v1055; // ecx
  char v1056; // r9
  UINT v1057; // r14d
  UINT v1058; // esi
  int v1059; // r8d
  HANDLE v1060; // rax
  unsigned int v1061; // r9d
  unsigned int v1062; // ecx
  int v1063; // ebx
  _BYTE *v1064; // r14
  unsigned int v1065; // esi
  char v1066; // al
  size_t v1067; // rax
  size_t v1068; // rdx
  unsigned __int8 *v1069; // r10
  int v1070; // r13d
  size_t v1071; // r15
  UINT v1072; // r14d
  UINT v1073; // eax
  int v1074; // ebx
  int v1075; // r11d
  int v1076; // r8d
  int v1077; // r10d
  int v1078; // r8d
  int v1079; // r10d
  int v1080; // r9d
  int v1081; // r8d
  unsigned int v1082; // edx
  int v1083; // r9d
  int v1084; // ecx
  int v1085; // edx
  int v1086; // r8d
  int v1087; // r9d
  int v1088; // edx
  unsigned int v1089; // r8d
  unsigned int v1090; // r9d
  int v1091; // edx
  int v1092; // r8d
  int v1093; // r9d
  int v1094; // edx
  int v1095; // r8d
  int v1096; // r9d
  int v1097; // r10d
  int v1098; // r8d
  unsigned int v1099; // edx
  int v1100; // r8d
  int v1101; // r9d
  _BYTE *v1102; // rdx
  const void *v1103; // rbx
  HANDLE v1104; // rax
  unsigned int *v1105; // rsi
  HANDLE v1106; // rax
  void *v1107; // rax
  HANDLE v1108; // rax
  _OWORD *v1109; // rax
  int v1110; // ebx
  HANDLE v1111; // rax
  _QWORD *v1112; // rax
  HANDLE v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  void *v1117; // r12
  HANDLE v1118; // rax
  _QWORD *v1119; // r13
  HANDLE v1120; // rax
  HANDLE v1121; // rax
  HANDLE v1122; // rax
  HANDLE v1123; // rax
  unsigned __int16 *v1124; // r9
  UINT v1125; // edx
  NTSTATUS v1126; // ebx
  ULONGLONG v1127; // r11
  UINT v1128; // ebx
  HANDLE v1129; // rax
  _DWORD *v1130; // rax
  void *v1131; // rcx
  void *v1132; // r13
  ULONGLONG v1133; // rcx
  ULONGLONG v1134; // rcx
  HANDLE v1135; // rax
  NTSTATUS v1136; // eax
  UINT v1137; // ecx
  ULONGLONG v1138; // rcx
  unsigned int v1139; // r11d
  ULONGLONG v1140; // r10
  _DWORD *v1141; // rcx
  int v1142; // r11d
  UINT v1143; // r11d
  UINT v1144; // r11d
  UINT v1145; // r11d
  UINT v1146; // r10d
  UINT v1147; // r12d
  HANDLE v1148; // rax
  _QWORD *v1149; // r13
  void *v1150; // rsi
  signed int v1151; // eax
  FARPROC v1152; // rax
  int v1153; // eax
  UINT v1154; // r9d
  void *v1155; // r11
  unsigned __int16 *v1156; // rax
  ULONGLONG v1157; // rcx
  void *v1158; // rdx
  ULONGLONG v1159; // r12
  NTSTATUS v1160; // ebx
  int v1161; // r9d
  void *v1162; // r11
  int v1163; // r9d
  ULONGLONG v1164; // r10
  SIZE_T v1165; // r12
  UINT v1166; // r10d
  int v1167; // r9d
  int v1168; // r9d
  UINT v1169; // r10d
  int v1170; // r9d
  UINT v1171; // r10d
  int v1172; // r9d
  int v1173; // r10d
  HANDLE v1174; // rax
  _QWORD *v1175; // rsi
  size_t v1176; // rax
  unsigned int v1177; // ebx
  HANDLE v1178; // rax
  void *v1179; // rax
  HANDLE v1180; // rax
  void *v1181; // rax
  const void *v1182; // r12
  size_t v1183; // rax
  unsigned int v1184; // ebx
  HANDLE v1185; // rax
  void *v1186; // rax
  void *v1187; // r12
  HANDLE v1188; // rax
  void *v1189; // r12
  HANDLE v1190; // rax
  void *v1191; // r12
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  unsigned int *v1194; // rax
  void *v1195; // rsi
  HANDLE v1196; // rax
  void *v1197; // rsi
  HANDLE v1198; // rax
  void *v1199; // rsi
  HANDLE v1200; // rax
  HANDLE v1201; // rax
  LPVOID v1202; // rax
  unsigned __int16 *v1203; // r10
  void *v1204; // rcx
  void *v1205; // r11
  ULONGLONG v1206; // rbx
  unsigned __int8 v1207; // dl
  void *v1208; // rsi
  unsigned __int16 *v1209; // r8
  unsigned __int8 *v1210; // rdx
  UINT v1211; // r15d
  unsigned __int16 *v1212; // r14
  int v1213; // r10d
  int v1214; // ecx
  UINT v1215; // r10d
  unsigned int v1216; // eax
  unsigned int v1217; // r9d
  UINT v1218; // ecx
  int v1219; // r11d
  _BYTE *v1220; // rbx
  unsigned int v1221; // r14d
  size_t v1222; // r11
  int v1223; // r9d
  ULONGLONG v1224; // rbx
  int v1225; // edx
  _BYTE *v1226; // r12
  int v1227; // r8d
  UINT v1228; // esi
  size_t v1229; // r15
  int v1230; // r11d
  unsigned __int8 *v1231; // r13
  int v1232; // edi
  int v1233; // ebx
  int v1234; // eax
  int v1235; // edi
  int v1236; // r10d
  int v1237; // ebx
  unsigned int v1238; // ecx
  int v1239; // r9d
  unsigned int v1240; // r10d
  UINT v1241; // r8d
  int v1242; // r9d
  unsigned int v1243; // ecx
  int v1244; // r8d
  UINT v1245; // r10d
  int v1246; // r11d
  unsigned int v1247; // r9d
  int v1248; // ecx
  UINT v1249; // r8d
  unsigned int v1250; // r9d
  int v1251; // ecx
  int v1252; // r8d
  int v1253; // r9d
  int v1254; // ecx
  int v1255; // r8d
  int v1256; // r9d
  UINT v1257; // ecx
  int v1258; // r8d
  unsigned int v1259; // r9d
  UINT v1260; // ecx
  UINT v1261; // r10d
  void *v1262; // r10
  ULONGLONG n; // rax
  unsigned __int16 *v1264; // r14
  NTSTATUS v1265; // ebx
  __int64 v1266; // r9
  void *v1267; // r11
  void *v1268; // r10
  void *v1269; // r10
  void *v1270; // rcx
  void *v1271; // r10
  ULONGLONG v1272; // rax
  ULONGLONG v1273; // r11
  size_t v1274; // r10
  ULONGLONG v1275; // r14
  ULONGLONG v1276; // r10
  NTSTATUS v1277; // eax
  void *v1278; // r11
  ULONGLONG v1279; // rcx
  UINT v1280; // eax
  UINT v1281; // ebx
  HANDLE v1282; // rax
  UINT v1283; // eax
  HANDLE v1284; // rax
  _QWORD *v1285; // rsi
  void *v1286; // r14
  HANDLE v1287; // rax
  void *v1288; // r14
  HANDLE v1289; // rax
  void *v1290; // r14
  HANDLE v1291; // rax
  HANDLE v1292; // rax
  void *v1293; // rsi
  HANDLE v1294; // rax
  void *v1295; // rsi
  HANDLE v1296; // rax
  _QWORD *v1297; // rsi
  void *v1298; // r14
  HANDLE v1299; // rax
  void *v1300; // r14
  HANDLE v1301; // rax
  void *v1302; // r14
  HANDLE v1303; // rax
  HANDLE v1304; // rax
  void *v1305; // rsi
  HANDLE v1306; // rax
  UINT v1307; // r14d
  size_t v1308; // r9
  int v1309; // r10d
  int *v1310; // rax
  unsigned int *v1311; // r9
  int v1312; // r10d
  int v1313; // ebx
  unsigned int *v1314; // [rsp+28h] [rbp-E0h]
  UINT v1315[2]; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG puResult; // [rsp+70h] [rbp-98h] BYREF
  __int64 v1317; // [rsp+78h] [rbp-90h]
  void *Src; // [rsp+80h] [rbp-88h] BYREF
  size_t ullAugend; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG v1320; // [rsp+90h] [rbp-78h] BYREF
  UINT v1321; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v1322; // [rsp+A0h] [rbp-68h]
  UINT uAugend[2]; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG v1324; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v1325; // [rsp+B8h] [rbp-50h]
  UINT uAddend[2]; // [rsp+C0h] [rbp-48h] BYREF
  ULONGLONG dwBytes; // [rsp+C8h] [rbp-40h] BYREF
  ULONGLONG v1328; // [rsp+D0h] [rbp-38h] BYREF
  ULONGLONG v1329; // [rsp+D8h] [rbp-30h]
  UINT v1330[2]; // [rsp+E0h] [rbp-28h]
  ULONGLONG v1331; // [rsp+E8h] [rbp-20h] BYREF
  UINT v1332[2]; // [rsp+F0h] [rbp-18h]
  LPVOID v1333; // [rsp+F8h] [rbp-10h]
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  ULONGLONG v1335; // [rsp+108h] [rbp+0h] BYREF
  ULONGLONG ullAddend; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v1337; // [rsp+118h] [rbp+10h]
  ULONGLONG v1338; // [rsp+120h] [rbp+18h]
  ULONGLONG Size; // [rsp+128h] [rbp+20h] BYREF
  UINT v1340[2]; // [rsp+130h] [rbp+28h]
  LPVOID lpMem; // [rsp+138h] [rbp+30h] BYREF
  ULONGLONG v1342; // [rsp+140h] [rbp+38h] BYREF
  UINT v1343[2]; // [rsp+148h] [rbp+40h] BYREF
  LPCWSTR lpModuleName; // [rsp+150h] [rbp+48h]
  UINT v1345[4]; // [rsp+158h] [rbp+50h] BYREF
  size_t v1346; // [rsp+168h] [rbp+60h] BYREF
  ULONGLONG pullResult; // [rsp+170h] [rbp+68h] BYREF
  ULONGLONG v1348; // [rsp+178h] [rbp+70h]
  UINT v1349[4]; // [rsp+180h] [rbp+78h] BYREF
  ULONGLONG v1350; // [rsp+190h] [rbp+88h] BYREF
  int v1351; // [rsp+19Ch] [rbp+94h]
  LPCWSTR v1352; // [rsp+1A0h] [rbp+98h]
  ULONGLONG v1353; // [rsp+1A8h] [rbp+A0h] BYREF
  UINT v1354; // [rsp+1B0h] [rbp+A8h] BYREF
  UINT v1355; // [rsp+1B4h] [rbp+ACh] BYREF
  int v1356; // [rsp+1B8h] [rbp+B0h]
  unsigned int v1357; // [rsp+1BCh] [rbp+B4h] BYREF
  ULONGLONG v1358; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v1359; // [rsp+1C8h] [rbp+C0h]
  UINT v1360; // [rsp+1D8h] [rbp+D0h] BYREF
  int v1361; // [rsp+1DCh] [rbp+D4h]
  unsigned int v1362; // [rsp+1E0h] [rbp+D8h] BYREF
  UINT v1363; // [rsp+1E4h] [rbp+DCh] BYREF
  unsigned int v1364; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v1365; // [rsp+1ECh] [rbp+E4h] BYREF
  ULONGLONG v1366; // [rsp+1F0h] [rbp+E8h] BYREF
  void *v1367; // [rsp+1F8h] [rbp+F0h] BYREF
  int Buffer; // [rsp+200h] [rbp+F8h] BYREF
  UINT v1369; // [rsp+204h] [rbp+FCh]
  int v1370; // [rsp+208h] [rbp+100h]
  UINT v1371; // [rsp+20Ch] [rbp+104h]
  UINT v1372; // [rsp+210h] [rbp+108h] BYREF
  UINT v1373; // [rsp+214h] [rbp+10Ch] BYREF
  __int64 v1374; // [rsp+218h] [rbp+110h]
  LPVOID v1375; // [rsp+220h] [rbp+118h]
  LPVOID v1376; // [rsp+228h] [rbp+120h]
  void *v1377; // [rsp+230h] [rbp+128h] BYREF
  HMODULE phModule; // [rsp+238h] [rbp+130h] BYREF
  HMODULE hModule; // [rsp+240h] [rbp+138h] BYREF
  __int128 v1380; // [rsp+248h] [rbp+140h] BYREF
  __int128 v1381; // [rsp+258h] [rbp+150h]
  __int128 v1382; // [rsp+268h] [rbp+160h] BYREF
  __int128 v1383; // [rsp+278h] [rbp+170h]
  __int64 v1384; // [rsp+288h] [rbp+180h] BYREF
  __int64 v1385; // [rsp+290h] [rbp+188h] BYREF
  __int64 v1386; // [rsp+298h] [rbp+190h] BYREF
  __int128 v1387; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v1388; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v1389[15]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _OWORD v1390[3]; // [rsp+330h] [rbp+228h] BYREF
  __int64 v1391; // [rsp+368h] [rbp+260h] BYREF
  char v1392[152]; // [rsp+370h] [rbp+268h] BYREF
  UINT v1393; // [rsp+408h] [rbp+300h] BYREF
  int v1394; // [rsp+40Ch] [rbp+304h]
  void *v1395; // [rsp+410h] [rbp+308h]
  void *v1396; // [rsp+418h] [rbp+310h]
  void *v1397; // [rsp+420h] [rbp+318h]
  const WCHAR *v1398; // [rsp+428h] [rbp+320h]
  const WCHAR *v1399; // [rsp+430h] [rbp+328h]
  __int64 v1400; // [rsp+438h] [rbp+330h]
  int v1401; // [rsp+440h] [rbp+338h]
  __m128i v1402; // [rsp+444h] [rbp+33Ch] BYREF
  __m128i v1403; // [rsp+454h] [rbp+34Ch] BYREF
  unsigned int v1404; // [rsp+464h] [rbp+35Ch] BYREF
  unsigned int v1405; // [rsp+468h] [rbp+360h]
  unsigned __int32 v1406; // [rsp+46Ch] [rbp+364h]
  unsigned int v1407; // [rsp+470h] [rbp+368h]
  int v1408; // [rsp+478h] [rbp+370h] BYREF
  _DWORD v1409[3]; // [rsp+47Ch] [rbp+374h] BYREF
  __int16 v1410; // [rsp+48Ah] [rbp+382h]
  __int64 v1411; // [rsp+490h] [rbp+388h]
  int v1412; // [rsp+4E8h] [rbp+3E0h] BYREF
  _DWORD v1413[5]; // [rsp+4ECh] [rbp+3E4h] BYREF
  void *v1414; // [rsp+500h] [rbp+3F8h]
  int v1415; // [rsp+558h] [rbp+450h] BYREF
  _DWORD v1416[5]; // [rsp+55Ch] [rbp+454h] BYREF
  ULONGLONG v1417; // [rsp+570h] [rbp+468h]
  int v1418; // [rsp+5C8h] [rbp+4C0h] BYREF
  _DWORD v1419[5]; // [rsp+5CCh] [rbp+4C4h] BYREF
  void *v1420; // [rsp+5E0h] [rbp+4D8h]
  int v1421; // [rsp+638h] [rbp+530h] BYREF
  _DWORD v1422[5]; // [rsp+63Ch] [rbp+534h] BYREF
  void *v1423; // [rsp+650h] [rbp+548h]
  int v1424; // [rsp+6A8h] [rbp+5A0h] BYREF
  char v1425[20]; // [rsp+6ACh] [rbp+5A4h] BYREF
  ULONGLONG v1426; // [rsp+6C0h] [rbp+5B8h]
  int v1427; // [rsp+718h] [rbp+610h] BYREF
  char v1428[20]; // [rsp+71Ch] [rbp+614h] BYREF
  ULONGLONG v1429; // [rsp+730h] [rbp+628h]
  int v1430; // [rsp+788h] [rbp+680h] BYREF
  char v1431[20]; // [rsp+78Ch] [rbp+684h] BYREF
  ULONGLONG v1432; // [rsp+7A0h] [rbp+698h]
  int v1433; // [rsp+7F8h] [rbp+6F0h] BYREF
  char v1434[20]; // [rsp+7FCh] [rbp+6F4h] BYREF
  ULONGLONG v1435; // [rsp+810h] [rbp+708h]
  __int128 v1436; // [rsp+868h] [rbp+760h] BYREF
  __int128 v1437; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1438; // [rsp+888h] [rbp+780h] BYREF
  __int128 v1439; // [rsp+898h] [rbp+790h] BYREF
  __int64 v1440; // [rsp+8A8h] [rbp+7A0h] BYREF
  unsigned __int32 v1441; // [rsp+8B0h] [rbp+7A8h]
  UINT v1442; // [rsp+8B4h] [rbp+7ACh]
  _DWORD v1443[12]; // [rsp+8B8h] [rbp+7B0h] BYREF
  __int128 v1444; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int128 v1445; // [rsp+8F8h] [rbp+7F0h] BYREF
  __int64 v1446; // [rsp+908h] [rbp+800h]
  _OWORD v1447[2]; // [rsp+910h] [rbp+808h] BYREF
  __int64 v1448; // [rsp+930h] [rbp+828h]
  int v1449; // [rsp+938h] [rbp+830h]
  _OWORD v1450[2]; // [rsp+940h] [rbp+838h] BYREF
  __int64 v1451; // [rsp+960h] [rbp+858h]
  int v1452; // [rsp+968h] [rbp+860h]
  _OWORD v1453[2]; // [rsp+970h] [rbp+868h] BYREF
  __int64 v1454; // [rsp+990h] [rbp+888h]
  int v1455; // [rsp+998h] [rbp+890h]
  _OWORD v1456[2]; // [rsp+9A0h] [rbp+898h] BYREF
  __int64 v1457; // [rsp+9C0h] [rbp+8B8h]
  int v1458; // [rsp+9C8h] [rbp+8C0h]
  __int128 v1459; // [rsp+9D0h] [rbp+8C8h] BYREF
  __int128 v1460; // [rsp+9E0h] [rbp+8D8h] BYREF
  __int64 v1461; // [rsp+9F0h] [rbp+8E8h]
  _OWORD v1462[2]; // [rsp+9F8h] [rbp+8F0h] BYREF
  _DWORD v1463[6]; // [rsp+A18h] [rbp+910h] BYREF
  char v1464; // [rsp+A32h] [rbp+92Ah]
  unsigned __int16 v1465[34]; // [rsp+A34h] [rbp+92Ch] BYREF
  _DWORD v1466[6]; // [rsp+A78h] [rbp+970h] BYREF
  char v1467; // [rsp+A92h] [rbp+98Ah]
  unsigned __int16 v1468[34]; // [rsp+A94h] [rbp+98Ch] BYREF
  _DWORD v1469[6]; // [rsp+AD8h] [rbp+9D0h] BYREF
  char v1470; // [rsp+AF2h] [rbp+9EAh]
  unsigned __int16 v1471[34]; // [rsp+AF4h] [rbp+9ECh] BYREF
  _BYTE v1472[68]; // [rsp+B38h] [rbp+A30h] BYREF
  __int16 v1473; // [rsp+B7Ch] [rbp+A74h]
  unsigned __int16 v1474; // [rsp+BDEh] [rbp+AD6h]
  int v1475; // [rsp+BE4h] [rbp+ADCh]
  int v1476; // [rsp+BE8h] [rbp+AE0h]
  int v1477; // [rsp+C18h] [rbp+B10h] BYREF
  __int128 v1478; // [rsp+C20h] [rbp+B18h]
  __int128 v1479; // [rsp+C30h] [rbp+B28h]
  __int128 v1480; // [rsp+C40h] [rbp+B38h]
  __int64 v1481; // [rsp+C50h] [rbp+B48h]
  _BYTE v1482[176]; // [rsp+C58h] [rbp+B50h] BYREF
  WCHAR Filename[264]; // [rsp+D08h] [rbp+C00h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl)
    && (unsigned int)IsGamingFullScreenExperienceActive(v0) )
  {
    return 1;
  }
  v1361 = 0;
  v1377 = 0LL;
  v1351 = 0;
  v1370 = 0;
  v1367 = 0LL;
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v2 = dword_1809322BC;
  v1356 = -1;
  if ( !dword_1809322BC )
  {
    LODWORD(v1358) = 0;
    v3 = MemoryAlloc(0x338uLL);
    if ( !v3 )
    {
      goto LABEL_14;
    }
    v4 = 0;
    v5 = v3 + 7;
    v6 = -1;
    v7 = (unsigned __int8 *)&unk_1807C5442;
    v8 = 0;
    v9 = 103LL;
    v10 = 0;
    do
    {
      v11 = *(v7 - 1) | (*(v7 - 2) << 8);
      v12 = v7[2] << 8;
      v13 = *v7;
      v7 += 8;
      v14 = *(v7 - 7) | ((v13 | (v11 << 8)) << 8);
      v15 = v10 ^ v14;
      v16 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v12) << 8)) << 8);
      v17 = v8 ^ v10 ^ v14 ^ v16 ^ 0xAC987321;
      v18 = v15 ^ (__ROR4__(v17, 22) + 4991 * __ROR4__(v17 + 1419157410, 27));
      v19 = v17 ^ (43881 * __ROR4__(v18 + 133239679, 9) - __ROR4__(v18, 30));
      v20 = v18 ^ (24670 * v19 - (v19 >> 13) - 123127970);
      v21 = v19 ^ (2033 * __ROR4__(v20 ^ 0xAB69, 26) - __ROR4__(v20, 30));
      v22 = v20 ^ (133239679 - (v21 ^ 0xAB69605E));
      v23 = v21 ^ (43881 * (v22 ^ 0x137F)) ^ __ROR4__(v22, 6);
      v24 = v22 ^ (__ROR4__(v23, 30) + 24670 * __ROR4__(v23 + 133239679, 15));
      v25 = v23 ^ (2033 * __ROR4__(v24 + 1419157410, 14) - __ROR4__(v24, 24));
      v26 = v24 ^ __ROR4__(v25, 10) ^ (4991 * __ROR4__(v25 ^ 0xAB69605E, 12));
      v27 = v25 ^ (v26 >> 10) ^ (43881 * (v26 ^ 0x7F1));
      v28 = v26 ^ (2033 * (__ROR4__(~v27, 5) + 24670));
      v29 = v28 ^ (((v27 ^ (v28 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v27 ^ (v28 - 2033) ^ 0xAB6967AF, 30));
      v30 = v27 ^ (v28 - 2033) ^ 0xAB69605E ^ (__ROR4__(v29, 25) + 43881 * __ROR4__(v29 - 133239679, 6));
      v31 = v29 ^ (24670 * (v30 ^ 0x137F) + __ROR4__(v30, 9));
      v32 = v30 ^ (__ROR4__(v31, 25) + 2033 * __ROR4__(v31 ^ 0xAB69, 27));
      v33 = v31 ^ v32 ^ 0xAC987321;
      v34 = v32 ^ (4991 * __ROR4__(v33, 3) - 219010071);
      v35 = v33 ^ (24670 * __ROR4__(v34 - 133239679, 1) - __ROR4__(v34, 6));
      v36 = v34 ^ (__ROR4__(v35, 18) + 2033 * __ROR4__(v35 - 1419157410, 29));
      v37 = v35 ^ (4991 * __ROR4__(v36 - 1419157410, 17) - __ROR4__(v36, 14));
      v38 = v36 ^ (v37 >> 3) ^ (43881 * (v37 ^ 0x605E));
      v39 = __ROR4__(v38, 30);
      v8 = v6 ^ v38;
      v6 = v16;
      v10 = v4 ^ v37 ^ v39 ^ (24670 * __ROR4__(v36 ^ (v37 >> 3) ^ (43881 * (v37 ^ 0x605E)) ^ 0x7F1137F, 28));
      v4 = v14;
      *(v5 - 4) = v10;
      *v5 = v8;
      *(v5 - 5) = __ROR4__(v10, 8);
      v5 += 8;
      *(v5 - 9) = __ROR4__(v8, 8);
      *(v5 - 14) = __ROR4__(v10, 16);
      *(v5 - 10) = __ROR4__(v8, 16);
      *(v5 - 15) = __ROR4__(v10, 24);
      *(v5 - 11) = __ROR4__(v8, 24);
      --v9;
    }
    while ( v9 );
    v40 = 0LL;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    do
    {
      v41 ^= v3[v40++];
    }
    while ( v40 < 0x338 );
    if ( v41 != 64LL )
    {
      MemoryFree(v3);
LABEL_14:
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
      goto LABEL_47;
    }
    v3[823] = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    v46 = v3;
    if ( *v3 )
    {
      while ( 1 )
      {
        v47 = -1LL;
        v48 = (const WCHAR *)v3;
        v42 = 0;
        do
        {
          ++v47;
        }
        while ( *(_WORD *)&v3[2 * v47] );
        v49 = &v3[2 * v47];
        v50 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v43);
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
            *(_QWORD *)((char *)&unk_18092E2F0 + 24 * v43 + 12) = *((_QWORD *)v52 + 17);
            *((_DWORD *)&unk_18092E2F0 + 6 * v43 + 2) = *((_DWORD *)v52 + 20);
          }
          else
          {
            v42 = -1073741811;
          }
        }
        else
        {
          v42 = -1073741701;
        }
        v53 = *(_DWORD *)(v49 + 2);
        v3 = v49 + 6;
        v54 = 0;
        if ( v53 )
        {
          v55 = v43;
          do
          {
            v56 = -1LL;
            v57 = v3;
            do
            {
              ++v56;
            }
            while ( v3[v56] );
            v3 += v56 + 1;
            if ( v42 < 0 )
            {
              v59 = v1358;
            }
            else
            {
              ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v55), v57);
              if ( !ProcAddress )
              {
                goto LABEL_44;
              }
              v59 = v1358;
              v55 = v43;
              off_180924340[(unsigned int)v1358] = ProcAddress;
            }
            ++v54;
            LODWORD(v1358) = v59 + 1;
          }
          while ( v54 < v53 );
        }
        ++v43;
        if ( !*v3 )
        {
          goto LABEL_44;
        }
      }
      v42 = -1073741702;
    }
LABEL_44:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v46);
    if ( v42 < 0 )
    {
      goto LABEL_14;
    }
    v2 = dword_1809322BC;
  }
  dword_1809322BC = v2 + 1;
LABEL_47:
  _InterlockedExchange(&dword_1809322B8, 0);
  v61 = 0LL;
  Size = 0LL;
  v62 = 0LL;
  pcchLength = 0LL;
  v63 = 0;
  v64 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    goto LABEL_95;
  }
  lpMem = (LPVOID)off_180924450[0]();
  v65 = 0LL;
  if ( !lpMem )
  {
    goto LABEL_49;
  }
  v1365 = 0;
  v67 = 0LL;
  ullAugend = 0LL;
  v68 = 0LL;
  for ( i = 0LL; ; v68 = (ULONGLONG)i )
  {
    if ( v65 )
    {
      v68 = v67;
    }
    v1314 = &v1365;
    if ( (unsigned int)off_180924470[0]() )
    {
      Size = v68;
      ullAugend = 0LL;
      v61 = (const wchar_t *)v68;
      goto LABEL_68;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( i )
    {
      goto LABEL_62;
    }
    i = MemoryAlloc(v1365);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    ullAugend = (size_t)i;
    v65 = i;
    if ( !i )
    {
      v64 = -2147024882;
      goto LABEL_68;
    }
    v67 = (ULONGLONG)i;
  }
  if ( !LastError )
  {
LABEL_62:
    v64 = -2147467259;
    goto LABEL_68;
  }
  if ( LastError > 0 )
  {
    v64 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v64 = LastError;
  }
LABEL_68:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
  if ( v64 < 0 )
  {
    goto LABEL_94;
  }
  v71 = off_180924468[0];
  CurrentThreadId = GetCurrentThreadId();
  lpMem = (LPVOID)((__int64 (__fastcall *)(_QWORD))v71)(CurrentThreadId);
  v73 = 0LL;
  if ( !lpMem )
  {
LABEL_49:
    v64 = GetLastError();
    v66 = v64 < 0;
    if ( v64 > 0 )
    {
      v64 = (unsigned __int16)v64 | 0x80070000;
      v66 = v64 < 0;
    }
    v63 = 0;
    if ( !v66 )
    {
      v64 = -2147467259;
    }
    goto LABEL_95;
  }
  v1364 = 0;
  v74 = 0LL;
  ullAugend = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v64 = 0;
  while ( 1 )
  {
    if ( v73 )
    {
      v75 = v74;
    }
    v1314 = &v1364;
    if ( (unsigned int)off_180924470[0]() )
    {
      pcchLength = v75;
      ullAugend = 0LL;
      v62 = (const wchar_t *)v75;
      goto LABEL_85;
    }
    v77 = GetLastError();
    if ( v77 != 122 )
    {
      break;
    }
    if ( v76 )
    {
      goto LABEL_79;
    }
    v76 = MemoryAlloc(v1364);
    SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
    ullAugend = (size_t)v76;
    v73 = v76;
    if ( !v76 )
    {
      v64 = -2147024882;
      goto LABEL_85;
    }
    v74 = (size_t)v76;
    v75 = (size_t)v76;
  }
  if ( !v77 )
  {
LABEL_79:
    v64 = -2147467259;
    goto LABEL_85;
  }
  v64 = v77 > 0 ? (unsigned __int16)v77 | 0x80070000 : v77;
LABEL_85:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
  if ( v64 < 0 )
  {
LABEL_94:
    v63 = 0;
    goto LABEL_95;
  }
  if ( !v61 || wcscmp_0(v61, L"WinSta0") || !v62 || wcscmp_0(v62, L"Default") )
  {
    goto LABEL_95;
  }
  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
  {
    goto LABEL_49;
  }
  if ( (Buffer & 0xF) == 0 )
  {
    v63 = 1;
  }
LABEL_95:
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&pcchLength);
  SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
  v79 = 0;
  if ( v64 >= 0 )
  {
    v79 = v63;
  }
  v1321 = v79;
  v80 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1367, v80);
  lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1367);
  if ( !lpModuleName )
  {
    v81 = -2147024882;
LABEL_99:
    v82 = 0;
    goto LABEL_100;
  }
  v86 = 0LL;
  v1330[0] = 0;
  *(_OWORD *)v1345 = 0LL;
  v1343[0] = 0;
  v1331 = 0LL;
  v87 = GetProcessHeap();
  v88 = (unsigned __int16 *)HeapAlloc(v87, 8u, 0xA0uLL);
  LODWORD(v1358) = 56;
  v89 = v88;
  if ( !v88 )
  {
    v89 = 0LL;
    goto LABEL_596;
  }
  *(_OWORD *)v88 = xmmword_18092B880[0];
  *((_OWORD *)v88 + 1) = *((_OWORD *)&_ImageBase + 600969);
  *((_OWORD *)v88 + 2) = *((_OWORD *)&_ImageBase + 600970);
  *((_OWORD *)v88 + 3) = *((_OWORD *)&_ImageBase + 600971);
  *((_OWORD *)v88 + 4) = *((_OWORD *)&_ImageBase + 600972);
  *((_OWORD *)v88 + 5) = *((_OWORD *)&_ImageBase + 600973);
  *((_OWORD *)v88 + 6) = *((_OWORD *)&_ImageBase + 600974);
  *((_OWORD *)v88 + 7) = *((_OWORD *)&_ImageBase + 600975);
  *((_OWORD *)v88 + 8) = xmmword_18092B880[8];
  *((_OWORD *)v88 + 9) = xmmword_18092B880[9];
  v90 = GetProcessHeap();
  v91 = HeapAlloc(v90, 8u, 8uLL);
  if ( !v91 )
  {
LABEL_596:
    v81 = -1073741801;
    goto LABEL_597;
  }
  *v91 = qword_18092B870;
  v1350 = __rdtsc();
  uAugend[0] = 0;
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    v86 = v92;
    goto LABEL_598;
  }
  v93 = RtlUIntAdd(0, puResult, uAugend);
  v81 = v93 | 0x10000000;
  v86 = v94;
  LODWORD(Src) = v93 | 0x10000000;
  if ( v93 < 0 )
  {
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_598;
  }
  v95 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v81 = v95 | 0x10000000;
  LODWORD(Src) = v95 | 0x10000000;
  if ( v95 < 0 )
  {
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_598;
  }
  v96 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v81 = v96 | 0x10000000;
  LODWORD(Src) = v96 | 0x10000000;
  if ( v96 < 0 )
  {
    goto LABEL_598;
  }
  uAddend[0] = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 8u, uAddend);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_598;
  }
  v97 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
  v81 = v97 | 0x10000000;
  LODWORD(Src) = v97 | 0x10000000;
  if ( v97 < 0 )
  {
    goto LABEL_598;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"DeferWidgetsInitialization", v98, &pcchLength) < 0 )
  {
    v81 = -1073741762;
    v79 = v99;
LABEL_597:
    LODWORD(Src) = v81;
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  v81 = RtlUIntAdd(4u, 2 * (pcchLength + 1), (UINT *)&puResult);
  LODWORD(Src) = v81;
  v101 = uAddend[0];
  if ( v81 >= 0 )
  {
    v101 = puResult;
  }
  v79 = v100;
  if ( v81 < 0 )
  {
    goto LABEL_598;
  }
  v102 = RtlUIntAdd(uAugend[0], v101, uAugend);
  v81 = v102 | 0x10000000;
  LODWORD(Src) = v102 | 0x10000000;
  if ( v102 < 0 )
  {
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_598;
  }
  v103 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v81 = v103 | 0x10000000;
  LODWORD(Src) = v103 | 0x10000000;
  if ( v103 < 0 )
  {
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_598;
  }
  v104 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  v81 = v104 | 0x10000000;
  LODWORD(Src) = v104 | 0x10000000;
  if ( v104 < 0 )
  {
    goto LABEL_598;
  }
  v1345[1] = uAugend[0];
  v105 = uAugend[0];
  v106 = GetProcessHeap();
  v107 = HeapAlloc(v106, 8u, v105);
  if ( !v107 )
  {
    v81 = -1073741801;
    goto LABEL_180;
  }
  *(_QWORD *)&v1345[2] = v107;
  LODWORD(pullResult) = 0;
  v1346 = 0LL;
  v1345[0] = 0;
  dwBytes = (ULONGLONG)v107;
  v1320 = (ULONGLONG)v86;
  v1325 = v89;
  LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v107, 4uLL, &pullResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
LABEL_181:
    v79 = v1321;
    goto LABEL_598;
  }
  if ( v109 + 2 > (UINT *)((char *)v109 + v1345[1]) )
  {
    goto LABEL_176;
  }
  v111 = (_DWORD *)pullResult;
  *v109 = v110;
  *v111 = 0;
  v112 = v1345[0] + 1;
  LODWORD(pullResult) = 0;
  ++v1345[0];
  v1346 = 0LL;
  if ( v89 )
  {
    if ( !v108 )
    {
      goto LABEL_136;
    }
  }
  else if ( v108 )
  {
LABEL_136:
    v81 = -1073741811;
LABEL_180:
    LODWORD(Src) = v81;
    goto LABEL_181;
  }
  if ( *(_QWORD *)&v1345[2] )
  {
    v114 = *(UINT **)&v1345[2];
    dwBytes = *(_QWORD *)&v1345[2];
    LODWORD(v1335) = 0;
    if ( v112 )
    {
      do
      {
        v115 = *v114;
        LODWORD(puResult) = 0;
        LODWORD(Src) = RtlUIntAdd(4u, v115, (UINT *)&puResult);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_181;
        }
        LODWORD(Src) = RtlULongLongAdd(v116, (unsigned int)puResult, &dwBytes);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_181;
        }
        v114 = (UINT *)dwBytes;
        LODWORD(v1335) = v1335 + 1;
      }
      while ( (unsigned int)v1335 < v117 );
      v1320 = (ULONGLONG)v86;
      v1325 = v89;
    }
    LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v114, 4uLL, &pullResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
    if ( (unsigned __int64)v119 + v118 + 4 > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
    {
      goto LABEL_176;
    }
    *v119 = v118;
    if ( v89 )
    {
      memcpy_0((void *)pullResult, v89, v118);
    }
    v113 = 4;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(Src) = RtlUIntAdd(v110, v108, (UINT *)&puResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
    LODWORD(Src) = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
  }
  v120 = v1345[0] + 1;
  LODWORD(pullResult) = 0;
  ++v1345[0];
  v1346 = 0LL;
  if ( !v86 )
  {
    goto LABEL_136;
  }
  if ( *(_QWORD *)&v1345[2] )
  {
    v122 = *(UINT **)&v1345[2];
    dwBytes = *(_QWORD *)&v1345[2];
    if ( v120 )
    {
      do
      {
        v123 = *v122;
        LODWORD(puResult) = 0;
        LODWORD(Src) = RtlUIntAdd(4u, v123, (UINT *)&puResult);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_181;
        }
        v81 = RtlULongLongAdd(v124, (unsigned int)puResult, &dwBytes);
        LODWORD(Src) = v81;
        if ( v81 < 0 )
        {
          goto LABEL_181;
        }
        v122 = (UINT *)dwBytes;
      }
      while ( v126 + 1 < v125 );
      v1320 = (ULONGLONG)v86;
      v1325 = v89;
    }
    LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v122, 4uLL, &pullResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
    if ( (unsigned __int64)(v127 + 3) > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
    {
      goto LABEL_176;
    }
    *v127 = 8;
    memcpy_0((void *)pullResult, v86, 8uLL);
    v121 = 4LL;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(Src) = RtlUIntAdd(v113, 8u, (UINT *)&puResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
    LODWORD(Src) = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
  }
  v128 = v1345[0] + 1;
  LODWORD(pullResult) = 0;
  ++v1345[0];
  v1346 = 0LL;
  if ( *(_QWORD *)&v1345[2] )
  {
    v131 = *(UINT **)&v1345[2];
    dwBytes = *(_QWORD *)&v1345[2];
    LODWORD(v1335) = 0;
    if ( v128 )
    {
      do
      {
        v132 = *v131;
        LODWORD(puResult) = 0;
        LODWORD(Src) = RtlUIntAdd(4u, v132, (UINT *)&puResult);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_181;
        }
        LODWORD(Src) = RtlULongLongAdd(v133, (unsigned int)puResult, &dwBytes);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_181;
        }
        v131 = (UINT *)dwBytes;
        LODWORD(v1335) = v1335 + 1;
      }
      while ( (unsigned int)v1335 < v134 );
      v1320 = (ULONGLONG)v86;
      v121 = 4LL;
      v1325 = v89;
    }
    LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v131, v121, &pullResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_181;
    }
    if ( (unsigned __int64)(v135 + 3) <= *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
    {
      v136 = (_QWORD *)pullResult;
      v137 = v1350;
      *v135 = 8;
      *v136 = v137;
      v130 = v1345[0] + 1;
      goto LABEL_178;
    }
LABEL_176:
    v81 = -1073741789;
    goto LABEL_180;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v121, 8u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_181;
  }
  v81 = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_181;
  }
  v130 = v1345[0] + 1;
LABEL_178:
  v1345[0] = v130;
  ullAugend = 0LL;
  if ( StringCchLengthW(L"DeferWidgetsInitialization", v129, &ullAugend) < 0 )
  {
    v81 = -1073741762;
    goto LABEL_180;
  }
  LODWORD(Src) = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v81 = (int)Src;
  if ( (int)Src >= 0 )
  {
    LODWORD(pullResult) = 0;
    v1346 = 0LL;
    if ( 2 * (_DWORD)ullAugend )
    {
      if ( !*(_QWORD *)&v1345[2] )
      {
        LODWORD(puResult) = 0;
        LODWORD(Src) = RtlUIntAdd(4u, 2 * ullAugend, (UINT *)&puResult);
        v81 = (int)Src;
        if ( (int)Src >= 0 )
        {
          v139 = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
          v138 = v1345[0];
          v81 = v139;
          LODWORD(Src) = v139;
          if ( v139 >= 0 )
          {
            v138 = v1345[0] + 1;
            LODWORD(Src) = 0;
            ++v1345[0];
            v81 = 0;
          }
        }
        goto LABEL_198;
      }
      v140 = *(UINT **)&v1345[2];
      v141 = 0;
      dwBytes = *(_QWORD *)&v1345[2];
      if ( v138 )
      {
        do
        {
          v142 = *v140;
          LODWORD(puResult) = 0;
          LODWORD(Src) = RtlUIntAdd(4u, v142, (UINT *)&puResult);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_198;
          }
          v81 = RtlULongLongAdd(v143, (unsigned int)puResult, &dwBytes);
          LODWORD(Src) = v81;
          if ( v81 < 0 )
          {
            goto LABEL_198;
          }
          v140 = (UINT *)dwBytes;
        }
        while ( ++v141 < v138 );
      }
      LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v140, 4uLL, &pullResult);
      v81 = (int)Src;
      if ( (int)Src < 0 )
      {
        goto LABEL_198;
      }
      if ( (unsigned __int64)v144 + v145 + 4 <= *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
      {
        v146 = (void *)pullResult;
        *v144 = v145;
        memcpy_0(v146, L"DeferWidgetsInitialization", (unsigned int)v145);
        v138 = ++v1345[0];
        goto LABEL_198;
      }
      v81 = -1073741789;
    }
    else
    {
      v81 = -1073741811;
    }
    LODWORD(Src) = v81;
  }
LABEL_198:
  v79 = v1321;
  if ( v81 < 0 )
  {
    goto LABEL_598;
  }
  LODWORD(pullResult) = 0;
  v1346 = 0LL;
  if ( *(_QWORD *)&v1345[2] )
  {
    v149 = *(UINT **)&v1345[2];
    dwBytes = *(_QWORD *)&v1345[2];
    LODWORD(v1335) = 0;
    if ( v138 )
    {
      do
      {
        v150 = *v149;
        LODWORD(puResult) = 0;
        LODWORD(Src) = RtlUIntAdd(4u, v150, (UINT *)&puResult);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_587;
        }
        LODWORD(Src) = RtlULongLongAdd(v151, (unsigned int)puResult, &dwBytes);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_587;
        }
        v149 = (UINT *)dwBytes;
        LODWORD(v1335) = v1335 + 1;
      }
      while ( (unsigned int)v1335 < v152 );
      v1320 = (ULONGLONG)v86;
      v1325 = v89;
    }
    LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v149, 4uLL, &pullResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_587;
    }
    if ( (unsigned __int64)(v153 + 2) > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
    {
      goto LABEL_583;
    }
    v154 = (_DWORD *)pullResult;
    *v153 = v148;
    *v154 = v147;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(Src) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_598;
    }
    LODWORD(Src) = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_587;
    }
  }
  v155 = v1345[0] + 1;
  LODWORD(pullResult) = 0;
  ++v1345[0];
  v1346 = 0LL;
  if ( !*(_QWORD *)&v1345[2] )
  {
    LODWORD(puResult) = 0;
    LODWORD(Src) = RtlUIntAdd(v148, v148, (UINT *)&puResult);
    v81 = (int)Src;
    if ( (int)Src < 0 )
    {
      goto LABEL_587;
    }
    v81 = RtlUIntAdd(v1345[1], puResult, &v1345[1]);
    LODWORD(Src) = v81;
    if ( v81 < 0 )
    {
      goto LABEL_587;
    }
    ++v1345[0];
    goto LABEL_223;
  }
  v157 = *(UINT **)&v1345[2];
  dwBytes = *(_QWORD *)&v1345[2];
  LODWORD(v1335) = 0;
  if ( v155 )
  {
    do
    {
      v158 = *v157;
      LODWORD(puResult) = 0;
      LODWORD(Src) = RtlUIntAdd(4u, v158, (UINT *)&puResult);
      v81 = (int)Src;
      if ( (int)Src < 0 )
      {
        goto LABEL_587;
      }
      LODWORD(Src) = RtlULongLongAdd(v159, (unsigned int)puResult, &dwBytes);
      v81 = (int)Src;
      if ( (int)Src < 0 )
      {
        goto LABEL_587;
      }
      v157 = (UINT *)dwBytes;
      LODWORD(v1335) = v1335 + 1;
    }
    while ( (unsigned int)v1335 < v160 );
    v1320 = (ULONGLONG)v86;
    v1325 = v89;
  }
  LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v157, 4uLL, &pullResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_587;
  }
  if ( (unsigned __int64)(v162 + 2) > *(_QWORD *)&v1345[2] + (unsigned __int64)v1345[1] )
  {
LABEL_583:
    v81 = -1073741789;
    goto LABEL_586;
  }
  v163 = (_DWORD *)pullResult;
  *v162 = v161;
  v156 = v161;
  *v163 = v161;
  ++v1345[0];
LABEL_223:
  LODWORD(puResult) = 0;
  v81 = RtlUIntAdd(v156, v156, (UINT *)&puResult);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_587;
  }
  uAugend[0] = puResult;
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v164, 8u, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_587;
  }
  v81 = RtlUIntAdd(v165, puResult, uAugend);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_235;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v167, v167, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
LABEL_587:
    v79 = v147;
    goto LABEL_598;
  }
  v81 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
LABEL_235:
    v79 = v166;
    goto LABEL_598;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v168, v168, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_587;
  }
  v81 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_235;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v169, v169, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_587;
  }
  v81 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_235;
  }
  LODWORD(puResult) = 0;
  LODWORD(Src) = RtlUIntAdd(v170, v170, (UINT *)&puResult);
  v81 = (int)Src;
  if ( (int)Src < 0 )
  {
    goto LABEL_587;
  }
  v81 = RtlUIntAdd(uAugend[0], puResult, uAugend);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
    goto LABEL_235;
  }
  v1330[0] = uAugend[0];
  v171 = 0LL;
  v1324 = 0LL;
  v1322 = 0LL;
  v1337 = 0LL;
  LODWORD(v1335) = 0;
  v1338 = 0LL;
  v1329 = 0LL;
  v1333 = 0LL;
  lpMem = (LPVOID)__rdtsc();
  v1354 = 8;
  v173 = RtlUIntAdd(8u, v1345[1], &v1354);
  if ( v173 < 0 )
  {
    goto LABEL_244;
  }
  v174 = (v1354 + 7) & 0xFFFFFFF8;
  if ( v174 < v1354 )
  {
    v81 = -805306219;
LABEL_586:
    LODWORD(Src) = v81;
    goto LABEL_587;
  }
  v1354 = (v1354 + 7) & 0xFFFFFFF8;
  v175 = v174;
  v176 = GetProcessHeap();
  v177 = (unsigned __int8 *)HeapAlloc(v176, 8u, v175);
  v171 = v177;
  if ( v177 )
  {
    *(_DWORD *)v177 = v1345[0];
    ullAugend = (size_t)v177;
    v178 = RtlULongLongAdd((ULONGLONG)v177, 4uLL, &ullAugend);
    pcchLength = v180;
    v173 = v178;
    if ( v178 < 0
      || (v181 = ullAugend,
          *(_DWORD *)ullAugend = v1345[1],
          v182 = RtlULongLongAdd(v181, v179, &ullAugend),
          pcchLength = (size_t)v171,
          v173 = v182,
          v182 < 0) )
    {
      v183 = GetProcessHeap();
      HeapFree(v183, 0, (LPVOID)pcchLength);
      v171 = (unsigned __int8 *)v1324;
      v172 = v1324;
    }
    else
    {
      *(_QWORD *)&v171[v1354 - 8] = lpMem;
      memcpy_0((void *)ullAugend, *(const void **)&v1345[2], v1345[1]);
      v172 = v1354;
      v1324 = (ULONGLONG)v171;
    }
    v147 = v1321;
LABEL_244:
    v81 = v173 | 0x10000000;
    LODWORD(Src) = v81;
    if ( v81 < 0 )
    {
      goto LABEL_318;
    }
    *(_QWORD *)uAddend = 0LL;
    if ( !v171 )
    {
      v81 = -805306355;
      goto LABEL_586;
    }
    v184 = v172;
    Size = v172;
    if ( !v172 || (dwBytes = v172 + 8LL, v185 = MemoryAlloc(dwBytes), Src = v185, v186 = 0, !v185) )
    {
      v81 = -805306367;
      LODWORD(Src) = -805306367;
      goto LABEL_319;
    }
    LOBYTE(v1317) = 0;
    v187 = 0LL;
    if ( v184 )
    {
      do
      {
        v186 ^= v171[v187++];
      }
      while ( v187 < v184 );
      LOBYTE(v1317) = v186;
    }
    v188 = (size_t)v185;
    ullAugend = (size_t)v185;
    puResult = 0xC81ECB17B1B54A58uLL;
    v189 = -1;
    v1340[0] = 0;
    uAugend[0] = 0;
    v190 = v171;
    v191 = 0;
    v192 = v184 & 7;
    if ( (v184 & 7) != 0 )
    {
      uAugend[0] = 0;
      v1340[0] = 0;
      v193 = 56;
      v194 = 0;
      do
      {
        v195 = *v190;
        if ( v191 >= 4 )
        {
          v196 = (v195 << v193) | v1340[0];
          v1340[0] = v196;
        }
        else
        {
          v196 = v1340[0];
          v194 |= v195 << (v193 - 32);
        }
        ++v190;
        ++v191;
        v193 -= 8;
      }
      while ( (int)v191 < v192 );
      uAugend[0] = v194;
      v1324 = (ULONGLONG)v171;
      v1320 = (ULONGLONG)v86;
      v1325 = v89;
      v1332[0] = 0;
      v191 = v194 ^ 0xB17A307A;
      v197 = v196 ^ 0x42F6B18D;
      v198 = v194 ^ 0xB17A307A;
      v199 = v197;
      if ( (v184 & 7) != 0 )
      {
        v200 = (_BYTE *)ullAugend;
        do
        {
          if ( v1332[0] >= 4 )
          {
            v199 = __ROR4__(v199, 24);
            v201 = v199;
          }
          else
          {
            v198 = __ROR4__(v198, 24);
            v201 = v198;
          }
          ++v1332[0];
          v202 = (size_t)(v200 + 1);
          *v200++ = v201;
        }
        while ( (int)v1332[0] < v192 );
        v188 = v202;
        ullAugend = v202;
        v186 = v1317;
      }
      else
      {
        v188 = ullAugend;
      }
      if ( (unsigned int)v192 <= 4 )
      {
        v189 = 0;
        if ( (unsigned int)v192 >= 4 )
        {
          goto LABEL_273;
        }
        v191 = v191 >> (8 * (4 - v192)) << (8 * (4 - v192));
      }
      else
      {
        v189 = v197 >> (8 * (8 - v192)) << (8 * (8 - v192));
      }
      v188 = ullAugend;
    }
LABEL_273:
    v203 = v184 >> 3;
    if ( v184 >> 3 )
    {
      v204 = v190 + 2;
      v205 = WORD2(puResult);
      v206 = v1340[0];
      v207 = v203;
      LODWORD(ullAddend) = WORD1(puResult);
      v208 = uAugend[0];
      pcchLength = v188 + 7;
      do
      {
        v209 = v204[1] | ((*v204 | ((*(v204 - 1) | (*(v204 - 2) << 8)) << 8)) << 8);
        v210 = v204[5] | ((v204[4] | ((v204[3] | (v204[2] << 8)) << 8)) << 8);
        lpMem = v204 + 8;
        v211 = v189 ^ v210;
        v212 = v191 ^ HIDWORD(puResult) ^ v209 ^ ((v189 ^ v210) - 19032);
        v213 = v211 ^ (__ROR4__(v212, 7) + WORD1(puResult) * __ROR4__(v212 ^ HIDWORD(puResult), 15));
        v214 = v212 ^ (v205 * __ROR4__(v213 - 1313519016, 9) - __ROR4__(v213, 10));
        v215 = v213 ^ (__ROR4__(v214, 27) + HIWORD(puResult) * __ROR4__(v214 ^ v205, 28));
        v216 = v214 ^ (HIDWORD(puResult) - (v215 ^ 0xB1B54A58));
        v217 = v215 ^ (WORD1(puResult) * (v216 - 19032) - (v216 >> 6));
        v218 = v216 ^ (19032 * (v205 ^ __ROR4__(v217, 15)));
        v219 = v217 ^ (v205 * (HIWORD(puResult) + __ROR4__(~v218, 3)));
        v220 = v218 ^ (v219 - 19032 - HIDWORD(puResult));
        v221 = v219 ^ (ullAddend * (v220 ^ HIWORD(puResult))) ^ __ROR4__(v220, 10);
        v222 = v220 ^ __ROR4__(v221, 3) ^ (v205 * __ROR4__(v221 ^ 0x4A58, 26));
        v223 = v221 ^ (19032 * (__ROR4__(v222, 15) - HIWORD(puResult)));
        v224 = v222 ^ (19032 * (HIWORD(puResult) ^ v223)) ^ ((v223 ^ (v223 >> 14)) >> 1) ^ (19032
                                                                                          * ((8 * (v223 - v205)) | ((v223 - v205) >> 29)));
        v225 = v223 ^ (WORD1(puResult) * (v224 - v205) - (v224 >> 13));
        v226 = v224 ^ __ROR4__(v225, 11) ^ (v205 * __ROR4__(-1313519016 - v225, 9));
        v227 = v225 ^ (v226 - HIWORD(puResult) + 1313519016);
        v228 = v226 ^ (19032 * (v227 ^ WORD1(puResult)) - __ROR4__(v227, 7));
        v229 = v227 ^ (WORD1(puResult) * __ROR4__(HIWORD(puResult) ^ v228, 28) - __ROR4__(v228, 16));
        v230 = v228 ^ (__ROR4__(v229, 4) + v205 * __ROR4__(-1313519016 - v229, 10));
        v231 = v229 ^ __ROR4__(v230, 9) ^ (HIWORD(puResult) * __ROR4__(v230 + 1313519016, 4));
        v232 = v230 ^ (19032 * __ROR4__(v231 ^ HIDWORD(puResult), 24) - __ROR4__(v231, 30));
        v233 = v231 ^ (WORD1(puResult) * __ROR4__(HIDWORD(puResult) - v232, 11) - __ROR4__(v232, 12));
        v234 = v232 ^ (v233 >> 8) ^ (v205 * (WORD1(puResult) ^ v233));
        v191 = v208 ^ v234;
        v235 = v234 ^ HIDWORD(puResult) ^ 0xB1B54A58;
        v236 = (_BYTE *)pcchLength;
        v237 = v233 ^ v235;
        v204 = (unsigned __int8 *)lpMem;
        v189 = v206 ^ v237;
        v208 = v209;
        v206 = v210;
        *(_BYTE *)(pcchLength - 4) = v191;
        *v236 = v189;
        *(v236 - 5) = __ROR4__(v191, 8);
        *(v236 - 1) = __ROR4__(v189, 8);
        *(v236 - 6) = __ROR4__(v191, 16);
        *(v236 - 2) = __ROR4__(v189, 16);
        *(v236 - 7) = __ROR4__(v191, 24);
        *(v236 - 3) = __ROR4__(v189, 24);
        pcchLength = (size_t)(v236 + 8);
        --v207;
      }
      while ( v207 );
      v186 = v1317;
      v89 = v1325;
      v86 = (void *)v1320;
      v171 = (unsigned __int8 *)v1324;
      v184 = Size;
    }
    *(_QWORD *)((char *)Src + v184) = v186;
    v238 = GetProcessHeap();
    v1324 = (ULONGLONG)HeapAlloc(v238, 8u, 0x30uLL);
    v239 = v1324;
    if ( v1324 )
    {
      *(_DWORD *)v1324 = dwBytes;
      v240 = GetProcessHeap();
      v241 = HeapAlloc(v240, 8u, (unsigned int)dwBytes);
      if ( !v241 )
      {
        v242 = (LPVOID *)v239;
LABEL_283:
        v247 = -1073741801;
        lpMem = v242[1];
        if ( lpMem )
        {
          v248 = GetProcessHeap();
          HeapFree(v248, 0, lpMem);
          v242 = (LPVOID *)v1324;
          *(_QWORD *)(v1324 + 8) = 0LL;
        }
        lpMem = v242[3];
        if ( lpMem )
        {
          v249 = GetProcessHeap();
          HeapFree(v249, 0, lpMem);
          v242 = (LPVOID *)v1324;
          *(_QWORD *)(v1324 + 24) = 0LL;
        }
        lpMem = v242[5];
        if ( lpMem )
        {
          v250 = GetProcessHeap();
          HeapFree(v250, 0, lpMem);
          *(_QWORD *)(v1324 + 40) = 0LL;
        }
        v251 = GetProcessHeap();
        HeapFree(v251, 0, (LPVOID)v1324);
        goto LABEL_292;
      }
      *(_QWORD *)(v239 + 8) = v241;
      memcpy_0(v241, Src, (unsigned int)dwBytes);
      *(_DWORD *)(v239 + 16) = 160;
      v243 = GetProcessHeap();
      v244 = HeapAlloc(v243, 8u, 0xA0uLL);
      if ( !v244 )
      {
        goto LABEL_282;
      }
      *(_QWORD *)(v239 + 24) = v244;
      *v244 = xmmword_18092B7D0[0];
      v244[1] = xmmword_18092B7D0[1];
      v244[2] = xmmword_18092B7D0[2];
      v244[3] = xmmword_18092B7D0[3];
      v244[4] = xmmword_18092B7D0[4];
      v244[5] = xmmword_18092B7D0[5];
      v244[6] = xmmword_18092B7D0[6];
      v244[7] = xmmword_18092B7D0[7];
      v244[8] = xmmword_18092B7D0[8];
      v244[9] = xmmword_18092B7D0[9];
      *(_DWORD *)(v239 + 32) = 8;
      v245 = GetProcessHeap();
      v246 = HeapAlloc(v245, 8u, 8uLL);
      if ( !v246 )
      {
LABEL_282:
        v242 = (LPVOID *)v1324;
        goto LABEL_283;
      }
      *(_QWORD *)(v239 + 40) = v246;
      *v246 = qword_18092B920;
      v252 = (void *)v239;
      v247 = 0;
      v1322 = v252;
      *(_QWORD *)uAddend = 0LL;
    }
    else
    {
      v247 = -1073741801;
    }
LABEL_292:
    v1324 = (ULONGLONG)v89;
    v253 = (ULONGLONG)v86;
    v1328 = (ULONGLONG)v86;
    v254 = (UINT *)v1322;
    ullAugend = (size_t)v171;
    v255 = GetProcessHeap();
    HeapFree(v255, 0, Src);
    v256 = *(_QWORD *)uAddend;
    if ( *(_QWORD *)uAddend )
    {
      lpMem = *(LPVOID *)(*(_QWORD *)uAddend + 8LL);
      if ( lpMem )
      {
        v257 = GetProcessHeap();
        HeapFree(v257, 0, lpMem);
        *(_QWORD *)(v256 + 8) = 0LL;
      }
      lpMem = *(LPVOID *)(v256 + 24);
      if ( lpMem )
      {
        v258 = GetProcessHeap();
        HeapFree(v258, 0, lpMem);
        *(_QWORD *)(v256 + 24) = 0LL;
      }
      lpMem = *(LPVOID *)(v256 + 40);
      if ( lpMem )
      {
        v259 = GetProcessHeap();
        HeapFree(v259, 0, lpMem);
        *(_QWORD *)(v256 + 40) = 0LL;
      }
      v260 = GetProcessHeap();
      HeapFree(v260, 0, (LPVOID)v256);
      v1322 = v254;
    }
    v81 = v247 | 0x10000000;
    v171 = (unsigned __int8 *)ullAugend;
    v1320 = v253;
    v89 = (unsigned __int16 *)v1324;
    LODWORD(Src) = v81;
    if ( v81 < 0 )
    {
      goto LABEL_318;
    }
    v261 = *v254;
    v1369 = 0;
    uAugend[0] = 4;
    v264 = RtlUIntAdd(4u, v261, uAugend);
    if ( v264 >= 0 )
    {
      v264 = RtlUIntAdd(uAugend[0], v262, uAugend);
      if ( v264 >= 0 )
      {
        v264 = RtlUIntAdd(uAugend[0], v254[4], uAugend);
        if ( v264 >= 0 )
        {
          v264 = RtlUIntAdd(uAugend[0], v265, uAugend);
          if ( v264 >= 0 )
          {
            v264 = RtlUIntAdd(uAugend[0], v254[8], uAugend);
            if ( v264 >= 0 )
            {
              v1369 = uAugend[0];
              v266 = uAugend[0];
              v267 = GetProcessHeap();
              v268 = HeapAlloc(v267, 8u, v266);
              v269 = v268;
              if ( !v268 )
              {
                v81 = -805306345;
                v171 = (unsigned __int8 *)ullAugend;
                v89 = (unsigned __int16 *)v1324;
                LODWORD(Src) = -805306345;
                v1320 = v1328;
                goto LABEL_318;
              }
              *v268 = *v254;
              v1320 = (ULONGLONG)v268;
              v264 = RtlULongLongAdd((ULONGLONG)v268, 4uLL, &v1320);
              v271 = v270;
              if ( v264 < 0 )
              {
                goto LABEL_316;
              }
              memcpy_0((void *)v1320, *((const void **)v254 + 1), *v254);
              v264 = RtlULongLongAdd(v1320, *v254, &v1320);
              if ( v264 < 0 )
              {
                goto LABEL_316;
              }
              v272 = v1320;
              *(_DWORD *)v1320 = v254[4];
              v264 = RtlULongLongAdd(v272, 4uLL, &v1320);
              if ( v264 < 0
                || (memcpy_0((void *)v1320, *((const void **)v254 + 3), v254[4]),
                    v264 = RtlULongLongAdd(v1320, v254[4], &v1320),
                    v264 < 0)
                || (v273 = v1320, *(_DWORD *)v1320 = v254[8], v264 = RtlULongLongAdd(v273, 4uLL, &v1320), v264 < 0)
                || (memcpy_0((void *)v1320, *((const void **)v254 + 5), v254[8]),
                    v264 = RtlULongLongAdd(v1320, v254[8], &v1320),
                    v264 < 0) )
              {
LABEL_316:
                v274 = GetProcessHeap();
                HeapFree(v274, 0, v271);
                v263 = v1324;
              }
              else
              {
                v263 = v1324;
                LODWORD(v1335) = v1369;
                v1337 = v269;
              }
            }
          }
        }
      }
    }
    v81 = v264 | 0x10000000;
    v171 = (unsigned __int8 *)ullAugend;
    v89 = (unsigned __int16 *)v263;
    LODWORD(Src) = v81;
    v1320 = v1328;
    if ( v81 < 0 )
    {
      goto LABEL_318;
    }
    LODWORD(v1325) = 0;
    v1363 = 8;
    v298 = RtlUIntAdd(8u, v1330[0], &v1363);
    v81 = v298 | 0x10000000;
    LODWORD(Src) = v298 | 0x10000000;
    v1320 = v299;
    if ( v298 < 0 )
    {
      goto LABEL_318;
    }
    v300 = (v1363 + 7) & 0xFFFFFFF8;
    if ( v300 < v1363 )
    {
      v81 = -1073741675;
      v1320 = v299;
      LODWORD(Src) = -1073741675;
      goto LABEL_318;
    }
    v1372 = (v1363 + 7) & 0xFFFFFFF8;
    LODWORD(Src) = RtlUIntAdd(v300, 8u, &v1372);
    v81 = (int)Src;
    if ( (int)Src >= 0 )
    {
      if ( *(_QWORD *)&v1345[2] && v1345[0] > 1 )
      {
        v301 = *(_QWORD *)&v1345[2];
        LODWORD(puResult) = 0;
        v1320 = v1328;
        v1324 = *(_QWORD *)&v1345[2];
        do
        {
          LODWORD(Src) = RtlULongLongAdd(v301, 4uLL, &v1324);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_318;
          }
          LODWORD(Src) = RtlULongLongAdd(v1324, v302, &v1324);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_318;
          }
          v301 = v1324;
          LODWORD(puResult) = puResult + 1;
        }
        while ( !(_DWORD)puResult );
        LODWORD(puResult) = *(_DWORD *)v1324;
        LODWORD(Src) = RtlULongLongAdd(v1324, 4uLL, &v1324);
        v81 = (int)Src;
        if ( (int)Src >= 0 )
        {
          if ( v1345[0] <= 2 )
          {
            v81 = -1073741811;
LABEL_377:
            LODWORD(Src) = v81;
            goto LABEL_318;
          }
          v305 = *(_DWORD **)&v1345[2];
          v1324 = *(_QWORD *)&v1345[2];
          do
          {
            LODWORD(ullAddend) = *v305;
            dwBytes = v304;
            *(_QWORD *)v1332 = v89;
            *(_QWORD *)v1330 = v303;
            ullAugend = (size_t)v171;
            v1328 = (ULONGLONG)v254;
            LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v305, 4uLL, &v1324);
            v81 = (int)Src;
            if ( (int)Src < 0 )
            {
              goto LABEL_318;
            }
            LODWORD(Src) = RtlULongLongAdd(v1324, (unsigned int)ullAddend, &v1324);
            v81 = (int)Src;
            if ( (int)Src < 0 )
            {
              goto LABEL_318;
            }
            v305 = (_DWORD *)v1324;
          }
          while ( (unsigned int)(v306 + 1) < 2 );
          LODWORD(Src) = RtlULongLongAdd(v1324, 4uLL, &v1324);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_318;
          }
          uAugend[0] = v307;
          LODWORD(Src) = RtlUIntAdd(v307, v1372, uAugend);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_373;
          }
          LODWORD(Src) = RtlUIntAdd(uAugend[0], v308, uAugend);
          v81 = (int)Src;
          if ( (int)Src < 0
            || (LODWORD(Src) = RtlUIntAdd(uAugend[0], puResult, uAugend), v81 = (int)Src, (int)Src < 0)
            || (LODWORD(Src) = RtlUIntAdd(uAugend[0], v309, uAugend), v81 = (int)Src, (int)Src < 0)
            || (LODWORD(Src) = RtlUIntAdd(uAugend[0], v310, uAugend), v81 = (int)Src, (int)Src < 0) )
          {
LABEL_373:
            if ( v81 < 0 )
            {
              goto LABEL_318;
            }
            v311 = (unsigned int)v1325;
          }
          else
          {
            v311 = uAugend[0];
          }
          if ( v311 > 0x400000 )
          {
            v81 = -2147418113;
            goto LABEL_377;
          }
          v312 = v311;
          v313 = GetProcessHeap();
          v314 = 0LL;
          v1338 = (ULONGLONG)HeapAlloc(v313, 8u, v312);
          if ( v1338 )
          {
            v315 = (void *)dwBytes;
            phModule = 0LL;
            v1380 = 0LL;
            v1381 = 0LL;
            if ( !dwBytes )
            {
              v81 = -2147024809;
LABEL_381:
              v171 = (unsigned __int8 *)ullAugend;
              v1322 = (LPVOID)v1328;
LABEL_382:
              v89 = *(unsigned __int16 **)v1332;
              v1320 = *(_QWORD *)v1330;
LABEL_383:
              LODWORD(Src) = v81;
              v1337 = v315;
              goto LABEL_318;
            }
            LODWORD(v1381) = v1335;
            *(_QWORD *)&v1380 = dwBytes;
            *((_QWORD *)&v1380 + 1) = v1338;
            *(_QWORD *)((char *)&v1381 + 4) = v312;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (v317 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v318 = v317(134LL, &v1380);
              v1340[0] = v312;
              v81 = v318 | 0x10000000;
              LODWORD(Src) = v318 | 0x10000000;
              if ( v318 >= 0 )
              {
                v319 = DWORD1(v1381);
                v320 = (void *)v1328;
                v321 = ullAugend;
                v322 = *(_QWORD *)v1330;
                v323 = *(unsigned __int16 **)v1332;
LABEL_396:
                LODWORD(Src) = 0;
                v1324 = v1338;
                if ( v319 < 4 )
                {
                  v81 = -805306306;
                  v1322 = v320;
                  v171 = (unsigned __int8 *)v321;
                  v1320 = v322;
                  v89 = v323;
                  goto LABEL_383;
                }
                v324 = *(unsigned int *)v1338;
                LODWORD(puResult) = *(_DWORD *)v1338;
                v325 = RtlULongLongAdd(v1338, 4uLL, &v1324);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                v325 = RtlUIntAdd(0, 4u, (UINT *)&Src);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                if ( v326 - (int)Src < (unsigned int)v324 )
                {
LABEL_401:
                  v81 = -805306306;
                  v1322 = v327;
                  v171 = v328;
                  goto LABEL_382;
                }
                pcchLength = v1324;
                v325 = RtlULongLongAdd(v1324, v324, &v1324);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                v325 = RtlUIntAdd((UINT)Src, v324, (UINT *)&Src);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                if ( (unsigned int)(v329 - (_DWORD)Src) < 4 )
                {
                  goto LABEL_401;
                }
                v330 = *(_DWORD *)v1324;
                LODWORD(ullAddend) = *(_DWORD *)v1324;
                v325 = RtlULongLongAdd(v1324, 4uLL, &v1324);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                v325 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                if ( v331 - (int)Src < v330 )
                {
                  goto LABEL_401;
                }
                Size = v1324;
                v325 = RtlULongLongAdd(v1324, v330, &v1324);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                v325 = RtlUIntAdd((UINT)Src, v330, (UINT *)&Src);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                if ( (unsigned int)(v332 - (_DWORD)Src) < 4 )
                {
                  goto LABEL_401;
                }
                uAddend[0] = *(_DWORD *)v1324;
                v325 = RtlULongLongAdd(v1324, 4uLL, &v1324);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                v325 = RtlUIntAdd((UINT)Src, 4u, (UINT *)&Src);
                if ( v325 < 0 )
                {
                  goto LABEL_449;
                }
                if ( v333 - (int)Src < uAddend[0] )
                {
                  goto LABEL_401;
                }
                v325 = RtlUIntAdd((UINT)Src, uAddend[0], (UINT *)&Src);
                if ( v325 < 0 )
                {
LABEL_449:
                  v81 = v325 | 0x10000000;
                  v171 = (unsigned __int8 *)ullAugend;
                  LODWORD(Src) = v81;
                  v89 = *(unsigned __int16 **)v1332;
                  v1322 = (LPVOID)v1328;
                  v1320 = *(_QWORD *)v1330;
                  v1337 = v315;
                  if ( v81 < 0 )
                  {
                    goto LABEL_318;
                  }
                  v360 = v1329;
                  if ( !v1329 || (v1348 = *(_QWORD *)(v1329 + 8)) == 0 || !*(_DWORD *)v1329 )
                  {
                    v81 = -805306355;
                    v1322 = (LPVOID)v1328;
                    v1320 = *(_QWORD *)v1330;
                    goto LABEL_383;
                  }
                  v1335 = *(unsigned int *)v1329 - 8LL;
                  v361 = MemoryAlloc(v1335);
                  v362 = (void *)v1328;
                  v363 = v361;
                  Size = (ULONGLONG)v361;
                  v364 = 0;
                  v365 = (ULONGLONG)v171;
                  v1320 = *(_QWORD *)v1330;
                  v366 = v89;
                  v1322 = (LPVOID)v1328;
                  v1337 = v315;
                  if ( !v361 )
                  {
                    goto LABEL_483;
                  }
                  v1328 = v1348;
                  v367 = v362;
                  v1320 = *(_QWORD *)v1330;
                  ullAugend = v1335 & 7;
                  v368 = *(unsigned __int16 **)v1330;
                  v1337 = (LPVOID)dwBytes;
                  LOBYTE(v1317) = 0;
                  v1333 = (LPVOID)0x7F1137FAB69605ELL;
                  pcchLength = (size_t)v361;
                  LODWORD(Src) = 0;
                  uAddend[0] = 0;
                  v1322 = v362;
                  if ( (v1335 & 7) != 0 )
                  {
                    v1340[0] = 0;
                    v1324 = (ULONGLONG)v171;
                    v1325 = v89;
                    if ( (_DWORD)ullAugend )
                    {
                      v369 = 56;
                      v370 = (unsigned __int8 *)v1328;
                      v1337 = (LPVOID)dwBytes;
                      v371 = *(_QWORD *)v1330;
                      do
                      {
                        v89 = v366;
                        v1325 = v366;
                        v171 = (unsigned __int8 *)v365;
                        v1320 = v371;
                        v372 = (unsigned __int16 *)v371;
                        v373 = *v370;
                        v367 = v362;
                        v1324 = v365;
                        v1322 = v362;
                        if ( uAddend[0] >= 4 )
                        {
                          v1340[0] |= v373 << v369;
                        }
                        else
                        {
                          LODWORD(Src) = (v373 << (v369 - 32)) | (unsigned int)Src;
                        }
                        ++v370;
                        ++uAddend[0];
                        v369 -= 8;
                        v371 = (ULONGLONG)v372;
                      }
                      while ( (int)uAddend[0] < (int)ullAugend );
                      v364 = v1317;
                      v1328 = (ULONGLONG)v370;
                      v363 = (_DWORD *)Size;
                      v368 = v372;
                      v1329 = v360;
                    }
                    v374 = (unsigned int)Src ^ 0x92F65A5;
                    v1330[0] = 0;
                    v375 = v1340[0] ^ 0x699A899C;
                    v376 = ullAugend;
                    v377 = (unsigned int)Src ^ 0x92F65A5;
                    if ( (_DWORD)ullAugend )
                    {
                      v378 = v1340[0] ^ 0x699A899C;
                      v379 = v363;
                      do
                      {
                        if ( v1330[0] >= 4 )
                        {
                          v378 = __ROR4__(v378, 24);
                          v380 = v378;
                        }
                        else
                        {
                          v377 = __ROR4__(v377, 24);
                          v380 = v377;
                        }
                        ++v1330[0];
                        v381 = (size_t)(v379 + 1);
                        *v379++ = v380;
                      }
                      while ( (int)v1330[0] < (int)v376 );
                      v360 = v1329;
                      pcchLength = v381;
                      v364 = v1317;
                    }
                    if ( v376 <= 4 )
                    {
                      uAddend[0] = 0;
                      if ( v376 < 4 )
                      {
                        v374 = v374 >> (8 * (4 - v376)) << (8 * (4 - v376));
                      }
                    }
                    else
                    {
                      uAddend[0] = v375 >> (8 * (8 - v376)) << (8 * (8 - v376));
                    }
                  }
                  else
                  {
                    LODWORD(ullAddend) = 0;
                    v374 = 0;
                    v1324 = (ULONGLONG)v171;
                    v1340[0] = -1;
                    v1325 = v89;
                  }
                  v382 = v1335;
                  lpMem = (LPVOID)(v1335 >> 3);
                  if ( v1335 >> 3 )
                  {
                    v383 = HIDWORD(v1333);
                    v384 = uAddend[0];
                    v385 = (char *)lpMem;
                    v386 = v1340[0];
                    v387 = (int)Src;
                    uAugend[0] = 24670;
                    pcchLength += 7LL;
                    v388 = WORD2(v1333);
                    v389 = (unsigned __int8 *)(v1328 + 2);
                    LODWORD(ullAddend) = HIDWORD(v1333) ^ 0xAB69605E;
                    v1330[0] = WORD2(v1333);
                    do
                    {
                      v390 = v389[1] | ((*v389 | ((*(v389 - 1) | (*(v389 - 2) << 8)) << 8)) << 8);
                      v391 = v390 ^ v374;
                      v392 = v389[5] | ((v389[4] | ((v389[3] | (v389[2] << 8)) << 8)) << 8);
                      lpMem = v389 + 8;
                      v393 = v392 ^ v384 ^ v383 ^ v391 ^ 0xAB69605E;
                      v394 = v391 ^ (__ROR4__(v393, 22) + v388 * __ROR4__(v393 + 1419157410, 27));
                      v395 = v393 ^ (WORD1(v1333) * __ROR4__(v394 + v383, 9) - __ROR4__(v394, 30));
                      v396 = v394 ^ (uAugend[0] * (v395 - v1330[0]) - (v395 >> 13));
                      v397 = v395 ^ (HIWORD(v1333) * __ROR4__(v396 ^ WORD1(v1333), 26) - __ROR4__(v396, 30));
                      v398 = v396 ^ (v383 - (v397 ^ 0xAB69605E));
                      v399 = v397 ^ (WORD1(v1333) * (v1330[0] ^ v398)) ^ __ROR4__(v398, 6);
                      v400 = v398 ^ (__ROR4__(v399, 30) + uAugend[0] * __ROR4__(v399 + v383, 15));
                      v401 = v399 ^ (HIWORD(v1333) * __ROR4__(v400 + 1419157410, 14) - __ROR4__(v400, 24));
                      v402 = v400 ^ __ROR4__(v401, 10) ^ (v1330[0] * __ROR4__(v401 ^ 0xAB69605E, 12));
                      v403 = v401 ^ (v402 >> 10) ^ (WORD1(v1333) * (v402 ^ HIWORD(v1333)));
                      v404 = v402 ^ (HIWORD(v1333) * (uAugend[0] + __ROR4__(~v403, 5)));
                      v405 = v403 ^ (v404 - HIWORD(v1333)) ^ 0xAB69605E;
                      v406 = v404 ^ ((v405 >> 2) + v1330[0] * __ROR4__(v405 ^ HIWORD(v1333), 30));
                      v407 = v405 ^ (__ROR4__(v406, 25) + WORD1(v1333) * __ROR4__(v406 - v383, 6));
                      v408 = v406 ^ (uAugend[0] * (v1330[0] ^ v407) + __ROR4__(v407, 9));
                      v409 = v407 ^ (__ROR4__(v408, 25) + HIWORD(v1333) * __ROR4__(WORD1(v1333) ^ v408, 27));
                      v410 = v408 ^ v409 ^ ullAddend;
                      v411 = v409 ^ (v1330[0] * (__ROR4__(v410, 3) - WORD1(v1333)));
                      v412 = v410 ^ (uAugend[0] * __ROR4__(v411 - v383, 1) - __ROR4__(v411, 6));
                      v413 = v411 ^ (__ROR4__(v412, 18) + HIWORD(v1333) * __ROR4__(v412 - 1419157410, 29));
                      v414 = v412 ^ (v1330[0] * __ROR4__(v413 - 1419157410, 17) - __ROR4__(v413, 14));
                      v415 = v413 ^ (v414 >> 3) ^ (WORD1(v1333) * (uAugend[0] ^ v414));
                      v416 = (_BYTE *)pcchLength;
                      v417 = __ROR4__(v415, 30);
                      v418 = v383 ^ v415;
                      v384 = v386 ^ v415;
                      v386 = v392;
                      v419 = v414 ^ v417 ^ (uAugend[0] * __ROR4__(v418, 28));
                      v388 = v1330[0];
                      v374 = v387 ^ v419;
                      v387 = v390;
                      *(_BYTE *)(pcchLength - 4) = v374;
                      *v416 = v384;
                      *(v416 - 5) = __ROR4__(v374, 8);
                      *(v416 - 1) = __ROR4__(v384, 8);
                      *(v416 - 6) = __ROR4__(v374, 16);
                      *(v416 - 2) = __ROR4__(v384, 16);
                      *(v416 - 7) = __ROR4__(v374, 24);
                      *(v416 - 3) = __ROR4__(v384, 24);
                      pcchLength = (size_t)(v416 + 8);
                      v389 = (unsigned __int8 *)lpMem;
                      --v385;
                    }
                    while ( v385 );
                    v364 = v1317;
                    v89 = v1325;
                    v368 = (unsigned __int16 *)v1320;
                    v367 = v1322;
                    v171 = (unsigned __int8 *)v1324;
                    v360 = v1329;
                    v363 = (_DWORD *)Size;
                    v382 = v1335;
                  }
                  for ( j = 0LL; j < v382; ++j )
                  {
                    v364 ^= *((_BYTE *)v363 + j);
                  }
                  puResult = v1338;
                  ullAugend = v360;
                  v1329 = v360;
                  if ( v364 != *(_QWORD *)(v382 + v1348) )
                  {
                    MemoryFree(v363);
LABEL_483:
                    v81 = -805306367;
                    LODWORD(Src) = -805306367;
                    v1333 = 0LL;
                    goto LABEL_318;
                  }
                  v1325 = v368;
                  uAugend[0] = 0;
                  v1328 = (ULONGLONG)v363;
                  if ( (unsigned int)v1335 < 4 )
                  {
                    v1329 = v360;
                    v1320 = (ULONGLONG)v368;
LABEL_524:
                    v1338 = puResult;
                    v1322 = v367;
                    v1333 = v363;
LABEL_525:
                    v421 = STATUS_DATA_ERROR;
                    goto LABEL_526;
                  }
                  LODWORD(ullAddend) = *v363;
                  v421 = RtlULongLongAdd((ULONGLONG)v363, 4uLL, &v1328);
                  v1333 = v422;
                  v1329 = ullAugend;
                  v1338 = puResult;
                  v1322 = v367;
                  v1320 = v423;
                  if ( v421 < 0 )
                  {
                    goto LABEL_526;
                  }
                  v424 = RtlUIntAdd(0, 4u, uAugend);
                  v425 = ullAugend;
                  v421 = v424;
                  v427 = v426;
                  v1338 = puResult;
                  v1333 = v363;
                  v1329 = ullAugend;
                  v1322 = v367;
                  v1320 = v426;
                  if ( v424 < 0 )
                  {
                    goto LABEL_526;
                  }
                  if ( (unsigned int)(v1335 - uAugend[0]) < 4 )
                  {
                    goto LABEL_489;
                  }
                  v1340[0] = *(_DWORD *)v1328;
                  v421 = RtlULongLongAdd(v1328, 4uLL, &v1328);
                  v1333 = v428;
                  v1329 = ullAugend;
                  v1338 = puResult;
                  v1322 = v367;
                  v1320 = v429;
                  if ( v421 < 0 )
                  {
                    goto LABEL_526;
                  }
                  v430 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                  v425 = ullAugend;
                  v421 = v430;
                  v427 = v431;
                  v1338 = puResult;
                  v1333 = v363;
                  v1329 = ullAugend;
                  v1322 = v367;
                  v1320 = v431;
                  if ( v430 < 0 )
                  {
                    goto LABEL_526;
                  }
                  if ( (unsigned int)(v1335 - uAugend[0]) < v1340[0] )
                  {
LABEL_489:
                    v1329 = v425;
                    v1320 = v427;
                    goto LABEL_524;
                  }
                  v421 = RtlUIntAdd(uAugend[0], v1340[0], uAugend);
                  v1329 = ullAugend;
                  v1338 = puResult;
                  v1333 = v363;
                  v1322 = v367;
                  v1320 = (ULONGLONG)v1325;
                  if ( v421 >= 0 )
                  {
                    if ( (unsigned __int64)v363 + (unsigned int)v1335 < v432 + v1328
                      || (unsigned __int64)v363 + (unsigned int)v1335 - v432 - v1328 >= 8 )
                    {
                      v171 = (unsigned __int8 *)v433;
                      v1329 = ullAugend;
                      v1320 = (ULONGLONG)v1325;
                      goto LABEL_524;
                    }
                    v434 = puResult;
                    *(_QWORD *)uAugend = 0LL;
                    v421 = 0;
                    v1335 = 0LL;
                    pcchLength = 0LL;
                    Size = 0LL;
                    uAddend[0] = 0;
                    v1329 = ullAugend;
                    v1333 = v363;
                    v1338 = puResult;
                    v1322 = v367;
                    v1324 = v433;
                    v1320 = (ULONGLONG)v1325;
                    if ( v1328 )
                    {
                      dwBytes = v1328;
                      v421 = RtlULongLongAdd(v1328, v1340[0], &v1335);
                      v1338 = v434;
                      v171 = (unsigned __int8 *)v436;
                      v1333 = v435;
                      v1329 = ullAugend;
                      v1322 = v367;
                      v1320 = (ULONGLONG)v1325;
                      if ( v421 < 0 )
                      {
                        goto LABEL_526;
                      }
                      v437 = dwBytes;
                      v1333 = v435;
                      v1329 = ullAugend;
                      v1338 = puResult;
                      v1322 = v367;
                      v1324 = v436;
                      v1320 = (ULONGLONG)v1325;
                      if ( dwBytes < v1335 )
                      {
                        v1333 = v435;
                        v1338 = puResult;
                        v438 = v1325;
                        v1329 = ullAugend;
                        v1322 = v367;
                        v1320 = (ULONGLONG)v1325;
                        while ( 1 )
                        {
                          lpMem = v438;
                          ullAugend = (size_t)v1333;
                          v421 = RtlULongLongAdd(v437, 4uLL, &pcchLength);
                          if ( v421 < 0 )
                          {
                            goto LABEL_526;
                          }
                          if ( pcchLength > v1335 )
                          {
                            goto LABEL_508;
                          }
                          v440 = *v439;
                          LODWORD(puResult) = 0;
                          v421 = RtlUIntAdd(4u, v440, (UINT *)&puResult);
                          if ( v421 < 0 )
                          {
                            goto LABEL_526;
                          }
                          v421 = RtlULongLongAdd(v441, (unsigned int)puResult, &Size);
                          v1333 = (LPVOID)ullAugend;
                          v1329 = v442;
                          v1338 = v443;
                          v1322 = v367;
                          v1320 = (ULONGLONG)lpMem;
                          if ( v421 < 0 )
                          {
                            v449 = 0;
                            goto LABEL_520;
                          }
                          v437 = Size;
                          v444 = v1335;
                          dwBytes = Size;
                          v1329 = v442;
                          v1338 = v443;
                          v1322 = v367;
                          if ( Size > v1335 )
                          {
                            v421 = STATUS_INVALID_PARAMETER;
                            v1333 = (LPVOID)ullAugend;
                            v1320 = (ULONGLONG)lpMem;
                            goto LABEL_526;
                          }
                          ++uAddend[0];
                          v1333 = (LPVOID)ullAugend;
                          v438 = lpMem;
                          v1320 = (ULONGLONG)lpMem;
                          if ( Size >= v1335 )
                          {
                            v1333 = (LPVOID)ullAugend;
                            v1329 = v442;
                            v1338 = v443;
                            v1322 = v367;
                            v1324 = (ULONGLONG)v171;
                            v1320 = (ULONGLONG)lpMem;
                            goto LABEL_510;
                          }
                        }
                      }
                      v444 = v1335;
LABEL_510:
                      if ( v437 != v444 )
                      {
LABEL_508:
                        v421 = STATUS_INVALID_PARAMETER;
                        goto LABEL_526;
                      }
                    }
                    v445 = v1340[0];
                    if ( !v1340[0] )
                    {
                      v448 = *(void **)uAugend;
                      goto LABEL_516;
                    }
                    v446 = v1340[0];
                    v447 = GetProcessHeap();
                    v448 = HeapAlloc(v447, 8u, v446);
                    if ( v448 )
                    {
                      v445 = v1340[0];
                      v421 = 0;
LABEL_516:
                      if ( v1328 )
                      {
                        memcpy_0(v448, (const void *)v1328, v445);
                      }
                      v449 = uAddend[0];
                      v1331 = (ULONGLONG)v448;
                      v171 = (unsigned __int8 *)v1324;
                      v1343[0] = uAddend[0];
LABEL_520:
                      if ( v421 < 0 || (_DWORD)ullAddend == v449 )
                      {
                        goto LABEL_526;
                      }
                      goto LABEL_525;
                    }
                    v171 = (unsigned __int8 *)v1324;
                    v421 = STATUS_NO_MEMORY;
                    v1331 = 0LL;
                    v1343[0] = 0;
                  }
LABEL_526:
                  v81 = v421 | 0x10000000;
                  goto LABEL_377;
                }
                if ( v334 != (_DWORD)Src || (unsigned int)puResult + v330 + uAddend[0] + 12LL != v334 )
                {
                  goto LABEL_401;
                }
                v335 = GetProcessHeap();
                v336 = HeapAlloc(v335, 8u, 0x30uLL);
                if ( !v336 )
                {
                  v1329 = 0LL;
                  v81 = -805306345;
                  goto LABEL_381;
                }
                v325 = 0;
                if ( pcchLength )
                {
                  v337 = (unsigned int)puResult;
                  *(_DWORD *)v336 = puResult;
                  v338 = v337;
                  lpMem = (LPVOID)v337;
                  v339 = GetProcessHeap();
                  v340 = HeapAlloc(v339, 8u, v338);
                  if ( !v340 )
                  {
                    goto LABEL_428;
                  }
                  *((_QWORD *)v336 + 1) = v340;
                  v325 = 0;
                  memcpy_0(v340, (const void *)pcchLength, (size_t)lpMem);
                }
                else
                {
                  *(_DWORD *)v336 = 0;
                  *((_QWORD *)v336 + 1) = 0LL;
                }
                if ( !Size )
                {
                  *((_DWORD *)v336 + 4) = 0;
                  *((_QWORD *)v336 + 3) = 0LL;
LABEL_426:
                  if ( v1324 )
                  {
                    v345 = (void *)uAddend[0];
                    *((_DWORD *)v336 + 8) = uAddend[0];
                    v346 = (unsigned int)v345;
                    lpMem = v345;
                    v347 = GetProcessHeap();
                    v348 = HeapAlloc(v347, 8u, v346);
                    if ( !v348 )
                    {
                      goto LABEL_428;
                    }
                    *((_QWORD *)v336 + 5) = v348;
                    v325 = 0;
                    memcpy_0(v348, (const void *)v1324, (size_t)lpMem);
                  }
                  else
                  {
                    *((_DWORD *)v336 + 8) = 0;
                    *((_QWORD *)v336 + 5) = 0LL;
                  }
                  v314 = v336;
LABEL_438:
                  if ( v325 < 0 )
                  {
                    v1329 = 0LL;
                    if ( v314 )
                    {
                      v353 = (void *)v314[1];
                      if ( v353 )
                      {
                        v354 = GetProcessHeap();
                        HeapFree(v354, 0, v353);
                        v314[1] = 0LL;
                      }
                      v355 = (void *)v314[3];
                      if ( v355 )
                      {
                        v356 = GetProcessHeap();
                        HeapFree(v356, 0, v355);
                        v314[3] = 0LL;
                      }
                      v357 = (void *)v314[5];
                      if ( v357 )
                      {
                        v358 = GetProcessHeap();
                        HeapFree(v358, 0, v357);
                        v314[5] = 0LL;
                      }
                      v359 = GetProcessHeap();
                      HeapFree(v359, 0, v314);
                      v1329 = 0LL;
                    }
                  }
                  else
                  {
                    v1329 = (ULONGLONG)v314;
                  }
                  goto LABEL_449;
                }
                v341 = (unsigned int)ullAddend;
                *((_DWORD *)v336 + 4) = ullAddend;
                v342 = v341;
                lpMem = (LPVOID)v341;
                v343 = GetProcessHeap();
                v344 = HeapAlloc(v343, 8u, v342);
                if ( v344 )
                {
                  *((_QWORD *)v336 + 3) = v344;
                  v325 = 0;
                  memcpy_0(v344, (const void *)Size, (size_t)lpMem);
                  goto LABEL_426;
                }
LABEL_428:
                v325 = STATUS_NO_MEMORY;
                lpMem = (LPVOID)*((_QWORD *)v336 + 1);
                if ( lpMem )
                {
                  v349 = GetProcessHeap();
                  HeapFree(v349, 0, lpMem);
                  *((_QWORD *)v336 + 1) = 0LL;
                }
                lpMem = (LPVOID)*((_QWORD *)v336 + 3);
                if ( lpMem )
                {
                  v350 = GetProcessHeap();
                  HeapFree(v350, 0, lpMem);
                  *((_QWORD *)v336 + 3) = 0LL;
                }
                lpMem = (LPVOID)*((_QWORD *)v336 + 5);
                if ( lpMem )
                {
                  v351 = GetProcessHeap();
                  HeapFree(v351, 0, lpMem);
                  *((_QWORD *)v336 + 5) = 0LL;
                }
                v352 = GetProcessHeap();
                HeapFree(v352, 0, v336);
                goto LABEL_438;
              }
            }
            else
            {
              v316 = GetLastError();
              LODWORD(Src) = v316;
              v81 = v316;
              if ( v316 > 0 )
              {
                v81 = (unsigned __int16)v316 | 0x80070000;
                LODWORD(Src) = v81;
              }
              v1340[0] = v312;
              if ( v81 >= 0 )
              {
                v1340[0] = v312;
                v81 = -2147467259;
                LODWORD(Src) = -2147467259;
              }
            }
            v1337 = v315;
            if ( v81 == -805306333 )
            {
              v81 = -2147024774;
              v171 = (unsigned __int8 *)ullAugend;
              v89 = *(unsigned __int16 **)v1332;
              LODWORD(Src) = -2147024774;
              v1322 = (LPVOID)v1328;
              v1320 = *(_QWORD *)v1330;
              goto LABEL_318;
            }
            v320 = (void *)v1328;
            v321 = ullAugend;
            v322 = *(_QWORD *)v1330;
            v171 = (unsigned __int8 *)ullAugend;
            v323 = *(unsigned __int16 **)v1332;
            v1322 = (LPVOID)v1328;
            v89 = *(unsigned __int16 **)v1332;
            v1320 = *(_QWORD *)v1330;
            if ( v81 >= 0 )
            {
              v319 = v1340[0];
              v314 = 0LL;
              goto LABEL_396;
            }
          }
          else
          {
            v171 = (unsigned __int8 *)ullAugend;
            v1322 = (LPVOID)v1328;
            v81 = -805306345;
            v1338 = 0LL;
            v89 = *(unsigned __int16 **)v1332;
            LODWORD(Src) = -805306345;
            v1320 = *(_QWORD *)v1330;
            v1337 = (LPVOID)dwBytes;
          }
        }
LABEL_318:
        if ( !v171 )
        {
LABEL_320:
          v276 = v1322;
          if ( v1322 )
          {
            v277 = (void *)*((_QWORD *)v1322 + 1);
            if ( v277 )
            {
              v278 = GetProcessHeap();
              HeapFree(v278, 0, v277);
              v276[1] = 0LL;
            }
            v279 = (void *)v276[3];
            if ( v279 )
            {
              v280 = GetProcessHeap();
              HeapFree(v280, 0, v279);
              v276[3] = 0LL;
            }
            v281 = (void *)v276[5];
            if ( v281 )
            {
              v282 = GetProcessHeap();
              HeapFree(v282, 0, v281);
              v276[5] = 0LL;
            }
            v283 = GetProcessHeap();
            HeapFree(v283, 0, v276);
          }
          v284 = v1337;
          if ( v1337 )
          {
            v285 = GetProcessHeap();
            HeapFree(v285, 0, v284);
          }
          v286 = (void *)v1338;
          if ( v1338 )
          {
            v287 = GetProcessHeap();
            HeapFree(v287, 0, v286);
          }
          v288 = (_QWORD *)v1329;
          if ( v1329 )
          {
            v289 = *(void **)(v1329 + 8);
            if ( v289 )
            {
              v290 = GetProcessHeap();
              HeapFree(v290, 0, v289);
              v288[1] = 0LL;
            }
            v291 = (void *)v288[3];
            if ( v291 )
            {
              v292 = GetProcessHeap();
              HeapFree(v292, 0, v291);
              v288[3] = 0LL;
            }
            v293 = (void *)v288[5];
            if ( v293 )
            {
              v294 = GetProcessHeap();
              HeapFree(v294, 0, v293);
              v288[5] = 0LL;
            }
            v295 = GetProcessHeap();
            HeapFree(v295, 0, v288);
          }
          v296 = v1333;
          if ( v1333 )
          {
            v297 = GetProcessHeap();
            HeapFree(v297, 0, v296);
          }
          v86 = (void *)v1320;
          goto LABEL_343;
        }
LABEL_319:
        v275 = GetProcessHeap();
        HeapFree(v275, 0, v171);
        goto LABEL_320;
      }
      v81 = -1073741811;
      LODWORD(Src) = -1073741811;
    }
    v1320 = v1328;
    goto LABEL_318;
  }
  v81 = -805306345;
  LODWORD(Src) = -805306345;
LABEL_343:
  v79 = v1321;
  if ( v81 < 0 )
  {
    goto LABEL_598;
  }
  if ( !v1343[0] )
  {
    v81 = -1073425151;
    goto LABEL_597;
  }
  if ( !v1331 )
  {
    v81 = -1073741811;
    goto LABEL_597;
  }
  pcchLength = v1331;
  v81 = RtlULongLongAdd(v1331, 4uLL, &pcchLength);
  LODWORD(Src) = v81;
  if ( v81 < 0 )
  {
LABEL_543:
    v1331 = (ULONGLONG)v450;
    goto LABEL_598;
  }
  v452 = (int *)pcchLength;
  if ( !*v450 )
  {
    v452 = 0LL;
  }
  if ( *v450 != 4 )
  {
    v81 = -1073741789;
LABEL_542:
    LODWORD(Src) = v81;
    goto LABEL_543;
  }
  v81 = *v452;
  LODWORD(Src) = v81;
  if ( v81 == -805306333 )
  {
    uAddend[0] = -2147024774;
LABEL_540:
    if ( v1343[0] == 6 )
    {
      ullAugend = (size_t)v450;
      v453 = 0;
      v1331 = (ULONGLONG)v450;
      while ( 1 )
      {
        LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v450, 4uLL, &ullAugend);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_587;
        }
        LODWORD(Src) = RtlULongLongAdd(ullAugend, v454, &ullAugend);
        v81 = (int)Src;
        if ( (int)Src < 0 )
        {
          goto LABEL_587;
        }
        v450 = (_DWORD *)ullAugend;
        if ( ++v453 )
        {
          LODWORD(Src) = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
          v81 = (int)Src;
          if ( (int)Src < 0 )
          {
            goto LABEL_587;
          }
          v457 = (void **)ullAugend;
          if ( !v455 )
          {
            v457 = 0LL;
          }
          if ( v455 == 8 )
          {
            v458 = *v457;
            v459 = v456;
            ullAugend = v456;
            lpMem = v458;
            while ( 1 )
            {
              LODWORD(Src) = RtlULongLongAdd(v459, 4uLL, &ullAugend);
              v81 = (int)Src;
              if ( (int)Src < 0 )
              {
                goto LABEL_587;
              }
              LODWORD(Src) = RtlULongLongAdd(ullAugend, v460, &ullAugend);
              v81 = (int)Src;
              if ( (int)Src < 0 )
              {
                goto LABEL_587;
              }
              v459 = ullAugend;
              if ( (unsigned int)(v461 + 1) >= 2 )
              {
                LODWORD(Src) = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                v81 = (int)Src;
                if ( (int)Src < 0 )
                {
                  goto LABEL_587;
                }
                v464 = (int *)ullAugend;
                if ( !v462 )
                {
                  v464 = 0LL;
                }
                if ( v462 == v463 )
                {
                  v465 = v1331;
                  v466 = *v464;
                  v467 = v1331;
                  ullAugend = v1331;
                  LODWORD(ullAddend) = v466;
                  while ( 1 )
                  {
                    LODWORD(Src) = RtlULongLongAdd(v467, 4uLL, &ullAugend);
                    v81 = (int)Src;
                    if ( (int)Src < 0 )
                    {
                      goto LABEL_587;
                    }
                    LODWORD(Src) = RtlULongLongAdd(ullAugend, v468, &ullAugend);
                    v81 = (int)Src;
                    if ( (int)Src < 0 )
                    {
                      goto LABEL_587;
                    }
                    v467 = ullAugend;
                    if ( (unsigned int)(v469 + 1) >= 3 )
                    {
                      LODWORD(Src) = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                      v81 = (int)Src;
                      if ( (int)Src >= 0 )
                      {
                        v471 = ullAugend;
                        v472 = (unsigned int *)v465;
                        ullAugend = v465;
                        if ( !v470 )
                        {
                          v471 = 0LL;
                        }
                        pcchLength = v471;
                        while ( 1 )
                        {
                          v473 = *v472;
                          LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v472, 4uLL, &ullAugend);
                          v81 = (int)Src;
                          if ( (int)Src < 0 )
                          {
                            break;
                          }
                          LODWORD(Src) = RtlULongLongAdd(ullAugend, v473, &ullAugend);
                          v81 = (int)Src;
                          if ( (int)Src < 0 )
                          {
                            break;
                          }
                          v472 = (unsigned int *)ullAugend;
                          if ( (unsigned int)(v474 + 1) >= 4 )
                          {
                            LODWORD(Src) = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                            v81 = (int)Src;
                            if ( (int)Src < 0 )
                            {
                              goto LABEL_587;
                            }
                            v476 = (int *)ullAugend;
                            if ( !v475 )
                            {
                              v476 = 0LL;
                            }
                            if ( v475 == 4 )
                            {
                              v477 = (unsigned int *)v1331;
                              v478 = *v476;
                              ullAugend = v1331;
                              LODWORD(puResult) = v478;
                              while ( 1 )
                              {
                                v479 = *v477;
                                LODWORD(Src) = RtlULongLongAdd((ULONGLONG)v477, 4uLL, &ullAugend);
                                v81 = (int)Src;
                                if ( (int)Src < 0 )
                                {
                                  goto LABEL_587;
                                }
                                LODWORD(Src) = RtlULongLongAdd(ullAugend, v479, &ullAugend);
                                v81 = (int)Src;
                                if ( (int)Src < 0 )
                                {
                                  goto LABEL_587;
                                }
                                v477 = (unsigned int *)ullAugend;
                                if ( (unsigned int)(v480 + 1) >= 5 )
                                {
                                  v81 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                  LODWORD(Src) = v81;
                                  if ( v81 < 0 )
                                  {
                                    goto LABEL_586;
                                  }
                                  v483 = (int *)ullAugend;
                                  if ( !v481 )
                                  {
                                    v483 = 0LL;
                                  }
                                  if ( v481 != 4 )
                                  {
                                    goto LABEL_583;
                                  }
                                  v79 = *v483;
                                  if ( (LPVOID)v1350 != lpMem )
                                  {
                                    v81 = -1073425151;
                                    goto LABEL_586;
                                  }
                                  v1370 = ullAddend;
                                  if ( (unsigned int)puResult > 4 || (unsigned int)v482 > 4 )
                                  {
                                    v81 = -2147024774;
                                    goto LABEL_597;
                                  }
                                  memcpy_0((void *)lpModuleName, (const void *)pcchLength, v482);
                                  if ( uAddend[0] )
                                  {
                                    v81 = uAddend[0];
                                    LODWORD(Src) = uAddend[0];
                                  }
                                  goto LABEL_598;
                                }
                              }
                            }
                            goto LABEL_583;
                          }
                        }
                      }
                      goto LABEL_587;
                    }
                  }
                }
                goto LABEL_583;
              }
            }
          }
          goto LABEL_583;
        }
      }
    }
    v81 = -1073425151;
    v79 = v451;
    goto LABEL_542;
  }
  uAddend[0] = v81;
  if ( v81 == -2147024774 )
  {
    goto LABEL_540;
  }
  uAddend[0] = v81;
  v1331 = (ULONGLONG)v450;
  if ( v81 >= 0 )
  {
    goto LABEL_540;
  }
LABEL_598:
  v484 = *(_QWORD *)&v1345[2];
  *(_QWORD *)v1345 = 0LL;
  lpModuleName = *(LPCWSTR *)&v1345[2];
  if ( *(_QWORD *)&v1345[2] )
  {
    v485 = GetProcessHeap();
    HeapFree(v485, 0, (LPVOID)lpModuleName);
    v484 = 0LL;
    *(_QWORD *)&v1345[2] = 0LL;
  }
  if ( v1331 != v484 )
  {
    v486 = GetProcessHeap();
    HeapFree(v486, 0, (LPVOID)v1331);
  }
  if ( v89 )
  {
    v487 = GetProcessHeap();
    HeapFree(v487, 0, v89);
  }
  if ( v86 )
  {
    v488 = GetProcessHeap();
    HeapFree(v488, 0, v86);
  }
  if ( v81 < 0 )
  {
    goto LABEL_99;
  }
  if ( v79 )
  {
    v1346 = 0LL;
    dword_18092E2E8 = v79;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    v490 = 0LL;
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
      goto LABEL_1204;
    }
    ullAugend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
    if ( !ullAugend )
    {
      GetLastError();
      goto LABEL_1204;
    }
    v492 = ((__int64 (__fastcall *)(__int64))off_1809243D8[0])(v491);
    v493 = dword_18092E2E8;
    qword_1809322B0 = v492;
    v1343[0] = dword_18092E2E8;
    memset_0(&v1393, 0, 0x70uLL);
    v1331 = 0LL;
    memset(v1443, 0, 44);
    v1359 = 0LL;
    pcchLength = 0LL;
    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
    {
      ;
    }
    v494 = dword_1809322BC;
    if ( dword_1809322BC )
    {
      goto LABEL_659;
    }
    uAddend[0] = 0;
    v1340[0] = 0;
    v495 = (const WCHAR *)MemoryAlloc(0x338uLL);
    lpModuleName = v495;
    if ( !v495 )
    {
      goto LABEL_623;
    }
    v1315[0] = -1;
    v496 = (char *)v495 + 7;
    v497 = -1;
    v498 = (unsigned __int8 *)&unk_1807C5442;
    v499 = 0;
    v500 = 0;
    v501 = 0;
    v502 = 103LL;
    do
    {
      v503 = *(v498 - 1) | (*(v498 - 2) << 8);
      v504 = v498[2] << 8;
      v505 = *v498;
      v498 += 8;
      v506 = *(v498 - 7) | ((v505 | (v503 << 8)) << 8);
      v507 = v506 ^ v501;
      v508 = *(v498 - 3) | ((*(v498 - 4) | ((*(v498 - 5) | v504) << 8)) << 8);
      v509 = v507 ^ v500 ^ v508 ^ 0xAC987321;
      v510 = v507 ^ (__ROR4__(v509, 22) + 4991 * __ROR4__(v509 + 1419157410, 27));
      v511 = v509 ^ (43881 * __ROR4__(v510 + 133239679, 9) - __ROR4__(v510, 30));
      v512 = v510 ^ (24670 * v511 - (v511 >> 13) - 123127970);
      v513 = v511 ^ (2033 * __ROR4__(v512 ^ 0xAB69, 26) - __ROR4__(v512, 30));
      v514 = v512 ^ (133239679 - (v513 ^ 0xAB69605E));
      v515 = v513 ^ (43881 * (v514 ^ 0x137F)) ^ __ROR4__(v514, 6);
      v516 = v514 ^ (__ROR4__(v515, 30) + 24670 * __ROR4__(v515 + 133239679, 15));
      v517 = v515 ^ (2033 * __ROR4__(v516 + 1419157410, 14) - __ROR4__(v516, 24));
      v518 = v516 ^ __ROR4__(v517, 10) ^ (4991 * __ROR4__(v517 ^ 0xAB69605E, 12));
      v519 = v517 ^ (v518 >> 10) ^ (43881 * (v518 ^ 0x7F1));
      v520 = v518 ^ (2033 * (__ROR4__(~v519, 5) + 24670));
      v521 = v520 ^ (((v519 ^ (v520 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v519 ^ (v520 - 2033) ^ 0xAB6967AF, 30));
      v522 = v519 ^ (v520 - 2033) ^ 0xAB69605E ^ (__ROR4__(v521, 25) + 43881 * __ROR4__(v521 - 133239679, 6));
      v523 = v521 ^ (24670 * (v522 ^ 0x137F) + __ROR4__(v522, 9));
      v524 = v522 ^ (__ROR4__(v523, 25) + 2033 * __ROR4__(v523 ^ 0xAB69, 27));
      v525 = v523 ^ v524 ^ 0xAC987321;
      v526 = v524 ^ (4991 * __ROR4__(v525, 3) - 219010071);
      v527 = v525 ^ (24670 * __ROR4__(v526 - 133239679, 1) - __ROR4__(v526, 6));
      v528 = v526 ^ (__ROR4__(v527, 18) + 2033 * __ROR4__(v527 - 1419157410, 29));
      v529 = v527 ^ (4991 * __ROR4__(v528 - 1419157410, 17) - __ROR4__(v528, 14));
      v530 = v528 ^ (v529 >> 3) ^ (43881 * (v529 ^ 0x605E));
      v500 = v530 ^ v497;
      v497 = v508;
      v531 = v499 ^ __ROR4__(v530, 30) ^ (24670 * __ROR4__(v530 ^ 0x7F1137F, 28));
      v499 = v506;
      v501 = v529 ^ v531;
      *(v496 - 4) = v501;
      *v496 = v500;
      *(v496 - 5) = __ROR4__(v501, 8);
      v496 += 8;
      *(v496 - 9) = __ROR4__(v500, 8);
      *(v496 - 14) = __ROR4__(v501, 16);
      *(v496 - 10) = __ROR4__(v500, 16);
      *(v496 - 15) = __ROR4__(v501, 24);
      *(v496 - 11) = __ROR4__(v500, 24);
      --v502;
    }
    while ( v502 );
    v493 = v1343[0];
    v532 = lpModuleName;
    v533 = 0LL;
    v534 = 0;
    do
    {
      v534 ^= *((_BYTE *)lpModuleName + v533++);
    }
    while ( v533 < 0x338 );
    if ( v534 != 64LL )
    {
      MemoryFree((void *)lpModuleName);
      goto LABEL_623;
    }
    *((_BYTE *)lpModuleName + 823) = 0;
    memset_0(&unk_18092E2F0, 0, 0x60uLL);
    if ( *v532 )
    {
      v1375 = v532;
      while ( 1 )
      {
        v537 = (const WCHAR *)v532;
        v538 = -1LL;
        do
        {
          ++v538;
        }
        while ( *(_WORD *)&v532[2 * v538] );
        v539 = &v532[2 * v538];
        lpModuleName = (LPCWSTR)(3LL * v1340[0]);
        if ( !GetModuleHandleExW(0, v537, (HMODULE *)&unk_18092E2F0 + 3 * v1340[0]) )
        {
          break;
        }
        v540 = lpModuleName;
        v541 = 0;
        v542 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName);
        if ( *(_WORD *)v542 == 23117
          && (v543 = *(int *)(v542 + 60), (unsigned int)v543 < 0x10000000)
          && (v544 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName) + v543,
              v544 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName))
          && *(_DWORD *)v544 == 17744 )
        {
          if ( *(_WORD *)(v544 + 24) == 267 || *(_WORD *)(v544 + 24) == 523 )
          {
            *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v544 + 136);
            *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v540 + 2) = *(_DWORD *)(v544 + 80);
          }
          else
          {
            v541 = -1073741811;
          }
        }
        else
        {
          v541 = -1073741701;
        }
        v545 = *(_DWORD *)(v539 + 2);
        v546 = 0;
        v532 = v539 + 6;
        v1315[0] = v545;
        LODWORD(puResult) = 0;
        if ( v545 )
        {
          v547 = v1340[0];
          do
          {
            v548 = v532;
            v549 = -1LL;
            do
            {
              ++v549;
            }
            while ( v532[v549] );
            v532 += v549 + 1;
            if ( v541 >= 0 )
            {
              v550 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v547), v548);
              if ( !v550 )
              {
                goto LABEL_653;
              }
              off_180924340[uAddend[0]] = v550;
              v546 = puResult;
              v547 = v1340[0];
            }
            ++uAddend[0];
            LODWORD(puResult) = ++v546;
          }
          while ( v546 < v1315[0] );
        }
        ++v1340[0];
        if ( !*v532 )
        {
          goto LABEL_653;
        }
      }
      v541 = -1073741702;
LABEL_653:
      v532 = v1375;
      if ( !v1375 )
      {
        goto LABEL_657;
      }
    }
    else
    {
      v541 = 0;
    }
    v551 = GetProcessHeap();
    HeapFree(v551, 0, v532);
LABEL_657:
    if ( v541 < 0 )
    {
LABEL_623:
      v535 = (HMODULE *)&unk_18092E2F0;
      v536 = 4LL;
      do
      {
        if ( *v535 )
        {
          FreeLibrary(*v535);
        }
        v535 += 3;
        --v536;
      }
      while ( v536 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_660:
      v1330[0] = 0;
      LODWORD(v1320) = 0;
      _InterlockedExchange(&dword_1809322B8, 0);
      WORD2(v1320) = 0;
      LODWORD(v1338) = 0;
      v1321 = 0;
      LODWORD(v1337) = 0;
      LODWORD(v1329) = 0;
      Size = 0LL;
      v1348 = 0LL;
      lpMem = 0LL;
      v1325 = 0LL;
      LODWORD(v1322) = 0;
      LODWORD(v1335) = 0;
      while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
      {
        ;
      }
      v552 = dword_1809322BC;
      if ( dword_1809322BC )
      {
        goto LABEL_706;
      }
      uAddend[0] = 0;
      v1340[0] = 0;
      v553 = (const WCHAR *)MemoryAlloc(0x338uLL);
      lpModuleName = v553;
      if ( !v553 )
      {
        goto LABEL_670;
      }
      v1315[0] = -1;
      v554 = (char *)v553 + 7;
      v555 = -1;
      v556 = (unsigned __int8 *)&unk_1807C5442;
      v557 = 0;
      v558 = 103LL;
      v559 = 0;
      v560 = 0;
      do
      {
        v561 = *(v556 - 1) | (*(v556 - 2) << 8);
        v562 = v556[2] << 8;
        v563 = *v556;
        v556 += 8;
        v564 = *(v556 - 7) | ((v563 | (v561 << 8)) << 8);
        v565 = v560 ^ v564;
        v566 = *(v556 - 3) | ((*(v556 - 4) | ((*(v556 - 5) | v562) << 8)) << 8);
        v567 = v559 ^ v560 ^ v564 ^ v566 ^ 0xAC987321;
        v568 = v565 ^ (__ROR4__(v567, 22) + 4991 * __ROR4__(v567 + 1419157410, 27));
        v569 = v567 ^ (43881 * __ROR4__(v568 + 133239679, 9) - __ROR4__(v568, 30));
        v570 = v568 ^ (24670 * v569 - (v569 >> 13) - 123127970);
        v571 = v569 ^ (2033 * __ROR4__(v570 ^ 0xAB69, 26) - __ROR4__(v570, 30));
        v572 = v570 ^ (133239679 - (v571 ^ 0xAB69605E));
        v573 = v571 ^ (43881 * (v572 ^ 0x137F)) ^ __ROR4__(v572, 6);
        v574 = v572 ^ (__ROR4__(v573, 30) + 24670 * __ROR4__(v573 + 133239679, 15));
        v575 = v573 ^ (2033 * __ROR4__(v574 + 1419157410, 14) - __ROR4__(v574, 24));
        v576 = v574 ^ __ROR4__(v575, 10) ^ (4991 * __ROR4__(v575 ^ 0xAB69605E, 12));
        v577 = v575 ^ (v576 >> 10) ^ (43881 * (v576 ^ 0x7F1));
        v578 = v576 ^ (2033 * (__ROR4__(~v577, 5) + 24670));
        v579 = v578 ^ (((v577 ^ (v578 - 2033) ^ 0xAB69605E) >> 2)
                     + 4991 * __ROR4__(v577 ^ (v578 - 2033) ^ 0xAB6967AF, 30));
        v580 = v577 ^ (v578 - 2033) ^ 0xAB69605E ^ (__ROR4__(v579, 25) + 43881 * __ROR4__(v579 - 133239679, 6));
        v581 = v579 ^ (24670 * (v580 ^ 0x137F) + __ROR4__(v580, 9));
        v582 = v580 ^ (__ROR4__(v581, 25) + 2033 * __ROR4__(v581 ^ 0xAB69, 27));
        v583 = v581 ^ v582 ^ 0xAC987321;
        v584 = v582 ^ (4991 * __ROR4__(v583, 3) - 219010071);
        v585 = v583 ^ (24670 * __ROR4__(v584 - 133239679, 1) - __ROR4__(v584, 6));
        v586 = v584 ^ (__ROR4__(v585, 18) + 2033 * __ROR4__(v585 - 1419157410, 29));
        v587 = v585 ^ (4991 * __ROR4__(v586 - 1419157410, 17) - __ROR4__(v586, 14));
        v588 = v586 ^ (v587 >> 3) ^ (43881 * (v587 ^ 0x605E));
        v589 = __ROR4__(v588, 30);
        v559 = v555 ^ v588;
        v555 = v566;
        v560 = v557 ^ v587 ^ v589 ^ (24670 * __ROR4__(v586 ^ (v587 >> 3) ^ (43881 * (v587 ^ 0x605E)) ^ 0x7F1137F, 28));
        v557 = v564;
        *(v554 - 4) = v560;
        *v554 = v559;
        *(v554 - 5) = __ROR4__(v560, 8);
        v554 += 8;
        *(v554 - 9) = __ROR4__(v559, 8);
        *(v554 - 14) = __ROR4__(v560, 16);
        *(v554 - 10) = __ROR4__(v559, 16);
        *(v554 - 15) = __ROR4__(v560, 24);
        *(v554 - 11) = __ROR4__(v559, 24);
        --v558;
      }
      while ( v558 );
      v493 = v1343[0];
      v590 = lpModuleName;
      v591 = 0LL;
      v592 = 0;
      do
      {
        v592 ^= *((_BYTE *)lpModuleName + v591++);
      }
      while ( v591 < 0x338 );
      if ( v592 != 64LL )
      {
        MemoryFree((void *)lpModuleName);
        goto LABEL_670;
      }
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      if ( *v590 )
      {
        v1376 = v590;
        while ( 1 )
        {
          v595 = (const WCHAR *)v590;
          v596 = -1LL;
          do
          {
            ++v596;
          }
          while ( *(_WORD *)&v590[2 * v596] );
          v597 = &v590[2 * v596];
          lpModuleName = (LPCWSTR)(3LL * v1340[0]);
          if ( !GetModuleHandleExW(0, v595, (HMODULE *)&unk_18092E2F0 + 3 * v1340[0]) )
          {
            break;
          }
          v598 = lpModuleName;
          v599 = 0;
          v600 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName);
          if ( *(_WORD *)v600 == 23117
            && (v601 = *(int *)(v600 + 60), (unsigned int)v601 < 0x10000000)
            && (v602 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName) + v601,
                v602 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)lpModuleName))
            && *(_DWORD *)v602 == 17744 )
          {
            if ( *(_WORD *)(v602 + 24) == 267 || *(_WORD *)(v602 + 24) == 523 )
            {
              *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v602 + 136);
              *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v598 + 2) = *(_DWORD *)(v602 + 80);
            }
            else
            {
              v599 = -1073741811;
            }
          }
          else
          {
            v599 = -1073741701;
          }
          v603 = *(_DWORD *)(v597 + 2);
          v604 = 0;
          v590 = v597 + 6;
          v1315[0] = v603;
          LODWORD(puResult) = 0;
          if ( v603 )
          {
            v605 = v1340[0];
            do
            {
              v606 = v590;
              v607 = -1LL;
              do
              {
                ++v607;
              }
              while ( v590[v607] );
              v590 += v607 + 1;
              if ( v599 >= 0 )
              {
                v608 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v605), v606);
                if ( !v608 )
                {
                  goto LABEL_700;
                }
                off_180924340[uAddend[0]] = v608;
                v604 = puResult;
                v605 = v1340[0];
              }
              ++uAddend[0];
              LODWORD(puResult) = ++v604;
            }
            while ( v604 < v1315[0] );
          }
          ++v1340[0];
          if ( !*v590 )
          {
            goto LABEL_700;
          }
        }
        v599 = -1073741702;
LABEL_700:
        v590 = v1376;
        if ( !v1376 )
        {
          goto LABEL_704;
        }
      }
      else
      {
        v599 = 0;
      }
      v609 = GetProcessHeap();
      HeapFree(v609, 0, v590);
LABEL_704:
      if ( v599 < 0 )
      {
LABEL_670:
        v593 = (HMODULE *)&unk_18092E2F0;
        v594 = 4LL;
        do
        {
          if ( *v593 )
          {
            FreeLibrary(*v593);
          }
          v593 += 3;
          --v594;
        }
        while ( v594 );
        memset_0(&unk_18092E2F0, 0, 0x60uLL);
        memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_707:
        _InterlockedExchange(&dword_1809322B8, 0);
        memset_0(&v1393, 0, 0x70uLL);
        LOWORD(v1320) = (v493 >> 4) & 0xF;
        v610 = v493 & 0xF;
        v1332[0] = v610;
        WORD1(v1320) = (v493 >> 8) & 0xF;
        WORD2(v1320) = (v493 >> 12) & 0xF;
        v1359 = 0LL;
        v1324 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
        uAugend[0] = 0xFFFFFF;
        if ( !v1324 )
        {
          v611 = GetLastError();
          v612 = v611;
          if ( v611 > 0 )
          {
            v612 = (unsigned __int16)v611 | 0x80070000;
          }
          if ( v612 >= 0 )
          {
            v612 = -2147467259;
          }
LABEL_821:
          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
          {
            ;
          }
          v712 = dword_1809322BC;
          if ( dword_1809322BC > 0 )
          {
            --dword_1809322BC;
            if ( v712 == 1 )
            {
              v713 = 4LL;
              v714 = (HMODULE *)&unk_18092E2F0;
              lpMem = (LPVOID)4;
              do
              {
                if ( *v714 )
                {
                  FreeLibrary(*v714);
                  v713 = (__int64)lpMem;
                }
                v714 += 3;
                lpMem = (LPVOID)--v713;
              }
              while ( v713 );
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_1809322B8, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
          if ( v612 < 0 )
          {
LABEL_1036:
            if ( v1395 )
            {
              v837 = -1LL;
              do
              {
                ++v837;
              }
              while ( *((_WORD *)v1395 + v837) );
              v838 = 2 * v837 + 2;
              for ( k = v1395; v838; --v838 )
              {
                *k++ = 0;
              }
              MemoryFree(v1395);
              v1395 = 0LL;
            }
            if ( v1396 )
            {
              v840 = -1LL;
              do
              {
                ++v840;
              }
              while ( *((_WORD *)v1396 + v840) );
              v841 = 2 * v840 + 2;
              for ( m = v1396; v841; --v841 )
              {
                *m++ = 0;
              }
              MemoryFree(v1396);
              v1396 = 0LL;
            }
            v843 = v1397;
            if ( v1397 )
            {
              v844 = -1LL;
              do
              {
                ++v844;
              }
              while ( *((_WORD *)v1397 + v844) );
              v845 = 2 * v844 + 2;
              if ( v845 )
              {
                do
                {
                  *v843++ = 0;
                  --v845;
                }
                while ( v845 );
                v843 = v1397;
              }
              MemoryFree(v843);
              v1397 = 0LL;
            }
            if ( v1398 )
            {
              off_180924378();
              v1398 = 0LL;
            }
            if ( v1399 )
            {
              off_180924378();
              v1399 = 0LL;
            }
            if ( v1400 )
            {
              off_180924378();
              v1400 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v846 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v846 == 1 )
              {
                v847 = (HMODULE *)&unk_18092E2F0;
                v848 = 4LL;
                do
                {
                  if ( *v847 )
                  {
                    FreeLibrary(*v847);
                  }
                  v847 += 3;
                  --v848;
                }
                while ( v848 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            v849 = qword_1809322B0;
            LODWORD(ullAddend) = dword_18092E2E8;
            v850 = off_1809243D8[0]();
            v1477 = 0;
            lpModuleName = (LPCWSTR)(unsigned int)(v850 - v849);
            v1481 = 0LL;
            v1478 = 0LL;
            v1479 = 0LL;
            v1480 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v920 = dword_1809322BC;
            if ( !dword_1809322BC )
            {
              LODWORD(puResult) = 0;
              v1332[0] = 0;
              LODWORD(v1320) = 0;
              v921 = (const WCHAR *)MemoryAlloc(0x338uLL);
              v1352 = v921;
              if ( !v921 )
              {
                goto LABEL_1160;
              }
              v922 = 0;
              v923 = (char *)v921 + 7;
              v924 = -1;
              v925 = (unsigned __int8 *)&unk_1807C5442;
              v926 = 0;
              v927 = 103LL;
              v928 = 0;
              do
              {
                v929 = *(v925 - 1) | (*(v925 - 2) << 8);
                v930 = v925[2] << 8;
                v931 = *v925;
                v925 += 8;
                v932 = *(v925 - 7) | ((v931 | (v929 << 8)) << 8);
                v933 = v928 ^ v932;
                v934 = *(v925 - 3) | ((*(v925 - 4) | ((*(v925 - 5) | v930) << 8)) << 8);
                v935 = v928 ^ v932 ^ v926 ^ v934 ^ 0xAC987321;
                v936 = v933 ^ (__ROR4__(v935, 22) + 4991 * __ROR4__(v935 + 1419157410, 27));
                v937 = v935 ^ (43881 * __ROR4__(v936 + 133239679, 9) - __ROR4__(v936, 30));
                v938 = v936 ^ (24670 * v937 - (v937 >> 13) - 123127970);
                v939 = v937 ^ (2033 * __ROR4__(v938 ^ 0xAB69, 26) - __ROR4__(v938, 30));
                v940 = v938 ^ (133239679 - (v939 ^ 0xAB69605E));
                v941 = v939 ^ (43881 * (v940 ^ 0x137F)) ^ __ROR4__(v940, 6);
                v942 = v940 ^ (__ROR4__(v941, 30) + 24670 * __ROR4__(v941 + 133239679, 15));
                v943 = v941 ^ (2033 * __ROR4__(v942 + 1419157410, 14) - __ROR4__(v942, 24));
                v944 = v942 ^ __ROR4__(v943, 10) ^ (4991 * __ROR4__(v943 ^ 0xAB69605E, 12));
                v945 = v943 ^ (v944 >> 10) ^ (43881 * (v944 ^ 0x7F1));
                v946 = v944 ^ (2033 * (__ROR4__(~v945, 5) + 24670));
                v947 = v946 ^ (((v945 ^ (v946 - 2033) ^ 0xAB69605E) >> 2)
                             + 4991 * __ROR4__(v945 ^ (v946 - 2033) ^ 0xAB6967AF, 30));
                v948 = v945 ^ (v946 - 2033) ^ 0xAB69605E ^ (__ROR4__(v947, 25) + 43881 * __ROR4__(v947 - 133239679, 6));
                v949 = v947 ^ (24670 * (v948 ^ 0x137F) + __ROR4__(v948, 9));
                v950 = v948 ^ (__ROR4__(v949, 25) + 2033 * __ROR4__(v949 ^ 0xAB69, 27));
                v951 = v949 ^ v950 ^ 0xAC987321;
                v952 = v950 ^ (4991 * __ROR4__(v951, 3) - 219010071);
                v953 = v951 ^ (24670 * __ROR4__(v952 - 133239679, 1) - __ROR4__(v952, 6));
                v954 = v952 ^ (__ROR4__(v953, 18) + 2033 * __ROR4__(v953 - 1419157410, 29));
                v955 = v953 ^ (4991 * __ROR4__(v954 - 1419157410, 17) - __ROR4__(v954, 14));
                v956 = v954 ^ (v955 >> 3) ^ (43881 * (v955 ^ 0x605E));
                v957 = v922 ^ __ROR4__(v956, 30) ^ (24670 * __ROR4__(v956 ^ 0x7F1137F, 28));
                v922 = v932;
                v928 = v955 ^ v957;
                *(v923 - 4) = v928;
                v926 = v956 ^ v924;
                *v923 = v956 ^ v924;
                v924 = v934;
                *(v923 - 5) = __ROR4__(v928, 8);
                v923 += 8;
                *(v923 - 9) = __ROR4__(v926, 8);
                *(v923 - 14) = __ROR4__(v928, 16);
                *(v923 - 10) = __ROR4__(v926, 16);
                *(v923 - 15) = __ROR4__(v928, 24);
                *(v923 - 11) = __ROR4__(v926, 24);
                --v927;
              }
              while ( v927 );
              v958 = v1352;
              v959 = v1320;
              v960 = 0LL;
              v961 = 0;
              do
              {
                v961 ^= *((_BYTE *)v1352 + v960++);
              }
              while ( v960 < 0x338 );
              if ( v961 != 64LL )
              {
                MemoryFree((void *)v1352);
LABEL_1160:
                v962 = 4LL;
                v963 = (HMODULE *)&unk_18092E2F0;
                do
                {
                  if ( *v963 )
                  {
                    FreeLibrary(*v963);
                  }
                  v963 += 3;
                  --v962;
                }
                while ( v962 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                goto LABEL_1194;
              }
              *((_BYTE *)v1352 + 823) = 0;
              memset_0(&unk_18092E2F0, 0, 0x60uLL);
              v964 = (WCHAR *)v958;
              if ( !*(_BYTE *)v958 )
              {
                goto LABEL_1190;
              }
              while ( 1 )
              {
                v965 = v958;
                v966 = -1LL;
                do
                {
                  ++v966;
                }
                while ( v958[v966] );
                v967 = &v958[v966];
                v1352 = (LPCWSTR)(3LL * v1332[0]);
                if ( !GetModuleHandleExW(0, v965, (HMODULE *)&unk_18092E2F0 + 3 * v1332[0]) )
                {
                  break;
                }
                v968 = v1352;
                v959 = 0;
                v969 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1352);
                if ( *(_WORD *)v969 == 23117
                  && (v970 = *(int *)(v969 + 60), (unsigned int)v970 < 0x10000000)
                  && (v971 = *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1352) + v970,
                      v971 >= *((_QWORD *)&unk_18092E2F0 + (_QWORD)v1352))
                  && *(_DWORD *)v971 == 17744 )
                {
                  if ( *(_WORD *)(v971 + 24) == 267 || *(_WORD *)(v971 + 24) == 523 )
                  {
                    *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)v1352 + 12) = *(_QWORD *)(v971 + 136);
                    *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v968 + 2) = *(_DWORD *)(v971 + 80);
                  }
                  else
                  {
                    v959 = -1073741811;
                  }
                }
                else
                {
                  v959 = -1073741701;
                }
                v972 = *(_DWORD *)(v967 + 1);
                v973 = 0;
                v958 = v967 + 3;
                LODWORD(v1320) = v972;
                v1315[0] = 0;
                if ( v972 )
                {
                  v974 = v1332[0];
                  do
                  {
                    v975 = (const CHAR *)v958;
                    v976 = -1LL;
                    do
                    {
                      ++v976;
                    }
                    while ( *((_BYTE *)v958 + v976) );
                    v958 = (LPCWSTR)((char *)v958 + v976 + 1);
                    if ( v959 >= 0 )
                    {
                      v977 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v974), v975);
                      if ( !v977 )
                      {
                        goto LABEL_1189;
                      }
                      off_180924340[(unsigned int)puResult] = v977;
                      v973 = v1315[0];
                      v974 = v1332[0];
                    }
                    LODWORD(puResult) = puResult + 1;
                    v1315[0] = ++v973;
                  }
                  while ( v973 < (unsigned int)v1320 );
                }
                ++v1332[0];
                if ( !*(_BYTE *)v958 )
                {
                  goto LABEL_1189;
                }
              }
              v959 = -1073741702;
LABEL_1189:
              if ( v964 )
              {
LABEL_1190:
                v978 = GetProcessHeap();
                HeapFree(v978, 0, v964);
              }
              if ( v959 < 0 )
              {
                goto LABEL_1160;
              }
              v920 = dword_1809322BC;
            }
            dword_1809322BC = v920 + 1;
LABEL_1194:
            v490 = 0LL;
            _InterlockedExchange(&dword_1809322B8, 0);
            LODWORD(v1481) = ullAddend;
            v979 = 4LL;
            LODWORD(v1478) = (_DWORD)lpModuleName;
            v1477 = 1;
            LODWORD(v1479) = -1721306479;
            DWORD2(v1478) = 1;
            LODWORD(v1480) = 1;
            DWORD2(v1479) = 1;
            DWORD2(v1480) = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180924410)(0LL, 8225LL, 4LL, &v1477);
            while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
            {
              ;
            }
            v980 = dword_1809322BC;
            if ( dword_1809322BC > 0 )
            {
              --dword_1809322BC;
              if ( v980 == 1 )
              {
                v981 = (HMODULE *)&unk_18092E2F0;
                do
                {
                  if ( *v981 )
                  {
                    FreeLibrary(*v981);
                  }
                  v981 += 3;
                  --v979;
                }
                while ( v979 );
                memset_0(&unk_18092E2F0, 0, 0x60uLL);
                memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                v490 = 0LL;
              }
            }
            _InterlockedExchange(&dword_1809322B8, 0);
            ((void (__fastcall *)(_QWORD, size_t))off_1809244A0[0])(0LL, ullAugend);
LABEL_1204:
            SH<void *,SH_HANDLE>::Reset((void **)&v1346);
            v1340[0] = 0;
            *(_OWORD *)v1349 = 0LL;
            v982 = 0LL;
            v1329 = 0LL;
            v983 = GetProcessHeap();
            v984 = HeapAlloc(v983, 8u, 0xA0uLL);
            if ( !v984 )
            {
              v989 = 0LL;
              goto LABEL_1219;
            }
            *v984 = xmmword_18092B880[0];
            v984[1] = xmmword_18092B880[1];
            v984[2] = xmmword_18092B880[2];
            v984[3] = xmmword_18092B880[3];
            v984[4] = xmmword_18092B880[4];
            v984[5] = xmmword_18092B880[5];
            v984[6] = xmmword_18092B880[6];
            v984[7] = xmmword_18092B880[7];
            v984[8] = xmmword_18092B880[8];
            v984[9] = xmmword_18092B880[9];
            v985 = GetProcessHeap();
            v986 = HeapAlloc(v985, 8u, 8uLL);
            if ( !v986 )
            {
              v989 = v984;
              goto LABEL_1219;
            }
            *v986 = qword_18092B870;
            lpModuleName = (LPCWSTR)__rdtsc();
            uAugend[0] = 0;
            v1315[0] = 0;
            v987 = RtlUIntAdd(4u, 4u, v1315);
            v982 = v988;
            v989 = v984;
            if ( v987 < 0 )
            {
              goto LABEL_1218;
            }
            if ( RtlUIntAdd(0, v1315[0], uAugend) < 0 )
            {
              goto LABEL_1218;
            }
            v1315[0] = 0;
            if ( RtlUIntAdd(4u, 0xA0u, v1315) < 0 )
            {
              goto LABEL_1218;
            }
            v990 = RtlUIntAdd(uAugend[0], v1315[0], uAugend);
            if ( (v991 | v990) < 0 )
            {
              goto LABEL_1218;
            }
            v1315[0] = 0;
            if ( RtlUIntAdd(4u, 8u, v1315) < 0 )
            {
              goto LABEL_1218;
            }
            v992 = RtlUIntAdd(uAugend[0], v1315[0], uAugend);
            if ( (v993 | v992) < 0 )
            {
              goto LABEL_1218;
            }
            v1315[0] = 0;
            if ( RtlUIntAdd(4u, 8u, v1315) < 0 )
            {
              goto LABEL_1218;
            }
            v994 = RtlUIntAdd(uAugend[0], v1315[0], uAugend);
            if ( (v995 | v994) < 0 )
            {
              goto LABEL_1218;
            }
            v1349[1] = uAugend[0];
            v996 = uAugend[0];
            v997 = GetProcessHeap();
            v998 = HeapAlloc(v997, 8u, v996);
            if ( !v998 )
            {
              goto LABEL_1218;
            }
            *(_QWORD *)&v1349[2] = v998;
            LODWORD(v1353) = 0;
            v1352 = 0LL;
            v1349[0] = 0;
            v1324 = (ULONGLONG)v984;
            pcchLength = (size_t)v998;
            *(_QWORD *)v1330 = v982;
            if ( RtlULongLongAdd((ULONGLONG)v998, 4uLL, &v1353) < 0 )
            {
              goto LABEL_1218;
            }
            if ( v1000 + 2 > (_DWORD *)((char *)v1000 + v1349[1]) )
            {
              goto LABEL_1218;
            }
            v1001 = (_DWORD *)v1353;
            *v1000 = 4;
            *v1001 = 4;
            v1002 = ++v1349[0];
            LODWORD(v1342) = 0;
            lpMem = 0LL;
            if ( !v999 )
            {
              goto LABEL_1218;
            }
            if ( *(_QWORD *)&v1349[2] )
            {
              v1008 = *(UINT **)&v1349[2];
              pcchLength = *(_QWORD *)&v1349[2];
              LODWORD(ullAddend) = 0;
              if ( v1002 )
              {
                do
                {
                  v1009 = *v1008;
                  v1315[0] = 0;
                  if ( RtlUIntAdd(4u, v1009, v1315) < 0 || RtlULongLongAdd(v1010, v1315[0], &pcchLength) < 0 )
                  {
                    goto LABEL_1218;
                  }
                  v1008 = (UINT *)pcchLength;
                  LODWORD(ullAddend) = ullAddend + 1;
                  *(_QWORD *)v1330 = v982;
                  v1324 = (ULONGLONG)v984;
                }
                while ( (unsigned int)ullAddend < v1011 );
              }
              if ( RtlULongLongAdd((ULONGLONG)v1008, 4uLL, &v1342) < 0
                || (unsigned __int64)v1012 + v1013 + 4 > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
              {
                goto LABEL_1218;
              }
              *v1012 = v1013;
              memcpy_0((void *)v1342, v984, v1013);
            }
            else
            {
              v1315[0] = 0;
              if ( RtlUIntAdd(4u, v999, v1315) < 0 || RtlUIntAdd(v1349[1], v1315[0], &v1349[1]) < 0 )
              {
                goto LABEL_1218;
              }
            }
            v1014 = v1349[0] + 1;
            LODWORD(v1342) = 0;
            ++v1349[0];
            lpMem = 0LL;
            if ( !v982 )
            {
              goto LABEL_1218;
            }
            if ( *(_QWORD *)&v1349[2] )
            {
              v1015 = *(UINT **)&v1349[2];
              pcchLength = *(_QWORD *)&v1349[2];
              if ( v1014 )
              {
                do
                {
                  v1016 = *v1015;
                  v1315[0] = 0;
                  if ( RtlUIntAdd(4u, v1016, v1315) < 0 || RtlULongLongAdd(v1017, v1315[0], &pcchLength) < 0 )
                  {
                    goto LABEL_1218;
                  }
                  v1015 = (UINT *)pcchLength;
                  *(_QWORD *)v1330 = v982;
                  v1324 = (ULONGLONG)v984;
                }
                while ( v1019 + 1 < v1018 );
              }
              if ( RtlULongLongAdd((ULONGLONG)v1015, 4uLL, &v1342) < 0
                || (unsigned __int64)(v1020 + 3) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
              {
                goto LABEL_1218;
              }
              *v1020 = 8;
              memcpy_0((void *)v1342, v982, 8uLL);
            }
            else
            {
              v1315[0] = 0;
              if ( RtlUIntAdd(4u, 8u, v1315) < 0 || RtlUIntAdd(v1349[1], v1315[0], &v1349[1]) < 0 )
              {
                goto LABEL_1218;
              }
            }
            v1021 = v1349[0] + 1;
            LODWORD(v1353) = 0;
            ++v1349[0];
            v1352 = 0LL;
            if ( *(_QWORD *)&v1349[2] )
            {
              v1022 = *(UINT **)&v1349[2];
              pcchLength = *(_QWORD *)&v1349[2];
              if ( v1021 )
              {
                do
                {
                  v1023 = *v1022;
                  v1315[0] = 0;
                  if ( RtlUIntAdd(4u, v1023, v1315) < 0 || RtlULongLongAdd(v1024, v1315[0], &pcchLength) < 0 )
                  {
                    goto LABEL_1218;
                  }
                  v1022 = (UINT *)pcchLength;
                  v1324 = (ULONGLONG)v984;
                  *(_QWORD *)v1330 = v982;
                }
                while ( v1026 + 1 < v1025 );
              }
              if ( RtlULongLongAdd((ULONGLONG)v1022, 4uLL, &v1353) < 0
                || (unsigned __int64)(v1027 + 3) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
              {
                goto LABEL_1218;
              }
              v1028 = (_QWORD *)v1353;
              v1029 = lpModuleName;
              *v1027 = 8;
              *v1028 = v1029;
            }
            else
            {
              v1315[0] = 0;
              if ( RtlUIntAdd(4u, 8u, v1315) < 0 || RtlUIntAdd(v1349[1], v1315[0], &v1349[1]) < 0 )
              {
                goto LABEL_1218;
              }
            }
            ++v1349[0];
            v1315[0] = 0;
            if ( RtlUIntAdd(4u, 4u, v1315) < 0 )
            {
              goto LABEL_1218;
            }
            LODWORD(ullAddend) = v1315[0];
            v1315[0] = 0;
            if ( RtlUIntAdd(v1030, v1030 + 4, v1315) < 0 || RtlUIntAdd(v1031, v1315[0], (UINT *)&ullAddend) < 0 )
            {
              goto LABEL_1218;
            }
            LODWORD(puResult) = ullAddend;
            LODWORD(ullAddend) = 0;
            v1325 = 0LL;
            LODWORD(v1320) = 0;
            v1322 = 0LL;
            v1337 = 0LL;
            v1338 = 0LL;
            *(_QWORD *)uAddend = 0LL;
            v1333 = 0LL;
            v1346 = __rdtsc();
            v1355 = 8;
            v1032 = RtlUIntAdd(8u, v1349[1], &v1355);
            if ( v1032 >= 0 )
            {
              v1034 = (v1355 + 7) & 0xFFFFFFF8;
              if ( v1034 < v1355 )
              {
                goto LABEL_1218;
              }
              v1355 = (v1355 + 7) & 0xFFFFFFF8;
              v1035 = v1034;
              v1036 = GetProcessHeap();
              v1037 = (WCHAR *)HeapAlloc(v1036, 8u, v1035);
              v1352 = v1037;
              if ( !v1037 )
              {
                v1044 = -805306345;
                goto LABEL_1553;
              }
              *(_DWORD *)v1037 = v1349[0];
              dwBytes = (ULONGLONG)v1037;
              v1038 = RtlULongLongAdd((ULONGLONG)v1037, 4uLL, &dwBytes);
              lpMem = v1040;
              v1032 = v1038;
              if ( v1038 < 0
                || (v1041 = dwBytes,
                    *(_DWORD *)dwBytes = v1349[1],
                    v1042 = RtlULongLongAdd(v1041, v1039, &dwBytes),
                    lpMem = v1043,
                    v1032 = v1042,
                    v1042 < 0) )
              {
                v1060 = GetProcessHeap();
                HeapFree(v1060, 0, lpMem);
                v1033 = v1320;
              }
              else
              {
                *(_QWORD *)&v1043[v1355 - 8] = v1346;
                memcpy_0((void *)dwBytes, *(const void **)&v1349[2], v1349[1]);
                v1033 = v1355;
                v1325 = (unsigned __int16 *)v1352;
              }
            }
            v1044 = v1032 | 0x10000000;
            if ( v1044 < 0 )
            {
              v1124 = v1325;
              goto LABEL_1529;
            }
            v1045 = v1325;
            v1331 = 0LL;
            if ( v1325 )
            {
              pcchLength = v1033;
              if ( !v1033
                || (Size = v1033 + 8LL,
                    v1046 = MemoryAlloc(Size),
                    v1047 = 0,
                    v1348 = (ULONGLONG)v1046,
                    (v1048 = (size_t)v1046) == 0) )
              {
                v1044 = -805306367;
                goto LABEL_1530;
              }
              v1049 = pcchLength;
              v1050 = 0;
              LOBYTE(v1317) = 0;
              v1051 = 0LL;
              if ( pcchLength )
              {
                do
                {
                  v1050 ^= *((_BYTE *)v1045 + v1051++);
                }
                while ( v1051 < pcchLength );
                LOBYTE(v1317) = v1050;
              }
              v1335 = 0xC81ECB17B1B54A58uLL;
              v1332[0] = 0;
              v1052 = -1;
              v1343[0] = 0;
              v1053 = v1045;
              ullAugend = v1048;
              v1054 = pcchLength & 7;
              if ( (pcchLength & 7) != 0 )
              {
                v1332[0] = 0;
                v1055 = 0;
                v1315[0] = 0;
                v1343[0] = 0;
                v1056 = 56;
                v1057 = 0;
                v1058 = 0;
                do
                {
                  v1059 = *(unsigned __int8 *)v1053;
                  if ( v1055 >= 4 )
                  {
                    v1057 |= v1059 << v1056;
                  }
                  else
                  {
                    v1058 |= v1059 << (v1056 - 32);
                  }
                  v1053 = (unsigned __int16 *)((char *)v1053 + 1);
                  v1055 = v1315[0] + 1;
                  v1056 -= 8;
                  v1315[0] = v1055;
                }
                while ( (int)v1055 < (int)v1054 );
                v1343[0] = v1058;
                v1332[0] = v1057;
                v1325 = v1045;
                *(_QWORD *)v1330 = v982;
                v1324 = (ULONGLONG)v984;
                v1047 = v1058 ^ 0xB17A307A;
                v1061 = v1057 ^ 0x42F6B18D;
                LODWORD(v1320) = 0;
                v1062 = v1058 ^ 0xB17A307A;
                v1063 = v1057 ^ 0x42F6B18D;
                if ( (pcchLength & 7) != 0 )
                {
                  v1064 = (_BYTE *)ullAugend;
                  v1065 = v1320;
                  do
                  {
                    if ( v1065 >= 4 )
                    {
                      v1063 = __ROR4__(v1063, 24);
                      v1066 = v1063;
                    }
                    else
                    {
                      v1062 = __ROR4__(v1062, 24);
                      v1066 = v1062;
                    }
                    *v1064 = v1066;
                    ++v1065;
                    v1067 = (size_t)++v1064;
                  }
                  while ( (int)v1065 < (int)v1054 );
                  v1049 = pcchLength;
                  v1048 = v1067;
                  ullAugend = v1067;
                  v1050 = v1317;
                }
                else
                {
                  v1048 = ullAugend;
                }
                if ( v1054 <= 4 )
                {
                  v1052 = 0;
                  if ( v1054 >= 4 )
                  {
                    goto LABEL_1300;
                  }
                  v1047 = v1047 >> (8 * (4 - v1054)) << (8 * (4 - v1054));
                }
                else
                {
                  v1052 = v1061 >> (8 * (8 - v1054)) << (8 * (8 - v1054));
                }
                v1048 = ullAugend;
              }
LABEL_1300:
              v1068 = v1049 >> 3;
              if ( v1049 >> 3 )
              {
                v1069 = (unsigned __int8 *)(v1053 + 1);
                v1070 = WORD2(v1335);
                v1071 = v1068;
                v1072 = v1332[0];
                LODWORD(v1320) = WORD1(v1335);
                v1315[0] = HIDWORD(v1335) ^ 0xB1B54A58;
                v1073 = v1343[0];
                lpMem = (LPVOID)(v1048 + 7);
                do
                {
                  v1074 = v1069[1] | ((*v1069 | ((*(v1069 - 1) | (*(v1069 - 2) << 8)) << 8)) << 8);
                  v1075 = v1069[5] | ((v1069[4] | ((v1069[3] | (v1069[2] << 8)) << 8)) << 8);
                  v1346 = (size_t)(v1069 + 8);
                  v1076 = v1047 ^ v1074 ^ ((v1052 ^ v1075) - 19032);
                  v1077 = __ROR4__(v1076, 15);
                  v1078 = HIDWORD(v1335) ^ v1076;
                  v1079 = v1052 ^ v1075 ^ (__ROR4__(v1078, 7) + WORD1(v1335) * v1077);
                  v1080 = v1078 ^ (v1070 * __ROR4__(v1079 - 1313519016, 9) - __ROR4__(v1079, 10));
                  v1081 = v1079 ^ (__ROR4__(v1080, 27) + HIWORD(v1335) * __ROR4__(v1080 ^ v1070, 28));
                  v1082 = v1080 ^ (HIDWORD(v1335) - (v1081 ^ 0xB1B54A58));
                  v1083 = v1081 ^ (WORD1(v1335) * (v1082 - 19032) - (v1082 >> 6));
                  v1084 = v1082 ^ (19032 * (v1070 ^ __ROR4__(v1083, 15)));
                  v1085 = v1083 ^ (v1070 * (HIWORD(v1335) + __ROR4__(~v1084, 3)));
                  v1086 = v1084 ^ (v1085 - 19032 - HIDWORD(v1335));
                  v1087 = v1085 ^ (v1320 * (v1086 ^ HIWORD(v1335))) ^ __ROR4__(v1086, 10);
                  v1088 = v1086 ^ __ROR4__(v1087, 3) ^ (v1070 * __ROR4__(v1087 ^ 0x4A58, 26));
                  v1089 = v1087 ^ (19032 * (__ROR4__(v1088, 15) - HIWORD(v1335)));
                  v1090 = v1088 ^ (19032 * (HIWORD(v1335) ^ v1089)) ^ ((v1089 ^ (v1089 >> 14)) >> 1) ^ (19032 * ((8 * (v1089 - v1070)) | ((v1089 - v1070) >> 29)));
                  v1091 = v1089 ^ (WORD1(v1335) * (v1090 - v1070) - (v1090 >> 13));
                  v1092 = v1090 ^ __ROR4__(v1091, 11) ^ (v1070 * __ROR4__(-1313519016 - v1091, 9));
                  v1093 = v1091 ^ (v1092 + 1313519016 - HIWORD(v1335));
                  v1094 = v1092 ^ (19032 * (v1093 ^ WORD1(v1335)) - __ROR4__(v1093, 7));
                  v1095 = v1093 ^ (WORD1(v1335) * __ROR4__(HIWORD(v1335) ^ v1094, 28) - __ROR4__(v1094, 16));
                  v1096 = v1094 ^ (__ROR4__(v1095, 4) + v1070 * __ROR4__(-1313519016 - v1095, 10));
                  v1097 = v1095 ^ __ROR4__(v1096, 9) ^ (HIWORD(v1335) * __ROR4__(v1096 + 1313519016, 4));
                  v1098 = v1096 ^ (19032 * __ROR4__(HIDWORD(v1335) ^ v1097, 24) - __ROR4__(v1097, 30));
                  v1099 = v1097 ^ (WORD1(v1335) * __ROR4__(HIDWORD(v1335) - v1098, 11) - __ROR4__(v1098, 12));
                  v1069 = (unsigned __int8 *)v1346;
                  v1100 = v1098 ^ (v1099 >> 8) ^ (v1070 * (WORD1(v1335) ^ v1099));
                  v1101 = v1099 ^ v1100;
                  v1102 = lpMem;
                  v1047 = v1073 ^ v1100;
                  v1052 = v1315[0] ^ v1072 ^ v1101;
                  v1073 = v1074;
                  v1072 = v1075;
                  *((char *)lpMem - 4) = v1047;
                  *v1102 = v1052;
                  *(v1102 - 5) = __ROR4__(v1047, 8);
                  *(v1102 - 1) = __ROR4__(v1052, 8);
                  *(v1102 - 6) = __ROR4__(v1047, 16);
                  *(v1102 - 2) = __ROR4__(v1052, 16);
                  *(v1102 - 7) = __ROR4__(v1047, 24);
                  *(v1102 - 3) = __ROR4__(v1052, 24);
                  lpMem = v1102 + 8;
                  --v1071;
                }
                while ( v1071 );
                v1050 = v1317;
                v81 = (int)Src;
                v989 = (void *)v1324;
                v982 = *(void **)v1330;
                v1049 = pcchLength;
              }
              v1103 = (const void *)v1348;
              *(_QWORD *)(v1348 + v1049) = v1050;
              v1104 = GetProcessHeap();
              v1105 = (unsigned int *)HeapAlloc(v1104, 8u, 0x30uLL);
              if ( v1105 )
              {
                *v1105 = Size;
                v1106 = GetProcessHeap();
                v1107 = HeapAlloc(v1106, 8u, (unsigned int)Size);
                if ( v1107 )
                {
                  *((_QWORD *)v1105 + 1) = v1107;
                  memcpy_0(v1107, v1103, (unsigned int)Size);
                  v1105[4] = 160;
                  v1108 = GetProcessHeap();
                  v1109 = HeapAlloc(v1108, 8u, 0xA0uLL);
                  v1110 = 0;
                  if ( v1109 )
                  {
                    *((_QWORD *)v1105 + 3) = v1109;
                    *v1109 = xmmword_18092B7D0[0];
                    v1109[1] = xmmword_18092B7D0[1];
                    v1109[2] = xmmword_18092B7D0[2];
                    v1109[3] = xmmword_18092B7D0[3];
                    v1109[4] = xmmword_18092B7D0[4];
                    v1109[5] = xmmword_18092B7D0[5];
                    v1109[6] = xmmword_18092B7D0[6];
                    v1109[7] = xmmword_18092B7D0[7];
                    v1109[8] = xmmword_18092B7D0[8];
                    v1109[9] = xmmword_18092B7D0[9];
                    v1105[8] = 8;
                    v1111 = GetProcessHeap();
                    v1112 = HeapAlloc(v1111, 8u, 8uLL);
                    if ( v1112 )
                    {
                      *((_QWORD *)v1105 + 5) = v1112;
                      *v1112 = qword_18092B920;
                      v1331 = 0LL;
LABEL_1318:
                      dwBytes = (ULONGLONG)v989;
                      v1117 = v982;
                      ullAugend = (size_t)v1325;
                      v1328 = (ULONGLONG)v982;
                      v1322 = v1105;
                      v1118 = GetProcessHeap();
                      HeapFree(v1118, 0, (LPVOID)v1348);
                      v1119 = (_QWORD *)v1331;
                      if ( v1331 )
                      {
                        v1346 = *(_QWORD *)(v1331 + 8);
                        if ( v1346 )
                        {
                          v1120 = GetProcessHeap();
                          HeapFree(v1120, 0, (LPVOID)v1346);
                          v1119[1] = 0LL;
                        }
                        v1346 = v1119[3];
                        if ( v1346 )
                        {
                          v1121 = GetProcessHeap();
                          HeapFree(v1121, 0, (LPVOID)v1346);
                          v1119[3] = 0LL;
                        }
                        v1346 = v1119[5];
                        if ( v1346 )
                        {
                          v1122 = GetProcessHeap();
                          HeapFree(v1122, 0, (LPVOID)v1346);
                          v1119[5] = 0LL;
                        }
                        v1123 = GetProcessHeap();
                        HeapFree(v1123, 0, v1119);
                        v1322 = v1105;
                      }
                      v1044 = v1110 | 0x10000000;
                      v1124 = (unsigned __int16 *)ullAugend;
                      v982 = v1117;
                      v1325 = (unsigned __int16 *)ullAugend;
                      v989 = (void *)dwBytes;
                      if ( v1044 < 0 )
                      {
                        goto LABEL_1529;
                      }
                      v1125 = *v1105;
                      v1371 = 0;
                      uAugend[0] = 4;
                      v1126 = RtlUIntAdd(4u, v1125, uAugend);
                      if ( v1126 >= 0 )
                      {
                        v1126 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                        if ( v1126 >= 0 )
                        {
                          v1126 = RtlUIntAdd(uAugend[0], v1105[4], uAugend);
                          if ( v1126 >= 0 )
                          {
                            v1126 = RtlUIntAdd(uAugend[0], 4u, uAugend);
                            if ( v1126 >= 0 )
                            {
                              v1126 = RtlUIntAdd(uAugend[0], v1105[8], uAugend);
                              if ( v1126 >= 0 )
                              {
                                v1371 = uAugend[0];
                                v1128 = uAugend[0];
                                v1129 = GetProcessHeap();
                                v1130 = HeapAlloc(v1129, 8u, v1128);
                                if ( !v1130 )
                                {
                                  v1124 = (unsigned __int16 *)ullAugend;
                                  v1044 = -805306345;
                                  v982 = (void *)v1328;
                                  v989 = (void *)dwBytes;
                                  v1325 = (unsigned __int16 *)ullAugend;
                                  goto LABEL_1529;
                                }
                                *v1130 = *v1105;
                                v1320 = (ULONGLONG)v1130;
                                v1126 = RtlULongLongAdd((ULONGLONG)v1130, 4uLL, &v1320);
                                v1132 = v1131;
                                if ( v1126 < 0 )
                                {
                                  goto LABEL_1342;
                                }
                                memcpy_0((void *)v1320, *((const void **)v1105 + 1), *v1105);
                                v1126 = RtlULongLongAdd(v1320, *v1105, &v1320);
                                if ( v1126 < 0 )
                                {
                                  goto LABEL_1342;
                                }
                                v1133 = v1320;
                                *(_DWORD *)v1320 = v1105[4];
                                v1126 = RtlULongLongAdd(v1133, 4uLL, &v1320);
                                if ( v1126 < 0
                                  || (memcpy_0((void *)v1320, *((const void **)v1105 + 3), v1105[4]),
                                      v1126 = RtlULongLongAdd(v1320, v1105[4], &v1320),
                                      v1126 < 0)
                                  || (v1134 = v1320,
                                      *(_DWORD *)v1320 = v1105[8],
                                      v1126 = RtlULongLongAdd(v1134, 4uLL, &v1320),
                                      v1126 < 0)
                                  || (memcpy_0((void *)v1320, *((const void **)v1105 + 5), v1105[8]),
                                      v1126 = RtlULongLongAdd(v1320, v1105[8], &v1320),
                                      v1126 < 0) )
                                {
LABEL_1342:
                                  v1135 = GetProcessHeap();
                                  HeapFree(v1135, 0, v1132);
                                  v1127 = dwBytes;
                                }
                                else
                                {
                                  v1127 = dwBytes;
                                  LODWORD(ullAddend) = v1371;
                                  v1337 = v1132;
                                }
                              }
                            }
                          }
                        }
                      }
                      v1044 = v1126 | 0x10000000;
                      v1124 = (unsigned __int16 *)ullAugend;
                      v982 = (void *)v1328;
                      v989 = (void *)v1127;
                      v1325 = (unsigned __int16 *)ullAugend;
                      if ( v1044 < 0 )
                      {
                        goto LABEL_1529;
                      }
                      LODWORD(v1335) = 0;
                      v1360 = 8;
                      v1136 = RtlUIntAdd(8u, puResult, &v1360);
                      v1325 = v1124;
                      v1044 = v1136 | 0x10000000;
                      if ( v1136 < 0 )
                      {
                        goto LABEL_1529;
                      }
                      v1137 = (v1360 + 7) & 0xFFFFFFF8;
                      if ( v1137 < v1360 )
                      {
                        v1044 = -1073741675;
                        v1325 = v1124;
                        goto LABEL_1529;
                      }
                      v1373 = (v1360 + 7) & 0xFFFFFFF8;
                      v1044 = RtlUIntAdd(v1137, 8u, &v1373);
                      if ( v1044 >= 0 )
                      {
                        if ( *(_QWORD *)&v1349[2] && v1349[0] > 1 )
                        {
                          v1138 = *(_QWORD *)&v1349[2];
                          v1315[0] = 0;
                          v1325 = (unsigned __int16 *)ullAugend;
                          v1331 = *(_QWORD *)&v1349[2];
                          do
                          {
                            v1044 = RtlULongLongAdd(v1138, 4uLL, &v1331);
                            if ( v1044 < 0 )
                            {
                              goto LABEL_1529;
                            }
                            v1044 = RtlULongLongAdd(v1331, v1139, &v1331);
                            if ( v1044 < 0 )
                            {
                              goto LABEL_1529;
                            }
                            v1138 = v1331;
                            ++v1315[0];
                          }
                          while ( !v1315[0] );
                          v1315[0] = *(_DWORD *)v1331;
                          v1044 = RtlULongLongAdd(v1331, 4uLL, &v1331);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          if ( v1349[0] <= 2 )
                          {
                            v1044 = -1073741811;
                            goto LABEL_1529;
                          }
                          v1141 = *(_DWORD **)&v1349[2];
                          v1331 = *(_QWORD *)&v1349[2];
                          do
                          {
                            LODWORD(v1320) = *v1141;
                            v1328 = v1140;
                            *(_QWORD *)v1343 = v989;
                            *(_QWORD *)v1330 = v982;
                            puResult = (ULONGLONG)v1124;
                            ullAugend = (size_t)v1105;
                            v1044 = RtlULongLongAdd((ULONGLONG)v1141, 4uLL, &v1331);
                            if ( v1044 < 0 )
                            {
                              goto LABEL_1529;
                            }
                            v1044 = RtlULongLongAdd(v1331, (unsigned int)v1320, &v1331);
                            if ( v1044 < 0 )
                            {
                              goto LABEL_1529;
                            }
                            v1141 = (_DWORD *)v1331;
                          }
                          while ( (unsigned int)(v1142 + 1) < 2 );
                          v1044 = RtlULongLongAdd(v1331, 4uLL, &v1331);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          uAugend[0] = v1143;
                          v1044 = RtlUIntAdd(v1143, v1373, uAugend);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          v1044 = RtlUIntAdd(uAugend[0], v1144, uAugend);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          v1044 = RtlUIntAdd(uAugend[0], v1315[0], uAugend);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          v1044 = RtlUIntAdd(uAugend[0], v1145, uAugend);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          v1044 = RtlUIntAdd(uAugend[0], v1146, uAugend);
                          if ( v1044 < 0 )
                          {
                            goto LABEL_1529;
                          }
                          if ( uAugend[0] > 0x400000 )
                          {
                            v1044 = -2147418113;
                            goto LABEL_1529;
                          }
                          v1147 = uAugend[0];
                          v1148 = GetProcessHeap();
                          v1149 = 0LL;
                          v1338 = (ULONGLONG)HeapAlloc(v1148, 8u, v1147);
                          if ( !v1338 )
                          {
                            v1338 = 0LL;
                            v1044 = -805306345;
                            goto LABEL_1526;
                          }
                          v1150 = (void *)v1328;
                          hModule = 0LL;
                          v1382 = 0LL;
                          v1383 = 0LL;
                          if ( !v1328 )
                          {
                            v1044 = -2147024809;
                            v1322 = (LPVOID)ullAugend;
LABEL_1376:
                            v1124 = (unsigned __int16 *)puResult;
                            v982 = *(void **)v1330;
                            v989 = *(void **)v1343;
                            v1325 = (unsigned __int16 *)puResult;
LABEL_1377:
                            v1337 = v1150;
                            goto LABEL_1529;
                          }
                          LODWORD(v1383) = ullAddend;
                          *(_QWORD *)&v1382 = v1328;
                          *((_QWORD *)&v1382 + 1) = v1338;
                          *(_QWORD *)((char *)&v1383 + 4) = v1147;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v1152 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1153 = v1152(134LL, &v1382);
                            v1332[0] = v1147;
                            v1044 = v1153 | 0x10000000;
                            if ( v1153 >= 0 )
                            {
                              v1154 = DWORD1(v1383);
                              v1155 = (void *)ullAugend;
                              v1156 = (unsigned __int16 *)puResult;
                              v1157 = *(_QWORD *)v1330;
                              v1158 = *(void **)v1343;
                              goto LABEL_1390;
                            }
                          }
                          else
                          {
                            v1151 = GetLastError();
                            v1044 = v1151;
                            if ( v1151 > 0 )
                            {
                              v1044 = (unsigned __int16)v1151 | 0x80070000;
                            }
                            v1332[0] = v1147;
                            if ( v1044 >= 0 )
                            {
                              v1044 = -2147467259;
                              v1332[0] = v1147;
                            }
                          }
                          v1337 = v1150;
                          if ( v1044 == -805306333 )
                          {
                            v1044 = -2147024774;
                            v1124 = (unsigned __int16 *)puResult;
                            v982 = *(void **)v1330;
                            v989 = *(void **)v1343;
                            v1322 = (LPVOID)ullAugend;
                            v1325 = (unsigned __int16 *)puResult;
                            goto LABEL_1529;
                          }
                          v1156 = (unsigned __int16 *)puResult;
                          v1155 = (void *)ullAugend;
                          v1124 = (unsigned __int16 *)puResult;
                          v1157 = *(_QWORD *)v1330;
                          v1158 = *(void **)v1343;
                          v982 = *(void **)v1330;
                          v1322 = (LPVOID)ullAugend;
                          v989 = *(void **)v1343;
                          v1325 = (unsigned __int16 *)puResult;
                          if ( v1044 < 0 )
                          {
LABEL_1529:
                            if ( !v1124 )
                            {
LABEL_1531:
                              v1285 = v1322;
                              if ( v1322 )
                              {
                                v1286 = (void *)*((_QWORD *)v1322 + 1);
                                if ( v1286 )
                                {
                                  v1287 = GetProcessHeap();
                                  HeapFree(v1287, 0, v1286);
                                  v1285[1] = 0LL;
                                }
                                v1288 = (void *)v1285[3];
                                if ( v1288 )
                                {
                                  v1289 = GetProcessHeap();
                                  HeapFree(v1289, 0, v1288);
                                  v1285[3] = 0LL;
                                }
                                v1290 = (void *)v1285[5];
                                if ( v1290 )
                                {
                                  v1291 = GetProcessHeap();
                                  HeapFree(v1291, 0, v1290);
                                  v1285[5] = 0LL;
                                }
                                v1292 = GetProcessHeap();
                                HeapFree(v1292, 0, v1285);
                              }
                              v1293 = v1337;
                              if ( v1337 )
                              {
                                v1294 = GetProcessHeap();
                                HeapFree(v1294, 0, v1293);
                              }
                              v1295 = (void *)v1338;
                              if ( v1338 )
                              {
                                v1296 = GetProcessHeap();
                                HeapFree(v1296, 0, v1295);
                              }
                              v1297 = *(_QWORD **)uAddend;
                              if ( *(_QWORD *)uAddend )
                              {
                                v1298 = *(void **)(*(_QWORD *)uAddend + 8LL);
                                if ( v1298 )
                                {
                                  v1299 = GetProcessHeap();
                                  HeapFree(v1299, 0, v1298);
                                  v1297[1] = 0LL;
                                }
                                v1300 = (void *)v1297[3];
                                if ( v1300 )
                                {
                                  v1301 = GetProcessHeap();
                                  HeapFree(v1301, 0, v1300);
                                  v1297[3] = 0LL;
                                }
                                v1302 = (void *)v1297[5];
                                if ( v1302 )
                                {
                                  v1303 = GetProcessHeap();
                                  HeapFree(v1303, 0, v1302);
                                  v1297[5] = 0LL;
                                }
                                v1304 = GetProcessHeap();
                                HeapFree(v1304, 0, v1297);
                              }
                              v1305 = v1333;
                              if ( v1333 )
                              {
                                v1306 = GetProcessHeap();
                                HeapFree(v1306, 0, v1305);
                              }
LABEL_1553:
                              if ( v1044 >= 0 )
                              {
                                v1307 = v1340[0];
                                v490 = (void *)v1329;
                                if ( v1340[0] )
                                {
                                  if ( v1329 )
                                  {
                                    lpMem = (LPVOID)v1329;
                                    if ( RtlULongLongAdd(v1329, 4uLL, (ULONGLONG *)&lpMem) >= 0 )
                                    {
                                      v1310 = (int *)lpMem;
                                      if ( !v1309 )
                                      {
                                        v1310 = 0LL;
                                      }
                                      if ( v1309 == 4 && *v1310 >= 0 && v1307 > 1 )
                                      {
                                        for ( ullAugend = (size_t)v490;
                                              RtlULongLongAdd(v1308, 4uLL, &ullAugend) >= 0
                                           && RtlULongLongAdd(ullAugend, *v1311, &ullAugend) >= 0;
                                              v1308 = ullAugend )
                                        {
                                          if ( v1312 != -1 )
                                          {
                                            RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                            goto LABEL_1219;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_1219;
                              }
                              goto LABEL_1218;
                            }
LABEL_1530:
                            v1284 = GetProcessHeap();
                            HeapFree(v1284, 0, v1325);
                            goto LABEL_1531;
                          }
                          v1154 = v1332[0];
                          v1149 = 0LL;
LABEL_1390:
                          v1321 = 0;
                          v1331 = v1338;
                          if ( v1154 < 4 )
                          {
                            v1044 = -805306306;
                            v1322 = v1155;
                            v1124 = v1156;
                            v1325 = v1156;
                            v982 = (void *)v1157;
                            v989 = v1158;
                            goto LABEL_1377;
                          }
                          v1159 = *(unsigned int *)v1338;
                          v1315[0] = *(_DWORD *)v1338;
                          v1160 = RtlULongLongAdd(v1338, 4uLL, &v1331);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          v1160 = RtlUIntAdd(0, 4u, &v1321);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          if ( v1161 - v1321 < (unsigned int)v1159 )
                          {
LABEL_1395:
                            v1044 = -805306306;
                            v1322 = v1162;
                            goto LABEL_1376;
                          }
                          lpMem = (LPVOID)v1331;
                          v1160 = RtlULongLongAdd(v1331, v1159, &v1331);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          v1160 = RtlUIntAdd(v1321, v1159, &v1321);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          if ( v1163 - v1321 < (unsigned int)v1164 )
                          {
                            goto LABEL_1395;
                          }
                          v1165 = *(unsigned int *)v1331;
                          v1160 = RtlULongLongAdd(v1331, v1164, &v1331);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          v1160 = RtlUIntAdd(v1321, v1166, &v1321);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          if ( v1167 - v1321 < (unsigned int)v1165 )
                          {
                            goto LABEL_1395;
                          }
                          pcchLength = v1331;
                          v1160 = RtlULongLongAdd(v1331, (unsigned int)v1165, &v1331);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          v1160 = RtlUIntAdd(v1321, v1165, &v1321);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          if ( v1168 - v1321 < v1169 )
                          {
                            goto LABEL_1395;
                          }
                          LODWORD(v1320) = *(_DWORD *)v1331;
                          v1160 = RtlULongLongAdd(v1331, 4uLL, &v1331);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          v1160 = RtlUIntAdd(v1321, 4u, &v1321);
                          if ( v1160 < 0 )
                          {
                            goto LABEL_1448;
                          }
                          if ( v1170 - v1321 < v1171 )
                          {
                            goto LABEL_1395;
                          }
                          v1160 = RtlUIntAdd(v1321, v1171, &v1321);
                          if ( v1160 < 0 )
                          {
LABEL_1448:
                            v1194 = *(unsigned int **)uAddend;
LABEL_1436:
                            v1044 = v1160 | 0x10000000;
                            v1124 = (unsigned __int16 *)puResult;
                            v982 = *(void **)v1330;
                            v1322 = (LPVOID)ullAugend;
                            v989 = *(void **)v1343;
                            v1325 = (unsigned __int16 *)puResult;
                            v1337 = v1150;
                            if ( v1044 < 0 )
                            {
                              goto LABEL_1529;
                            }
                            if ( !v1194 )
                            {
                              goto LABEL_1438;
                            }
                            v1350 = *((_QWORD *)v1194 + 1);
                            if ( !v1350 || !*v1194 )
                            {
                              v1124 = (unsigned __int16 *)puResult;
LABEL_1438:
                              v1322 = (LPVOID)ullAugend;
                              v1044 = -805306355;
                              v1325 = (unsigned __int16 *)puResult;
                              goto LABEL_1377;
                            }
                            ullAddend = *v1194 - 8LL;
                            v1202 = MemoryAlloc(ullAddend);
                            v1203 = (unsigned __int16 *)puResult;
                            v1204 = (void *)ullAugend;
                            v1124 = (unsigned __int16 *)puResult;
                            v1322 = (LPVOID)ullAugend;
                            v1205 = v982;
                            v1325 = (unsigned __int16 *)puResult;
                            v1206 = (ULONGLONG)v989;
                            v1348 = (ULONGLONG)v1202;
                            v1337 = v1150;
                            if ( !v1202 )
                            {
LABEL_1480:
                              v1044 = -805306367;
                              v1333 = 0LL;
                              goto LABEL_1529;
                            }
                            v1207 = 0;
                            Size = v1350;
                            v1208 = (void *)ullAugend;
                            pcchLength = (size_t)v1202;
                            v1209 = (unsigned __int16 *)puResult;
                            v1337 = (LPVOID)v1328;
                            LOBYTE(v1317) = 0;
                            v1331 = 0x7F1137FAB69605ELL;
                            v1346 = ullAddend & 7;
                            v1332[0] = 0;
                            v1322 = (LPVOID)ullAugend;
                            v1325 = (unsigned __int16 *)puResult;
                            if ( (ullAddend & 7) != 0 )
                            {
                              v1356 = 0;
                              LODWORD(puResult) = 0;
                              *(_QWORD *)v1330 = v982;
                              v1324 = (ULONGLONG)v989;
                              v1210 = (unsigned __int8 *)Size;
                              v1211 = v1332[0];
                              v1337 = (LPVOID)v1328;
                              do
                              {
                                v982 = v1205;
                                *(_QWORD *)v1330 = v1205;
                                v1212 = v1203;
                                v1325 = v1203;
                                v1208 = v1204;
                                v1213 = *v1210;
                                v989 = (void *)v1206;
                                v1322 = v1204;
                                v1214 = v1358;
                                v1324 = v1206;
                                if ( (unsigned int)puResult >= 4 )
                                {
                                  v1356 |= v1213 << v1358;
                                }
                                else
                                {
                                  v1214 = v1358;
                                  v1211 |= v1213 << (v1358 - 32);
                                }
                                LODWORD(puResult) = puResult + 1;
                                ++v1210;
                                v1203 = v1212;
                                LODWORD(v1358) = v1214 - 8;
                                v1204 = v1208;
                              }
                              while ( (int)puResult < (unsigned __int8)(ullAddend & 7) );
                              v1332[0] = v1211;
                              v81 = (int)Src;
                              Size = (ULONGLONG)v1210;
                              v1207 = v1317;
                              v1209 = v1212;
                              v1215 = v1332[0] ^ 0x92F65A5;
                              v1216 = v1346;
                              v1217 = v1356 ^ 0x699A899C;
                              LODWORD(v1320) = 0;
                              v1218 = v1332[0] ^ 0x92F65A5;
                              v1219 = v1356 ^ 0x699A899C;
                              if ( (_DWORD)v1346 )
                              {
                                v1220 = (_BYTE *)pcchLength;
                                v1221 = v1320;
                                do
                                {
                                  if ( v1221 >= 4 )
                                  {
                                    v1219 = __ROR4__(v1219, 24);
                                    v1315[0] = v1219;
                                  }
                                  else
                                  {
                                    v1218 = __ROR4__(v1218, 24);
                                    v1315[0] = v1218;
                                  }
                                  ++v1221;
                                  lpMem = v1220 + 1;
                                  *v1220 = v1315[0];
                                  v1220 = lpMem;
                                }
                                while ( (int)v1221 < (int)v1216 );
                                v1207 = v1317;
                                v1222 = (size_t)lpMem;
                              }
                              else
                              {
                                v1222 = pcchLength;
                              }
                              if ( v1216 <= 4 )
                              {
                                v1223 = 0;
                                if ( v1216 < 4 )
                                {
                                  v1215 = v1215 >> (8 * (4 - v1216)) << (8 * (4 - v1216));
                                }
                              }
                              else
                              {
                                v1223 = v1217 >> (8 * (8 - v1216)) << (8 * (8 - v1216));
                              }
                            }
                            else
                            {
                              v1223 = 0;
                              LODWORD(v1320) = 0;
                              *(_QWORD *)v1330 = v982;
                              v1215 = 0;
                              v1222 = pcchLength;
                              v1324 = (ULONGLONG)v989;
                            }
                            v1224 = ullAddend;
                            v1346 = ullAddend >> 3;
                            if ( ullAddend >> 3 )
                            {
                              v1225 = HIDWORD(v1331);
                              v1226 = (_BYTE *)(v1222 + 7);
                              v1227 = WORD1(v1331);
                              v1228 = v1332[0];
                              v1229 = v1346;
                              LODWORD(puResult) = WORD2(v1331);
                              v1230 = WORD2(v1331);
                              v1343[0] = 24670;
                              LODWORD(v1320) = HIDWORD(v1331) ^ 0xAB69605E;
                              v1231 = (unsigned __int8 *)(Size + 2);
                              do
                              {
                                v1232 = *(v1231 - 1) | (*(v1231 - 2) << 8);
                                v1233 = v1231[2] << 8;
                                v1234 = *v1231;
                                v1231 += 8;
                                v1235 = *(v1231 - 7) | ((v1234 | (v1232 << 8)) << 8);
                                v1236 = v1235 ^ v1215;
                                v1237 = *(v1231 - 3) | ((*(v1231 - 4) | ((*(v1231 - 5) | v1233) << 8)) << 8);
                                v1238 = v1237 ^ v1236 ^ v1223 ^ v1225 ^ 0xAB69605E;
                                v1239 = v1236 ^ (__ROR4__(v1238, 22) + v1230 * __ROR4__(v1238 + 1419157410, 27));
                                v1240 = v1238 ^ (v1227 * __ROR4__(v1239 + v1225, 9) - __ROR4__(v1239, 30));
                                v1241 = v1239 ^ (v1343[0] * (v1240 - v1230) - (v1240 >> 13));
                                v1242 = v1240 ^ (HIWORD(v1331) * __ROR4__(v1241 ^ WORD1(v1331), 26) - __ROR4__(v1241, 30));
                                v1243 = v1241 ^ (v1225 - (v1242 ^ 0xAB69605E));
                                v1244 = v1242 ^ (WORD1(v1331) * (v1243 ^ v1230)) ^ __ROR4__(v1243, 6);
                                v1245 = v1243 ^ (__ROR4__(v1244, 30) + v1343[0] * __ROR4__(v1225 + v1244, 15));
                                v1246 = v1244 ^ (HIWORD(v1331) * __ROR4__(v1245 + 1419157410, 14) - __ROR4__(v1245, 24));
                                v1247 = v1245 ^ __ROR4__(v1246, 10) ^ (puResult * __ROR4__(v1246 ^ 0xAB69605E, 12));
                                v1248 = v1246 ^ (v1247 >> 10) ^ (WORD1(v1331) * (v1247 ^ HIWORD(v1331)));
                                v1230 = puResult;
                                v1249 = v1247 ^ (HIWORD(v1331) * (v1343[0] + __ROR4__(~v1248, 5)));
                                v1250 = v1248 ^ (v1249 - HIWORD(v1331)) ^ 0xAB69605E;
                                v1251 = v1249 ^ ((v1250 >> 2) + puResult * __ROR4__(HIWORD(v1331) ^ v1250, 30));
                                v1252 = v1250 ^ (__ROR4__(v1251, 25) + WORD1(v1331) * __ROR4__(v1251 - v1225, 6));
                                v1253 = v1251 ^ (v1343[0] * (v1252 ^ puResult) + __ROR4__(v1252, 9));
                                v1254 = v1252 ^ (__ROR4__(v1253, 25) + HIWORD(v1331)
                                                                     * __ROR4__(v1253 ^ WORD1(v1331), 27));
                                v1255 = v1253 ^ v1254 ^ v1320;
                                v1256 = v1254 ^ (puResult * (__ROR4__(v1255, 3) - WORD1(v1331)));
                                v1257 = v1255 ^ (v1343[0] * __ROR4__(v1256 - v1225, 1) - __ROR4__(v1256, 6));
                                v1258 = v1256 ^ (__ROR4__(v1257, 18) + HIWORD(v1331) * __ROR4__(v1257 - 1419157410, 29));
                                v1259 = v1257 ^ (puResult * __ROR4__(v1258 - 1419157410, 17) - __ROR4__(v1258, 14));
                                v1260 = v1258 ^ (v1259 >> 3) ^ (WORD1(v1331) * (v1343[0] ^ v1259));
                                v1227 = WORD1(v1331);
                                v1261 = v1228 ^ __ROR4__(v1260, 30) ^ (v1343[0] * __ROR4__(v1260 ^ v1225, 28));
                                v1228 = v1235;
                                v1215 = v1259 ^ v1261;
                                v1223 = v1260 ^ v1356;
                                *(v1226 - 4) = v1215;
                                *v1226 = v1223;
                                *(v1226 - 5) = __ROR4__(v1215, 8);
                                v1226 += 8;
                                v1356 = v1237;
                                *(v1226 - 9) = __ROR4__(v1223, 8);
                                *(v1226 - 14) = __ROR4__(v1215, 16);
                                *(v1226 - 10) = __ROR4__(v1223, 16);
                                *(v1226 - 15) = __ROR4__(v1215, 24);
                                *(v1226 - 11) = __ROR4__(v1223, 24);
                                --v1229;
                              }
                              while ( v1229 );
                              v1207 = v1317;
                              v81 = (int)Src;
                              v989 = (void *)v1324;
                              v982 = *(void **)v1330;
                              v1208 = v1322;
                              v1209 = v1325;
                              v1224 = ullAddend;
                            }
                            v1262 = (void *)v1348;
                            for ( n = 0LL; n < v1224; ++n )
                            {
                              v1207 ^= *(_BYTE *)(v1348 + n);
                            }
                            ullAugend = v1338;
                            v1328 = *(_QWORD *)uAddend;
                            if ( v1207 != *(_QWORD *)(v1224 + v1350) )
                            {
                              MemoryFree((void *)v1348);
                              v1124 = v1325;
                              goto LABEL_1480;
                            }
                            v1335 = v1348;
                            v1264 = v1209;
                            v1343[0] = 0;
                            if ( (unsigned int)v1224 < 4 )
                            {
                              goto LABEL_1521;
                            }
                            LODWORD(v1320) = *(_DWORD *)v1348;
                            v1265 = RtlULongLongAdd(v1348, 4uLL, &v1335);
                            *(_QWORD *)uAddend = v1266;
                            v1124 = v1264;
                            v1338 = ullAugend;
                            v982 = v1267;
                            v1333 = v1268;
                            v1322 = v1208;
                            v1325 = v1264;
                            if ( v1265 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            v1265 = RtlUIntAdd(0, 4u, v1343);
                            *(_QWORD *)uAddend = v1328;
                            v1333 = v1262;
                            v1338 = ullAugend;
                            v1322 = v1208;
                            v1325 = v1264;
                            if ( v1265 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            if ( (unsigned int)(ullAddend - v1343[0]) < 4 )
                            {
                              *(_QWORD *)uAddend = v1328;
                              v1338 = ullAugend;
LABEL_1522:
                              v1325 = v1264;
                              v1322 = v1208;
                              v1333 = v1262;
LABEL_1523:
                              v1265 = STATUS_DATA_ERROR;
                              goto LABEL_1524;
                            }
                            v1332[0] = *(_DWORD *)v1335;
                            v1265 = RtlULongLongAdd(v1335, 4uLL, &v1335);
                            v1333 = v1269;
                            *(_QWORD *)uAddend = v1328;
                            v1338 = ullAugend;
                            v1322 = v1208;
                            v1325 = v1264;
                            if ( v1265 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            v1265 = RtlUIntAdd(v1343[0], 4u, v1343);
                            *(_QWORD *)uAddend = v1328;
                            v1333 = v1262;
                            v1338 = ullAugend;
                            v1322 = v1208;
                            v1325 = v1264;
                            if ( v1265 < 0 )
                            {
                              goto LABEL_1524;
                            }
                            if ( (unsigned int)(ullAddend - v1343[0]) < v1332[0] )
                            {
                              *(_QWORD *)uAddend = v1328;
                              v1338 = ullAugend;
LABEL_1521:
                              v1124 = v1264;
                              goto LABEL_1522;
                            }
                            v1265 = RtlUIntAdd(v1343[0], v1332[0], v1343);
                            v1124 = v1264;
                            v1338 = ullAugend;
                            v1333 = v1262;
                            *(_QWORD *)uAddend = v1328;
                            v1322 = v1208;
                            v1325 = v1264;
                            if ( v1265 >= 0 )
                            {
                              if ( (unsigned __int64)v1262 + (unsigned int)ullAddend < v1332[0] + v1335
                                || (unsigned __int64)v1262 + (unsigned int)ullAddend - v1335 - v1332[0] >= 8 )
                              {
                                v1338 = ullAugend;
                                *(_QWORD *)uAddend = v1328;
                                goto LABEL_1521;
                              }
                              v1333 = v1262;
                              v1350 = 0LL;
                              v1270 = 0LL;
                              v1324 = 0LL;
                              v1265 = 0;
                              ullAddend = 0LL;
                              v1358 = 0LL;
                              LODWORD(puResult) = 0;
                              v1338 = ullAugend;
                              *(_QWORD *)uAddend = v1328;
                              v1322 = v1208;
                              v1325 = v1264;
                              if ( v1335 )
                              {
                                dwBytes = v1335;
                                v1265 = RtlULongLongAdd(v1335, v1332[0], &v1324);
                                v1124 = v1264;
                                *(_QWORD *)uAddend = v1328;
                                v1333 = v1271;
                                v1338 = ullAugend;
                                v1322 = v1208;
                                v1325 = v1264;
                                if ( v1265 < 0 )
                                {
LABEL_1516:
                                  v1283 = v1340[0];
                                  goto LABEL_1517;
                                }
                                v1272 = dwBytes;
                                v1333 = v1271;
                                *(_QWORD *)uAddend = v1328;
                                v1338 = ullAugend;
                                v1322 = v1208;
                                v1325 = v1264;
                                if ( dwBytes < v1324 )
                                {
                                  v1273 = (ULONGLONG)v1271;
                                  v1333 = v1271;
                                  v1274 = ullAugend;
                                  *(_QWORD *)uAddend = v1328;
                                  v1275 = v1328;
                                  v1338 = ullAugend;
                                  v1322 = v1208;
                                  v1325 = v1124;
                                  while ( 1 )
                                  {
                                    pcchLength = v1274;
                                    v1348 = v1273;
                                    v1265 = RtlULongLongAdd(v1272, 4uLL, &ullAddend);
                                    if ( v1265 < 0 )
                                    {
                                      goto LABEL_1516;
                                    }
                                    if ( ullAddend > v1324 )
                                    {
                                      goto LABEL_1505;
                                    }
                                    v1315[0] = 0;
                                    v1265 = RtlUIntAdd(4u, *(_DWORD *)dwBytes, v1315);
                                    if ( v1265 < 0 )
                                    {
                                      goto LABEL_1524;
                                    }
                                    v1277 = RtlULongLongAdd(v1276, v1315[0], &v1358);
                                    v1333 = v1278;
                                    v1265 = v1277;
                                    v1338 = pcchLength;
                                    *(_QWORD *)uAddend = v1275;
                                    v1322 = v1208;
                                    v1325 = v1124;
                                    if ( v1277 < 0 )
                                    {
                                      goto LABEL_1516;
                                    }
                                    v1272 = v1358;
                                    v1279 = v1324;
                                    dwBytes = v1358;
                                    *(_QWORD *)uAddend = v1275;
                                    v1322 = v1208;
                                    if ( v1358 > v1324 )
                                    {
                                      v1265 = STATUS_INVALID_PARAMETER;
                                      v1333 = (LPVOID)v1348;
                                      v1338 = pcchLength;
                                      v1325 = v1124;
                                      goto LABEL_1524;
                                    }
                                    LODWORD(puResult) = puResult + 1;
                                    v1273 = v1348;
                                    v1274 = pcchLength;
                                    v1333 = (LPVOID)v1348;
                                    v1338 = pcchLength;
                                    v1325 = v1124;
                                    if ( v1358 >= v1324 )
                                    {
                                      v1333 = (LPVOID)v1348;
                                      *(_QWORD *)uAddend = v1275;
                                      v1338 = pcchLength;
                                      v1322 = v1208;
                                      v1325 = v1124;
                                      goto LABEL_1507;
                                    }
                                  }
                                }
                                v1279 = v1324;
LABEL_1507:
                                if ( v1272 != v1279 )
                                {
LABEL_1505:
                                  v1265 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_1524;
                                }
                                v1270 = (void *)v1350;
                              }
                              v1280 = v1332[0];
                              if ( !v1332[0] )
                              {
LABEL_1512:
                                if ( v1335 )
                                {
                                  memcpy_0(v1270, (const void *)v1335, v1280);
                                  v1270 = (void *)v1350;
                                }
                                v1283 = puResult;
                                v1124 = v1325;
                                v1340[0] = puResult;
                                v1329 = (ULONGLONG)v1270;
LABEL_1517:
                                if ( v1265 < 0 || (_DWORD)v1320 == v1283 )
                                {
                                  goto LABEL_1524;
                                }
                                goto LABEL_1523;
                              }
                              v1281 = v1332[0];
                              v1282 = GetProcessHeap();
                              v1350 = (ULONGLONG)HeapAlloc(v1282, 8u, v1281);
                              v1270 = (void *)v1350;
                              if ( v1350 )
                              {
                                v1280 = v1332[0];
                                v1265 = 0;
                                goto LABEL_1512;
                              }
                              v1329 = 0LL;
                              v1265 = STATUS_NO_MEMORY;
                              v1340[0] = 0;
                              v1124 = v1325;
                            }
LABEL_1524:
                            v1044 = v1265 | 0x10000000;
                            goto LABEL_1529;
                          }
                          if ( v1172 != v1321 || v1315[0] + (_DWORD)v1165 + v1173 + 12LL != v1172 )
                          {
                            goto LABEL_1395;
                          }
                          v1174 = GetProcessHeap();
                          v1175 = HeapAlloc(v1174, 8u, 0x30uLL);
                          if ( v1175 )
                          {
                            v1160 = 0;
                            if ( lpMem )
                            {
                              v1176 = v1315[0];
                              *(_DWORD *)v1175 = v1315[0];
                              v1177 = v1176;
                              v1346 = v1176;
                              v1178 = GetProcessHeap();
                              v1179 = HeapAlloc(v1178, 8u, v1177);
                              if ( !v1179 )
                              {
                                goto LABEL_1422;
                              }
                              v1175[1] = v1179;
                              v1160 = 0;
                              memcpy_0(v1179, lpMem, v1346);
                            }
                            else
                            {
                              *(_DWORD *)v1175 = 0;
                              v1175[1] = 0LL;
                            }
                            if ( !pcchLength )
                            {
                              *((_DWORD *)v1175 + 4) = 0;
                              v1175[3] = 0LL;
LABEL_1420:
                              v1182 = (const void *)v1331;
                              if ( v1331 )
                              {
                                v1183 = (unsigned int)v1320;
                                *((_DWORD *)v1175 + 8) = v1320;
                                v1184 = v1183;
                                v1346 = v1183;
                                v1185 = GetProcessHeap();
                                v1186 = HeapAlloc(v1185, 8u, v1184);
                                if ( !v1186 )
                                {
                                  goto LABEL_1422;
                                }
                                v1175[5] = v1186;
                                v1160 = 0;
                                memcpy_0(v1186, v1182, v1346);
                              }
                              else
                              {
                                *((_DWORD *)v1175 + 8) = 0;
                                v1175[5] = 0LL;
                              }
                              v1149 = v1175;
                              goto LABEL_1432;
                            }
                            *((_DWORD *)v1175 + 4) = v1165;
                            v1180 = GetProcessHeap();
                            v1181 = HeapAlloc(v1180, 8u, v1165);
                            if ( v1181 )
                            {
                              v1175[3] = v1181;
                              v1160 = 0;
                              memcpy_0(v1181, (const void *)pcchLength, v1165);
                              goto LABEL_1420;
                            }
LABEL_1422:
                            v1160 = STATUS_NO_MEMORY;
                            v1187 = (void *)v1175[1];
                            if ( v1187 )
                            {
                              v1188 = GetProcessHeap();
                              HeapFree(v1188, 0, v1187);
                              v1175[1] = 0LL;
                            }
                            v1189 = (void *)v1175[3];
                            if ( v1189 )
                            {
                              v1190 = GetProcessHeap();
                              HeapFree(v1190, 0, v1189);
                              v1175[3] = 0LL;
                            }
                            v1191 = (void *)v1175[5];
                            if ( v1191 )
                            {
                              v1192 = GetProcessHeap();
                              HeapFree(v1192, 0, v1191);
                              v1175[5] = 0LL;
                            }
                            v1193 = GetProcessHeap();
                            HeapFree(v1193, 0, v1175);
LABEL_1432:
                            if ( v1160 < 0 )
                            {
                              v1194 = 0LL;
                              *(_QWORD *)uAddend = 0LL;
                              if ( !v1149 )
                              {
                                goto LABEL_1435;
                              }
                              v1195 = (void *)v1149[1];
                              if ( v1195 )
                              {
                                v1196 = GetProcessHeap();
                                HeapFree(v1196, 0, v1195);
                                v1149[1] = 0LL;
                              }
                              v1197 = (void *)v1149[3];
                              if ( v1197 )
                              {
                                v1198 = GetProcessHeap();
                                HeapFree(v1198, 0, v1197);
                                v1149[3] = 0LL;
                              }
                              v1199 = (void *)v1149[5];
                              if ( v1199 )
                              {
                                v1200 = GetProcessHeap();
                                HeapFree(v1200, 0, v1199);
                                v1149[5] = 0LL;
                              }
                              v1201 = GetProcessHeap();
                              HeapFree(v1201, 0, v1149);
                              v1194 = 0LL;
                            }
                            else
                            {
                              v1194 = (unsigned int *)v1149;
                            }
                            *(_QWORD *)uAddend = v1194;
LABEL_1435:
                            v1150 = (void *)v1328;
                            goto LABEL_1436;
                          }
                          *(_QWORD *)uAddend = 0LL;
                          v1044 = -805306345;
LABEL_1526:
                          v1124 = (unsigned __int16 *)puResult;
                          v982 = *(void **)v1330;
                          v989 = *(void **)v1343;
                          v1322 = (LPVOID)ullAugend;
                          v1337 = (LPVOID)v1328;
                          v1325 = (unsigned __int16 *)puResult;
                          goto LABEL_1529;
                        }
                        v1044 = -1073741811;
                      }
                      v1124 = (unsigned __int16 *)ullAugend;
                      v1325 = (unsigned __int16 *)ullAugend;
                      goto LABEL_1529;
                    }
                  }
                }
                v1110 = -1073741801;
                v1346 = *((_QWORD *)v1105 + 1);
                if ( v1346 )
                {
                  v1113 = GetProcessHeap();
                  HeapFree(v1113, 0, (LPVOID)v1346);
                  *((_QWORD *)v1105 + 1) = 0LL;
                }
                v1346 = *((_QWORD *)v1105 + 3);
                if ( v1346 )
                {
                  v1114 = GetProcessHeap();
                  HeapFree(v1114, 0, (LPVOID)v1346);
                  *((_QWORD *)v1105 + 3) = 0LL;
                }
                v1346 = *((_QWORD *)v1105 + 5);
                if ( v1346 )
                {
                  v1115 = GetProcessHeap();
                  HeapFree(v1115, 0, (LPVOID)v1346);
                  *((_QWORD *)v1105 + 5) = 0LL;
                }
                v1116 = GetProcessHeap();
                HeapFree(v1116, 0, v1105);
              }
              else
              {
                v1110 = -1073741801;
              }
              v1105 = (unsigned int *)v1322;
              goto LABEL_1318;
            }
LABEL_1218:
            v490 = (void *)v1329;
LABEL_1219:
            *(_QWORD *)v1349 = 0LL;
            v1003 = *(void **)&v1349[2];
            if ( *(_QWORD *)&v1349[2] )
            {
              v1004 = GetProcessHeap();
              HeapFree(v1004, 0, v1003);
              *(_QWORD *)&v1349[2] = 0LL;
            }
            if ( v490 )
            {
              v1005 = GetProcessHeap();
              HeapFree(v1005, 0, v490);
            }
            if ( v989 )
            {
              v1006 = GetProcessHeap();
              HeapFree(v1006, 0, v989);
            }
            if ( v982 )
            {
              v1007 = GetProcessHeap();
              HeapFree(v1007, 0, v982);
            }
            goto LABEL_1227;
          }
          v715 = v1359;
          lpMem = (LPVOID)v1359;
          v716 = v493 & 0xF;
          v1408 = 0;
          v1343[0] = v716;
          memset_0(v1409, 0, 0x64uLL);
          v717 = 1;
          v718 = ((__int64 (__fastcall *)(size_t, __int64))off_180924390[0])(ullAugend, 7LL);
          if ( v718 && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v718, 104LL, &v1408) )
          {
            if ( v1410 != 32 || !v1411 || v1409[0] <= 0 || v1409[1] <= 0 )
            {
              v717 = 0;
            }
            if ( v717 )
            {
LABEL_925:
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1402, v715, HIDWORD(lpMem));
              ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(&v1403, v715, HIDWORD(lpMem));
              if ( v716 == 1 )
              {
                pcchLength = ((__int64 (__fastcall *)(_QWORD))off_180924368[0])(v1394 == 0 ? 0xB26720 : 0);
              }
LABEL_927:
              v754 = ullAugend;
              LODWORD(v1320) = off_1809243C0(
                                 (CToastCenterExperienceManager *)ullAugend,
                                 (struct CSingleViewShellExperience *)1);
              v755 = 2064;
              if ( v1393 )
              {
                v755 = 133138;
              }
              LODWORD(v1337) = v755;
              if ( v717 )
              {
                v756 = v1395;
                v1315[0] = v1394;
                lpModuleName = v1398;
                Size = (ULONGLONG)v1395;
                v1421 = 0;
                memset_0(v1422, 0, 0x64uLL);
                v1430 = 0;
                memset_0(v1431, 0, 0x64uLL);
                lpMem = 0LL;
                LODWORD(v1322) = 0;
                LODWORD(puResult) = 0;
                v1457 = 0LL;
                v1458 = 0;
                memset(v1456, 0, sizeof(v1456));
                v1436 = 0LL;
                if ( !v756 )
                {
                  goto LABEL_1034;
                }
                v757 = ullAugend;
                v758 = ((__int64 (__fastcall *)(size_t, __int64))off_180924390[0])(ullAugend, 7LL);
                if ( v758 )
                {
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v758, 104LL, &v1421) )
                  {
                    lpMem = v1423;
                    LODWORD(v1322) = v1422[0];
                    LODWORD(puResult) = v1422[1];
                  }
                  v759 = ((__int64 (__fastcall *)(size_t))off_180924350[0])(v757);
                  dwBytes = v759;
                  v760 = (CToastCenterExperienceManager *)v759;
                  if ( v759 )
                  {
                    DWORD1(v1456[0]) = v1402.m128i_i32[2] - v1402.m128i_i32[0];
                    DWORD2(v1456[0]) = v1402.m128i_i32[1] - v1402.m128i_i32[3];
                    v1386 = 0LL;
                    LODWORD(v1456[0]) = 40;
                    HIDWORD(v1456[0]) = 2097153;
                    v761 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                             v759,
                             v1456,
                             0LL,
                             &v1386,
                             0LL,
                             0);
                    v1328 = v761;
                    if ( v761 )
                    {
                      v764 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                               v761,
                               104LL,
                               &v1430) == 0;
                      v765 = 0LL;
                      if ( !v764 )
                      {
                        v765 = v1432;
                      }
                      DWORD2(v1436) = v1402.m128i_i32[2] - v1402.m128i_i32[0];
                      HIDWORD(v1436) = v1402.m128i_i32[3] - v1402.m128i_i32[1];
                      v1348 = v765;
                      ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v760, v1328);
                      off_1809243C0(v760, (struct CSingleViewShellExperience *)1);
                      v766 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                               v760,
                               lpModuleName);
                      v767 = off_180924428[0];
                      ullAddend = v766;
                      v768 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                      ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v767)(dwBytes, &v1436, v768);
                      v762 = 0;
                      ((void (__fastcall *)(ULONGLONG, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                        dwBytes,
                        Size,
                        0xFFFFFFFFLL,
                        &v1436,
                        (_DWORD)v1337,
                        0LL);
                      if ( v716 == 1 )
                      {
                        if ( v1315[0] )
                        {
                          v1332[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                        }
                        else
                        {
                          v1332[0] = 0xFFFFFF;
                        }
                      }
                      else
                      {
                        v1332[0] = -5723992;
                      }
                      v769 = 0;
                      v770 = -v1402.m128i_i32[0];
                      v771 = 0;
                      if ( v1402.m128i_i32[0] >= 0 )
                      {
                        v769 = v1402.m128i_i32[0];
                        v770 = 0;
                      }
                      v772 = -v1402.m128i_i32[1];
                      if ( v1402.m128i_i32[1] >= 0 )
                      {
                        v771 = v1402.m128i_i32[1];
                        v772 = 0;
                      }
                      v773 = DWORD2(v1436) - v770;
                      if ( DWORD2(v1436) - v770 >= (int)v1322 - v769 )
                      {
                        v773 = (_DWORD)v1322 - v769;
                      }
                      v1315[0] = v773;
                      v774 = HIDWORD(v1436) - v772;
                      if ( HIDWORD(v1436) - v772 >= (int)puResult - v771 )
                      {
                        v774 = puResult - v771;
                      }
                      if ( v773 > 0 && v774 > 0 )
                      {
                        v775 = (char *)v1315[0];
                        v776 = v1332[0];
                        lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1436));
                        v777 = lpModuleName;
                        v1350 = (unsigned int)v774;
                        v1324 = (int)v1322;
                        v778 = v1348 + 4 * (v770 + (__int64)(DWORD2(v1436) * v772));
                        Size = v778;
                        v779 = (char *)lpMem + 4 * v769 + 4 * (__int64)((int)v1322 * v771);
                        v780 = 0;
                        LODWORD(puResult) = 0;
                        v1348 = (ULONGLONG)v779;
                        do
                        {
                          lpMem = v775;
                          v781 = &v779[-v778];
                          v782 = (unsigned __int8 *)(v778 + 2);
                          v783 = v775;
                          do
                          {
                            if ( (unsigned __int8)((*v782 + *(v782 - 2) + 2 * (unsigned int)*(v782 - 1)) >> 2) != 0xFF )
                            {
                              v784 = (unsigned __int8)~((*v782 + *(v782 - 2) + 2 * (unsigned int)*(v782 - 1)) >> 2);
                              v785 = BYTE1(v1332[0]);
                              v781[(_QWORD)v782] -= ~((*v782 + *(v782 - 2) + 2 * (unsigned int)*(v782 - 1)) >> 2)
                                                  * (v776 - v781[(_QWORD)v782]);
                              v786 = (unsigned __int8)v781[(_QWORD)v782 - 1];
                              v787 = (unsigned __int64)(2155905153LL * v784 * (v785 - v786)) >> 32;
                              v788 = BYTE2(v1332[0]);
                              v781[(_QWORD)v782 - 1] = v786 + (v787 >> 7 < 0) + (v787 >> 7);
                              v789 = (unsigned __int8)v781[(_QWORD)v782 - 2];
                              v790 = (unsigned __int64)(2155905153LL * v784 * (v788 - v789)) >> 32;
                              v781[(_QWORD)v782 - 2] = v789 + (v790 >> 7 < 0) + (v790 >> 7);
                              v791 = (unsigned __int8)v781[(_QWORD)v782 + 1];
                              v792 = v784 * (255 - v791);
                              v780 = puResult;
                              LOBYTE(v790) = v791
                                           + ((((unsigned __int64)(2155905153LL * v792) >> 32) & 0x80000000) != 0LL)
                                           + ((int)((unsigned __int64)(2155905153LL * v792) >> 32) >> 7);
                              v783 = (char *)lpMem;
                              v781[(_QWORD)v782 + 1] = v790;
                            }
                            v782 += 4;
                            v762 = v780;
                            lpMem = --v783;
                          }
                          while ( v783 );
                          v778 = (ULONGLONG)v777 + Size;
                          v764 = v1350-- == 1;
                          Size += (ULONGLONG)v777;
                          LODWORD(puResult) = v780;
                          v779 = (char *)(v1348 + 4 * v1324);
                          v1348 = (ULONGLONG)v779;
                        }
                        while ( !v764 );
                        v716 = v1343[0];
                        v81 = (int)Src;
                      }
                      ((void (__fastcall *)(ULONGLONG))off_180924378)(v1328);
                      if ( ullAddend )
                      {
                        ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(dwBytes, ullAddend);
                      }
                    }
                    else
                    {
                      v762 = GetLastError();
                      v763 = v762 < 0;
                      if ( v762 > 0 )
                      {
                        v762 = (unsigned __int16)v762 | 0x80070000;
                        v763 = v762 < 0;
                      }
                      if ( !v763 )
                      {
                        v762 = -2147467259;
                      }
                    }
                    ((void (__fastcall *)(ULONGLONG))off_180924370[0])(dwBytes);
                    if ( v762 < 0 )
                    {
                      goto LABEL_1034;
                    }
                    v793 = v1396;
                    v1315[0] = v1394;
                    v1418 = 0;
                    lpModuleName = v1399;
                    Size = (ULONGLONG)v1396;
                    memset_0(v1419, 0, 0x64uLL);
                    v1433 = 0;
                    memset_0(v1434, 0, 0x64uLL);
                    lpMem = 0LL;
                    LODWORD(puResult) = 0;
                    LODWORD(v1335) = 0;
                    v1448 = 0LL;
                    v1449 = 0;
                    memset(v1447, 0, sizeof(v1447));
                    v1437 = 0LL;
                    if ( !v793 )
                    {
                      goto LABEL_1034;
                    }
                    v794 = ullAugend;
                    v795 = ((__int64 (__fastcall *)(size_t, __int64))off_180924390[0])(ullAugend, 7LL);
                    if ( v795 )
                    {
                      if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v795, 104LL, &v1418) )
                      {
                        lpMem = v1420;
                        LODWORD(puResult) = v1419[0];
                        LODWORD(v1335) = v1419[1];
                      }
                      v796 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(size_t))off_180924350[0])(v794);
                      dwBytes = (ULONGLONG)v796;
                      if ( v796 )
                      {
                        DWORD1(v1447[0]) = v1403.m128i_i32[2] - v1403.m128i_i32[0];
                        DWORD2(v1447[0]) = v1403.m128i_i32[1] - v1403.m128i_i32[3];
                        v1389[0] = 0LL;
                        LODWORD(v1447[0]) = 40;
                        HIDWORD(v1447[0]) = 2097153;
                        v797 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                 v796,
                                 v1447,
                                 0LL,
                                 v1389,
                                 0LL,
                                 0);
                        v1328 = v797;
                        if ( !v797 )
                        {
                          v798 = GetLastError();
                          v799 = v798 < 0;
                          if ( v798 > 0 )
                          {
                            v798 = (unsigned __int16)v798 | 0x80070000;
                            v799 = v798 < 0;
                          }
                          if ( !v799 )
                          {
                            v798 = -2147467259;
                          }
LABEL_1006:
                          ((void (__fastcall *)(ULONGLONG))off_180924370[0])(dwBytes);
                          if ( v798 < 0 )
                          {
                            goto LABEL_1034;
                          }
                          v827 = 0LL;
LABEL_1149:
                          off_1809243C0(
                            (CToastCenterExperienceManager *)ullAugend,
                            (struct CSingleViewShellExperience *)(unsigned int)v1320);
                          v836 = v1331;
                          if ( !v1331 )
                          {
LABEL_1032:
                            if ( !v827 )
                            {
                              goto LABEL_1034;
                            }
                            goto LABEL_1033;
                          }
LABEL_1031:
                          ((void (__fastcall *)(ULONGLONG))off_180924378)(v836);
                          goto LABEL_1032;
                        }
                        v764 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                                 v797,
                                 104LL,
                                 &v1433) == 0;
                        v800 = 0LL;
                        if ( !v764 )
                        {
                          v800 = v1435;
                        }
                        DWORD2(v1437) = v1403.m128i_i32[2] - v1403.m128i_i32[0];
                        HIDWORD(v1437) = v1403.m128i_i32[3] - v1403.m128i_i32[1];
                        v1348 = v800;
                        ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v796, v1328);
                        off_1809243C0(v796, (struct CSingleViewShellExperience *)1);
                        v801 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                 v796,
                                 lpModuleName);
                        v802 = off_180924428[0];
                        ullAddend = v801;
                        v803 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                        ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v802)(dwBytes, &v1437, v803);
                        v798 = 0;
                        ((void (__fastcall *)(ULONGLONG, ULONGLONG, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                          dwBytes,
                          Size,
                          0xFFFFFFFFLL,
                          &v1437,
                          (_DWORD)v1337,
                          0LL);
                        if ( v716 == 1 )
                        {
                          if ( !v1315[0] )
                          {
                            LODWORD(v1329) = 0xFFFFFF;
LABEL_987:
                            v805 = 0;
                            v806 = -v1403.m128i_i32[0];
                            v807 = 0;
                            if ( v1403.m128i_i32[0] >= 0 )
                            {
                              v805 = v1403.m128i_i32[0];
                              v806 = 0;
                            }
                            v808 = -v1403.m128i_i32[1];
                            if ( v1403.m128i_i32[1] >= 0 )
                            {
                              v807 = v1403.m128i_i32[1];
                              v808 = 0;
                            }
                            v809 = DWORD2(v1437) - v806;
                            if ( DWORD2(v1437) - v806 >= (int)puResult - v805 )
                            {
                              v809 = puResult - v805;
                            }
                            v810 = HIDWORD(v1437) - v808;
                            if ( HIDWORD(v1437) - v808 >= (int)v1335 - v807 )
                            {
                              v810 = v1335 - v807;
                            }
                            if ( v809 > 0 && v810 > 0 )
                            {
                              lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1437));
                              v1350 = (unsigned int)v810;
                              v1324 = (int)puResult;
                              v811 = (char *)(v1348 + 4 * (v806 + (__int64)(DWORD2(v1437) * v808)));
                              Size = (ULONGLONG)v811;
                              v812 = (char *)lpMem + 4 * v805 + 4 * (__int64)((int)puResult * v807);
                              v813 = 0;
                              LODWORD(puResult) = 0;
                              v1348 = (ULONGLONG)v812;
                              do
                              {
                                v814 = uAugend[0];
                                v815 = (unsigned __int8 *)(v811 + 2);
                                v816 = (unsigned int)v809;
                                v817 = v812 - v811;
                                lpMem = (LPVOID)(unsigned int)v809;
                                do
                                {
                                  if ( (unsigned __int8)((*v815 + *(v815 - 2) + 2 * (unsigned int)*(v815 - 1)) >> 2) != 0xFF )
                                  {
                                    v818 = (unsigned __int8)~((*v815 + *(v815 - 2) + 2 * (unsigned int)*(v815 - 1)) >> 2);
                                    v819 = BYTE1(v1329);
                                    v815[v817] -= ~((*v815 + *(v815 - 2) + 2 * (unsigned int)*(v815 - 1)) >> 2)
                                                * (v814 - v815[v817]);
                                    v820 = v815[v817 - 1];
                                    v821 = (unsigned __int64)(2155905153LL * v818 * (v819 - v820)) >> 32;
                                    v822 = BYTE2(v1329);
                                    v815[v817 - 1] = v820 + (v821 >> 7 < 0) + (v821 >> 7);
                                    v823 = v815[v817 - 2];
                                    v824 = (unsigned __int64)(2155905153LL * v818 * (v822 - v823)) >> 32;
                                    v815[v817 - 2] = v823 + (v824 >> 7 < 0) + (v824 >> 7);
                                    v825 = v815[v817 + 1];
                                    v826 = v818 * (255 - v825);
                                    v813 = puResult;
                                    LOBYTE(v824) = v825
                                                 + ((((unsigned __int64)(2155905153LL * v826) >> 32) & 0x80000000) != 0LL)
                                                 + ((int)((unsigned __int64)(2155905153LL * v826) >> 32) >> 7);
                                    v816 = (unsigned __int64)lpMem;
                                    v815[v817 + 1] = v824;
                                  }
                                  v815 += 4;
                                  v798 = v813;
                                  lpMem = (LPVOID)--v816;
                                }
                                while ( v816 );
                                v811 = (char *)lpModuleName + Size;
                                v764 = v1350-- == 1;
                                Size += (ULONGLONG)lpModuleName;
                                LODWORD(puResult) = v813;
                                v812 = (char *)(v1348 + 4 * v1324);
                                v1348 = (ULONGLONG)v812;
                              }
                              while ( !v764 );
                              v81 = (int)Src;
                            }
                            ((void (__fastcall *)(ULONGLONG))off_180924378)(v1328);
                            if ( ullAddend )
                            {
                              ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(dwBytes, ullAddend);
                            }
                            goto LABEL_1006;
                          }
                          v804 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                        }
                        else
                        {
                          v804 = -5723992;
                        }
                        LODWORD(v1329) = v804;
                        uAugend[0] = v804;
                        goto LABEL_987;
                      }
                    }
                  }
                }
LABEL_1013:
                GetLastError();
                goto LABEL_1034;
              }
              if ( v1394 || (v828 = -64, v716 == 1) )
              {
                v828 = -1;
              }
              BYTE2(v1330[0]) = v828;
              LOWORD(v1330[0]) = 0;
              HIBYTE(v1330[0]) = 1;
              v1332[0] = 0;
              LODWORD(v1329) = 0;
              v1321 = 0;
              v1333 = (LPVOID)((__int64 (__fastcall *)(size_t))off_180924350[0])(v754);
              if ( !v1333 )
              {
                goto LABEL_1013;
              }
              if ( v716 == 1 )
              {
                v829 = v1403.m128i_i32[2] - v1403.m128i_i32[0];
                if ( v1403.m128i_i32[2] - v1403.m128i_i32[0] <= v1402.m128i_i32[2] - v1402.m128i_i32[0] )
                {
                  v829 = v1402.m128i_i32[2] - v1402.m128i_i32[0];
                }
                v830 = v1403.m128i_i32[3] - v1402.m128i_i32[1];
                LODWORD(puResult) = v829;
                v831 = 0;
                uAddend[0] = v1403.m128i_i32[3] - v1402.m128i_i32[1];
                v832 = 0;
                if ( v1393 )
                {
                  v832 = v1403.m128i_i32[0] + v829 - v1403.m128i_i32[2];
                  v1332[0] = v1402.m128i_i32[0] + v829 - v1402.m128i_i32[2];
                  v1321 = v832;
                  v831 = v1332[0];
                }
                LODWORD(v1325) = v1403.m128i_i32[2] + v832 - v1403.m128i_i32[0];
                v833 = v1402.m128i_i32[2] + v831 - v1402.m128i_i32[0];
                LODWORD(v1338) = v1403.m128i_i32[1] - v1402.m128i_i32[1];
                LODWORD(v1335) = v1403.m128i_i32[3] - v1402.m128i_i32[1];
                LODWORD(v1322) = v1402.m128i_i32[3] - v1402.m128i_i32[1];
              }
              else
              {
                v829 = DWORD2(v1359);
                v830 = HIDWORD(v1359);
                LODWORD(puResult) = DWORD2(v1359);
                LODWORD(v1322) = _mm_cvtsi128_si32(_mm_srli_si128(v1402, 12));
                LODWORD(v1329) = _mm_cvtsi128_si32(_mm_srli_si128(v1402, 4));
                LODWORD(v1335) = _mm_cvtsi128_si32(_mm_srli_si128(v1403, 12));
                v833 = _mm_cvtsi128_si32(_mm_srli_si128(v1402, 8));
                LODWORD(v1338) = _mm_cvtsi128_si32(_mm_srli_si128(v1403, 4));
                uAddend[0] = HIDWORD(v1359);
                v1332[0] = _mm_cvtsi128_si32(v1402);
                LODWORD(v1325) = _mm_cvtsi128_si32(_mm_srli_si128(v1403, 8));
                v1321 = _mm_cvtsi128_si32(v1403);
              }
              v1443[0] = 40;
              v1384 = 0LL;
              v1443[2] = -v830;
              memset(&v1443[4], 0, 28);
              v1443[1] = v829;
              v1443[3] = 2097153;
              v834 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                       v1333,
                       v1443,
                       0LL,
                       &v1384,
                       0LL,
                       0);
              v1331 = v834;
              if ( !v834 )
              {
                GetLastError();
                v827 = v1333;
LABEL_1033:
                ((void (__fastcall *)(LPVOID))off_180924370[0])(v827);
LABEL_1034:
                if ( pcchLength )
                {
                  ((void (__fastcall *)(size_t))off_180924378)(pcchLength);
                }
                goto LABEL_1036;
              }
              ((void (__fastcall *)(LPVOID, ULONGLONG))off_1809243B8)(v1333, v834);
              if ( v716 == 1 && pcchLength )
              {
                v1440 = 0LL;
                v1442 = uAddend[0];
                v1441 = v829;
                ((void (__fastcall *)(LPVOID, __int64 *))off_180924428[0])(v1333, &v1440);
              }
              v1340[0] = v1394;
              lpModuleName = v1398;
              lpMem = v1395;
              v1415 = 0;
              memset_0(v1416, 0, 0x64uLL);
              v1424 = 0;
              memset_0(v1425, 0, 0x64uLL);
              Size = 0LL;
              LODWORD(ullAddend) = 0;
              v1315[0] = 0;
              memset(v1450, 0, sizeof(v1450));
              v1451 = 0LL;
              v1452 = 0;
              v1439 = 0LL;
              if ( !lpMem )
              {
                goto LABEL_1029;
              }
              v835 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180924390[0])(v1333, 7LL);
              if ( v835 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v835, 104LL, &v1415) )
                {
                  Size = v1417;
                  LODWORD(ullAddend) = v1416[0];
                  v1315[0] = v1416[1];
                }
                v1328 = ((__int64 (__fastcall *)(LPVOID))off_180924350[0])(v1333);
                if ( v1328 )
                {
                  v1385 = 0LL;
                  DWORD1(v1450[0]) = v833 - v1332[0];
                  DWORD2(v1450[0]) = v1329 - (_DWORD)v1322;
                  LODWORD(v1450[0]) = 40;
                  HIDWORD(v1450[0]) = 2097153;
                  v851 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                           v1328,
                           v1450,
                           0LL,
                           &v1385,
                           0LL,
                           0);
                  dwBytes = v851;
                  if ( v851 )
                  {
                    v764 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v851,
                             104LL,
                             &v1424) == 0;
                    v854 = 0LL;
                    if ( !v764 )
                    {
                      v854 = v1426;
                    }
                    DWORD2(v1439) = v833 - v1332[0];
                    v855 = (CToastCenterExperienceManager *)v1328;
                    v1348 = v854;
                    HIDWORD(v1439) = (_DWORD)v1322 - v1329;
                    ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(v1328, dwBytes);
                    off_1809243C0(v855, (struct CSingleViewShellExperience *)1);
                    v856 = (const WCHAR *)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                            v855,
                                            lpModuleName);
                    v857 = off_180924428[0];
                    v1352 = v856;
                    v858 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v857)(v1328, &v1439, v858);
                    v859 = 0;
                    ((void (__fastcall *)(ULONGLONG, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      v1328,
                      lpMem,
                      0xFFFFFFFFLL,
                      &v1439,
                      (_DWORD)v1337,
                      0LL);
                    if ( v716 == 1 )
                    {
                      if ( v1340[0] )
                      {
                        v860 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                      }
                      else
                      {
                        v860 = 0xFFFFFF;
                      }
                    }
                    else
                    {
                      v860 = -5723992;
                    }
                    v861 = (int)ullAddend;
                    v862 = 0;
                    v1340[0] = v860;
                    v863 = -v1332[0];
                    if ( (v1332[0] & 0x80000000) == 0 )
                    {
                      v862 = v1332[0];
                      v863 = 0;
                    }
                    v864 = -(int)v1329;
                    v1332[0] = v862;
                    if ( (v1329 & 0x80000000) == 0LL )
                    {
                      v864 = 0;
                      v859 = v1329;
                    }
                    LODWORD(v1322) = v859;
                    v865 = ullAddend - v862;
                    v866 = DWORD2(v1439) - v863;
                    if ( DWORD2(v1439) - v863 >= v865 )
                    {
                      v866 = v865;
                    }
                    LODWORD(ullAddend) = v866;
                    v867 = HIDWORD(v1439) - v864;
                    if ( HIDWORD(v1439) - v864 >= (signed int)(v1315[0] - v859) )
                    {
                      v867 = v1315[0] - v859;
                    }
                    v852 = 0;
                    if ( v866 > 0 && v867 > 0 )
                    {
                      v868 = ullAddend;
                      lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1439));
                      v1350 = (unsigned int)v867;
                      v1324 = v861;
                      v1315[0] = 0;
                      v869 = (char *)(v1348 + 4 * (v863 + (__int64)(v864 * DWORD2(v1439))));
                      v1348 = (ULONGLONG)v869;
                      v870 = Size + 4 * ((int)v1332[0] + (__int64)((int)v1322 * (int)v861));
                      Size = v870;
                      do
                      {
                        v871 = v1315[0];
                        v872 = (unsigned __int8 *)(v869 + 2);
                        v873 = v868;
                        v874 = v1340[0];
                        v875 = v870 - (_QWORD)v869;
                        lpMem = (LPVOID)v873;
                        do
                        {
                          if ( (unsigned __int8)((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2) != 0xFF )
                          {
                            v876 = (unsigned __int8)~((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2);
                            v877 = BYTE1(v1340[0]);
                            v872[v875] -= ~((*v872 + *(v872 - 2) + 2 * (unsigned int)*(v872 - 1)) >> 2)
                                        * (v874 - v872[v875]);
                            v878 = v872[v875 - 1];
                            v879 = (unsigned __int64)(2155905153LL * v876 * (v877 - v878)) >> 32;
                            v880 = BYTE2(v1340[0]);
                            v872[v875 - 1] = v878 + (v879 >> 7 < 0) + (v879 >> 7);
                            v881 = v872[v875 - 2];
                            v882 = (unsigned __int64)(2155905153LL * v876 * (v880 - v881)) >> 32;
                            v872[v875 - 2] = v881 + (v882 >> 7 < 0) + (v882 >> 7);
                            v873 = (unsigned __int64)lpMem;
                            v872[v875 + 1] += v876 * (255 - v872[v875 + 1]) / 255;
                          }
                          v872 += 4;
                          v852 = v871;
                          lpMem = (LPVOID)--v873;
                        }
                        while ( v873 );
                        v869 = (char *)lpModuleName + v1348;
                        v764 = v1350-- == 1;
                        v868 = ullAddend;
                        v1348 += (ULONGLONG)lpModuleName;
                        v1315[0] = v871;
                        v870 = Size + 4 * v1324;
                        Size = v870;
                      }
                      while ( !v764 );
                      v716 = v1343[0];
                      v829 = puResult;
                    }
                    ((void (__fastcall *)(ULONGLONG))off_180924378)(dwBytes);
                    if ( v1352 )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1328, v1352);
                    }
                  }
                  else
                  {
                    v852 = GetLastError();
                    v853 = v852 < 0;
                    if ( v852 > 0 )
                    {
                      v852 = (unsigned __int16)v852 | 0x80070000;
                      v853 = v852 < 0;
                    }
                    if ( !v853 )
                    {
                      v852 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v1328);
                  if ( v852 < 0 )
                  {
                    goto LABEL_1029;
                  }
                  v883 = v1396;
                  LODWORD(v1322) = v1394;
                  v1412 = 0;
                  v1352 = v1399;
                  lpModuleName = (LPCWSTR)v1396;
                  memset_0(v1413, 0, 0x64uLL);
                  v1427 = 0;
                  memset_0(v1428, 0, 0x64uLL);
                  lpMem = 0LL;
                  v1315[0] = 0;
                  LODWORD(ullAddend) = 0;
                  v1454 = 0LL;
                  v1455 = 0;
                  memset(v1453, 0, sizeof(v1453));
                  v1438 = 0LL;
                  if ( !v883 )
                  {
                    goto LABEL_1029;
                  }
                  v827 = v1333;
                  v884 = ((__int64 (__fastcall *)(LPVOID, __int64))off_180924390[0])(v1333, 7LL);
                  if ( !v884 )
                  {
                    GetLastError();
                    goto LABEL_1030;
                  }
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(v884, 104LL, &v1412) )
                  {
                    lpMem = v1414;
                    v1315[0] = v1413[0];
                    LODWORD(ullAddend) = v1413[1];
                  }
                  dwBytes = ((__int64 (__fastcall *)(LPVOID))off_180924350[0])(v827);
                  v885 = (CToastCenterExperienceManager *)dwBytes;
                  if ( dwBytes )
                  {
                    DWORD1(v1453[0]) = (_DWORD)v1325 - v1321;
                    DWORD2(v1453[0]) = v1338 - v1335;
                    v1388 = 0LL;
                    LODWORD(v1453[0]) = 40;
                    HIDWORD(v1453[0]) = 2097153;
                    v886 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                             dwBytes,
                             v1453,
                             0LL,
                             &v1388,
                             0LL,
                             0);
                    v1328 = v886;
                    if ( !v886 )
                    {
                      v887 = GetLastError();
                      v888 = v887 < 0;
                      if ( v887 > 0 )
                      {
                        v887 = (unsigned __int16)v887 | 0x80070000;
                        v888 = v887 < 0;
                      }
                      if ( !v888 )
                      {
                        v887 = -2147467259;
                      }
                      goto LABEL_1145;
                    }
                    v764 = ((unsigned int (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                             v886,
                             104LL,
                             &v1427) == 0;
                    v889 = 0LL;
                    if ( !v764 )
                    {
                      v889 = v1429;
                    }
                    DWORD2(v1438) = (_DWORD)v1325 - v1321;
                    HIDWORD(v1438) = v1335 - v1338;
                    Size = v889;
                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(v885, v1328);
                    off_1809243C0(v885, (struct CSingleViewShellExperience *)1);
                    v890 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                             v885,
                             v1352);
                    v891 = off_180924428[0];
                    v1324 = v890;
                    v892 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v891)(dwBytes, &v1438, v892);
                    v893 = 0;
                    ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                      dwBytes,
                      lpModuleName,
                      0xFFFFFFFFLL,
                      &v1438,
                      (_DWORD)v1337,
                      0LL);
                    if ( v716 == 1 )
                    {
                      if ( !(_DWORD)v1322 )
                      {
                        LODWORD(v1329) = 0xFFFFFF;
LABEL_1126:
                        v895 = 0;
                        v896 = v1315[0];
                        v897 = -v1321;
                        if ( (v1321 & 0x80000000) == 0 )
                        {
                          v895 = v1321;
                          v897 = 0;
                        }
                        v898 = -(int)v1338;
                        LODWORD(v1325) = v895;
                        if ( (v1338 & 0x80000000) == 0LL )
                        {
                          v898 = 0;
                          v893 = v1338;
                        }
                        LODWORD(v1335) = v893;
                        v899 = v1315[0] - v895;
                        v900 = DWORD2(v1438) - v897;
                        if ( DWORD2(v1438) - v897 >= v899 )
                        {
                          v900 = v899;
                        }
                        LODWORD(v1322) = v900;
                        v901 = HIDWORD(v1438) - v898;
                        if ( HIDWORD(v1438) - v898 >= (int)ullAddend - v893 )
                        {
                          v901 = ullAddend - v893;
                        }
                        v887 = 0;
                        if ( v900 > 0 && v901 > 0 )
                        {
                          v902 = (unsigned int)v1322;
                          v1352 = (LPCWSTR)(4LL * SDWORD2(v1438));
                          v1350 = (unsigned int)v901;
                          lpModuleName = (LPCWSTR)(int)v1315[0];
                          v1315[0] = 0;
                          v903 = (char *)(Size + 4 * (v897 + (__int64)(v898 * DWORD2(v1438))));
                          v904 = (int)(v1335 * v896);
                          v905 = 0;
                          Size = (ULONGLONG)v903;
                          v906 = (char *)lpMem + 4 * (int)v1325 + 4 * v904;
                          v1348 = (ULONGLONG)v906;
                          do
                          {
                            v907 = uAugend[0];
                            v908 = (unsigned __int8 *)(v903 + 2);
                            lpMem = (LPVOID)v902;
                            v909 = v906 - v903;
                            v910 = (char *)v902;
                            do
                            {
                              if ( (unsigned __int8)((*v908 + *(v908 - 2) + 2 * (unsigned int)*(v908 - 1)) >> 2) != 0xFF )
                              {
                                v911 = (unsigned __int8)~((*v908 + *(v908 - 2) + 2 * (unsigned int)*(v908 - 1)) >> 2);
                                v912 = BYTE1(v1329);
                                v908[v909] -= ~((*v908 + *(v908 - 2) + 2 * (unsigned int)*(v908 - 1)) >> 2)
                                            * (v907 - v908[v909]);
                                v913 = v908[v909 - 1];
                                v914 = (unsigned __int64)(2155905153LL * v911 * (v912 - v913)) >> 32;
                                v915 = BYTE2(v1329);
                                v908[v909 - 1] = v913 + (v914 >> 7 < 0) + (v914 >> 7);
                                v916 = v908[v909 - 2];
                                v917 = (unsigned __int64)(2155905153LL * v911 * (v915 - v916)) >> 32;
                                v908[v909 - 2] = v916 + (v917 >> 7 < 0) + (v917 >> 7);
                                v918 = v908[v909 + 1];
                                v919 = v911 * (255 - v918);
                                v905 = v1315[0];
                                LOBYTE(v917) = v918 + v919 / 255;
                                v910 = (char *)lpMem;
                                v908[v909 + 1] = v917;
                              }
                              v908 += 4;
                              v887 = v905;
                              lpMem = --v910;
                            }
                            while ( v910 );
                            v903 = (char *)v1352 + Size;
                            v764 = v1350-- == 1;
                            Size += (ULONGLONG)v1352;
                            v1315[0] = v905;
                            v906 = (char *)(v1348 + 4LL * (_QWORD)lpModuleName);
                            v1348 = (ULONGLONG)v906;
                          }
                          while ( !v764 );
                          v716 = v1343[0];
                          v829 = puResult;
                        }
                        ((void (__fastcall *)(ULONGLONG))off_180924378)(v1328);
                        if ( v1324 )
                        {
                          ((void (__fastcall *)(ULONGLONG, ULONGLONG))off_1809243B8)(dwBytes, v1324);
                        }
LABEL_1145:
                        ((void (__fastcall *)(ULONGLONG))off_180924370[0])(dwBytes);
                        if ( v887 >= 0 )
                        {
                          v827 = v1333;
                          if ( v716 == 1 )
                          {
                            ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, UINT, LPVOID, _DWORD, _DWORD, int))off_180924340[0])(
                              ullAugend,
                              v1402.m128i_u32[0],
                              v1402.m128i_u32[1],
                              v829,
                              uAddend[0],
                              v1333,
                              0,
                              0,
                              13369376);
                          }
                          else
                          {
                            ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, UINT, LPVOID, _DWORD, _DWORD, unsigned __int32, UINT, UINT))off_180924380[0])(
                              ullAugend,
                              (unsigned int)v1359,
                              DWORD1(v1359),
                              v829,
                              uAddend[0],
                              v1333,
                              0,
                              0,
                              v829,
                              uAddend[0],
                              v1330[0]);
                          }
                          goto LABEL_1149;
                        }
                        goto LABEL_1029;
                      }
                      v894 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                    }
                    else
                    {
                      v894 = -5723992;
                    }
                    LODWORD(v1329) = v894;
                    uAugend[0] = v894;
                    goto LABEL_1126;
                  }
                }
              }
              GetLastError();
LABEL_1029:
              v827 = v1333;
LABEL_1030:
              v836 = v1331;
              goto LABEL_1031;
            }
          }
          else
          {
            v717 = 0;
          }
          if ( v716 != 1 )
          {
            goto LABEL_927;
          }
          goto LABEL_925;
        }
        v1350 = 0LL;
        LODWORD(puResult) = 0;
        v1366 = 0LL;
        v1374 = 0LL;
        v612 = 0;
        v1328 = 0LL;
        dwBytes = 0LL;
        v1357 = 0;
        ullAddend = 0LL;
        v1362 = 0;
        memset(v1390, 0, sizeof(v1390));
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *, unsigned int *))off_1809243E0[0])(
               8LL,
               &v1357,
               0LL,
               &v1362,
               v1314) )
        {
          v614 = MemoryAlloc(2LL * v1362);
          SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&dwBytes, v614);
          if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&dwBytes)
            || (v615 = MemoryAlloc(4LL * (v1357 + 1)),
                SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&ullAddend, v615),
                (*(_QWORD *)v1340 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&ullAddend)) == 0LL) )
          {
            v612 = -2147024882;
LABEL_728:
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAddend);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&dwBytes);
            v621 = 0;
            if ( v612 < 0 )
            {
              goto LABEL_783;
            }
            v622 = 0;
            uAddend[0] = 0;
            if ( (_DWORD)puResult )
            {
              Ptr = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1350);
LABEL_731:
              v627 = v621;
              while ( *Ptr != *v624 )
              {
                ++v627;
                ++v624;
                if ( v627 >= 0x26 )
                {
                  ++v625;
                  ++Ptr;
                  if ( v625 >= v626 )
                  {
                    goto LABEL_737;
                  }
                  v624 = dword_18081A2A0;
                  goto LABEL_731;
                }
              }
              v622 = v627;
              uAddend[0] = v627;
            }
LABEL_737:
            LODWORD(puResult) = v621;
            v628 = dword_18081A2A0[v622];
            memset(v1462, 0, sizeof(v1462));
            if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1809243E8[0])(v628, v1482, 85LL)
              && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1809243D0[0])(v1482, 88LL, v1462) > 0 )
            {
              LODWORD(puResult) = (HIDWORD(v1462[0]) >> 27) & 1;
              v622 = uAddend[0];
            }
            memset_0(v1392, 0, 0x90uLL);
            v629 = L"Segoe UI Light";
            v630 = 19LL;
            v631 = (const wchar_t **)&v1391;
            do
            {
              *v631 = v629;
              v632 = -1LL;
              do
              {
                ++v632;
              }
              while ( v629[v632] );
              ++v631;
              v629 += v632 + 1;
              --v630;
            }
            while ( v630 );
            v633 = 3LL * v622;
            v1348 = *(_QWORD *)&v1392[8 * byte_18081A220[v633] - 8];
            lpMem = *(LPVOID *)&v1392[8 * byte_18081A220[v633 + 1] - 8];
            v1325 = *(unsigned __int16 **)&v1392[8 * byte_18081A220[v633 + 2] - 8];
            v634 = (char *)MemoryAlloc(0x1C90uLL);
            dwBytes = (ULONGLONG)v634;
            if ( !v634 )
            {
              goto LABEL_760;
            }
            v1315[0] = -1;
            v635 = v634 + 7;
            v636 = -1;
            v637 = (unsigned __int8 *)&unk_18081A342;
            v638 = 0;
            v639 = 0;
            v640 = 0;
            v641 = 914LL;
            do
            {
              v642 = *(v637 - 1) | (*(v637 - 2) << 8);
              v643 = v637[2] << 8;
              v644 = *v637;
              v637 += 8;
              v645 = *(v637 - 7) | ((v644 | (v642 << 8)) << 8);
              v646 = *(v637 - 3) | ((*(v637 - 4) | ((*(v637 - 5) | v643) << 8)) << 8);
              v647 = v646 ^ v640 ^ v645 ^ v639 ^ 0xAC987321;
              v648 = v640 ^ v645 ^ (__ROR4__(v647, 22) + 4991 * __ROR4__(v647 + 1419157410, 27));
              v649 = v647 ^ (43881 * __ROR4__(v648 + 133239679, 9) - __ROR4__(v648, 30));
              v650 = v648 ^ (24670 * v649 - (v649 >> 13) - 123127970);
              v651 = v649 ^ (2033 * __ROR4__(v650 ^ 0xAB69, 26) - __ROR4__(v650, 30));
              v652 = v650 ^ (133239679 - (v651 ^ 0xAB69605E));
              v653 = v651 ^ (43881 * (v652 ^ 0x137F)) ^ __ROR4__(v652, 6);
              v654 = v652 ^ (__ROR4__(v653, 30) + 24670 * __ROR4__(v653 + 133239679, 15));
              v655 = v653 ^ (2033 * __ROR4__(v654 + 1419157410, 14) - __ROR4__(v654, 24));
              v656 = v654 ^ __ROR4__(v655, 10) ^ (4991 * __ROR4__(v655 ^ 0xAB69605E, 12));
              v657 = v655 ^ (v656 >> 10) ^ (43881 * (v656 ^ 0x7F1));
              v658 = v656 ^ (2033 * (__ROR4__(~v657, 5) + 24670));
              v659 = v658 ^ (((v657 ^ (v658 - 2033) ^ 0xAB69605E) >> 2)
                           + 4991 * __ROR4__(v657 ^ (v658 - 2033) ^ 0xAB6967AF, 30));
              v660 = v657 ^ (v658 - 2033) ^ 0xAB69605E ^ (__ROR4__(v659, 25) + 43881 * __ROR4__(v659 - 133239679, 6));
              v661 = v659 ^ (24670 * (v660 ^ 0x137F) + __ROR4__(v660, 9));
              v662 = v660 ^ (__ROR4__(v661, 25) + 2033 * __ROR4__(v661 ^ 0xAB69, 27));
              v663 = v661 ^ v662 ^ 0xAC987321;
              v664 = v662 ^ (4991 * __ROR4__(v663, 3) - 219010071);
              v665 = v663 ^ (24670 * __ROR4__(v664 - 133239679, 1) - __ROR4__(v664, 6));
              v666 = v664 ^ (__ROR4__(v665, 18) + 2033 * __ROR4__(v665 - 1419157410, 29));
              v667 = v636;
              v668 = v665 ^ (4991 * __ROR4__(v666 - 1419157410, 17) - __ROR4__(v666, 14));
              v636 = v646;
              v669 = v666 ^ (v668 >> 3) ^ (43881 * (v668 ^ 0x605E));
              v639 = v669 ^ v667;
              v640 = v638 ^ v668 ^ __ROR4__(v669, 30) ^ (24670 * __ROR4__(v669 ^ 0x7F1137F, 28));
              v638 = v645;
              *(v635 - 4) = v640;
              *v635 = v639;
              *(v635 - 5) = __ROR4__(v640, 8);
              v635 += 8;
              *(v635 - 9) = __ROR4__(v639, 8);
              *(v635 - 14) = __ROR4__(v640, 16);
              *(v635 - 10) = __ROR4__(v639, 16);
              *(v635 - 15) = __ROR4__(v640, 24);
              *(v635 - 11) = __ROR4__(v639, 24);
              --v641;
            }
            while ( v641 );
            LOBYTE(v493) = v1343[0];
            v610 = v1332[0];
            v670 = 0LL;
            v671 = 0LL;
            do
            {
              v672 = (__m128)_mm_loadu_si128((const __m128i *)(dwBytes + v670));
              v670 += 16LL;
              v673 = (__m128i)_mm_xor_ps(v672, v671);
              v671 = (__m128)v673;
            }
            while ( v670 < 0x1C90 );
            v674 = (__m128i)_mm_xor_ps((__m128)v673, (__m128)_mm_srli_si128(v673, 8));
            v675 = (__m128i)_mm_xor_ps((__m128)v674, (__m128)_mm_srli_si128(v674, 4));
            v676 = (__m128i)_mm_xor_ps((__m128)v675, (__m128)_mm_srli_si128(v675, 2));
            if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps((__m128)v676, (__m128)_mm_srli_si128(v676, 1))) != 127LL )
            {
              v612 = -1073425151;
              MemoryFree((void *)dwBytes);
              goto LABEL_783;
            }
            v1374 = 7312LL;
            v1366 = dwBytes;
            v612 = 0;
            v677 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1366);
            v679 = uAddend[0];
            v680 = (__int64 *)v1390;
            v681 = v677;
            v682 = 6LL;
            do
            {
              v683 = v678;
              do
              {
                if ( v679 == v683 )
                {
                  *v680 = v681;
                }
                v684 = -1LL;
                do
                {
                  ++v684;
                }
                while ( *(_BYTE *)(v681 + v684) != (_BYTE)v678 );
                ++v683;
                v681 += v684 + 1;
              }
              while ( v683 < 0x26 );
              ++v680;
              --v682;
            }
            while ( v682 );
            v685 = MemoryAlloc(0x18uLL);
            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1328, v685);
            v686 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1328);
            lpModuleName = (LPCWSTR)v686;
            if ( v686 )
            {
              *(_OWORD *)v686 = 0LL;
              *(_QWORD *)(v686 + 16) = 0LL;
              v687 = 0LL;
              uAddend[0] = 0;
              while ( 2 )
              {
                v688 = *((_WORD *)&v1320 + v687);
                v689 = 0;
                v690 = word_18081C2C0;
                while ( v688 != *v690 )
                {
                  ++v689;
                  ++v690;
                  if ( v689 >= 6 )
                  {
                    goto LABEL_773;
                  }
                }
                v691 = -1LL;
                v692 = *((_QWORD *)v1390 + v689);
                dwBytes = v692;
                do
                {
                  ++v691;
                }
                while ( *(_BYTE *)(v692 + v691) );
                v693 = ((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, _QWORD, _DWORD))off_180924400[0])(
                         65001LL,
                         0LL,
                         v692,
                         (unsigned int)(v691 + 1),
                         0LL,
                         0);
                v1315[0] = v693;
                if ( !v693 )
                {
                  v697 = GetLastError();
                  v612 = v697;
                  if ( v697 > 0 )
                  {
                    v612 = (unsigned __int16)v697 | 0x80070000;
                  }
                  if ( v612 >= 0 )
                  {
                    v612 = -2147467259;
                  }
                  goto LABEL_783;
                }
                v694 = MemoryAlloc(2LL * v693);
                *(_QWORD *)&lpModuleName[4 * uAddend[0]] = v694;
                if ( !v694 )
                {
                  goto LABEL_760;
                }
                v695 = -1LL;
                do
                {
                  ++v695;
                }
                while ( *(_BYTE *)(dwBytes + v695) );
                if ( !((unsigned int (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, LPVOID, UINT))off_180924400[0])(
                        65001LL,
                        0LL,
                        dwBytes,
                        (unsigned int)(v695 + 1),
                        v694,
                        v1315[0]) )
                {
                  v696 = GetLastError();
                  v612 = v696;
                  if ( v696 > 0 )
                  {
                    v612 = (unsigned __int16)v696 | 0x80070000;
                  }
                  if ( v612 >= 0 )
                  {
                    v612 = -2147467259;
                  }
                  goto LABEL_783;
                }
LABEL_773:
                v687 = uAddend[0] + 1;
                uAddend[0] = v687;
                if ( (unsigned int)v687 < 3 )
                {
                  continue;
                }
                break;
              }
              Size = v1328;
              v1393 = puResult;
              v1328 = 0LL;
            }
            else
            {
LABEL_760:
              v612 = -2147024882;
            }
LABEL_783:
            lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1328);
            if ( lpModuleName )
            {
              v699 = (void **)lpModuleName;
              v700 = 3LL;
              dwBytes = 3LL;
              do
              {
                v701 = *v699;
                if ( *v699 )
                {
                  v702 = -1LL;
                  do
                  {
                    ++v702;
                  }
                  while ( *(_WORD *)&v701[2 * v702] != v698 );
                  for ( ii = 2 * v702 + 2; ii; --ii )
                  {
                    *v701++ = v698;
                  }
                  MemoryFree(*v699);
                  v700 = dwBytes;
                  v698 = 0;
                }
                ++v699;
                dwBytes = --v700;
              }
              while ( v700 );
            }
            if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1366) )
            {
              v704 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1366);
              for ( jj = v1374; jj; --jj )
              {
                *v704++ = v705;
              }
            }
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1328);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1366);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1350);
            if ( v612 < 0 )
            {
              goto LABEL_820;
            }
            v707 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Size);
            v1395 = *v707;
            v1396 = v707[1];
            v1397 = v707[2];
            v1387 = 0LL;
            LODWORD(v1387) = 16;
            if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1809244A8[0])(
                    66LL,
                    0LL,
                    &v1387,
                    0LL) )
            {
              v708 = GetLastError();
              v612 = v708;
              if ( v708 > 0 )
              {
                v612 = (unsigned __int16)v708 | 0x80070000;
              }
              v1394 = 0;
              if ( v612 >= 0 )
              {
                v612 = -2147467259;
              }
              goto LABEL_820;
            }
            v1394 = BYTE4(v1387) & 1;
            if ( v610 == 1 )
            {
              v1330[0] = 42;
            }
            else
            {
              if ( v610 != 2 )
              {
                if ( v610 == 3 )
                {
                  v1330[0] = 225;
                  LODWORD(v1338) = 225;
                }
LABEL_809:
                v1340[0] = 96;
                memset_0(v1472, 0, 0xDCuLL);
                v1473 = 220;
                v612 = 0;
                if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180924420[0])(0LL, 0xFFFFFFFFLL, v1472) )
                {
                  v709 = v1474;
                  LODWORD(v1322) = v1475;
                  LODWORD(v1335) = v1476;
                  if ( v1474 < 0x60u )
                  {
                    v709 = 96;
                  }
                  v1340[0] = v709;
                }
                v710 = v1325;
                if ( v610 == 1 )
                {
                  v710 = (const WCHAR *)v1348;
                }
                lpModuleName = v710;
                memset_0(v1463, 0, 0x5CuLL);
                v1350 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                if ( v1350 )
                {
                  v719 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1330[0], v1340[0], 72LL);
                  v1463[4] = 400;
                  v1463[0] = -v719;
                  v1464 = 5;
                  StringCchCopyW((char *)v1465, 32LL, (char *)lpModuleName);
                  v720 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1463);
                  if ( v720 )
                  {
                    v1398 = (const WCHAR *)v720;
                  }
                  else
                  {
                    v612 = GetLastError();
                    v721 = v612 < 0;
                    if ( v612 > 0 )
                    {
                      v612 = (unsigned __int16)v612 | 0x80070000;
                      v721 = v612 < 0;
                    }
                    if ( !v721 )
                    {
                      v612 = -2147467259;
                    }
                  }
                  ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, v1350);
                }
                else
                {
                  v612 = GetLastError();
                  v711 = v612 < 0;
                  if ( v612 > 0 )
                  {
                    v612 = (unsigned __int16)v612 | 0x80070000;
                    v711 = v612 < 0;
                  }
                  if ( !v711 )
                  {
                    goto LABEL_819;
                  }
                }
                if ( v612 < 0 )
                {
                  goto LABEL_820;
                }
                v722 = v1325;
                if ( v610 == 1 )
                {
                  v722 = (unsigned __int16 *)v1348;
                }
                v1325 = v722;
                memset_0(v1466, 0, 0x5CuLL);
                v612 = 0;
                v723 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                if ( !v723 )
                {
                  v724 = GetLastError();
                  v612 = v724;
                  if ( v724 > 0 )
                  {
                    v612 = (unsigned __int16)v724 | 0x80070000;
                  }
                  if ( v612 >= 0 )
                  {
                    v612 = -2147467259;
                  }
                  goto LABEL_820;
                }
                v725 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                         (unsigned int)v1338,
                         v1340[0],
                         72LL);
                v1466[4] = 400;
                v1466[0] = -v725;
                v1467 = 5;
                StringCchCopyW((char *)v1468, 32LL, (char *)v1325);
                v726 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1466);
                if ( v726 )
                {
                  v1399 = (const WCHAR *)v726;
                }
                else
                {
                  v612 = GetLastError();
                  v727 = v612 < 0;
                  if ( v612 > 0 )
                  {
                    v612 = (unsigned __int16)v612 | 0x80070000;
                    v727 = v612 < 0;
                  }
                  if ( !v727 )
                  {
                    v612 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, __int64))off_1809244A0[0])(0LL, v723);
                v728 = 0;
                if ( v612 < 0 )
                {
                  goto LABEL_820;
                }
                v729 = 0;
                if ( v1332[0] != 1 )
                {
                  if ( v1332[0] == 2 )
                  {
                    v728 = (int)v1322 / 4;
LABEL_865:
                    *((_QWORD *)&v1359 + 1) = __PAIR64__(v729, v728);
                    if ( v1332[0] == 1 )
                    {
                      v730 = 150;
                      LODWORD(v1337) = 42;
                      v1321 = 150;
                      LODWORD(v1329) = 32;
                    }
                    else
                    {
                      v730 = 0;
                      if ( v1332[0] - 2 <= 1 )
                      {
                        LODWORD(v1337) = 0;
                        v1321 = 0;
                        LODWORD(v1329) = 0;
                      }
                    }
                    v731 = v728 - v730;
                    v732 = v1395;
                    v1403.m128i_i32[2] = v731;
                    v1402.m128i_i32[2] = v731;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                              v1324,
                                              v1398);
                    v1315[0] = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                 v1324,
                                 v732,
                                 0xFFFFFFFFLL,
                                 &v1402,
                                 3152,
                                 0LL);
                    v612 = v1315[0] == 0 ? 0x80004005 : 0;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1324, lpModuleName);
                    }
                    if ( !v1315[0] )
                    {
                      goto LABEL_820;
                    }
                    v733 = v1396;
                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                              v1324,
                                              v1399);
                    v1315[0] = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                 v1324,
                                 v733,
                                 0xFFFFFFFFLL,
                                 &v1403,
                                 3152,
                                 0LL);
                    v612 = v1315[0] == 0 ? 0x80004005 : 0;
                    if ( lpModuleName )
                    {
                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1324, lpModuleName);
                    }
                    if ( !v1315[0] )
                    {
                      goto LABEL_820;
                    }
                    v734 = v1332[0];
                    if ( v1332[0] - 2 <= 1 )
                    {
                      v731 = v1403.m128i_i32[2];
                      if ( v1402.m128i_i32[2] > v1403.m128i_i32[2] )
                      {
                        v731 = v1402.m128i_i32[2];
                      }
                    }
                    if ( v1393 )
                    {
                      off_180924490(
                        (CToastCenterExperienceManager *)&v1402,
                        (struct CSingleViewShellExperience *)(unsigned int)(v731 - v1402.m128i_i32[2]));
                      v735 = (unsigned int)(v731 - v1403.m128i_i32[2]);
                    }
                    else
                    {
                      off_180924490((CToastCenterExperienceManager *)&v1402, (struct CSingleViewShellExperience *)v1321);
                      v735 = v1321;
                    }
                    ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180924490)(
                      &v1403,
                      v735,
                      (unsigned int)(v1329 + v1402.m128i_i32[3]));
                    if ( v734 - 2 <= 1 )
                    {
                      *((_QWORD *)&v1359 + 1) = __PAIR64__(v1403.m128i_u32[3], v731);
                      v1401 = -5723992;
                    }
                    else if ( v734 == 1 )
                    {
                      v1401 = 0xFFFFFF;
                      memset_0(v1469, 0, 0x5CuLL);
                      v612 = 0;
                      lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                                0LL,
                                                0LL,
                                                1027LL);
                      if ( lpModuleName )
                      {
                        v737 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F8)(11LL, v1340[0]);
                        v1469[4] = 400;
                        v1469[0] = -v737;
                        v1470 = 5;
                        StringCchCopyW((char *)v1471, 32LL, (char *)lpMem);
                        v738 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1469);
                        if ( v738 )
                        {
                          v1400 = v738;
                        }
                        else
                        {
                          v612 = GetLastError();
                          v739 = v612 < 0;
                          if ( v612 > 0 )
                          {
                            v612 = (unsigned __int16)v612 | 0x80070000;
                            v739 = v612 < 0;
                          }
                          if ( !v739 )
                          {
                            v612 = -2147467259;
                          }
                        }
                        ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                      }
                      else
                      {
                        v612 = GetLastError();
                        v736 = v612 < 0;
                        if ( v612 > 0 )
                        {
                          v612 = (unsigned __int16)v612 | 0x80070000;
                          v736 = v612 < 0;
                        }
                        if ( !v736 )
                        {
LABEL_819:
                          v612 = -2147467259;
LABEL_820:
                          ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, v1324);
                          goto LABEL_821;
                        }
                      }
                      if ( v612 < 0 )
                      {
                        goto LABEL_820;
                      }
                      v740 = v1397;
                      v1406 = v731;
                      v741 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(v1324, v1400);
                      v742 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_180924418)(
                               v1324,
                               v740,
                               0xFFFFFFFFLL,
                               &v1404,
                               1120,
                               0LL);
                      v1315[0] = v742;
                      v612 = v742 == 0 ? 0x80004005 : 0;
                      if ( v741 )
                      {
                        ((void (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(v1324, v741);
                        v742 = v1315[0];
                      }
                      if ( !v742 )
                      {
                        goto LABEL_820;
                      }
                      v743 = v1340[0];
                      v744 = v1406 + 24;
                      if ( (int)(v1406 + 24) < 90 )
                      {
                        v744 = 90;
                      }
                      v1406 = v744;
                      v1407 = 32;
                      v1404 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1404, v1340[0], 96LL);
                      v1405 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1405, v743, 96LL);
                      v1406 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1406, v743, 96LL);
                      v1407 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(v1407, v743, 96LL);
                      if ( v1393 )
                      {
                        v745 = v1402.m128i_u32[0];
                        if ( v1402.m128i_i32[0] >= v1403.m128i_i32[0] )
                        {
                          v745 = v1403.m128i_u32[0];
                        }
                      }
                      else
                      {
                        v746 = v1402.m128i_i32[2];
                        if ( v1402.m128i_i32[2] <= v1403.m128i_i32[2] )
                        {
                          v746 = v1403.m128i_i32[2];
                        }
                        v745 = v1404 + v746 - v1406;
                      }
                      off_180924490((CToastCenterExperienceManager *)&v1404, (struct CSingleViewShellExperience *)v745);
                      v734 = v1332[0];
                    }
                    v747 = DWORD2(v1359);
                    v1315[0] = v1393;
                    LODWORD(puResult) = HIDWORD(v1359);
                    v748 = v734 - 1;
                    if ( !v748 )
                    {
                      *(_QWORD *)&v1359 = 0LL;
                      goto LABEL_916;
                    }
                    v749 = v748 - 1;
                    if ( v749 )
                    {
                      if ( v749 != 1 )
                      {
                        goto LABEL_916;
                      }
                      v1461 = 0LL;
                      v1459 = 0LL;
                      v1460 = 0LL;
                      v750 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1459) = 40;
                      if ( !(unsigned int)off_180924448(v750, (struct CSingleViewShellExperience *)&v1459) )
                      {
                        goto LABEL_916;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1460 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1460 + 12));
                      v751 = 50 * (HIDWORD(v1460) - v747) / 100;
                      v752 = 50 * (v1461 - puResult);
                    }
                    else
                    {
                      v1446 = 0LL;
                      v1444 = 0LL;
                      v1445 = 0LL;
                      v753 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                0LL,
                                                                (struct CSingleViewShellExperience *)1);
                      LODWORD(v1444) = 40;
                      if ( !(unsigned int)off_180924448(v753, (struct CSingleViewShellExperience *)&v1444) )
                      {
                        goto LABEL_916;
                      }
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1445 + 4));
                      off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1445 + 12));
                      if ( v1315[0] )
                      {
                        v751 = DWORD1(v1445) + 5 * HIDWORD(v1445) / 100;
                      }
                      else
                      {
                        v751 = 95 * (HIDWORD(v1445) - v747) / 100;
                      }
                      v752 = 95 * (v1446 - puResult);
                    }
                    LODWORD(v1359) = v751;
                    DWORD1(v1359) = v752 / 100;
LABEL_916:
                    v612 = 0;
                    goto LABEL_820;
                  }
                  if ( v1332[0] != 3 )
                  {
                    goto LABEL_865;
                  }
                }
                v728 = (int)v1322;
                v729 = v1335;
                goto LABEL_865;
              }
              v1330[0] = 15;
            }
            LODWORD(v1338) = 11;
            goto LABEL_809;
          }
          *(_QWORD *)uAddend = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&dwBytes);
          if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1809243E0[0])(
                 8LL,
                 &v1357,
                 *(_QWORD *)uAddend,
                 &v1362) )
          {
            if ( v1357 )
            {
              v616 = *(_QWORD *)uAddend;
              v617 = 0;
              v618 = *(_DWORD **)v1340;
              do
              {
                v619 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F0)(v616, 0LL);
                v620 = -1LL;
                *v618 = v619;
                do
                {
                  ++v620;
                }
                while ( *(_WORD *)(*(_QWORD *)uAddend + 2 * v620) );
                ++v618;
                v616 = *(_QWORD *)uAddend + 2 * v620 + 2;
                ++v617;
                *(_QWORD *)uAddend = v616;
              }
              while ( v617 < v1357 );
              *(_QWORD *)v1340 = v618;
            }
            **(_DWORD **)v1340 = 1033;
            v1350 = ullAddend;
            ullAddend = 0LL;
            LODWORD(puResult) = v1357 + 1;
            goto LABEL_728;
          }
        }
        v612 = GetLastError();
        v613 = v612 < 0;
        if ( v612 > 0 )
        {
          v612 = (unsigned __int16)v612 | 0x80070000;
          v613 = v612 < 0;
        }
        if ( !v613 )
        {
          v612 = -2147467259;
        }
        goto LABEL_728;
      }
      v552 = dword_1809322BC;
LABEL_706:
      dword_1809322BC = v552 + 1;
      goto LABEL_707;
    }
    v494 = dword_1809322BC;
LABEL_659:
    dword_1809322BC = v494 + 1;
    goto LABEL_660;
  }
LABEL_1227:
  v82 = v1370;
  v1377 = v1367;
  v1367 = 0LL;
LABEL_100:
  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
  {
    ;
  }
  v83 = dword_1809322BC;
  if ( dword_1809322BC > 0 )
  {
    --dword_1809322BC;
    if ( v83 == 1 )
    {
      v84 = 4LL;
      v85 = (HMODULE *)&unk_18092E2F0;
      do
      {
        if ( *v85 )
        {
          FreeLibrary(*v85);
        }
        v85 += 3;
        --v84;
      }
      while ( v84 );
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1809322B8, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1367);
  if ( v81 < 0 )
  {
    switch ( v81 )
    {
      case -805306316:
        v1351 = -1073418222;
LABEL_1576:
        v1313 = v1361;
        goto LABEL_1580;
      case -805306139:
      case -1073425151:
        v1351 = -1073418201;
        goto LABEL_1576;
      case -805306306:
        v1351 = -1073418200;
        goto LABEL_1576;
    }
    v1351 = v81;
    if ( v81 != -2147024774 )
    {
      goto LABEL_1576;
    }
LABEL_1575:
    v1351 = -1073418210;
    goto LABEL_1576;
  }
  if ( v82 != 4 )
  {
    goto LABEL_1575;
  }
  v1313 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1377);
LABEL_1580:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1377);
  if ( v1351 < 0 )
  {
    return !IsActiveSessionCountLimited();
  }
  else
  {
    return v1313 != 0;
  }
}
