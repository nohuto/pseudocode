/*
 * XREFs of ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetPtrAs@PEAG@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEBAPEAPEAGXZ
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyTo@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsUserOOBE@@YA_NXZ
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::SubscribeToServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  __m128i v2; // xmm1
  struct IServiceProvider *v3; // rsi
  CDesktopPositioner *v4; // r14
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  char *v6; // rbx
  int v7; // ebx
  __int64 v8; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v13; // rax
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v18; // rcx
  char v19; // r8
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v21; // eax
  _BYTE *v22; // rdi
  int v23; // esi
  int v24; // r12d
  int v25; // r10d
  int v26; // r8d
  _BYTE *v27; // r14
  unsigned __int8 *v28; // r15
  __int64 v29; // r13
  int v30; // ebx
  int v31; // r11d
  int v32; // r8d
  unsigned int v33; // r10d
  int v34; // edx
  unsigned int v35; // r9d
  int v36; // r8d
  unsigned int v37; // r9d
  int v38; // r10d
  int v39; // edx
  int v40; // r8d
  unsigned int v41; // r9d
  int v42; // edx
  int v43; // r8d
  unsigned int v44; // r10d
  unsigned int v45; // r8d
  int v46; // r9d
  int v47; // edx
  unsigned int v48; // r8d
  int v49; // r9d
  int v50; // edx
  int v51; // r8d
  unsigned int v52; // r9d
  int v53; // r10d
  unsigned __int64 v54; // rax
  char v55; // cl
  int v56; // esi
  unsigned int v57; // r12d
  int v58; // r13d
  HMODULE *v59; // rbx
  __int64 v60; // rdi
  void *v61; // rbx
  const WCHAR *v62; // rdx
  __int64 v63; // rax
  _BYTE *v64; // rdi
  HMODULE *v65; // r14
  __int64 v66; // rax
  char *v67; // rdx
  unsigned int v68; // r15d
  unsigned int v69; // r14d
  __int64 v70; // rcx
  const CHAR *v71; // rdx
  __int64 v72; // rax
  __int64 (__fastcall *v73)(); // rax
  HANDLE v74; // rax
  const wchar_t *v75; // rdi
  const wchar_t *v76; // rsi
  int v77; // r15d
  signed int v78; // r14d
  __int64 v79; // r13
  wchar_t *v80; // rax
  bool v81; // sf
  wchar_t *v82; // rbx
  __int64 v83; // r9
  wchar_t *v84; // rcx
  wchar_t *j; // r12
  wchar_t *v86; // r8
  signed int LastError; // eax
  __int64 (__fastcall *v88)(); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v90; // r13
  LPVOID v91; // rax
  LPVOID v92; // rbx
  __int64 v93; // r9
  ULONGLONG v94; // rcx
  ULONGLONG k; // r12
  ULONGLONG v96; // r8
  signed int v97; // eax
  HANDLE CurrentProcess; // rax
  int v99; // edi
  HLOCAL v100; // rax
  int v101; // r15d
  UINT v102; // esi
  void *v103; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v105; // r12
  HANDLE v106; // rax
  _QWORD *v107; // r9
  void *v108; // r9
  NTSTATUS v109; // eax
  int v110; // ecx
  int v111; // ebx
  void *v112; // r9
  NTSTATUS v113; // eax
  UINT v114; // r10d
  NTSTATUS v115; // eax
  UINT v116; // r10d
  NTSTATUS v117; // eax
  size_t v118; // rdx
  void *v119; // rdi
  HANDLE v120; // rax
  void *v121; // rdi
  HANDLE v122; // rax
  HANDLE v123; // rax
  HANDLE v124; // rax
  DWORD ModuleFileNameW; // eax
  void *v126; // r12
  NTSTATUS v127; // eax
  UINT v128; // r10d
  NTSTATUS v129; // eax
  UINT v130; // r10d
  NTSTATUS v131; // eax
  UINT v132; // ebx
  HANDLE v133; // rax
  void *v134; // rax
  UINT v135; // r9d
  UINT *v136; // r10
  UINT v137; // r11d
  int v138; // r10d
  UINT v139; // r11d
  UINT *v140; // r11
  ULONGLONG v141; // r11
  UINT v142; // r10d
  unsigned int v143; // r9d
  unsigned int *v144; // r11
  int v145; // r9d
  ULONGLONG v146; // r11
  UINT *v147; // r10
  ULONGLONG v148; // r10
  unsigned int v149; // r9d
  int v150; // r11d
  _DWORD *v151; // r10
  int v152; // r9d
  size_t v153; // rdx
  int v154; // r11d
  UINT *v155; // r10
  ULONGLONG v156; // r10
  UINT v157; // r9d
  _DWORD *v158; // r10
  unsigned int v159; // r11d
  UINT *v160; // r9
  unsigned int nn; // ebx
  ULONGLONG v162; // r9
  _DWORD *v163; // r9
  __int64 v164; // r10
  ULONGLONG v165; // r11
  UINT *v166; // r9
  ULONGLONG v167; // r9
  UINT v168; // r11d
  _DWORD *v169; // r9
  int v170; // r9d
  int v171; // r10d
  UINT v172; // r11d
  UINT *v173; // r10
  ULONGLONG v174; // r10
  UINT v175; // r9d
  UINT *v176; // r10
  UINT v177; // ecx
  UINT v178; // r9d
  UINT v179; // r11d
  UINT v180; // r11d
  UINT v181; // r11d
  UINT v182; // r11d
  char *v183; // rbx
  unsigned int v184; // r9d
  NTSTATUS v185; // r15d
  UINT v186; // ecx
  UINT v187; // ebx
  HANDLE v188; // rax
  char *v189; // rax
  unsigned int v190; // r9d
  ULONGLONG v191; // rcx
  void *v192; // rcx
  HANDLE v193; // rax
  ULONGLONG v194; // r15
  char *v195; // rdx
  unsigned __int8 v196; // al
  ULONGLONG v197; // rcx
  unsigned __int8 *v198; // r11
  char *v199; // rcx
  unsigned int v200; // r10d
  unsigned int v201; // r9d
  unsigned int v202; // edx
  char v203; // r9
  int v204; // r14d
  int v205; // r8d
  UINT v206; // ecx
  unsigned int v207; // r9d
  unsigned int v208; // ecx
  unsigned int v209; // r8d
  unsigned int v210; // ebx
  _BYTE *v211; // r14
  char v212; // si
  char *v213; // rdi
  int v214; // r12d
  _BYTE *v215; // r13
  unsigned __int8 *v216; // r8
  ULONGLONG v217; // r14
  UINT v218; // edi
  int v219; // r15d
  int v220; // ebx
  int v221; // r11d
  int v222; // edx
  int v223; // r9d
  int v224; // r10d
  int v225; // r8d
  int v226; // r9d
  unsigned int v227; // edx
  int v228; // r8d
  int v229; // ecx
  int v230; // edx
  int v231; // r8d
  UINT v232; // r9d
  int v233; // edx
  unsigned int v234; // r8d
  unsigned int v235; // r9d
  int v236; // edx
  int v237; // r8d
  int v238; // r9d
  int v239; // edx
  int v240; // r8d
  int v241; // r10d
  int v242; // edx
  int v243; // r9d
  unsigned int v244; // r8d
  int v245; // edx
  HANDLE v246; // rax
  unsigned int *v247; // rbx
  unsigned int v248; // r15d
  HANDLE v249; // rax
  void *v250; // rax
  HANDLE v251; // rax
  _OWORD *v252; // rax
  HANDLE v253; // rax
  _QWORD *v254; // rax
  int v255; // r15d
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // r12
  HANDLE v261; // rax
  ULONGLONG v262; // r13
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  ULONGLONG v267; // r9
  UINT v268; // r10d
  ULONGLONG v269; // r11
  NTSTATUS v270; // r15d
  UINT v271; // r10d
  UINT v272; // ebx
  HANDLE v273; // rax
  _DWORD *v274; // rax
  void *v275; // rcx
  void *v276; // r13
  void *v277; // rcx
  void *v278; // rcx
  HANDLE v279; // rax
  NTSTATUS v280; // eax
  size_t v281; // r9
  UINT v282; // ecx
  _OWORD *v283; // r11
  LPVOID v284; // rcx
  unsigned int v285; // r11d
  ULONGLONG v286; // r10
  HANDLE v287; // rax
  _QWORD *v288; // rbx
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  _QWORD *v297; // rbx
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rbx
  HANDLE v303; // rax
  UINT *v304; // rcx
  int v305; // r11d
  UINT v306; // r10d
  UINT v307; // r10d
  UINT v308; // r10d
  UINT v309; // r9d
  UINT v310; // ebx
  HANDLE v311; // rax
  LPVOID v312; // r11
  SIZE_T v313; // rax
  size_t v314; // rcx
  signed int v315; // eax
  FARPROC v316; // rax
  int v317; // eax
  UINT v318; // ebx
  SIZE_T v319; // r9
  size_t v320; // r10
  ULONGLONG v321; // r11
  void *v322; // rax
  _OWORD *v323; // rcx
  _QWORD *v324; // r13
  ULONGLONG v325; // r12
  NTSTATUS v326; // r15d
  SIZE_T v327; // r12
  HANDLE v328; // rax
  _DWORD *v329; // rax
  _QWORD *v330; // rbx
  size_t v331; // rax
  unsigned int v332; // r15d
  HANDLE v333; // rax
  void *v334; // rax
  HANDLE v335; // rax
  void *v336; // rax
  const void *v337; // r12
  ULONGLONG v338; // rax
  unsigned int v339; // r15d
  HANDLE v340; // rax
  void *v341; // rax
  void *v342; // r12
  HANDLE v343; // rax
  void *v344; // r12
  HANDLE v345; // rax
  void *v346; // r12
  HANDLE v347; // rax
  HANDLE v348; // rax
  void *v349; // r15
  void *v350; // rbx
  HANDLE v351; // rax
  void *v352; // rbx
  HANDLE v353; // rax
  void *v354; // rbx
  HANDLE v355; // rax
  HANDLE v356; // rax
  _DWORD *v357; // r10
  size_t v358; // rcx
  size_t v359; // r9
  ULONGLONG v360; // r11
  SIZE_T v361; // rax
  unsigned __int8 v362; // dl
  size_t v363; // r8
  size_t v364; // rbx
  char v365; // r10
  _OWORD *v366; // rax
  unsigned __int8 *v367; // rdi
  UINT v368; // edx
  int v369; // eax
  unsigned int v370; // r11d
  UINT v371; // r9d
  int v372; // ecx
  unsigned int v373; // eax
  UINT v374; // esi
  _BYTE *v375; // r14
  char v376; // r15
  ULONGLONG v377; // rdi
  ULONGLONG v378; // r9
  int v379; // r12d
  UINT v380; // r10d
  _BYTE *v381; // r13
  unsigned __int8 *v382; // rcx
  UINT v383; // r9d
  char *v384; // rsi
  UINT v385; // edx
  int v386; // r15d
  int v387; // edi
  int v388; // ebx
  unsigned int v389; // r8d
  int v390; // r9d
  unsigned int v391; // ecx
  UINT v392; // r8d
  int v393; // r9d
  unsigned int v394; // ecx
  int v395; // r8d
  UINT v396; // r10d
  int v397; // r11d
  UINT v398; // r9d
  UINT v399; // r8d
  unsigned int v400; // r9d
  UINT v401; // r10d
  int v402; // r11d
  UINT v403; // ecx
  int v404; // r8d
  unsigned int v405; // r9d
  UINT v406; // ecx
  UINT v407; // r10d
  int v408; // r8d
  UINT v409; // ecx
  UINT v410; // r9d
  ULONGLONG i1; // rax
  size_t v412; // r11
  size_t v413; // r9
  NTSTATUS v414; // r15d
  ULONGLONG v415; // r10
  size_t v416; // r11
  char *v417; // r9
  ULONGLONG v418; // r10
  size_t v419; // r11
  ULONGLONG v420; // rbx
  ULONGLONG v421; // r10
  size_t v422; // r11
  ULONGLONG v423; // r9
  ULONGLONG v424; // rbx
  void *v425; // rax
  UINT *v426; // r9
  UINT v427; // eax
  ULONGLONG v428; // r9
  void *v429; // r10
  ULONGLONG v430; // r11
  ULONGLONG v431; // rcx
  UINT v432; // ecx
  UINT v433; // ebx
  HANDLE v434; // rax
  void *v435; // rbx
  _DWORD *v436; // rcx
  int v437; // r11d
  int *v438; // r15
  ULONGLONG v439; // r10
  unsigned int v440; // r9d
  int v441; // r11d
  int v442; // r9d
  ULONGLONG *v443; // rax
  ULONGLONG v444; // rcx
  unsigned int v445; // r10d
  int v446; // r9d
  int v447; // r9d
  ULONGLONG v448; // r11
  UINT *v449; // rax
  ULONGLONG v450; // rcx
  ULONGLONG v451; // r11
  unsigned int v452; // r10d
  int v453; // r9d
  unsigned int *v454; // rcx
  unsigned int v455; // ebx
  int v456; // r9d
  int v457; // r9d
  UINT *v458; // rax
  unsigned int *v459; // rcx
  unsigned int v460; // ebx
  int v461; // r9d
  int v462; // r9d
  size_t v463; // r10
  const void *v464; // r11
  int *v465; // rbx
  UINT v466; // edi
  int v467; // eax
  char *v468; // r12
  int v469; // r13d
  int v470; // ecx
  int v471; // r8d
  int v472; // r10d
  _BYTE *v473; // r14
  unsigned __int8 *v474; // rsi
  __int64 v475; // rdi
  int v476; // ebx
  int v477; // r11d
  int v478; // r10d
  unsigned int v479; // r8d
  int v480; // edx
  unsigned int v481; // r9d
  int v482; // r8d
  unsigned int v483; // r9d
  int v484; // r10d
  int v485; // edx
  int v486; // r8d
  unsigned int v487; // r9d
  int v488; // edx
  int v489; // r8d
  unsigned int v490; // r10d
  unsigned int v491; // r8d
  int v492; // r9d
  int v493; // edx
  unsigned int v494; // r8d
  int v495; // r9d
  int v496; // edx
  int v497; // r8d
  unsigned int v498; // r9d
  int v499; // edx
  unsigned __int64 v500; // rax
  char v501; // cl
  _BYTE *v502; // r12
  int v503; // r13d
  HMODULE *v504; // rbx
  __int64 v505; // r12
  const WCHAR *v506; // rdx
  __int64 v507; // rax
  _BYTE *v508; // r12
  HMODULE *v509; // rbx
  __int64 v510; // rax
  char *v511; // rdx
  void *v512; // rcx
  UINT v513; // ebx
  __int64 v514; // rcx
  const CHAR *v515; // rdx
  __int64 v516; // rax
  __int64 (__fastcall *v517)(); // rax
  void *v518; // rbx
  HANDLE v519; // rax
  int v520; // eax
  char *v521; // rax
  int v522; // r13d
  int v523; // ecx
  int v524; // r8d
  int v525; // r10d
  _BYTE *v526; // r14
  unsigned __int8 *v527; // rsi
  __int64 v528; // rdi
  int v529; // ebx
  int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r8d
  int v533; // edx
  unsigned int v534; // r9d
  int v535; // r8d
  unsigned int v536; // r9d
  int v537; // r10d
  int v538; // edx
  int v539; // r8d
  unsigned int v540; // r9d
  int v541; // edx
  int v542; // r8d
  unsigned int v543; // r10d
  unsigned int v544; // r8d
  int v545; // r9d
  int v546; // edx
  unsigned int v547; // r8d
  int v548; // r9d
  int v549; // edx
  int v550; // r8d
  unsigned int v551; // r9d
  int v552; // edx
  unsigned __int64 v553; // rax
  char v554; // cl
  _BYTE *v555; // r12
  int v556; // r13d
  HMODULE *v557; // rbx
  __int64 v558; // r12
  const WCHAR *v559; // rdx
  __int64 v560; // rax
  _BYTE *v561; // r12
  HMODULE *v562; // rbx
  __int64 v563; // rax
  char *v564; // rdx
  ULONGLONG v565; // rcx
  unsigned int v566; // ebx
  __int64 v567; // rcx
  const CHAR *v568; // rdx
  __int64 v569; // rax
  __int64 (__fastcall *v570)(); // rax
  void *v571; // rbx
  HANDLE v572; // rax
  int v573; // r13d
  signed int v574; // eax
  signed int v575; // ebx
  bool v576; // sf
  void *v577; // rax
  void *v578; // rax
  __int64 v579; // r12
  WCHAR *v580; // rsi
  unsigned int jj; // r14d
  __int64 v582; // rax
  size_t v583; // rax
  unsigned int v584; // r10d
  unsigned int v585; // ebx
  _DWORD *v586; // rax
  unsigned int *v587; // rdx
  unsigned int v588; // r8d
  unsigned int v589; // r11d
  unsigned int v590; // ecx
  const wchar_t *v591; // rcx
  const wchar_t **v592; // rdx
  __int64 v593; // r8
  __int64 v594; // rax
  __int64 v595; // rcx
  const WCHAR *v596; // rax
  int v597; // edi
  int v598; // r13d
  int v599; // edx
  int v600; // r9d
  _BYTE *v601; // rbx
  unsigned __int8 *v602; // rsi
  __int64 v603; // r14
  int v604; // r11d
  int v605; // r10d
  int v606; // r9d
  unsigned int v607; // edx
  int v608; // ecx
  unsigned int v609; // r8d
  int v610; // edx
  unsigned int v611; // r8d
  int v612; // r9d
  int v613; // ecx
  int v614; // edx
  unsigned int v615; // r8d
  int v616; // ecx
  int v617; // edx
  unsigned int v618; // r9d
  unsigned int v619; // edx
  int v620; // r8d
  int v621; // ecx
  unsigned int v622; // edx
  int v623; // r8d
  int v624; // ecx
  int v625; // edx
  unsigned int v626; // r8d
  int v627; // ecx
  unsigned __int64 v628; // rax
  __m128 v629; // xmm1
  __m128i v630; // xmm0
  __m128i v631; // xmm1
  __m128i v632; // xmm1
  __m128i v633; // xmm1
  __int64 v634; // rdx
  unsigned int v635; // r11d
  __int64 *v636; // r8
  __int64 v637; // r10
  int v638; // r9d
  unsigned int v639; // ecx
  __int64 v640; // rax
  void *v641; // rax
  __int64 v642; // rax
  unsigned int v643; // r12d
  unsigned int v644; // ecx
  __int16 *v645; // rax
  ULONGLONG v646; // rax
  __int64 v647; // r9
  int v648; // eax
  LPVOID v649; // rdx
  __int64 v650; // r9
  void *v651; // rax
  signed int v652; // eax
  signed int v653; // eax
  __int64 v654; // rdx
  __int16 v655; // r10
  void **v656; // r12
  const WCHAR *v657; // rax
  _BYTE *v658; // rcx
  __int64 v659; // rax
  __int64 kk; // rax
  _BYTE *v661; // rax
  __int64 v662; // rdx
  __int64 mm; // rcx
  void **v664; // rax
  signed int v665; // eax
  unsigned int v666; // r12d
  const WCHAR *v667; // rax
  bool v668; // sf
  int v669; // eax
  HMODULE *v670; // r12
  __int64 v671; // r13
  int v672; // edi
  unsigned int v673; // ebx
  int v674; // r12d
  CToastCenterExperienceManager *v675; // r13
  __int64 v676; // rax
  __int64 v677; // rax
  bool v678; // sf
  ULONGLONG v679; // rax
  signed int v680; // eax
  __int64 v681; // rax
  signed int v682; // eax
  unsigned int v683; // edx
  int v684; // eax
  __int32 v685; // r12d
  void *v686; // rbx
  void *v687; // rbx
  __int64 v688; // rdx
  bool v689; // sf
  __int64 v690; // rax
  bool v691; // sf
  void *v692; // rbx
  __int64 v693; // r12
  int v694; // eax
  int v695; // eax
  unsigned int v696; // ebx
  unsigned __int64 v697; // rdx
  __int32 v698; // edx
  int v699; // r12d
  int v700; // ebx
  int v701; // r13d
  int v702; // r13d
  CToastCenterExperienceManager *v703; // rax
  int v704; // edx
  int v705; // ecx
  CToastCenterExperienceManager *v706; // rax
  int v707; // eax
  void *v708; // rbx
  __int64 v709; // rax
  CToastCenterExperienceManager *v710; // r12
  ULONGLONG v711; // rax
  ULONGLONG v712; // rbx
  signed int v713; // ebx
  bool v714; // sf
  int v715; // eax
  void *v716; // rcx
  __int64 (__fastcall *v717)(); // rbx
  __int64 v718; // rax
  __int32 v719; // ebx
  __int32 v720; // edx
  __int32 v721; // r10d
  __int32 v722; // r8d
  ULONGLONG v723; // r9
  int v724; // ecx
  int v725; // eax
  unsigned __int8 *v726; // rdx
  ULONGLONG v727; // rax
  UINT v728; // r9d
  ULONGLONG v729; // r14
  char v730; // si
  unsigned __int8 *v731; // r10
  ULONGLONG v732; // r11
  ULONGLONG v733; // r8
  int v734; // r9d
  bool v735; // zf
  void *v736; // rbx
  ULONGLONG v737; // rbx
  __int64 v738; // rax
  CToastCenterExperienceManager *v739; // r12
  ULONGLONG v740; // rax
  ULONGLONG v741; // rbx
  signed int v742; // eax
  signed int v743; // ebx
  int v744; // eax
  void *v745; // rcx
  __int64 (__fastcall *v746)(); // rbx
  __int64 v747; // rax
  int v748; // eax
  __int32 v749; // r8d
  __int32 v750; // r10d
  __int32 v751; // edx
  __int32 v752; // r11d
  int v753; // edi
  int v754; // eax
  unsigned __int8 *v755; // rdx
  ULONGLONG v756; // rax
  signed int v757; // r9d
  unsigned __int8 *v758; // r10
  ULONGLONG v759; // r11
  ULONGLONG v760; // r8
  char v761; // r14
  int v762; // r9d
  __int64 v763; // rbx
  CToastCenterExperienceManager *v764; // rdi
  char v765; // al
  __int32 v766; // r12d
  __int32 v767; // r13d
  __int32 v768; // r8d
  __int32 v769; // ebx
  ULONGLONG v770; // rax
  void *v771; // rbx
  __int64 v772; // rax
  ULONGLONG v773; // rax
  CToastCenterExperienceManager *v774; // rbx
  ULONGLONG v775; // rcx
  __int64 v776; // rax
  __int64 v777; // rcx
  _BYTE *n; // rax
  __int64 v779; // rax
  __int64 v780; // rcx
  _BYTE *ii; // rax
  _BYTE *v782; // rcx
  __int64 v783; // rax
  __int64 v784; // rax
  int v785; // eax
  HMODULE *v786; // rbx
  __int64 v787; // rdi
  int v788; // ebx
  ULONGLONG v789; // r13
  ULONGLONG v790; // rax
  signed int v791; // eax
  signed int v792; // ebx
  int v793; // eax
  ULONGLONG v794; // rcx
  __int64 (__fastcall *v795)(); // rbx
  __int64 v796; // rax
  ULONGLONG v797; // r8
  __int32 v798; // r10d
  int v799; // ecx
  __int64 v800; // rdx
  void *v801; // r11
  int v802; // r12d
  int v803; // eax
  __int64 v804; // r9
  ULONGLONG v805; // rax
  unsigned __int8 v806; // r14
  unsigned __int8 *v807; // r10
  ULONGLONG v808; // r11
  __int64 v809; // r8
  signed int v810; // esi
  int v811; // r8d
  int v812; // edx
  int v813; // r8d
  int v814; // ecx
  void *v815; // rbx
  __int64 v816; // rax
  ULONGLONG v817; // rax
  CToastCenterExperienceManager *v818; // r12
  int v819; // ebx
  ULONGLONG v820; // rax
  signed int v821; // eax
  signed int v822; // ebx
  int v823; // eax
  ULONGLONG v824; // rcx
  __int64 (__fastcall *v825)(); // rbx
  __int64 v826; // rax
  int v827; // ebx
  int v828; // eax
  signed int v829; // edx
  UINT v830; // ecx
  int v831; // r8d
  size_t v832; // r9
  int v833; // eax
  int v834; // ecx
  int v835; // eax
  char *v836; // rdx
  char *v837; // rax
  UINT v838; // r9d
  unsigned int v839; // esi
  unsigned __int8 *v840; // r10
  __int64 v841; // r11
  ULONGLONG v842; // r8
  char v843; // di
  int v844; // r9d
  int v845; // eax
  const WCHAR *v846; // rax
  int v847; // esi
  int v848; // r14d
  int v849; // r8d
  int v850; // r10d
  _BYTE *v851; // r13
  unsigned __int8 *v852; // r12
  __int64 v853; // rcx
  int v854; // ebx
  int v855; // r11d
  int v856; // r10d
  unsigned int v857; // r8d
  int v858; // edx
  unsigned int v859; // r9d
  int v860; // r8d
  unsigned int v861; // r9d
  int v862; // r10d
  int v863; // edx
  int v864; // r8d
  unsigned int v865; // r9d
  int v866; // edx
  int v867; // r8d
  unsigned int v868; // r10d
  unsigned int v869; // r8d
  int v870; // r9d
  int v871; // edx
  unsigned int v872; // r8d
  int v873; // r9d
  int v874; // edx
  int v875; // r8d
  unsigned int v876; // r9d
  int v877; // edx
  unsigned __int64 v878; // rax
  char v879; // cl
  LPCWSTR v880; // rdi
  int v881; // r12d
  HMODULE *v882; // rbx
  __int64 v883; // rdi
  WCHAR *v884; // rbx
  const WCHAR *v885; // rdx
  __int64 v886; // rax
  const WCHAR *v887; // rdi
  HMODULE *v888; // r13
  __int64 v889; // rax
  char *v890; // rdx
  LPCWSTR v891; // rcx
  UINT v892; // r13d
  __int64 v893; // rcx
  const CHAR *v894; // rdx
  __int64 v895; // rax
  __int64 (__fastcall *v896)(); // rax
  HANDLE v897; // rax
  __int64 v898; // rdi
  int v899; // eax
  HMODULE *v900; // rbx
  WCHAR *v901; // r13
  HANDLE v902; // rax
  _OWORD *v903; // rax
  ULONGLONG v904; // rdi
  HANDLE v905; // rax
  _QWORD *v906; // rax
  NTSTATUS v907; // eax
  WCHAR *v908; // r9
  UINT v909; // r10d
  NTSTATUS v910; // eax
  UINT v911; // r10d
  int v912; // r11d
  NTSTATUS v913; // eax
  UINT v914; // r10d
  int v915; // r11d
  NTSTATUS v916; // eax
  int v917; // r11d
  unsigned int v918; // ebx
  HANDLE v919; // rax
  LPVOID v920; // rax
  UINT v921; // r10d
  _DWORD *v922; // r11
  UINT v923; // r11d
  void *v924; // rdi
  void *v925; // rbx
  HANDLE v926; // rax
  HANDLE v927; // rax
  HANDLE v928; // rax
  HANDLE v929; // rax
  __int64 v930; // r10
  UINT *v931; // r9
  unsigned int v932; // edi
  ULONGLONG v933; // r9
  unsigned int v934; // r11d
  unsigned int *v935; // r9
  unsigned int v936; // r10d
  size_t v937; // r8
  UINT v938; // r9d
  __int64 v939; // r10
  UINT *v940; // r10
  ULONGLONG v941; // r10
  unsigned int v942; // r9d
  int v943; // r11d
  _DWORD *v944; // r10
  UINT v945; // r9d
  int v946; // r10d
  UINT *v947; // r10
  ULONGLONG v948; // r10
  unsigned int v949; // r9d
  int v950; // r11d
  _DWORD *v951; // r10
  UINT v952; // ecx
  UINT v953; // r10d
  UINT v954; // r9d
  unsigned int *v955; // r10
  unsigned int *v956; // rdi
  NTSTATUS v957; // ebx
  UINT v958; // r9d
  ULONGLONG v959; // r10
  UINT v960; // ecx
  UINT v961; // ebx
  HANDLE v962; // rax
  _DWORD *v963; // rax
  unsigned int v964; // r10d
  size_t v965; // rcx
  ULONGLONG v966; // rcx
  size_t v967; // r9
  int v968; // ebx
  ULONGLONG v969; // rbx
  ULONGLONG v970; // rcx
  unsigned int v971; // r10d
  unsigned __int8 v972; // al
  ULONGLONG v973; // rdx
  ULONGLONG v974; // r8
  unsigned __int8 *v975; // r11
  int v976; // r9d
  unsigned int v977; // edx
  char v978; // r9
  int v979; // r14d
  int v980; // r8d
  UINT v981; // ecx
  HANDLE v982; // rax
  unsigned int v983; // r9d
  unsigned int v984; // ecx
  unsigned int v985; // ebx
  _BYTE *v986; // r14
  unsigned int v987; // esi
  char v988; // di
  size_t v989; // rax
  int v990; // r12d
  int v991; // r8d
  _BYTE *v992; // r13
  unsigned __int8 *v993; // rdx
  __int64 v994; // r14
  UINT v995; // edi
  int v996; // eax
  int v997; // ebx
  int v998; // r11d
  int v999; // r9d
  int v1000; // edx
  int v1001; // r10d
  int v1002; // r8d
  int v1003; // r9d
  unsigned int v1004; // edx
  int v1005; // r8d
  int v1006; // ecx
  int v1007; // edx
  int v1008; // r9d
  int v1009; // edx
  unsigned int v1010; // r8d
  unsigned int v1011; // r9d
  int v1012; // edx
  int v1013; // r8d
  int v1014; // r9d
  int v1015; // edx
  int v1016; // r8d
  int v1017; // r10d
  int v1018; // edx
  int v1019; // r9d
  unsigned int v1020; // r8d
  int v1021; // edx
  const void *v1022; // rbx
  HANDLE v1023; // rax
  unsigned int *v1024; // rsi
  HANDLE v1025; // rax
  void *v1026; // rax
  HANDLE v1027; // rax
  _OWORD *v1028; // rax
  int v1029; // ebx
  HANDLE v1030; // rax
  _QWORD *v1031; // rax
  HANDLE v1032; // rax
  HANDLE v1033; // rax
  HANDLE v1034; // rax
  HANDLE v1035; // rax
  _QWORD *v1036; // rsi
  ULONGLONG v1037; // r12
  HANDLE v1038; // rax
  void *v1039; // r13
  HANDLE v1040; // rax
  void *v1041; // r13
  HANDLE v1042; // rax
  void *v1043; // r13
  HANDLE v1044; // rax
  HANDLE v1045; // rax
  void *v1046; // rsi
  NTSTATUS v1047; // ebx
  LPCWSTR v1048; // r10
  ULONGLONG v1049; // r11
  UINT v1050; // r13d
  HANDLE v1051; // rax
  _DWORD *v1052; // rax
  void *v1053; // rcx
  void *v1054; // r12
  ULONGLONG v1055; // rcx
  ULONGLONG v1056; // rcx
  HANDLE v1057; // rax
  NTSTATUS v1058; // eax
  UINT v1059; // ecx
  LPCWSTR v1060; // rcx
  unsigned int v1061; // r10d
  ULONGLONG v1062; // r9
  LPCWSTR v1063; // rcx
  unsigned int v1064; // r11d
  int v1065; // r10d
  UINT v1066; // r10d
  UINT v1067; // r10d
  UINT v1068; // r10d
  UINT v1069; // r9d
  unsigned int v1070; // edi
  HANDLE v1071; // rax
  LPVOID v1072; // r9
  ULONGLONG v1073; // rax
  signed int v1074; // eax
  FARPROC ProcAddress; // rax
  int v1076; // eax
  unsigned int v1077; // edi
  ULONGLONG v1078; // r10
  ULONGLONG v1079; // r11
  void *v1080; // rax
  WCHAR *v1081; // rcx
  ULONGLONG v1082; // rdx
  size_t *v1083; // rsi
  ULONGLONG v1084; // r13
  NTSTATUS v1085; // ebx
  ULONGLONG v1086; // r9
  SIZE_T v1087; // r12
  UINT v1088; // r9d
  unsigned int v1089; // r9d
  UINT v1090; // r9d
  int v1091; // r9d
  HANDLE v1092; // rax
  _QWORD *v1093; // rax
  _QWORD *v1094; // rdi
  HANDLE v1095; // rax
  void *v1096; // rax
  const void *v1097; // r13
  HANDLE v1098; // rax
  void *v1099; // rax
  LPCWSTR v1100; // r12
  UINT v1101; // eax
  size_t v1102; // r13
  HANDLE v1103; // rax
  void *v1104; // rax
  void *v1105; // r12
  HANDLE v1106; // rax
  void *v1107; // r12
  HANDLE v1108; // rax
  void *v1109; // r12
  HANDLE v1110; // rax
  HANDLE v1111; // rax
  size_t *v1112; // rax
  void *v1113; // rdi
  HANDLE v1114; // rax
  void *v1115; // rdi
  HANDLE v1116; // rax
  void *v1117; // rdi
  HANDLE v1118; // rax
  HANDLE v1119; // rax
  UINT *v1120; // r9
  ULONGLONG v1121; // rcx
  ULONGLONG v1122; // r10
  const WCHAR *v1123; // r11
  ULONGLONG v1124; // rbx
  ULONGLONG v1125; // rax
  unsigned __int8 v1126; // dl
  unsigned __int8 *v1127; // r14
  int v1128; // edx
  int v1129; // r9d
  int v1130; // r15d
  int v1131; // r10d
  int v1132; // ecx
  unsigned int v1133; // r8d
  unsigned int v1134; // r10d
  unsigned int v1135; // r11d
  UINT v1136; // eax
  int v1137; // ecx
  _BYTE *v1138; // rbx
  UINT v1139; // r14d
  unsigned int v1140; // r11d
  size_t v1141; // rbx
  int v1142; // edx
  _BYTE *v1143; // r13
  unsigned __int8 *v1144; // r15
  int v1145; // esi
  ULONGLONG v1146; // r12
  int v1147; // edi
  int v1148; // ebx
  unsigned int v1149; // r8d
  UINT v1150; // r9d
  unsigned int v1151; // ecx
  int v1152; // r8d
  int v1153; // r9d
  unsigned int v1154; // ecx
  UINT v1155; // r8d
  int v1156; // r10d
  int v1157; // r11d
  UINT v1158; // r9d
  int v1159; // r8d
  unsigned int v1160; // r9d
  UINT v1161; // ecx
  int v1162; // r8d
  int v1163; // r9d
  int v1164; // ecx
  int v1165; // r8d
  UINT v1166; // r9d
  int v1167; // r10d
  int v1168; // ecx
  UINT v1169; // r8d
  size_t m; // rax
  unsigned int *v1171; // r11
  NTSTATUS v1172; // ebx
  ULONGLONG v1173; // r9
  unsigned int *v1174; // r11
  void *v1175; // rdx
  LPCWSTR v1176; // r8
  ULONGLONG v1177; // r9
  ULONGLONG v1178; // r9
  size_t v1179; // rax
  ULONGLONG v1180; // r11
  void *v1181; // r14
  ULONGLONG v1182; // r9
  UINT *v1183; // r11
  ULONGLONG v1184; // r11
  ULONGLONG v1185; // r10
  ULONGLONG v1186; // r9
  unsigned int v1187; // ecx
  unsigned int v1188; // ebx
  HANDLE v1189; // rax
  void *v1190; // r14
  int v1191; // eax
  HANDLE v1192; // rax
  void *v1193; // rsi
  HANDLE v1194; // rax
  void *v1195; // rsi
  HANDLE v1196; // rax
  void *v1197; // rsi
  HANDLE v1198; // rax
  HANDLE v1199; // rax
  void *v1200; // rdi
  HANDLE v1201; // rax
  void *v1202; // rdi
  HANDLE v1203; // rax
  _QWORD *v1204; // rdi
  void *v1205; // rsi
  HANDLE v1206; // rax
  void *v1207; // rsi
  HANDLE v1208; // rax
  void *v1209; // rsi
  HANDLE v1210; // rax
  HANDLE v1211; // rax
  void *v1212; // rdi
  HANDLE v1213; // rax
  unsigned int v1214; // esi
  ULONGLONG v1215; // r9
  int v1216; // r10d
  int *v1217; // rax
  unsigned int *v1218; // r9
  int v1219; // r10d
  void *v1220; // rax
  int v1221; // eax
  HMODULE *v1222; // rbx
  __int64 v1223; // rdi
  int v1224; // ebx
  Windows::Internal::DeviceCapabilitiesW *v1225; // rcx
  bool IsScreenSizeRequirementMet; // al
  HRESULT (__cdecl *v1227)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  char *v1228; // rdx
  char *v1229; // rdx
  HRESULT (__cdecl *v1230)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v1231; // rdi
  __int64 (__fastcall *v1232)(__int64, __int64, __int64 *); // rbx
  int v1233; // eax
  __int64 v1234; // rdx
  unsigned int i; // esi
  __int64 v1236; // rdi
  int (__fastcall *v1237)(__int64, _QWORD, __int64 *); // rbx
  int v1238; // eax
  int v1239; // eax
  __int64 v1240; // rdx
  int v1241; // eax
  __int64 v1242; // rdx
  char *v1243; // rdx
  unsigned __int8 v1245; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1246; // [rsp+60h] [rbp-A0h]
  UINT puResult; // [rsp+64h] [rbp-9Ch] BYREF
  UINT v1248[2]; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpModuleName; // [rsp+70h] [rbp-90h] BYREF
  UINT uAddend[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG ullAddend; // [rsp+80h] [rbp-80h] BYREF
  size_t pcchLength; // [rsp+88h] [rbp-78h] BYREF
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  void *Ptr; // [rsp+98h] [rbp-68h] BYREF
  ULONGLONG v1255; // [rsp+A0h] [rbp-60h] BYREF
  ULONGLONG v1256; // [rsp+A8h] [rbp-58h] BYREF
  ULONGLONG v1257; // [rsp+B0h] [rbp-50h]
  UINT uAugend[2]; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v1259; // [rsp+C0h] [rbp-40h]
  size_t Size; // [rsp+C8h] [rbp-38h] BYREF
  ULONGLONG v1261; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v1262; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v1263; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v1264; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v1265; // [rsp+F0h] [rbp-10h]
  ULONGLONG ullAugend; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v1267; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v1268; // [rsp+108h] [rbp+8h] BYREF
  UINT v1269[2]; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG pullResult[2]; // [rsp+120h] [rbp+20h] BYREF
  ULONGLONG v1271; // [rsp+130h] [rbp+30h]
  SIZE_T v1272; // [rsp+138h] [rbp+38h] BYREF
  ULONGLONG v1273; // [rsp+140h] [rbp+40h] BYREF
  SIZE_T dwBytes; // [rsp+148h] [rbp+48h]
  __int64 v1275; // [rsp+150h] [rbp+50h]
  __int64 v1276; // [rsp+158h] [rbp+58h]
  int v1277; // [rsp+160h] [rbp+60h]
  int v1278; // [rsp+164h] [rbp+64h]
  unsigned int v1279; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1280; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1281; // [rsp+170h] [rbp+70h] BYREF
  UINT v1282; // [rsp+174h] [rbp+74h] BYREF
  UINT v1283; // [rsp+178h] [rbp+78h]
  UINT v1284; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1285; // [rsp+180h] [rbp+80h] BYREF
  UINT v1286; // [rsp+188h] [rbp+88h] BYREF
  int v1287; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1288; // [rsp+190h] [rbp+90h] BYREF
  int Buffer; // [rsp+194h] [rbp+94h] BYREF
  unsigned int v1290; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1291; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1292; // [rsp+1A4h] [rbp+A4h]
  int v1293; // [rsp+1A8h] [rbp+A8h]
  UINT v1294[3]; // [rsp+1ACh] [rbp+ACh] BYREF
  void *v1295; // [rsp+1B8h] [rbp+B8h] BYREF
  void *v1296[7]; // [rsp+1C0h] [rbp+C0h] BYREF
  HMODULE phModule; // [rsp+1F8h] [rbp+F8h] BYREF
  LPVOID v1298; // [rsp+208h] [rbp+108h]
  LPVOID v1299; // [rsp+218h] [rbp+118h]
  LPCWSTR v1300; // [rsp+220h] [rbp+120h] BYREF
  __int64 v1301; // [rsp+228h] [rbp+128h]
  struct IServiceProvider *v1302; // [rsp+240h] [rbp+140h]
  __int64 v1303; // [rsp+250h] [rbp+150h] BYREF
  __int64 v1304; // [rsp+258h] [rbp+158h] BYREF
  __int64 v1305; // [rsp+260h] [rbp+160h] BYREF
  __int64 v1306; // [rsp+268h] [rbp+168h] BYREF
  CDesktopPositioner *v1307; // [rsp+270h] [rbp+170h]
  __int64 v1308[4]; // [rsp+278h] [rbp+178h] BYREF
  HMODULE hModule; // [rsp+298h] [rbp+198h] BYREF
  __int64 v1310; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v1311; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v1312; // [rsp+2B0h] [rbp+1B0h] BYREF
  LPVOID lpMem[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int128 v1314; // [rsp+2C8h] [rbp+1C8h]
  __int128 v1315; // [rsp+2D8h] [rbp+1D8h] BYREF
  UINT v1316[4]; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int128 v1317; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int128 v1318; // [rsp+308h] [rbp+208h]
  __int128 v1319; // [rsp+318h] [rbp+218h] BYREF
  __int128 v1320; // [rsp+328h] [rbp+228h]
  _OWORD v1321[3]; // [rsp+338h] [rbp+238h] BYREF
  __int64 v1322; // [rsp+370h] [rbp+270h] BYREF
  char v1323[152]; // [rsp+378h] [rbp+278h] BYREF
  int v1324; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v1325[3]; // [rsp+414h] [rbp+314h] BYREF
  __int16 v1326; // [rsp+422h] [rbp+322h]
  __int64 v1327; // [rsp+428h] [rbp+328h]
  int v1328; // [rsp+480h] [rbp+380h] BYREF
  _DWORD v1329[5]; // [rsp+484h] [rbp+384h] BYREF
  ULONGLONG v1330; // [rsp+498h] [rbp+398h]
  int v1331; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v1332[20]; // [rsp+4F4h] [rbp+3F4h] BYREF
  void *v1333; // [rsp+508h] [rbp+408h]
  int v1334; // [rsp+560h] [rbp+460h] BYREF
  _DWORD v1335[5]; // [rsp+564h] [rbp+464h] BYREF
  ULONGLONG v1336; // [rsp+578h] [rbp+478h]
  int v1337; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v1338[20]; // [rsp+5D4h] [rbp+4D4h] BYREF
  void *v1339; // [rsp+5E8h] [rbp+4E8h]
  int v1340; // [rsp+640h] [rbp+540h] BYREF
  _DWORD v1341[5]; // [rsp+644h] [rbp+544h] BYREF
  ULONGLONG v1342; // [rsp+658h] [rbp+558h]
  int v1343; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v1344[20]; // [rsp+6B4h] [rbp+5B4h] BYREF
  ULONGLONG v1345; // [rsp+6C8h] [rbp+5C8h]
  int v1346; // [rsp+720h] [rbp+620h] BYREF
  _DWORD v1347[5]; // [rsp+724h] [rbp+624h] BYREF
  void *v1348; // [rsp+738h] [rbp+638h]
  int v1349; // [rsp+790h] [rbp+690h] BYREF
  char v1350[20]; // [rsp+794h] [rbp+694h] BYREF
  ULONGLONG v1351; // [rsp+7A8h] [rbp+6A8h]
  int v1352; // [rsp+800h] [rbp+700h] BYREF
  int v1353; // [rsp+804h] [rbp+704h]
  void *v1354; // [rsp+808h] [rbp+708h]
  void *v1355; // [rsp+810h] [rbp+710h]
  void *v1356; // [rsp+818h] [rbp+718h]
  const WCHAR *v1357; // [rsp+820h] [rbp+720h]
  const WCHAR *v1358; // [rsp+828h] [rbp+728h]
  __int64 v1359; // [rsp+830h] [rbp+730h]
  int v1360; // [rsp+838h] [rbp+738h]
  __m128i v1361; // [rsp+83Ch] [rbp+73Ch] BYREF
  __m128i v1362; // [rsp+84Ch] [rbp+74Ch] BYREF
  unsigned int v1363; // [rsp+85Ch] [rbp+75Ch] BYREF
  unsigned int v1364; // [rsp+860h] [rbp+760h]
  unsigned __int32 v1365; // [rsp+864h] [rbp+764h]
  unsigned int v1366; // [rsp+868h] [rbp+768h]
  __int128 v1367; // [rsp+870h] [rbp+770h] BYREF
  __int128 v1368; // [rsp+880h] [rbp+780h] BYREF
  __int64 v1369; // [rsp+890h] [rbp+790h] BYREF
  __int32 v1370; // [rsp+898h] [rbp+798h]
  int v1371; // [rsp+89Ch] [rbp+79Ch]
  __int128 v1372; // [rsp+8A0h] [rbp+7A0h] BYREF
  __int128 v1373; // [rsp+8B0h] [rbp+7B0h] BYREF
  __int128 v1374; // [rsp+8C0h] [rbp+7C0h] BYREF
  _OWORD v1375[2]; // [rsp+8D0h] [rbp+7D0h] BYREF
  __int128 v1376; // [rsp+8F0h] [rbp+7F0h] BYREF
  __int128 v1377; // [rsp+900h] [rbp+800h] BYREF
  __int64 v1378; // [rsp+910h] [rbp+810h]
  __int128 v1379; // [rsp+918h] [rbp+818h] BYREF
  __int128 v1380; // [rsp+928h] [rbp+828h] BYREF
  __int64 v1381; // [rsp+938h] [rbp+838h]
  _OWORD v1382[2]; // [rsp+940h] [rbp+840h] BYREF
  __int64 v1383; // [rsp+960h] [rbp+860h]
  int v1384; // [rsp+968h] [rbp+868h]
  _OWORD v1385[2]; // [rsp+970h] [rbp+870h] BYREF
  __int64 v1386; // [rsp+990h] [rbp+890h]
  int v1387; // [rsp+998h] [rbp+898h]
  _OWORD v1388[2]; // [rsp+9A0h] [rbp+8A0h] BYREF
  __int64 v1389; // [rsp+9C0h] [rbp+8C0h]
  int v1390; // [rsp+9C8h] [rbp+8C8h]
  _DWORD v1391[12]; // [rsp+9D0h] [rbp+8D0h] BYREF
  _OWORD v1392[2]; // [rsp+A00h] [rbp+900h] BYREF
  __int64 v1393; // [rsp+A20h] [rbp+920h]
  int v1394; // [rsp+A28h] [rbp+928h]
  _DWORD v1395[6]; // [rsp+A30h] [rbp+930h] BYREF
  char v1396; // [rsp+A4Ah] [rbp+94Ah]
  unsigned __int16 v1397[34]; // [rsp+A4Ch] [rbp+94Ch] BYREF
  _DWORD v1398[6]; // [rsp+A90h] [rbp+990h] BYREF
  char v1399; // [rsp+AAAh] [rbp+9AAh]
  unsigned __int16 v1400[34]; // [rsp+AACh] [rbp+9ACh] BYREF
  _DWORD v1401[6]; // [rsp+AF0h] [rbp+9F0h] BYREF
  char v1402; // [rsp+B0Ah] [rbp+A0Ah]
  unsigned __int16 v1403[34]; // [rsp+B0Ch] [rbp+A0Ch] BYREF
  _BYTE v1404[68]; // [rsp+B50h] [rbp+A50h] BYREF
  __int16 v1405; // [rsp+B94h] [rbp+A94h]
  unsigned __int16 v1406; // [rsp+BF6h] [rbp+AF6h]
  int v1407; // [rsp+BFCh] [rbp+AFCh]
  int v1408; // [rsp+C00h] [rbp+B00h]
  int v1409; // [rsp+C30h] [rbp+B30h] BYREF
  __int128 v1410; // [rsp+C38h] [rbp+B38h]
  __int128 v1411; // [rsp+C48h] [rbp+B48h]
  __int128 v1412; // [rsp+C58h] [rbp+B58h]
  __int64 v1413; // [rsp+C68h] [rbp+B68h]
  _BYTE v1414[176]; // [rsp+C70h] [rbp+B70h] BYREF
  WCHAR Filename[264]; // [rsp+D20h] [rbp+C20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F78h] [rbp+E78h]

  v3 = a2;
  v1302 = a2;
  v4 = this;
  v1307 = this;
  QueryService = a2->lpVtbl->QueryService;
  v6 = (char *)this + 216;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
         v3,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v6);
  if ( v7 >= 0 )
  {
    v9 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 28);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
           v3,
           &IID_IApplicationPositionPersistence,
           &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
           (char *)v4 + 224);
    if ( v7 < 0 )
    {
      v8 = 351LL;
      goto LABEL_3;
    }
    v10 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 29);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           v3,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           (char *)v4 + 232);
    if ( v7 < 0 )
    {
      v8 = 352LL;
      goto LABEL_3;
    }
    v11 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 30);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
           v3,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           (char *)v4 + 240);
    if ( v7 < 0 )
    {
      v8 = 353LL;
      goto LABEL_3;
    }
    v12 = v3->lpVtbl->QueryService;
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v4 + 31);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v12)(
           v3,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           v13);
    if ( v7 < 0 )
    {
      v8 = 354LL;
      goto LABEL_3;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v14 = v3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 32);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
             v3,
             &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
             &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
             (char *)v4 + 256);
      if ( v7 < 0 )
      {
        v8 = 357LL;
        goto LABEL_3;
      }
    }
    v15 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 33);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
           v3,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           (char *)v4 + 264);
    if ( v7 < 0 )
    {
      v8 = 359LL;
      goto LABEL_3;
    }
    v16 = v3->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 35);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
           v3,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           (char *)v4 + 280);
    if ( v7 < 0 )
    {
      v8 = 360LL;
      goto LABEL_3;
    }
    v17 = v3->lpVtbl->QueryService;
    v18 = *((_QWORD *)v4 + 38);
    *((_QWORD *)v4 + 38) = 0LL;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v17)(
           v3,
           &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
           &GUID_1da3501e_cf8d_5263_a3c5_7f0e104a514a,
           (char *)v4 + 304);
    if ( v7 < 0 )
    {
      v8 = 362LL;
      goto LABEL_3;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      1u,
      v19);
    v20 = v3->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 37);
    ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v20)(
      v3,
      &SID_VirtualDesktopManager,
      &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
      (char *)v4 + 296);
    if ( IsUserOOBE() )
    {
LABEL_1618:
      v1228 = (char *)v4 + 120;
      if ( v4 == (CDesktopPositioner *)48 )
      {
        v1228 = 0LL;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)v4 + 31) + 96LL))(
             *((_QWORD *)v4 + 31),
             v1228,
             (__int64)v4 + 352);
      if ( v7 < 0 )
      {
        v8 = 389LL;
        goto LABEL_3;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        v1229 = (char *)v4 + 128;
        if ( v4 == (CDesktopPositioner *)48 )
        {
          v1229 = 0LL;
        }
        v7 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(**((_QWORD **)v4 + 32) + 72LL))(
               *((_QWORD *)v4 + 32),
               v1229,
               (__int64)v4 + 356);
        if ( v7 < 0 )
        {
          v8 = 392LL;
          goto LABEL_3;
        }
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v4 + 32) + 24LL))(
          *((_QWORD *)v4 + 32),
          (__int64)v4 + 208);
      }
      v1230 = v3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4 + 36);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1230)(
             v3,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             (char *)v4 + 288);
      if ( v7 < 0 )
      {
        v8 = 397LL;
        goto LABEL_3;
      }
      v1310 = 0LL;
      v1231 = *((_QWORD *)v4 + 36);
      v1232 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v1231 + 24LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v1310);
      v1233 = v1232(v1231, 1LL, &v1310);
      v7 = v1233;
      if ( v1233 >= 0 )
      {
        v1288 = 0;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v4 + 27) + 32LL))(
               *((_QWORD *)v4 + 27),
               &v1288) >= 0 )
        {
          for ( i = 0; i < v1288; ++i )
          {
            v1311 = 0LL;
            v1236 = *((_QWORD *)v4 + 27);
            v1237 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v1236 + 40LL);
            wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v1311);
            if ( v1237(v1236, i, &v1311) >= 0 )
            {
              v1374 = 0LL;
              v1238 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1311 + 88LL))(v1311, &v1374);
              if ( v1238 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  412LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (const char *)(unsigned int)v1238);
              }
              *(_OWORD *)pullResult = v1374;
              v1239 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG *, __int64))(*(_QWORD *)v1310 + 56LL))(
                        v1310,
                        v1311,
                        pullResult,
                        1LL);
              if ( v1239 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  413LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (const char *)(unsigned int)v1239);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1311);
          }
        }
        v1233 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1310 + 40LL))(
                  v1310,
                  *((_DWORD *)v4 + 52) == 0 ? 3 : 0);
        v7 = v1233;
        if ( v1233 >= 0 )
        {
          v1312 = 0LL;
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v1312);
          v1241 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::CopyTo((_QWORD *)v4 + 27, v1240, (__int64)&v1312);
          v7 = v1241;
          if ( v1241 >= 0 )
          {
            v1243 = (char *)v4 + 112;
            if ( v4 == (CDesktopPositioner *)48 )
            {
              v1243 = 0LL;
            }
            v1241 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v1312 + 24LL))(
                      v1312,
                      v1243,
                      (__int64)v4 + 364);
            v7 = v1241;
            if ( v1241 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1312);
              v7 = 0;
              goto LABEL_1651;
            }
            v1242 = 428LL;
          }
          else
          {
            v1242 = 427LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v1242,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v1241);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1312);
LABEL_1651:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1310);
          return (unsigned int)v7;
        }
        v1234 = 423LL;
      }
      else
      {
        v1234 = 400LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v1234,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v1233);
      goto LABEL_1651;
    }
    v1278 = 0;
    if ( (unsigned int)CloudPCHelpers::GetCloudPCMode() == 1 )
    {
      *((_DWORD *)v4 + 125) = 1;
      goto LABEL_1616;
    }
    LODWORD(v1276) = 0;
    v1295 = 0LL;
    v1293 = 0;
    v1292 = 0;
    v1296[0] = 0LL;
    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
    {
      ;
    }
    v1277 = -1;
    v21 = dword_1809322BC;
    if ( !dword_1809322BC )
    {
      v22 = MemoryAlloc(0x338uLL);
      if ( !v22 )
      {
        goto LABEL_36;
      }
      v23 = 0;
      v24 = -1;
      v25 = 0;
      v26 = 0;
      v27 = v22 + 7;
      v28 = (unsigned __int8 *)&unk_1807C5442;
      v29 = 103LL;
      do
      {
        v30 = v28[1] | ((*v28 | ((*(v28 - 1) | (*(v28 - 2) << 8)) << 8)) << 8);
        v31 = v28[5] | ((v28[4] | ((v28[3] | (v28[2] << 8)) << 8)) << 8);
        v28 += 8;
        v32 = v30 ^ v26;
        v33 = v31 ^ v32 ^ v25 ^ 0xAC987321;
        v34 = v32 ^ (__ROR4__(v33, 22) + 4991 * __ROR4__(v33 + 1419157410, 27));
        v35 = v33 ^ (43881 * __ROR4__(v34 + 133239679, 9) - __ROR4__(v34, 30));
        v36 = v35 ^ (2033 * __ROR4__(v34 ^ (24670 * v35 - (v35 >> 13) - 123127970) ^ 0xAB69, 26)
                   - __ROR4__(v34 ^ (24670 * v35 - (v35 >> 13) - 123127970), 30));
        v37 = v34 ^ (24670 * v35 - (v35 >> 13) - 123127970) ^ (133239679 - (v36 ^ 0xAB69605E));
        v38 = v36 ^ (43881 * (v37 ^ 0x137F)) ^ __ROR4__(v37, 6);
        v39 = v37 ^ (__ROR4__(v38, 30) + 24670 * __ROR4__(v38 + 133239679, 15));
        v40 = v38 ^ (2033 * __ROR4__(v39 + 1419157410, 14) - __ROR4__(v39, 24));
        v41 = v39 ^ __ROR4__(v40, 10) ^ (4991 * __ROR4__(v40 ^ 0xAB69605E, 12));
        v42 = v40 ^ (v41 >> 10) ^ (43881 * (v41 ^ 0x7F1));
        v43 = v41 ^ (2033 * (__ROR4__(~v42, 5) + 24670));
        v44 = v43 ^ (((v42 ^ (v43 - 2033) ^ 0xAB69605E) >> 2) + 4991 * __ROR4__(v42 ^ (v43 - 2033) ^ 0xAB6967AF, 30));
        v45 = v42 ^ (v43 - 2033) ^ 0xAB69605E ^ (__ROR4__(v44, 25) + 43881 * __ROR4__(v44 - 133239679, 6));
        v46 = v44 ^ (24670 * (v45 ^ 0x137F) + __ROR4__(v45, 9));
        v47 = v45 ^ (__ROR4__(v46, 25) + 2033 * __ROR4__(v46 ^ 0xAB69, 27));
        v48 = v46 ^ v47 ^ 0xAC987321;
        v49 = v47 ^ (4991 * __ROR4__(v48, 3) - 219010071);
        v50 = v48 ^ (24670 * __ROR4__(v49 - 133239679, 1) - __ROR4__(v49, 6));
        v51 = v49 ^ (__ROR4__(v50, 18) + 2033 * __ROR4__(v50 - 1419157410, 29));
        v52 = v50 ^ (4991 * __ROR4__(v51 - 1419157410, 17) - __ROR4__(v51, 14));
        v53 = v51 ^ (v52 >> 3) ^ (43881 * (v52 ^ 0x605E));
        v26 = v23 ^ v52 ^ __ROR4__(v53, 30) ^ (24670 * __ROR4__(v53 ^ 0x7F1137F, 28));
        v25 = v24 ^ v53;
        *(v27 - 4) = v26;
        *v27 = v25;
        *(v27 - 5) = __ROR4__(v26, 8);
        *(v27 - 1) = __ROR4__(v25, 8);
        *(v27 - 6) = __ROR4__(v26, 16);
        *(v27 - 2) = __ROR4__(v25, 16);
        *(v27 - 7) = __ROR4__(v26, 24);
        *(v27 - 3) = __ROR4__(v25, 24);
        v23 = v30;
        v24 = v31;
        v27 += 8;
        --v29;
      }
      while ( v29 );
      v54 = 0LL;
      v55 = 0;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      do
      {
        v55 ^= v22[v54++];
      }
      while ( v54 < 0x338 );
      if ( v55 != 64LL )
      {
        MemoryFree(v22);
LABEL_36:
        v59 = (HMODULE *)&unk_18092E2F0;
        v60 = 4LL;
        do
        {
          if ( *v59 )
          {
            FreeLibrary(*v59);
          }
          v59 += 3;
          --v60;
        }
        while ( v60 );
        memset_0(&unk_18092E2F0, 0, 0x60uLL);
        memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_68:
        _InterlockedExchange(&dword_1809322B8, 0);
        v75 = 0LL;
        Ptr = 0LL;
        v76 = 0LL;
        ullAddend = 0LL;
        v77 = 0;
        v78 = 0;
        if ( !NtCurrentPeb()->SessionId )
        {
          goto LABEL_120;
        }
        v79 = off_180924450[0]();
        v80 = 0LL;
        if ( !v79 )
        {
          goto LABEL_70;
        }
        v1291 = 0;
        v82 = 0LL;
        *(_QWORD *)v1248 = 0LL;
        v83 = 0LL;
        v84 = 0LL;
        for ( j = 0LL; ; j = v82 )
        {
          if ( v80 )
          {
            j = v84;
          }
          v86 = 0LL;
          if ( v80 )
          {
            v86 = v84;
          }
          if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180924470[0])(
                 v79,
                 2LL,
                 v86,
                 v83,
                 &v1291) )
          {
            *(_QWORD *)v1248 = 0LL;
            v75 = j;
            Ptr = j;
            goto LABEL_91;
          }
          LastError = GetLastError();
          if ( LastError != 122 )
          {
            break;
          }
          if ( v82 )
          {
            goto LABEL_85;
          }
          v82 = (wchar_t *)MemoryAlloc(v1291);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1248);
          v80 = v82;
          *(_QWORD *)v1248 = v82;
          if ( !v82 )
          {
            v78 = -2147024882;
            goto LABEL_91;
          }
          v83 = v1291;
          v84 = v82;
        }
        if ( !LastError )
        {
LABEL_85:
          v78 = -2147467259;
          goto LABEL_91;
        }
        if ( LastError > 0 )
        {
          v78 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v78 = LastError;
        }
LABEL_91:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1248);
        if ( v78 >= 0 )
        {
          v88 = off_180924468[0];
          CurrentThreadId = GetCurrentThreadId();
          v90 = ((__int64 (__fastcall *)(_QWORD))v88)(CurrentThreadId);
          v91 = 0LL;
          if ( !v90 )
          {
            goto LABEL_70;
          }
          v1290 = 0;
          v92 = 0LL;
          *(_QWORD *)v1248 = 0LL;
          v78 = 0;
          v93 = 0LL;
          v94 = 0LL;
          for ( k = 0LL; ; k = (ULONGLONG)v92 )
          {
            if ( v91 )
            {
              k = v94;
            }
            v96 = 0LL;
            if ( v91 )
            {
              v96 = v94;
            }
            if ( ((unsigned int (__fastcall *)(__int64, __int64, ULONGLONG, __int64, unsigned int *))off_180924470[0])(
                   v90,
                   2LL,
                   v96,
                   v93,
                   &v1290) )
            {
              *(_QWORD *)v1248 = 0LL;
              v76 = (const wchar_t *)k;
              ullAddend = k;
              goto LABEL_110;
            }
            v97 = GetLastError();
            if ( v97 != 122 )
            {
              break;
            }
            if ( v92 )
            {
              goto LABEL_104;
            }
            v92 = MemoryAlloc(v1290);
            SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1248);
            v91 = v92;
            *(_QWORD *)v1248 = v92;
            if ( !v92 )
            {
              v78 = -2147024882;
              goto LABEL_110;
            }
            v93 = v1290;
            v94 = (ULONGLONG)v92;
          }
          if ( !v97 )
          {
LABEL_104:
            v78 = -2147467259;
            goto LABEL_110;
          }
          if ( v97 > 0 )
          {
            v78 = (unsigned __int16)v97 | 0x80070000;
          }
          else
          {
            v78 = v97;
          }
LABEL_110:
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1248);
          if ( v78 >= 0 )
          {
            if ( !v75 || wcscmp_0(v75, L"WinSta0") || !v76 || wcscmp_0(v76, L"Default") )
            {
              goto LABEL_120;
            }
            Buffer = 0;
            CurrentProcess = GetCurrentProcess();
            if ( GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
            {
              if ( (Buffer & 0xF) == 0 )
              {
                v77 = 1;
              }
LABEL_120:
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAddend);
              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Ptr);
              v99 = 0;
              if ( v78 >= 0 )
              {
                v99 = v77;
              }
              LODWORD(v1273) = v99;
              v100 = LocalAlloc(0x40u, 4uLL);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(v1296, v100);
              Ptr = (void *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1296);
              if ( !Ptr )
              {
                v101 = -2147024882;
                v102 = 0;
                goto LABEL_1589;
              }
              v103 = 0LL;
              v1269[0] = 0;
              *(_OWORD *)lpMem = 0LL;
              LODWORD(v1275) = 0;
              ullAddend = 0LL;
              ProcessHeap = GetProcessHeap();
              v105 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
              v1287 = 56;
              v101 = -1073741801;
              if ( !v105 )
              {
                v105 = 0LL;
                goto LABEL_607;
              }
              *v105 = xmmword_18092B880[0];
              v105[1] = *((_OWORD *)&_ImageBase + 600969);
              v105[2] = *((_OWORD *)&_ImageBase + 600970);
              v105[3] = *((_OWORD *)&_ImageBase + 600971);
              v105[4] = *((_OWORD *)&_ImageBase + 600972);
              v105[5] = *((_OWORD *)&_ImageBase + 600973);
              v105[6] = *((_OWORD *)&_ImageBase + 600974);
              v105[7] = *((_OWORD *)&_ImageBase + 600975);
              v105[8] = xmmword_18092B880[8];
              v2 = (__m128i)xmmword_18092B880[9];
              v105[9] = v2;
              v106 = GetProcessHeap();
              v107 = HeapAlloc(v106, 8u, 8uLL);
              if ( v107 )
              {
                *v107 = qword_18092B870;
                v1264 = __rdtsc();
                uAugend[0] = 0;
                puResult = 0;
                v101 = RtlUIntAdd(4u, 4u, &puResult);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  v111 = v99;
                  v103 = v108;
                  goto LABEL_137;
                }
                v109 = RtlUIntAdd(0, puResult, uAugend);
                v101 = v109 | 0x10000000;
                LODWORD(dwBytes) = v109 | 0x10000000;
                v111 = v99;
                v103 = v112;
                if ( v109 < 0 )
                {
                  goto LABEL_137;
                }
                puResult = 0;
                v101 = RtlUIntAdd(v110 + 4, 0xA0u, &puResult);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  goto LABEL_137;
                }
                v113 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                v101 = v113 | 0x10000000;
                LODWORD(dwBytes) = v113 | 0x10000000;
                if ( v113 < 0 )
                {
                  goto LABEL_137;
                }
                puResult = 0;
                v101 = RtlUIntAdd(v114, 8u, &puResult);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  goto LABEL_137;
                }
                v115 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                v101 = v115 | 0x10000000;
                LODWORD(dwBytes) = v115 | 0x10000000;
                if ( v115 < 0 )
                {
                  goto LABEL_137;
                }
                puResult = 0;
                v101 = RtlUIntAdd(v116, 8u, &puResult);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  goto LABEL_137;
                }
                v117 = RtlUIntAdd(uAugend[0], puResult, uAugend);
                v101 = v117 | 0x10000000;
                LODWORD(dwBytes) = v117 | 0x10000000;
                if ( v117 < 0 )
                {
                  goto LABEL_137;
                }
                pcchLength = 0LL;
                if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v118, &pcchLength) < 0 )
                {
                  v101 = -1073741762;
LABEL_136:
                  LODWORD(dwBytes) = v101;
                  goto LABEL_137;
                }
                uAddend[0] = 0;
                v101 = RtlUIntAdd(4u, 2 * (pcchLength + 1), uAddend);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  goto LABEL_137;
                }
                v127 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                v101 = v127 | 0x10000000;
                LODWORD(dwBytes) = v127 | 0x10000000;
                if ( v127 < 0 )
                {
                  goto LABEL_137;
                }
                uAddend[0] = 0;
                v101 = RtlUIntAdd(v128, v128, uAddend);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
                  goto LABEL_137;
                }
                v129 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend);
                v101 = v129 | 0x10000000;
                LODWORD(dwBytes) = v129 | 0x10000000;
                if ( v129 < 0
                  || (uAddend[0] = 0, v101 = RtlUIntAdd(v130, v130, uAddend), LODWORD(dwBytes) = v101, v101 < 0)
                  || (v131 = RtlUIntAdd(uAugend[0], uAddend[0], uAugend),
                      v101 = v131 | 0x10000000,
                      LODWORD(dwBytes) = v131 | 0x10000000,
                      v131 < 0) )
                {
LABEL_137:
                  lpMem[0] = 0LL;
                  v119 = lpMem[1];
                  if ( lpMem[1] )
                  {
                    v120 = GetProcessHeap();
                    HeapFree(v120, 0, v119);
                    lpMem[1] = 0LL;
                  }
                  v121 = (void *)ullAddend;
                  if ( ullAddend )
                  {
                    v122 = GetProcessHeap();
                    HeapFree(v122, 0, v121);
                  }
                  if ( v105 )
                  {
                    v123 = GetProcessHeap();
                    HeapFree(v123, 0, v105);
                  }
                  if ( v103 )
                  {
                    v124 = GetProcessHeap();
                    HeapFree(v124, 0, v103);
                  }
                  if ( v101 < 0 )
                  {
                    v102 = v1276;
LABEL_1589:
                    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                    {
                      ;
                    }
                    v1221 = dword_1809322BC;
                    if ( dword_1809322BC > 0 )
                    {
                      --dword_1809322BC;
                      if ( v1221 == 1 )
                      {
                        v1222 = (HMODULE *)&unk_18092E2F0;
                        v1223 = 4LL;
                        do
                        {
                          if ( *v1222 )
                          {
                            FreeLibrary(*v1222);
                          }
                          v1222 += 3;
                          --v1223;
                        }
                        while ( v1223 );
                        memset_0(&unk_18092E2F0, 0, 0x60uLL);
                        memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                      }
                    }
                    _InterlockedExchange(&dword_1809322B8, 0);
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1296);
                    if ( v101 >= 0 )
                    {
                      if ( v102 == 4 )
                      {
                        v1224 = *(_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1295);
LABEL_1610:
                        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1295);
                        if ( v1293 >= 0 && v1224 )
                        {
                          v4 = v1307;
                          *((_DWORD *)v1307 + 125) = 2;
                        }
                        else
                        {
                          IsScreenSizeRequirementMet = Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
                                                         v1225,
                                                         *(float *)v2.m128i_i32);
                          v4 = v1307;
                          if ( IsScreenSizeRequirementMet )
                          {
                            *((_DWORD *)v1307 + 125) = 3;
                          }
                        }
                        v3 = v1302;
LABEL_1616:
                        v1227 = v3->lpVtbl->QueryService;
                        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 39);
                        v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1227)(
                               v3,
                               &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                               &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                               (char *)v4 + 312);
                        if ( v7 < 0 )
                        {
                          v8 = 386LL;
                          goto LABEL_3;
                        }
                        goto LABEL_1618;
                      }
                    }
                    else
                    {
                      switch ( v101 )
                      {
                        case -805306316:
                          v1293 = -1073418222;
LABEL_1606:
                          v1224 = v1278;
                          goto LABEL_1610;
                        case -805306139:
                        case -1073425151:
                          v1293 = -1073418201;
                          goto LABEL_1606;
                        case -805306306:
                          v1293 = -1073418200;
                          goto LABEL_1606;
                      }
                      v1293 = v101;
                      if ( v101 != -2147024774 )
                      {
                        goto LABEL_1606;
                      }
                    }
                    v1293 = -1073418210;
                    goto LABEL_1606;
                  }
                  if ( !v111 )
                  {
LABEL_1587:
                    v102 = v1292;
                    v1220 = v1296[0];
                    v1296[0] = 0LL;
                    v1295 = v1220;
                    goto LABEL_1589;
                  }
                  v1255 = 0LL;
                  dword_18092E2E8 = v111;
                  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
                  v126 = 0LL;
                  if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
                  {
LABEL_1227:
                    SH<void *,SH_HANDLE>::Reset((void **)&v1255);
                    v901 = 0LL;
                    *(_OWORD *)v1316 = 0LL;
                    LODWORD(Ptr) = 0;
                    pullResult[0] = 0LL;
                    v902 = GetProcessHeap();
                    v903 = HeapAlloc(v902, 8u, 0xA0uLL);
                    v904 = (ULONGLONG)v903;
                    if ( !v903 )
                    {
                      v924 = 0LL;
                      goto LABEL_1243;
                    }
                    *v903 = xmmword_18092B880[0];
                    v903[1] = xmmword_18092B880[1];
                    v903[2] = xmmword_18092B880[2];
                    v903[3] = xmmword_18092B880[3];
                    v903[4] = xmmword_18092B880[4];
                    v903[5] = xmmword_18092B880[5];
                    v903[6] = xmmword_18092B880[6];
                    v903[7] = xmmword_18092B880[7];
                    v903[8] = xmmword_18092B880[8];
                    v2 = (__m128i)xmmword_18092B880[9];
                    v903[9] = v2;
                    v905 = GetProcessHeap();
                    v906 = HeapAlloc(v905, 8u, 8uLL);
                    if ( !v906 )
                    {
                      v126 = (void *)v904;
                      v924 = 0LL;
                      goto LABEL_1243;
                    }
                    *v906 = qword_18092B870;
                    v1255 = __rdtsc();
                    LODWORD(ullAddend) = 0;
                    v1248[0] = 0;
                    v907 = RtlUIntAdd(4u, 4u, v1248);
                    v901 = v908;
                    v126 = (void *)v904;
                    if ( v907 < 0 )
                    {
                      goto LABEL_1242;
                    }
                    if ( RtlUIntAdd(0, v1248[0], (UINT *)&ullAddend) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v1248[0] = v909;
                    if ( RtlUIntAdd(4u, 0xA0u, v1248) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v910 = RtlUIntAdd(ullAddend, v1248[0], (UINT *)&ullAddend);
                    if ( (v912 | v910) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v1248[0] = v911;
                    if ( RtlUIntAdd(4u, 8u, v1248) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v913 = RtlUIntAdd(ullAddend, v1248[0], (UINT *)&ullAddend);
                    if ( (v915 | v913) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v1248[0] = v914;
                    if ( RtlUIntAdd(4u, 8u, v1248) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v916 = RtlUIntAdd(ullAddend, v1248[0], (UINT *)&ullAddend);
                    if ( (v917 | v916) < 0 )
                    {
                      goto LABEL_1242;
                    }
                    v1316[1] = ullAddend;
                    v918 = ullAddend;
                    v919 = GetProcessHeap();
                    v920 = HeapAlloc(v919, 8u, v918);
                    if ( !v920 )
                    {
                      goto LABEL_1242;
                    }
                    *(_QWORD *)&v1316[2] = v920;
                    v1316[0] = 0;
                    LODWORD(v1267) = 0;
                    ullAugend = 0LL;
                    v1263 = (ULONGLONG)v920;
                    lpModuleName = v901;
                    v1268 = v904;
                    if ( RtlULongLongAdd((ULONGLONG)v920, 4uLL, &v1267) < 0
                      || v922 + 2 > (_DWORD *)((char *)v922 + v1316[1]) )
                    {
                      goto LABEL_1242;
                    }
                    *v922 = 4;
                    *(_DWORD *)v1267 = 4;
                    v923 = ++v1316[0];
                    LODWORD(v1267) = 0;
                    ullAugend = 0LL;
                    if ( v904 )
                    {
                      if ( !v921 )
                      {
                        goto LABEL_1242;
                      }
                    }
                    else if ( v921 )
                    {
                      goto LABEL_1242;
                    }
                    if ( *(_QWORD *)&v1316[2] )
                    {
                      v931 = *(UINT **)&v1316[2];
                      v1263 = *(_QWORD *)&v1316[2];
                      v932 = 0;
                      if ( v923 )
                      {
                        do
                        {
                          LODWORD(ullAddend) = 0;
                          if ( RtlUIntAdd(4u, *v931, (UINT *)&ullAddend) < 0
                            || RtlULongLongAdd(v933, (unsigned int)ullAddend, &v1263) < 0 )
                          {
                            goto LABEL_1242;
                          }
                          ++v932;
                          lpModuleName = v901;
                          v1268 = (ULONGLONG)v126;
                          v931 = (UINT *)v1263;
                        }
                        while ( v932 < v934 );
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v931, 4uLL, &v1267) < 0 )
                      {
                        goto LABEL_1242;
                      }
                      v937 = v936;
                      if ( (unsigned __int64)v935 + v936 + 4 > *(_QWORD *)&v1316[2] + (unsigned __int64)v1316[1] )
                      {
                        goto LABEL_1242;
                      }
                      *v935 = v936;
                      v930 = 0LL;
                      if ( v126 )
                      {
                        memcpy_0((void *)v1267, v126, v937);
                        v930 = 0LL;
                      }
                    }
                    else
                    {
                      LODWORD(ullAddend) = 0;
                      if ( RtlUIntAdd(4u, v921, (UINT *)&ullAddend) < 0
                        || RtlUIntAdd(v1316[1], ullAddend, &v1316[1]) < 0 )
                      {
                        goto LABEL_1242;
                      }
                    }
                    v938 = ++v1316[0];
                    LODWORD(v1267) = 0;
                    ullAugend = 0LL;
                    if ( !v901 )
                    {
                      goto LABEL_1242;
                    }
                    if ( *(_QWORD *)&v1316[2] == v930 )
                    {
                      LODWORD(ullAddend) = v930;
                      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v1316[1], ullAddend, &v1316[1]) < 0 )
                      {
                        goto LABEL_1242;
                      }
                    }
                    else
                    {
                      v940 = *(UINT **)&v1316[2];
                      v1263 = *(_QWORD *)&v1316[2];
                      if ( v938 )
                      {
                        do
                        {
                          LODWORD(ullAddend) = 0;
                          if ( RtlUIntAdd(4u, *v940, (UINT *)&ullAddend) < 0
                            || RtlULongLongAdd(v941, (unsigned int)ullAddend, &v1263) < 0 )
                          {
                            goto LABEL_1242;
                          }
                          lpModuleName = v901;
                          v1268 = (ULONGLONG)v126;
                          v940 = (UINT *)v1263;
                        }
                        while ( v943 + 1 < v942 );
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v940, 4uLL, &v1267) < 0
                        || (unsigned __int64)(v944 + 3) > *(_QWORD *)&v1316[2] + (unsigned __int64)v1316[1] )
                      {
                        goto LABEL_1242;
                      }
                      *v944 = 8;
                      memcpy_0((void *)v1267, v901, 8uLL);
                      v939 = 0LL;
                    }
                    v945 = ++v1316[0];
                    LODWORD(v1267) = 0;
                    ullAugend = 0LL;
                    if ( *(_QWORD *)&v1316[2] == v939 )
                    {
                      LODWORD(ullAddend) = v939;
                      if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend) < 0 || RtlUIntAdd(v1316[1], ullAddend, &v1316[1]) < 0 )
                      {
                        goto LABEL_1242;
                      }
                      ++v1316[0];
LABEL_1287:
                      LODWORD(ullAddend) = v946;
                      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend) < 0 )
                      {
                        goto LABEL_1242;
                      }
                      v1248[0] = v953;
                      if ( RtlUIntAdd(v952, v952 + 4, v1248) < 0 || RtlUIntAdd(v954, v1248[0], (UINT *)&ullAddend) < 0 )
                      {
                        goto LABEL_1242;
                      }
                      v1255 = (ULONGLONG)v955;
                      v956 = v955;
                      v1263 = (ULONGLONG)v955;
                      ullAugend = (ULONGLONG)v955;
                      LODWORD(v1256) = (_DWORD)v955;
                      v1271 = (ULONGLONG)v955;
                      Src = v955;
                      v1259 = (ULONGLONG)v955;
                      v1257 = __rdtsc();
                      v1285 = 8;
                      v957 = RtlUIntAdd(8u, v1316[1], &v1285);
                      if ( v957 >= 0 )
                      {
                        v960 = (v1285 + 7) & 0xFFFFFFF8;
                        if ( v960 < v1285 )
                        {
                          goto LABEL_1242;
                        }
                        v1285 = (v1285 + 7) & 0xFFFFFFF8;
                        v961 = v960;
                        v962 = GetProcessHeap();
                        v963 = HeapAlloc(v962, 8u, v961);
                        v1262 = (ULONGLONG)v963;
                        if ( !v963 )
                        {
                          v968 = -805306345;
                          goto LABEL_1570;
                        }
                        v1264 = (ULONGLONG)v963;
                        *v963 = v1316[0];
                        v957 = RtlULongLongAdd((ULONGLONG)v963, 4uLL, &v1264);
                        pcchLength = v965;
                        if ( v957 < 0
                          || (v966 = v1264,
                              *(_DWORD *)v1264 = v1316[1],
                              v957 = RtlULongLongAdd(v966, v964, &v1264),
                              pcchLength = v967,
                              v957 < 0) )
                        {
                          v982 = GetProcessHeap();
                          HeapFree(v982, 0, (LPVOID)pcchLength);
                          v958 = (unsigned int)v956;
                        }
                        else
                        {
                          *(_QWORD *)(v1285 + v967 - 8) = v1257;
                          memcpy_0((void *)v1264, *(const void **)&v1316[2], v1316[1]);
                          v1255 = v1262;
                          v958 = v1285;
                        }
                        v959 = 0LL;
                      }
                      v968 = v957 | 0x10000000;
                      if ( v968 < 0 )
                      {
                        v1046 = (void *)v1255;
                        goto LABEL_1546;
                      }
                      v1257 = v959;
                      v969 = v1255;
                      if ( !v1255 )
                      {
                        goto LABEL_1242;
                      }
                      v1262 = v958;
                      if ( !v958
                        || (v1272 = v958 + 8LL, v970 = (ULONGLONG)MemoryAlloc(v1272), v1261 = v970, v971 = 0, !v970) )
                      {
                        v968 = -805306367;
                        v1046 = (void *)v1255;
                        goto LABEL_1547;
                      }
                      v972 = 0;
                      v1246 = 0;
                      v973 = 0LL;
                      v974 = v1262;
                      if ( v1262 )
                      {
                        do
                        {
                          v972 ^= *(_BYTE *)(v969 + v973++);
                        }
                        while ( v973 < v1262 );
                        v1246 = v972;
                      }
                      v1265 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v975 = (unsigned __int8 *)v969;
                      Size = v970;
                      v976 = -1;
                      v1248[0] = 0;
                      LODWORD(v1264) = 0;
                      v977 = v1262 & 7;
                      if ( (v1262 & 7) != 0 )
                      {
                        v1248[0] = 0;
                        LODWORD(v1264) = 0;
                        v978 = 56;
                        v979 = 0;
                        do
                        {
                          v980 = *v975;
                          if ( v971 >= 4 )
                          {
                            v981 = (v980 << v978) | v1248[0];
                            v1248[0] = v981;
                          }
                          else
                          {
                            v979 |= v980 << (v978 - 32);
                            v981 = v1248[0];
                          }
                          ++v975;
                          ++v971;
                          v978 -= 8;
                        }
                        while ( (int)v971 < (int)v977 );
                        LODWORD(v1264) = v979;
                        v1255 = v969;
                        lpModuleName = v901;
                        v1268 = (ULONGLONG)v126;
                        v974 = v1262;
                        v971 = v979 ^ 0xB17A307A;
                        v983 = v981 ^ 0x42F6B18D;
                        v984 = v979 ^ 0xB17A307A;
                        v985 = v983;
                        LODWORD(pcchLength) = 0;
                        if ( (v1262 & 7) != 0 )
                        {
                          v986 = (_BYTE *)Size;
                          v987 = pcchLength;
                          do
                          {
                            if ( v987 >= 4 )
                            {
                              v985 = __ROR4__(v985, 24);
                              v988 = v985;
                            }
                            else
                            {
                              v984 = __ROR4__(v984, 24);
                              v988 = v984;
                            }
                            v989 = (size_t)(v986 + 1);
                            *v986 = v988;
                            ++v987;
                            ++v986;
                          }
                          while ( (int)v987 < (int)v977 );
                          v970 = v989;
                          Size = v989;
                          v972 = v1246;
                          v956 = (unsigned int *)v1263;
                        }
                        else
                        {
                          v970 = Size;
                        }
                        if ( v977 > 4 )
                        {
                          v976 = v983 >> (8 * (8 - v977)) << (8 * (8 - v977));
LABEL_1324:
                          v970 = Size;
                          goto LABEL_1325;
                        }
                        v976 = 0;
                        if ( v977 < 4 )
                        {
                          v971 = v971 >> (8 * (4 - v977)) << (8 * (4 - v977));
                          goto LABEL_1324;
                        }
                      }
LABEL_1325:
                      *(_QWORD *)uAddend = v974 >> 3;
                      if ( v974 >> 3 )
                      {
                        v990 = WORD2(v1265);
                        v991 = WORD1(v1265);
                        LODWORD(pcchLength) = WORD1(v1265);
                        LODWORD(Size) = HIDWORD(v1265) ^ 0xB1B54A58;
                        v992 = (_BYTE *)(v970 + 7);
                        v993 = v975 + 2;
                        v994 = *(_QWORD *)uAddend;
                        v995 = v1248[0];
                        v996 = v1264;
                        do
                        {
                          v997 = v993[1] | ((*v993 | ((*(v993 - 1) | (*(v993 - 2) << 8)) << 8)) << 8);
                          v998 = v993[5] | ((v993[4] | ((v993[3] | (v993[2] << 8)) << 8)) << 8);
                          v999 = v998 ^ v976;
                          *(_QWORD *)v1248 = v993 + 8;
                          v1000 = HIDWORD(v1265) ^ v997 ^ v971 ^ (v999 - 19032);
                          v1001 = v999 ^ (__ROR4__(v1000, 7) + v991 * __ROR4__(v997 ^ v971 ^ (v999 - 19032), 15));
                          v1002 = v1000 ^ (v990 * __ROR4__(v1001 - 1313519016, 9) - __ROR4__(v1001, 10));
                          v1003 = v1001 ^ (__ROR4__(v1002, 27) + HIWORD(v1265) * __ROR4__(v1002 ^ v990, 28));
                          v1004 = v1002 ^ (HIDWORD(v1265) - (v1003 ^ 0xB1B54A58));
                          v1005 = v1003 ^ (WORD1(v1265) * (v1004 - 19032) - (v1004 >> 6));
                          v1006 = v1004 ^ (19032 * (v990 ^ __ROR4__(v1005, 15)));
                          v1007 = v1005 ^ (v990 * (HIWORD(v1265) + __ROR4__(~v1006, 3)));
                          v1008 = v1007 ^ (pcchLength * (HIWORD(v1265) ^ v1006 ^ (v1007 - 19032 - HIDWORD(v1265)))) ^ __ROR4__(v1006 ^ (v1007 - 19032 - HIDWORD(v1265)), 10);
                          v1009 = v1006 ^ (v1007 - 19032 - HIDWORD(v1265)) ^ __ROR4__(v1008, 3) ^ (v990
                                                                                                 * __ROR4__(
                                                                                                     v1008 ^ 0x4A58,
                                                                                                     26));
                          v1010 = v1008 ^ (19032 * (__ROR4__(v1009, 15) - HIWORD(v1265)));
                          v1011 = v1009 ^ (19032 * (HIWORD(v1265) ^ v1010)) ^ ((v1010 ^ (v1010 >> 14)) >> 1) ^ (19032 * ((8 * (v1010 - v990)) | ((v1010 - v990) >> 29)));
                          v1012 = v1010 ^ (WORD1(v1265) * (v1011 - v990) - (v1011 >> 13));
                          v1013 = v1011 ^ __ROR4__(v1012, 11) ^ (v990 * __ROR4__(-1313519016 - v1012, 9));
                          v1014 = v1012 ^ (v1013 - HIWORD(v1265) + 1313519016);
                          v1015 = v1013 ^ (19032 * (v1014 ^ WORD1(v1265)) - __ROR4__(v1014, 7));
                          v1016 = v1014 ^ (WORD1(v1265) * __ROR4__(HIWORD(v1265) ^ v1015, 28) - __ROR4__(v1015, 16));
                          v1017 = v1015 ^ (__ROR4__(v1016, 4) + v990 * __ROR4__(-1313519016 - v1016, 10));
                          v1018 = v1016 ^ __ROR4__(v1017, 9) ^ (HIWORD(v1265) * __ROR4__(v1017 + 1313519016, 4));
                          v1019 = v1017 ^ (19032 * __ROR4__(HIDWORD(v1265) ^ v1018, 24) - __ROR4__(v1018, 30));
                          v1020 = v1018 ^ (WORD1(v1265) * __ROR4__(HIDWORD(v1265) - v1019, 11) - __ROR4__(v1019, 12));
                          v1021 = v1019 ^ (v1020 >> 8) ^ (v990 * (WORD1(v1265) ^ v1020));
                          v971 = v1021 ^ v996;
                          v976 = v1020 ^ v1021 ^ Size ^ v995;
                          *(v992 - 4) = v1021 ^ v996;
                          *v992 = v976;
                          *(v992 - 5) = __ROR4__(v1021 ^ v996, 8);
                          *(v992 - 1) = __ROR4__(v976, 8);
                          *(v992 - 6) = __ROR4__(v1021 ^ v996, 16);
                          *(v992 - 2) = __ROR4__(v976, 16);
                          *(v992 - 7) = __ROR4__(v1021 ^ v996, 24);
                          *(v992 - 3) = __ROR4__(v976, 24);
                          v996 = v997;
                          v995 = v998;
                          v992 += 8;
                          --v994;
                          v993 = *(unsigned __int8 **)v1248;
                          v991 = WORD1(v1265);
                        }
                        while ( v994 );
                        v972 = v1246;
                        v101 = dwBytes;
                        v126 = (void *)v1268;
                        v901 = (WCHAR *)lpModuleName;
                        v956 = (unsigned int *)v1263;
                        v974 = v1262;
                      }
                      v1022 = (const void *)v1261;
                      *(_QWORD *)(v1261 + v974) = v972;
                      v1023 = GetProcessHeap();
                      v1024 = (unsigned int *)HeapAlloc(v1023, 8u, 0x30uLL);
                      if ( v1024 )
                      {
                        *v1024 = v1272;
                        v1025 = GetProcessHeap();
                        v1026 = HeapAlloc(v1025, 8u, (unsigned int)v1272);
                        if ( !v1026 )
                        {
                          goto LABEL_1333;
                        }
                        *((_QWORD *)v1024 + 1) = v1026;
                        memcpy_0(v1026, v1022, (unsigned int)v1272);
                        v1024[4] = 160;
                        v1027 = GetProcessHeap();
                        v1028 = HeapAlloc(v1027, 8u, 0xA0uLL);
                        v1029 = 0;
                        if ( !v1028 )
                        {
                          goto LABEL_1333;
                        }
                        *((_QWORD *)v1024 + 3) = v1028;
                        *v1028 = xmmword_18092B7D0[0];
                        v1028[1] = xmmword_18092B7D0[1];
                        v1028[2] = xmmword_18092B7D0[2];
                        v1028[3] = xmmword_18092B7D0[3];
                        v1028[4] = xmmword_18092B7D0[4];
                        v1028[5] = xmmword_18092B7D0[5];
                        v1028[6] = xmmword_18092B7D0[6];
                        v1028[7] = xmmword_18092B7D0[7];
                        v1028[8] = xmmword_18092B7D0[8];
                        v2 = (__m128i)xmmword_18092B7D0[9];
                        v1028[9] = v2;
                        v1024[8] = 8;
                        v1030 = GetProcessHeap();
                        v1031 = HeapAlloc(v1030, 8u, 8uLL);
                        if ( v1031 )
                        {
                          *((_QWORD *)v1024 + 5) = v1031;
                          *v1031 = qword_18092B920;
                          v956 = v1024;
                          v1036 = 0LL;
                        }
                        else
                        {
LABEL_1333:
                          v1029 = -1073741801;
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1024 + 1);
                          if ( lpModuleName )
                          {
                            v1032 = GetProcessHeap();
                            HeapFree(v1032, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1024 + 1) = 0LL;
                          }
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1024 + 3);
                          if ( lpModuleName )
                          {
                            v1033 = GetProcessHeap();
                            HeapFree(v1033, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1024 + 3) = 0LL;
                          }
                          lpModuleName = (LPCWSTR)*((_QWORD *)v1024 + 5);
                          if ( lpModuleName )
                          {
                            v1034 = GetProcessHeap();
                            HeapFree(v1034, 0, (LPVOID)lpModuleName);
                            *((_QWORD *)v1024 + 5) = 0LL;
                          }
                          v1035 = GetProcessHeap();
                          HeapFree(v1035, 0, v1024);
                          v1036 = (_QWORD *)v1257;
                        }
                      }
                      else
                      {
                        v1029 = -1073741801;
                        v1036 = (_QWORD *)v1257;
                      }
                      lpModuleName = (LPCWSTR)v126;
                      v1268 = (ULONGLONG)v901;
                      v1037 = v1255;
                      v1038 = GetProcessHeap();
                      HeapFree(v1038, 0, (LPVOID)v1261);
                      if ( v1036 )
                      {
                        v1039 = (void *)v1036[1];
                        if ( v1039 )
                        {
                          v1040 = GetProcessHeap();
                          HeapFree(v1040, 0, v1039);
                          v1036[1] = 0LL;
                        }
                        v1041 = (void *)v1036[3];
                        if ( v1041 )
                        {
                          v1042 = GetProcessHeap();
                          HeapFree(v1042, 0, v1041);
                          v1036[3] = 0LL;
                        }
                        v1043 = (void *)v1036[5];
                        if ( v1043 )
                        {
                          v1044 = GetProcessHeap();
                          HeapFree(v1044, 0, v1043);
                          v1036[5] = 0LL;
                        }
                        v1045 = GetProcessHeap();
                        HeapFree(v1045, 0, v1036);
                      }
                      v968 = v1029 | 0x10000000;
                      v1046 = (void *)v1037;
                      v901 = (WCHAR *)v1268;
                      v126 = (void *)lpModuleName;
                      if ( v968 < 0 )
                      {
                        goto LABEL_1546;
                      }
                      v1248[0] = 4;
                      v1047 = RtlUIntAdd(4u, *v956, v1248);
                      if ( v1047 >= 0 )
                      {
                        v1047 = RtlUIntAdd(v1248[0], 4u, v1248);
                        if ( v1047 >= 0 )
                        {
                          v1047 = RtlUIntAdd(v1248[0], v956[4], v1248);
                          if ( v1047 >= 0 )
                          {
                            v1047 = RtlUIntAdd(v1248[0], 4u, v1248);
                            if ( v1047 >= 0 )
                            {
                              v1047 = RtlUIntAdd(v1248[0], v956[8], v1248);
                              if ( v1047 >= 0 )
                              {
                                v1050 = v1248[0];
                                v1051 = GetProcessHeap();
                                v1052 = HeapAlloc(v1051, 8u, v1050);
                                if ( !v1052 )
                                {
                                  v968 = -805306345;
                                  v1046 = (void *)v1255;
                                  v901 = (WCHAR *)v1268;
                                  v126 = (void *)lpModuleName;
                                  goto LABEL_1546;
                                }
                                v1263 = (ULONGLONG)v1052;
                                *v1052 = *v956;
                                v1047 = RtlULongLongAdd((ULONGLONG)v1052, 4uLL, &v1263);
                                v1054 = v1053;
                                if ( v1047 < 0 )
                                {
                                  goto LABEL_1366;
                                }
                                memcpy_0((void *)v1263, *((const void **)v956 + 1), *v956);
                                v1047 = RtlULongLongAdd(v1263, *v956, &v1263);
                                if ( v1047 < 0 )
                                {
                                  goto LABEL_1366;
                                }
                                v1055 = v1263;
                                *(_DWORD *)v1263 = v956[4];
                                v1047 = RtlULongLongAdd(v1055, 4uLL, &v1263);
                                if ( v1047 < 0
                                  || (memcpy_0((void *)v1263, *((const void **)v956 + 3), v956[4]),
                                      v1047 = RtlULongLongAdd(v1263, v956[4], &v1263),
                                      v1047 < 0)
                                  || (v1056 = v1263,
                                      *(_DWORD *)v1263 = v956[8],
                                      v1047 = RtlULongLongAdd(v1056, 4uLL, &v1263),
                                      v1047 < 0)
                                  || (memcpy_0((void *)v1263, *((const void **)v956 + 5), v956[8]),
                                      v1047 = RtlULongLongAdd(v1263, v956[8], &v1263),
                                      v1047 < 0) )
                                {
LABEL_1366:
                                  v1057 = GetProcessHeap();
                                  HeapFree(v1057, 0, v1054);
                                  v1048 = lpModuleName;
                                  v1049 = v1268;
                                }
                                else
                                {
                                  ullAugend = (ULONGLONG)v1054;
                                  LODWORD(v1256) = v1050;
                                  v1048 = lpModuleName;
                                  v1049 = v1268;
                                }
                              }
                            }
                          }
                        }
                      }
                      v968 = v1047 | 0x10000000;
                      v1046 = (void *)v1255;
                      v901 = (WCHAR *)v1049;
                      v126 = (void *)v1048;
                      if ( v968 < 0 )
                      {
                        goto LABEL_1546;
                      }
                      v1286 = 8;
                      v1058 = RtlUIntAdd(8u, ullAddend, &v1286);
                      v968 = v1058 | 0x10000000;
                      if ( v1058 < 0 )
                      {
                        goto LABEL_1546;
                      }
                      v1059 = (v1286 + 7) & 0xFFFFFFF8;
                      if ( v1059 < v1286 )
                      {
                        v968 = -1073741675;
                        goto LABEL_1546;
                      }
                      v1294[0] = (v1286 + 7) & 0xFFFFFFF8;
                      v968 = RtlUIntAdd(v1059, 8u, v1294);
                      if ( v968 >= 0 )
                      {
                        if ( *(_QWORD *)&v1316[2] && v1316[0] > 1 )
                        {
                          v1060 = *(LPCWSTR *)&v1316[2];
                          lpModuleName = *(LPCWSTR *)&v1316[2];
                          LODWORD(ullAddend) = 0;
                          v1046 = (void *)v1255;
                          do
                          {
                            v968 = RtlULongLongAdd((ULONGLONG)v1060, 4uLL, (ULONGLONG *)&lpModuleName);
                            if ( v968 < 0 )
                            {
                              goto LABEL_1546;
                            }
                            v968 = RtlULongLongAdd((ULONGLONG)lpModuleName, v1061, (ULONGLONG *)&lpModuleName);
                            if ( v968 < 0 )
                            {
                              goto LABEL_1546;
                            }
                            LODWORD(ullAddend) = ullAddend + 1;
                            v1060 = lpModuleName;
                          }
                          while ( !(_DWORD)ullAddend );
                          LODWORD(ullAddend) = *(_DWORD *)lpModuleName;
                          v968 = RtlULongLongAdd((ULONGLONG)lpModuleName, 4uLL, (ULONGLONG *)&lpModuleName);
                          if ( v968 >= 0 )
                          {
                            if ( v1316[0] <= 2 )
                            {
                              v968 = -1073741811;
                              goto LABEL_1546;
                            }
                            v1063 = *(LPCWSTR *)&v1316[2];
                            lpModuleName = *(LPCWSTR *)&v1316[2];
                            do
                            {
                              v1255 = v1062;
                              v1268 = (ULONGLONG)v126;
                              v1263 = (ULONGLONG)v901;
                              v1257 = (ULONGLONG)v1046;
                              v1262 = (ULONGLONG)v956;
                              v968 = RtlULongLongAdd((ULONGLONG)v1063, 4uLL, (ULONGLONG *)&lpModuleName);
                              if ( v968 < 0 )
                              {
                                goto LABEL_1546;
                              }
                              v968 = RtlULongLongAdd((ULONGLONG)lpModuleName, v1064, (ULONGLONG *)&lpModuleName);
                              if ( v968 < 0 )
                              {
                                goto LABEL_1546;
                              }
                              v1063 = lpModuleName;
                            }
                            while ( (unsigned int)(v1065 + 1) < 2 );
                            v968 = RtlULongLongAdd((ULONGLONG)lpModuleName, 4uLL, (ULONGLONG *)&lpModuleName);
                            if ( v968 >= 0 )
                            {
                              LODWORD(v1264) = v1066;
                              v968 = RtlUIntAdd(v1066, v1294[0], (UINT *)&v1264);
                              if ( v968 >= 0 )
                              {
                                v968 = RtlUIntAdd(v1264, v1067, (UINT *)&v1264);
                                if ( v968 >= 0 )
                                {
                                  v968 = RtlUIntAdd(v1264, ullAddend, (UINT *)&v1264);
                                  if ( v968 >= 0 )
                                  {
                                    v968 = RtlUIntAdd(v1264, v1068, (UINT *)&v1264);
                                    if ( v968 >= 0 )
                                    {
                                      v968 = RtlUIntAdd(v1264, v1069, (UINT *)&v1264);
                                      if ( v968 >= 0 )
                                      {
                                        if ( (unsigned int)v1264 > 0x400000 )
                                        {
                                          v968 = -2147418113;
                                          goto LABEL_1546;
                                        }
                                        v1070 = v1264;
                                        v1071 = GetProcessHeap();
                                        v1072 = HeapAlloc(v1071, 8u, v1070);
                                        v1271 = (ULONGLONG)v1072;
                                        if ( !v1072 )
                                        {
                                          v1271 = 0LL;
                                          v968 = -805306345;
                                          v1073 = v1255;
                                          goto LABEL_1399;
                                        }
                                        v1319 = 0LL;
                                        v1320 = 0LL;
                                        hModule = 0LL;
                                        v1073 = v1255;
                                        if ( !v1255 )
                                        {
                                          v968 = -2147024809;
LABEL_1399:
                                          v126 = (void *)v1268;
                                          v956 = (unsigned int *)v1262;
                                          ullAugend = v1073;
                                          goto LABEL_1546;
                                        }
                                        *(_QWORD *)&v1319 = v1255;
                                        LODWORD(v1320) = v1256;
                                        *((_QWORD *)&v1319 + 1) = v1072;
                                        *(_QWORD *)((char *)&v1320 + 4) = v1070;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v1076 = ProcAddress(134LL, &v1319);
                                          v968 = v1076 | 0x10000000;
                                          LODWORD(ullAddend) = v1070;
                                          if ( v1076 >= 0 )
                                          {
                                            v1077 = DWORD1(v1320);
                                            v1078 = v1255;
                                            v1079 = v1262;
                                            v1080 = v1046;
                                            v1081 = v901;
                                            v1082 = v1268;
LABEL_1412:
                                            v1083 = 0LL;
                                            LODWORD(ullAddend) = 0;
                                            lpModuleName = (LPCWSTR)v1271;
                                            if ( v1077 < 4 )
                                            {
                                              v1046 = v1080;
                                              v901 = v1081;
                                              v126 = (void *)v1082;
LABEL_1414:
                                              v956 = (unsigned int *)v1079;
                                              v968 = -805306306;
                                              ullAugend = v1078;
                                              goto LABEL_1546;
                                            }
                                            v1084 = *(unsigned int *)v1271;
                                            v1085 = RtlULongLongAdd(v1271, 4uLL, (ULONGLONG *)&lpModuleName);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            v1085 = RtlUIntAdd(0, 4u, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            if ( v1077 - (unsigned int)ullAddend < (unsigned int)v1084 )
                                            {
LABEL_1418:
                                              v1046 = (void *)v1257;
                                              v901 = (WCHAR *)v1263;
                                              v126 = (void *)v1268;
                                              goto LABEL_1414;
                                            }
                                            ullAugend = (ULONGLONG)lpModuleName;
                                            v1085 = RtlULongLongAdd(
                                                      (ULONGLONG)lpModuleName,
                                                      v1084,
                                                      (ULONGLONG *)&lpModuleName);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            v1085 = RtlUIntAdd(ullAddend, v1084, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            if ( v1077 - (unsigned int)ullAddend < (unsigned int)v1086 )
                                            {
                                              goto LABEL_1418;
                                            }
                                            v1087 = *(unsigned int *)lpModuleName;
                                            v1085 = RtlULongLongAdd(
                                                      (ULONGLONG)lpModuleName,
                                                      v1086,
                                                      (ULONGLONG *)&lpModuleName);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            v1085 = RtlUIntAdd(ullAddend, v1088, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            if ( v1077 - (unsigned int)ullAddend < (unsigned int)v1087 )
                                            {
                                              goto LABEL_1418;
                                            }
                                            v1256 = (ULONGLONG)lpModuleName;
                                            v1085 = RtlULongLongAdd(
                                                      (ULONGLONG)lpModuleName,
                                                      (unsigned int)v1087,
                                                      (ULONGLONG *)&lpModuleName);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            v1085 = RtlUIntAdd(ullAddend, v1087, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            if ( v1077 - (unsigned int)ullAddend < v1089 )
                                            {
                                              goto LABEL_1418;
                                            }
                                            v1248[0] = *(_DWORD *)lpModuleName;
                                            v1085 = RtlULongLongAdd(
                                                      (ULONGLONG)lpModuleName,
                                                      4uLL,
                                                      (ULONGLONG *)&lpModuleName);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            v1085 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
                                              goto LABEL_1467;
                                            }
                                            if ( v1077 - (unsigned int)ullAddend < v1090 )
                                            {
                                              goto LABEL_1418;
                                            }
                                            v1085 = RtlUIntAdd(ullAddend, v1090, (UINT *)&ullAddend);
                                            if ( v1085 < 0 )
                                            {
LABEL_1467:
                                              v1112 = (size_t *)Src;
                                              goto LABEL_1468;
                                            }
                                            if ( v1077 != (_DWORD)ullAddend
                                              || (unsigned int)(v1091 + v1087 + v1084) + 12LL != v1077 )
                                            {
                                              goto LABEL_1418;
                                            }
                                            v1092 = GetProcessHeap();
                                            v1093 = HeapAlloc(v1092, 8u, 0x30uLL);
                                            v1094 = v1093;
                                            if ( !v1093 )
                                            {
                                              Src = 0LL;
                                              v968 = -805306345;
                                              v956 = (unsigned int *)v1262;
                                              v1046 = (void *)v1257;
                                              v901 = (WCHAR *)v1263;
                                              v126 = (void *)v1268;
                                              ullAugend = v1255;
                                              goto LABEL_1546;
                                            }
                                            v1085 = 0;
                                            if ( ullAugend )
                                            {
                                              *(_DWORD *)v1093 = v1084;
                                              v1095 = GetProcessHeap();
                                              v1096 = HeapAlloc(v1095, 8u, v1084);
                                              if ( !v1096 )
                                              {
                                                goto LABEL_1445;
                                              }
                                              v1094[1] = v1096;
                                              memcpy_0(v1096, (const void *)ullAugend, v1084);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1093 = 0;
                                              v1093[1] = 0LL;
                                            }
                                            v1097 = (const void *)v1256;
                                            if ( !v1256 )
                                            {
                                              *((_DWORD *)v1094 + 4) = 0;
                                              v1094[3] = 0LL;
LABEL_1443:
                                              v1100 = lpModuleName;
                                              if ( lpModuleName )
                                              {
                                                v1101 = v1248[0];
                                                *((_DWORD *)v1094 + 8) = v1248[0];
                                                v1102 = v1101;
                                                v1103 = GetProcessHeap();
                                                v1104 = HeapAlloc(v1103, 8u, (unsigned int)v1102);
                                                if ( !v1104 )
                                                {
                                                  goto LABEL_1445;
                                                }
                                                v1094[5] = v1104;
                                                v1085 = 0;
                                                memcpy_0(v1104, v1100, v1102);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1094 + 8) = 0;
                                                v1094[5] = 0LL;
                                              }
                                              v1083 = v1094;
LABEL_1455:
                                              if ( v1085 >= 0 )
                                              {
                                                v1112 = v1083;
LABEL_1457:
                                                Src = v1112;
                                                goto LABEL_1468;
                                              }
                                              v1112 = 0LL;
                                              Src = 0LL;
                                              if ( v1083 )
                                              {
                                                v1113 = (void *)v1083[1];
                                                if ( v1113 )
                                                {
                                                  v1114 = GetProcessHeap();
                                                  HeapFree(v1114, 0, v1113);
                                                  v1083[1] = 0LL;
                                                }
                                                v1115 = (void *)v1083[3];
                                                if ( v1115 )
                                                {
                                                  v1116 = GetProcessHeap();
                                                  HeapFree(v1116, 0, v1115);
                                                  v1083[3] = 0LL;
                                                }
                                                v1117 = (void *)v1083[5];
                                                if ( v1117 )
                                                {
                                                  v1118 = GetProcessHeap();
                                                  HeapFree(v1118, 0, v1117);
                                                  v1083[5] = 0LL;
                                                }
                                                v1119 = GetProcessHeap();
                                                HeapFree(v1119, 0, v1083);
                                                v1112 = 0LL;
                                                goto LABEL_1457;
                                              }
LABEL_1468:
                                              v968 = v1085 | 0x10000000;
                                              v956 = (unsigned int *)v1262;
                                              v1046 = (void *)v1257;
                                              v901 = (WCHAR *)v1263;
                                              v126 = (void *)v1268;
                                              ullAugend = v1255;
                                              if ( v968 < 0 )
                                              {
                                                goto LABEL_1546;
                                              }
                                              if ( !v1112 || (pcchLength = v1112[1]) == 0 || !*(_DWORD *)v1112 )
                                              {
                                                v968 = -805306355;
                                                ullAugend = v1255;
                                                goto LABEL_1546;
                                              }
                                              Size = *(unsigned int *)v1112 - 8LL;
                                              v1120 = (UINT *)MemoryAlloc(Size);
                                              v1259 = (ULONGLONG)v1120;
                                              v1121 = (ULONGLONG)v956;
                                              v1122 = (ULONGLONG)v1046;
                                              v1123 = v901;
                                              v1124 = (ULONGLONG)v126;
                                              v1125 = v1255;
                                              ullAugend = v1255;
                                              v1126 = 0;
                                              if ( !v1120 )
                                              {
                                                goto LABEL_1500;
                                              }
                                              v1257 = 0x7F1137FAB69605ELL;
                                              v1262 = pcchLength;
                                              v1272 = (SIZE_T)v1120;
                                              v1256 = Size & 7;
                                              LODWORD(ullAddend) = 0;
                                              v1263 = (ULONGLONG)v956;
                                              ullAugend = v1255;
                                              if ( (Size & 7) != 0 )
                                              {
                                                v1277 = 0;
                                                v1255 = (ULONGLONG)v1046;
                                                lpModuleName = v901;
                                                v1268 = (ULONGLONG)v126;
                                                ullAugend = v1125;
                                                v1127 = (unsigned __int8 *)v1262;
                                                v1128 = ullAddend;
                                                v1129 = ullAddend;
                                                v1130 = ullAddend;
                                                do
                                                {
                                                  v126 = (void *)v1124;
                                                  v1268 = v1124;
                                                  v901 = (WCHAR *)v1123;
                                                  lpModuleName = v1123;
                                                  v1046 = (void *)v1122;
                                                  v1255 = v1122;
                                                  v956 = (unsigned int *)v1121;
                                                  v1263 = v1121;
                                                  v1131 = *v1127;
                                                  v1132 = v1287;
                                                  if ( (unsigned int)v1129 >= 4 )
                                                  {
                                                    v1130 |= v1131 << v1287;
                                                  }
                                                  else
                                                  {
                                                    v1128 |= v1131 << (v1287 - 32);
                                                    v1132 = v1287;
                                                  }
                                                  ++v1127;
                                                  ++v1129;
                                                  v1287 = v1132 - 8;
                                                  v1121 = (ULONGLONG)v956;
                                                  v1122 = (ULONGLONG)v1046;
                                                }
                                                while ( v1129 < (int)v1256 );
                                                v1277 = v1130;
                                                LODWORD(ullAddend) = v1128;
                                                v1262 = (ULONGLONG)v1127;
                                                v1126 = 0;
                                                v101 = dwBytes;
                                                v1120 = (UINT *)v1259;
                                                v1133 = v1256;
                                                v1134 = ullAddend ^ 0x92F65A5;
                                                v1135 = v1277 ^ 0x699A899C;
                                                v1136 = ullAddend ^ 0x92F65A5;
                                                v1137 = v1277 ^ 0x699A899C;
                                                v1248[0] = 0;
                                                if ( (_DWORD)v1256 )
                                                {
                                                  v1138 = (_BYTE *)v1259;
                                                  v1139 = v1248[0];
                                                  do
                                                  {
                                                    if ( v1139 >= 4 )
                                                    {
                                                      v1137 = __ROR4__(v1137, 24);
                                                      v1248[0] = v1137;
                                                    }
                                                    else
                                                    {
                                                      v1136 = __ROR4__(v1136, 24);
                                                      v1248[0] = v1136;
                                                    }
                                                    v1256 = (ULONGLONG)(v1138 + 1);
                                                    *v1138 = v1248[0];
                                                    ++v1139;
                                                    v1138 = (_BYTE *)v1256;
                                                  }
                                                  while ( (int)v1139 < (int)v1133 );
                                                  v1272 = v1256;
                                                  v1126 = 0;
                                                }
                                                if ( v1133 <= 4 )
                                                {
                                                  v1140 = 0;
                                                  if ( v1133 < 4 )
                                                  {
                                                    v1134 = v1134 >> (8 * (4 - v1133)) << (8 * (4 - v1133));
                                                  }
                                                }
                                                else
                                                {
                                                  v1140 = v1135 >> (8 * (8 - v1133)) << (8 * (8 - v1133));
                                                }
                                              }
                                              else
                                              {
                                                v1248[0] = 0;
                                                LODWORD(v1256) = 0;
                                                v1255 = (ULONGLONG)v1046;
                                                lpModuleName = v901;
                                                v1268 = (ULONGLONG)v126;
                                                v1134 = 0;
                                                v1140 = 0;
                                              }
                                              v1141 = Size;
                                              v1261 = Size >> 3;
                                              if ( Size >> 3 )
                                              {
                                                v1142 = HIDWORD(v1257);
                                                v1248[0] = WORD2(v1257);
                                                LODWORD(v1256) = 24670;
                                                LODWORD(v1264) = HIDWORD(v1257) ^ 0xAB69605E;
                                                v1143 = (_BYTE *)(v1272 + 7);
                                                v1144 = (unsigned __int8 *)(v1262 + 2);
                                                v1145 = ullAddend;
                                                v1146 = v1261;
                                                do
                                                {
                                                  v1147 = v1144[1] | ((*v1144 | ((*(v1144 - 1) | (*(v1144 - 2) << 8)) << 8)) << 8);
                                                  v1148 = v1144[5] | ((v1144[4] | ((v1144[3] | (v1144[2] << 8)) << 8)) << 8);
                                                  v1144 += 8;
                                                  v1149 = v1140 ^ v1142 ^ v1134 ^ v1147 ^ v1148 ^ 0xAB69605E;
                                                  v1150 = v1134 ^ v1147 ^ (__ROR4__(v1149, 22)
                                                                         + v1248[0] * __ROR4__(v1149 + 1419157410, 27));
                                                  v1151 = v1149 ^ (WORD1(v1257) * __ROR4__(v1150 + v1142, 9)
                                                                 - __ROR4__(v1150, 30));
                                                  v1152 = v1150 ^ (v1256 * (v1151 - v1248[0]) - (v1151 >> 13));
                                                  v1153 = v1151 ^ (HIWORD(v1257) * __ROR4__(v1152 ^ WORD1(v1257), 26)
                                                                 - __ROR4__(v1152, 30));
                                                  v1154 = v1152 ^ (v1142 - (v1153 ^ 0xAB69605E));
                                                  v1155 = v1153 ^ (WORD1(v1257) * (v1248[0] ^ v1154)) ^ __ROR4__(v1154, 6);
                                                  v1156 = v1154 ^ (__ROR4__(v1155, 30)
                                                                 + v1256 * __ROR4__(v1155 + v1142, 15));
                                                  v1157 = v1155 ^ (HIWORD(v1257) * __ROR4__(v1156 + 1419157410, 14)
                                                                 - __ROR4__(v1156, 24));
                                                  v1158 = v1156 ^ __ROR4__(v1157, 10) ^ (v1248[0]
                                                                                       * __ROR4__(
                                                                                           v1157 ^ 0xAB69605E,
                                                                                           12));
                                                  v1159 = v1158 ^ (HIWORD(v1257)
                                                                 * (v1256
                                                                  + __ROR4__(
                                                                      ~(v1157 ^ (v1158 >> 10) ^ (WORD1(v1257)
                                                                                               * (v1158 ^ HIWORD(v1257)))),
                                                                      5)));
                                                  v1160 = v1157 ^ (v1158 >> 10) ^ (WORD1(v1257) * (v1158 ^ HIWORD(v1257))) ^ (v1159 - HIWORD(v1257)) ^ 0xAB69605E;
                                                  v1161 = v1159 ^ ((v1160 >> 2)
                                                                 + v1248[0] * __ROR4__(v1160 ^ HIWORD(v1257), 30));
                                                  v1162 = v1160 ^ (__ROR4__(v1161, 25)
                                                                 + WORD1(v1257) * __ROR4__(v1161 - v1142, 6));
                                                  v1163 = v1161 ^ (v1256 * (v1162 ^ v1248[0]) + __ROR4__(v1162, 9));
                                                  v1164 = v1162 ^ (__ROR4__(v1163, 25)
                                                                 + HIWORD(v1257) * __ROR4__(v1163 ^ WORD1(v1257), 27));
                                                  v1165 = v1163 ^ v1164 ^ v1264;
                                                  v1166 = v1164 ^ (v1248[0] * (__ROR4__(v1165, 3) - WORD1(v1257)));
                                                  v1167 = v1165 ^ (v1256 * __ROR4__(v1166 - v1142, 1)
                                                                 - __ROR4__(v1166, 6));
                                                  v1168 = v1166 ^ (__ROR4__(v1167, 18)
                                                                 + HIWORD(v1257) * __ROR4__(v1167 - 1419157410, 29));
                                                  v1169 = v1167 ^ (v1248[0] * __ROR4__(v1168 - 1419157410, 17)
                                                                 - __ROR4__(v1168, 14));
                                                  v1134 = v1145 ^ v1169 ^ __ROR4__(
                                                                            v1168 ^ (v1169 >> 3) ^ (WORD1(v1257)
                                                                                                  * (v1256 ^ v1169)),
                                                                            30) ^ (v1256
                                                                                 * __ROR4__(
                                                                                     v1142 ^ v1168 ^ (v1169 >> 3) ^ (WORD1(v1257) * (v1256 ^ v1169)),
                                                                                     28));
                                                  v1140 = v1277 ^ v1168 ^ (v1169 >> 3) ^ (WORD1(v1257) * (v1256 ^ v1169));
                                                  *(v1143 - 4) = v1134;
                                                  *v1143 = v1140;
                                                  *(v1143 - 5) = __ROR4__(v1134, 8);
                                                  *(v1143 - 1) = __ROR4__(v1140, 8);
                                                  *(v1143 - 6) = __ROR4__(v1134, 16);
                                                  *(v1143 - 2) = __ROR4__(v1140, 16);
                                                  *(v1143 - 7) = __ROR4__(v1134, 24);
                                                  *(v1143 - 3) = __ROR4__(v1140, 24);
                                                  v1145 = v1147;
                                                  v1277 = v1148;
                                                  v1143 += 8;
                                                  --v1146;
                                                }
                                                while ( v1146 );
                                                v1126 = 0;
                                                v101 = dwBytes;
                                                v126 = (void *)v1268;
                                                v901 = (WCHAR *)lpModuleName;
                                                v956 = (unsigned int *)v1263;
                                                v1046 = (void *)v1255;
                                                v1120 = (UINT *)v1259;
                                                v1141 = Size;
                                              }
                                              for ( m = 0LL; m < v1141; ++m )
                                              {
                                                v1126 ^= *((_BYTE *)v1120 + m);
                                              }
                                              lpModuleName = (LPCWSTR)v1271;
                                              v1255 = (ULONGLONG)Src;
                                              if ( v1126 != *(_QWORD *)(v1141 + pcchLength) )
                                              {
                                                MemoryFree(v1120);
LABEL_1500:
                                                v968 = -805306367;
                                                v1259 = 0LL;
                                                goto LABEL_1546;
                                              }
                                              v1171 = v956;
                                              LODWORD(ullAddend) = 0;
                                              v1262 = (ULONGLONG)v1120;
                                              if ( (unsigned int)v1141 >= 4 )
                                              {
                                                v1248[0] = *v1120;
                                                v1172 = RtlULongLongAdd((ULONGLONG)v1120, 4uLL, &v1262);
                                                v1259 = v1173;
                                                Src = (void *)v1255;
                                                v1271 = (ULONGLONG)lpModuleName;
                                                v956 = v1174;
                                                if ( v1172 < 0 )
                                                {
                                                  goto LABEL_1542;
                                                }
                                                v1172 = RtlUIntAdd(0, 4u, (UINT *)&ullAddend);
                                                v1259 = (ULONGLONG)v1120;
                                                v1175 = (void *)v1255;
                                                Src = (void *)v1255;
                                                v1176 = lpModuleName;
                                                v1271 = (ULONGLONG)lpModuleName;
                                                if ( v1172 < 0 )
                                                {
                                                  goto LABEL_1542;
                                                }
                                                if ( (unsigned int)(Size - ullAddend) < 4 )
                                                {
                                                  goto LABEL_1505;
                                                }
                                                LODWORD(v1256) = *(_DWORD *)v1262;
                                                v1172 = RtlULongLongAdd(v1262, 4uLL, &v1262);
                                                v1259 = v1177;
                                                Src = (void *)v1255;
                                                v1271 = (ULONGLONG)lpModuleName;
                                                if ( v1172 < 0 )
                                                {
                                                  goto LABEL_1542;
                                                }
                                                v1172 = RtlUIntAdd(ullAddend, 4u, (UINT *)&ullAddend);
                                                v1259 = (ULONGLONG)v1120;
                                                v1175 = (void *)v1255;
                                                Src = (void *)v1255;
                                                v1176 = lpModuleName;
                                                v1271 = (ULONGLONG)lpModuleName;
                                                if ( v1172 < 0 )
                                                {
                                                  goto LABEL_1542;
                                                }
                                                if ( (int)Size - (int)ullAddend < (unsigned int)v1256 )
                                                {
LABEL_1505:
                                                  Src = v1175;
                                                  v1271 = (ULONGLONG)v1176;
LABEL_1540:
                                                  v1259 = (ULONGLONG)v1120;
LABEL_1541:
                                                  v1172 = STATUS_DATA_ERROR;
                                                  goto LABEL_1542;
                                                }
                                                v1172 = RtlUIntAdd(ullAddend, v1256, (UINT *)&ullAddend);
                                                v1259 = (ULONGLONG)v1120;
                                                Src = (void *)v1255;
                                                v1271 = (ULONGLONG)lpModuleName;
                                                if ( v1172 < 0 )
                                                {
                                                  goto LABEL_1542;
                                                }
                                                if ( (unsigned __int64)v1120 + (unsigned int)Size >= (unsigned int)v1256 + v1262
                                                  && (unsigned __int64)v1120
                                                   + (unsigned int)Size
                                                   - v1262
                                                   - (unsigned int)v1256 < 8 )
                                                {
                                                  pcchLength = 0LL;
                                                  Size = 0LL;
                                                  v1272 = 0LL;
                                                  v1261 = 0LL;
                                                  v1172 = 0;
                                                  LODWORD(ullAddend) = 0;
                                                  v1259 = (ULONGLONG)v1120;
                                                  Src = (void *)v1255;
                                                  v1271 = (ULONGLONG)lpModuleName;
                                                  v956 = v1171;
                                                  if ( !v1262 )
                                                  {
                                                    goto LABEL_1524;
                                                  }
                                                  v1264 = v1262;
                                                  v1172 = RtlULongLongAdd(v1262, (unsigned int)v1256, &Size);
                                                  v1259 = v1178;
                                                  Src = (void *)v1255;
                                                  v1271 = (ULONGLONG)lpModuleName;
                                                  if ( v1172 < 0 )
                                                  {
LABEL_1534:
                                                    v1191 = (int)Ptr;
                                                    goto LABEL_1535;
                                                  }
                                                  v1259 = v1178;
                                                  Src = (void *)v1255;
                                                  v1271 = (ULONGLONG)lpModuleName;
                                                  v1179 = Size;
                                                  v1180 = v1264;
                                                  if ( v1264 < Size )
                                                  {
                                                    v1259 = v1178;
                                                    v1181 = (void *)v1255;
                                                    Src = (void *)v1255;
                                                    v1182 = (ULONGLONG)lpModuleName;
                                                    v1271 = (ULONGLONG)lpModuleName;
                                                    while ( 1 )
                                                    {
                                                      v1257 = v1182;
                                                      v1172 = RtlULongLongAdd(v1180, 4uLL, &v1272);
                                                      if ( v1172 < 0 )
                                                      {
                                                        goto LABEL_1534;
                                                      }
                                                      if ( v1272 > Size )
                                                      {
                                                        goto LABEL_1528;
                                                      }
                                                      LODWORD(v1264) = 0;
                                                      v1172 = RtlUIntAdd(4u, *v1183, (UINT *)&v1264);
                                                      if ( v1172 < 0 )
                                                      {
                                                        goto LABEL_1542;
                                                      }
                                                      v1172 = RtlULongLongAdd(v1184, (unsigned int)v1264, &v1261);
                                                      v1259 = v1185;
                                                      Src = v1181;
                                                      v1271 = v1186;
                                                      if ( v1172 < 0 )
                                                      {
                                                        goto LABEL_1534;
                                                      }
                                                      v1180 = v1261;
                                                      v1179 = Size;
                                                      v1259 = v1185;
                                                      Src = v1181;
                                                      if ( v1261 > Size )
                                                      {
                                                        v1172 = STATUS_INVALID_PARAMETER;
                                                        v1271 = v1257;
                                                        goto LABEL_1542;
                                                      }
                                                      LODWORD(ullAddend) = ullAddend + 1;
                                                      v1182 = v1257;
                                                      v1271 = v1257;
                                                      if ( v1261 >= Size )
                                                      {
                                                        v1259 = v1185;
                                                        Src = v1181;
                                                        v1271 = v1257;
                                                        break;
                                                      }
                                                    }
                                                  }
                                                  if ( v1180 != v1179 )
                                                  {
LABEL_1528:
                                                    v1172 = STATUS_INVALID_PARAMETER;
                                                  }
                                                  else
                                                  {
LABEL_1524:
                                                    v1187 = v1256;
                                                    if ( !(_DWORD)v1256 )
                                                    {
                                                      v1190 = (void *)pcchLength;
                                                      goto LABEL_1531;
                                                    }
                                                    v1188 = v1256;
                                                    v1189 = GetProcessHeap();
                                                    v1190 = HeapAlloc(v1189, 8u, v1188);
                                                    v1172 = 0;
                                                    if ( v1190 )
                                                    {
                                                      v1187 = v1256;
LABEL_1531:
                                                      if ( v1262 )
                                                      {
                                                        memcpy_0(v1190, (const void *)v1262, v1187);
                                                      }
                                                      pullResult[0] = (ULONGLONG)v1190;
                                                      v1191 = ullAddend;
                                                      LODWORD(Ptr) = ullAddend;
LABEL_1535:
                                                      if ( v1172 < 0 || v1248[0] == v1191 )
                                                      {
                                                        goto LABEL_1542;
                                                      }
                                                      goto LABEL_1541;
                                                    }
                                                    pullResult[0] = 0LL;
                                                    LODWORD(Ptr) = 0;
                                                    v1172 = STATUS_NO_MEMORY;
                                                  }
LABEL_1542:
                                                  v968 = v1172 | 0x10000000;
                                                  goto LABEL_1546;
                                                }
                                                Src = (void *)v1255;
                                                v1271 = (ULONGLONG)lpModuleName;
                                              }
                                              v956 = v1171;
                                              goto LABEL_1540;
                                            }
                                            *((_DWORD *)v1094 + 4) = v1087;
                                            v1098 = GetProcessHeap();
                                            v1099 = HeapAlloc(v1098, 8u, v1087);
                                            if ( v1099 )
                                            {
                                              v1094[3] = v1099;
                                              v1085 = 0;
                                              memcpy_0(v1099, v1097, v1087);
                                              goto LABEL_1443;
                                            }
LABEL_1445:
                                            v1085 = STATUS_NO_MEMORY;
                                            v1105 = (void *)v1094[1];
                                            if ( v1105 )
                                            {
                                              v1106 = GetProcessHeap();
                                              HeapFree(v1106, 0, v1105);
                                              v1094[1] = 0LL;
                                            }
                                            v1107 = (void *)v1094[3];
                                            if ( v1107 )
                                            {
                                              v1108 = GetProcessHeap();
                                              HeapFree(v1108, 0, v1107);
                                              v1094[3] = 0LL;
                                            }
                                            v1109 = (void *)v1094[5];
                                            if ( v1109 )
                                            {
                                              v1110 = GetProcessHeap();
                                              HeapFree(v1110, 0, v1109);
                                              v1094[5] = 0LL;
                                            }
                                            v1111 = GetProcessHeap();
                                            HeapFree(v1111, 0, v1094);
                                            goto LABEL_1455;
                                          }
                                        }
                                        else
                                        {
                                          v1074 = GetLastError();
                                          v968 = v1074;
                                          if ( v1074 > 0 )
                                          {
                                            v968 = (unsigned __int16)v1074 | 0x80070000;
                                          }
                                          LODWORD(ullAddend) = v1070;
                                          if ( v968 >= 0 )
                                          {
                                            v968 = -2147467259;
                                            LODWORD(ullAddend) = v1070;
                                          }
                                        }
                                        if ( v968 == -805306333 )
                                        {
                                          v968 = -2147024774;
                                          v956 = (unsigned int *)v1262;
                                          v126 = (void *)v1268;
                                          ullAugend = v1255;
                                          goto LABEL_1546;
                                        }
                                        v1079 = v1262;
                                        v956 = (unsigned int *)v1262;
                                        v1080 = v1046;
                                        v1081 = v901;
                                        v1082 = v1268;
                                        v126 = (void *)v1268;
                                        v1078 = v1255;
                                        ullAugend = v1255;
                                        if ( v968 >= 0 )
                                        {
                                          v1077 = ullAddend;
                                          goto LABEL_1412;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_1546:
                          if ( !v1046 )
                          {
LABEL_1548:
                            if ( v956 )
                            {
                              v1193 = (void *)*((_QWORD *)v956 + 1);
                              if ( v1193 )
                              {
                                v1194 = GetProcessHeap();
                                HeapFree(v1194, 0, v1193);
                                *((_QWORD *)v956 + 1) = 0LL;
                              }
                              v1195 = (void *)*((_QWORD *)v956 + 3);
                              if ( v1195 )
                              {
                                v1196 = GetProcessHeap();
                                HeapFree(v1196, 0, v1195);
                                *((_QWORD *)v956 + 3) = 0LL;
                              }
                              v1197 = (void *)*((_QWORD *)v956 + 5);
                              if ( v1197 )
                              {
                                v1198 = GetProcessHeap();
                                HeapFree(v1198, 0, v1197);
                                *((_QWORD *)v956 + 5) = 0LL;
                              }
                              v1199 = GetProcessHeap();
                              HeapFree(v1199, 0, v956);
                            }
                            v1200 = (void *)ullAugend;
                            if ( ullAugend )
                            {
                              v1201 = GetProcessHeap();
                              HeapFree(v1201, 0, v1200);
                            }
                            v1202 = (void *)v1271;
                            if ( v1271 )
                            {
                              v1203 = GetProcessHeap();
                              HeapFree(v1203, 0, v1202);
                            }
                            v1204 = Src;
                            if ( Src )
                            {
                              v1205 = (void *)*((_QWORD *)Src + 1);
                              if ( v1205 )
                              {
                                v1206 = GetProcessHeap();
                                HeapFree(v1206, 0, v1205);
                                v1204[1] = 0LL;
                              }
                              v1207 = (void *)v1204[3];
                              if ( v1207 )
                              {
                                v1208 = GetProcessHeap();
                                HeapFree(v1208, 0, v1207);
                                v1204[3] = 0LL;
                              }
                              v1209 = (void *)v1204[5];
                              if ( v1209 )
                              {
                                v1210 = GetProcessHeap();
                                HeapFree(v1210, 0, v1209);
                                v1204[5] = 0LL;
                              }
                              v1211 = GetProcessHeap();
                              HeapFree(v1211, 0, v1204);
                            }
                            v1212 = (void *)v1259;
                            if ( v1259 )
                            {
                              v1213 = GetProcessHeap();
                              HeapFree(v1213, 0, v1212);
                            }
LABEL_1570:
                            if ( v968 >= 0 )
                            {
                              v1214 = (unsigned int)Ptr;
                              v924 = (void *)pullResult[0];
                              if ( (_DWORD)Ptr && pullResult[0] && RtlULongLongAdd(pullResult[0], 4uLL, pullResult) >= 0 )
                              {
                                v1217 = (int *)pullResult[0];
                                if ( !v1216 )
                                {
                                  v1217 = 0LL;
                                }
                                if ( v1216 == 4 && *v1217 >= 0 && v1214 > 1 )
                                {
                                  for ( pullResult[0] = (ULONGLONG)v924;
                                        RtlULongLongAdd(v1215, 4uLL, pullResult) >= 0
                                     && RtlULongLongAdd(pullResult[0], *v1218, pullResult) >= 0;
                                        v1215 = pullResult[0] )
                                  {
                                    if ( v1219 != -1 )
                                    {
                                      RtlULongLongAdd(pullResult[0], 4uLL, pullResult);
                                      goto LABEL_1243;
                                    }
                                  }
                                }
                              }
                              goto LABEL_1243;
                            }
                            goto LABEL_1242;
                          }
LABEL_1547:
                          v1192 = GetProcessHeap();
                          HeapFree(v1192, 0, v1046);
                          goto LABEL_1548;
                        }
                        v968 = -1073741811;
                      }
                      v1046 = (void *)v1255;
                      goto LABEL_1546;
                    }
                    v947 = *(UINT **)&v1316[2];
                    v1263 = *(_QWORD *)&v1316[2];
                    if ( v945 )
                    {
                      do
                      {
                        LODWORD(ullAddend) = 0;
                        if ( RtlUIntAdd(4u, *v947, (UINT *)&ullAddend) < 0
                          || RtlULongLongAdd(v948, (unsigned int)ullAddend, &v1263) < 0 )
                        {
                          goto LABEL_1242;
                        }
                        lpModuleName = v901;
                        v1268 = (ULONGLONG)v126;
                        v947 = (UINT *)v1263;
                      }
                      while ( v950 + 1 < v949 );
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v947, 4uLL, &v1267) >= 0
                      && (unsigned __int64)(v951 + 3) <= *(_QWORD *)&v1316[2] + (unsigned __int64)v1316[1] )
                    {
                      *v951 = 8;
                      *(_QWORD *)v1267 = v1255;
                      ++v1316[0];
                      v946 = 0;
                      goto LABEL_1287;
                    }
LABEL_1242:
                    v924 = (void *)pullResult[0];
LABEL_1243:
                    *(_QWORD *)v1316 = 0LL;
                    v925 = *(void **)&v1316[2];
                    if ( *(_QWORD *)&v1316[2] )
                    {
                      v926 = GetProcessHeap();
                      HeapFree(v926, 0, v925);
                      *(_QWORD *)&v1316[2] = 0LL;
                    }
                    if ( v924 )
                    {
                      v927 = GetProcessHeap();
                      HeapFree(v927, 0, v924);
                    }
                    if ( v126 )
                    {
                      v928 = GetProcessHeap();
                      HeapFree(v928, 0, v126);
                    }
                    if ( v901 )
                    {
                      v929 = GetProcessHeap();
                      HeapFree(v929, 0, v901);
                    }
                    goto LABEL_1587;
                  }
                  v1268 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                  if ( !v1268 )
                  {
                    GetLastError();
                    goto LABEL_1227;
                  }
                  qword_1809322B0 = off_1809243D8[0]();
                  v466 = dword_18092E2E8;
                  uAddend[0] = dword_18092E2E8;
                  memset_0(&v1352, 0, 0x70uLL);
                  v1314 = 0LL;
                  v1263 = 0LL;
                  ullAugend = 0LL;
                  memset(v1391, 0, 44);
                  v1271 = 0LL;
                  while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                  {
                    ;
                  }
                  v467 = dword_1809322BC;
                  if ( dword_1809322BC )
                  {
                    goto LABEL_664;
                  }
                  puResult = 0;
                  LODWORD(v1273) = 0;
                  v468 = (char *)MemoryAlloc(0x338uLL);
                  Src = v468;
                  if ( !v468 )
                  {
                    goto LABEL_628;
                  }
                  v469 = 0;
                  v470 = -1;
                  v471 = 0;
                  v472 = 0;
                  v473 = v468 + 7;
                  v474 = (unsigned __int8 *)&unk_1807C5442;
                  v475 = 103LL;
                  do
                  {
                    v476 = v474[1] | ((*v474 | ((*(v474 - 1) | (*(v474 - 2) << 8)) << 8)) << 8);
                    v477 = v474[5] | ((v474[4] | ((v474[3] | (v474[2] << 8)) << 8)) << 8);
                    v474 += 8;
                    v478 = v476 ^ v472;
                    v479 = v477 ^ v478 ^ v471 ^ 0xAC987321;
                    v480 = v478 ^ (__ROR4__(v479, 22) + 4991 * __ROR4__(v479 + 1419157410, 27));
                    v481 = v479 ^ (43881 * __ROR4__(v480 + 133239679, 9) - __ROR4__(v480, 30));
                    v482 = v481 ^ (2033 * __ROR4__(v480 ^ (24670 * v481 - (v481 >> 13) - 123127970) ^ 0xAB69, 26)
                                 - __ROR4__(v480 ^ (24670 * v481 - (v481 >> 13) - 123127970), 30));
                    v483 = v480 ^ (24670 * v481 - (v481 >> 13) - 123127970) ^ (133239679 - (v482 ^ 0xAB69605E));
                    v484 = v482 ^ (43881 * (v483 ^ 0x137F)) ^ __ROR4__(v483, 6);
                    v485 = v483 ^ (__ROR4__(v484, 30) + 24670 * __ROR4__(v484 + 133239679, 15));
                    v486 = v484 ^ (2033 * __ROR4__(v485 + 1419157410, 14) - __ROR4__(v485, 24));
                    v487 = v485 ^ __ROR4__(v486, 10) ^ (4991 * __ROR4__(v486 ^ 0xAB69605E, 12));
                    v488 = v486 ^ (v487 >> 10) ^ (43881 * (v487 ^ 0x7F1));
                    v489 = v487 ^ (2033 * (__ROR4__(~v488, 5) + 24670));
                    v490 = v489 ^ (((v488 ^ (v489 - 2033) ^ 0xAB69605E) >> 2)
                                 + 4991 * __ROR4__(v488 ^ (v489 - 2033) ^ 0xAB6967AF, 30));
                    v491 = v488 ^ (v489 - 2033) ^ 0xAB69605E ^ (__ROR4__(v490, 25)
                                                              + 43881 * __ROR4__(v490 - 133239679, 6));
                    v492 = v490 ^ (24670 * (v491 ^ 0x137F) + __ROR4__(v491, 9));
                    v493 = v491 ^ (__ROR4__(v492, 25) + 2033 * __ROR4__(v492 ^ 0xAB69, 27));
                    v494 = v492 ^ v493 ^ 0xAC987321;
                    v495 = v493 ^ (4991 * __ROR4__(v494, 3) - 219010071);
                    v496 = v494 ^ (24670 * __ROR4__(v495 - 133239679, 1) - __ROR4__(v495, 6));
                    v497 = v495 ^ (__ROR4__(v496, 18) + 2033 * __ROR4__(v496 - 1419157410, 29));
                    v498 = v496 ^ (4991 * __ROR4__(v497 - 1419157410, 17) - __ROR4__(v497, 14));
                    v499 = v497 ^ (v498 >> 3) ^ (43881 * (v498 ^ 0x605E));
                    v472 = v498 ^ v469 ^ __ROR4__(v499, 30) ^ (24670 * __ROR4__(v499 ^ 0x7F1137F, 28));
                    v471 = v499 ^ v470;
                    *(v473 - 4) = v472;
                    *v473 = v499 ^ v470;
                    *(v473 - 5) = __ROR4__(v472, 8);
                    *(v473 - 1) = __ROR4__(v499 ^ v470, 8);
                    *(v473 - 6) = __ROR4__(v472, 16);
                    *(v473 - 2) = __ROR4__(v499 ^ v470, 16);
                    *(v473 - 7) = __ROR4__(v472, 24);
                    *(v473 - 3) = __ROR4__(v499 ^ v470, 24);
                    v469 = v476;
                    v470 = v477;
                    v473 += 8;
                    --v475;
                  }
                  while ( v475 );
                  v500 = 0LL;
                  v501 = 0;
                  v466 = uAddend[0];
                  v502 = Src;
                  v503 = 0;
                  do
                  {
                    v501 ^= *((_BYTE *)Src + v500++);
                  }
                  while ( v500 < 0x338 );
                  if ( v501 != 64LL )
                  {
                    MemoryFree(Src);
                    goto LABEL_628;
                  }
                  *((_BYTE *)Src + 823) = 0;
                  memset_0(&unk_18092E2F0, 0, 0x60uLL);
                  if ( *v502 )
                  {
                    v1298 = v502;
                    while ( 1 )
                    {
                      v506 = (const WCHAR *)v502;
                      v507 = -1LL;
                      do
                      {
                        ++v507;
                      }
                      while ( *(_WORD *)&v502[2 * v507] );
                      v508 = &v502[2 * v507];
                      Src = (void *)(3LL * (unsigned int)v1273);
                      v509 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * (unsigned int)v1273);
                      if ( !GetModuleHandleExW(0, v506, v509) )
                      {
                        break;
                      }
                      v503 = 0;
                      if ( *(_WORD *)*v509 == 23117
                        && (v510 = *((int *)*v509 + 15), (unsigned int)v510 < 0x10000000)
                        && (v511 = (char *)*v509 + v510, v511 >= (char *)*v509)
                        && *(_DWORD *)v511 == 17744 )
                      {
                        if ( *((_WORD *)v511 + 12) == 267 || *((_WORD *)v511 + 12) == 523 )
                        {
                          v512 = Src;
                          *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)Src + 12) = *((_QWORD *)v511 + 17);
                          *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v512 + 2) = *((_DWORD *)v511 + 20);
                        }
                        else
                        {
                          v503 = -1073741811;
                        }
                      }
                      else
                      {
                        v503 = -1073741701;
                      }
                      uAugend[0] = *(_DWORD *)(v508 + 2);
                      v502 = v508 + 6;
                      v513 = 0;
                      if ( uAugend[0] )
                      {
                        v514 = (unsigned int)v1273;
                        do
                        {
                          v515 = v502;
                          v516 = -1LL;
                          do
                          {
                            ++v516;
                          }
                          while ( v502[v516] );
                          v502 += v516 + 1;
                          if ( v503 >= 0 )
                          {
                            v517 = (__int64 (__fastcall *)())GetProcAddress(
                                                               *((HMODULE *)&unk_18092E2F0 + 3 * v514),
                                                               v515);
                            if ( !v517 )
                            {
                              goto LABEL_658;
                            }
                            off_180924340[puResult] = v517;
                            v514 = (unsigned int)v1273;
                          }
                          ++puResult;
                          ++v513;
                        }
                        while ( v513 < uAugend[0] );
                      }
                      LODWORD(v1273) = v1273 + 1;
                      if ( !*v502 )
                      {
                        goto LABEL_658;
                      }
                    }
                    v503 = -1073741702;
LABEL_658:
                    v518 = v1298;
                    if ( !v1298 )
                    {
                      goto LABEL_662;
                    }
                  }
                  else
                  {
                    v518 = v502;
                  }
                  v519 = GetProcessHeap();
                  HeapFree(v519, 0, v518);
LABEL_662:
                  if ( v503 < 0 )
                  {
LABEL_628:
                    v504 = (HMODULE *)&unk_18092E2F0;
                    v505 = 4LL;
                    do
                    {
                      if ( *v504 )
                      {
                        FreeLibrary(*v504);
                      }
                      v504 += 3;
                      --v505;
                    }
                    while ( v505 );
                    memset_0(&unk_18092E2F0, 0, 0x60uLL);
                    memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_665:
                    _InterlockedExchange(&dword_1809322B8, 0);
                    LODWORD(Ptr) = 0;
                    WORD2(Ptr) = 0;
                    puResult = 0;
                    uAugend[0] = 0;
                    LODWORD(v1273) = 0;
                    v1269[0] = 0;
                    LODWORD(v1275) = 0;
                    Src = 0LL;
                    v1259 = 0LL;
                    v1257 = 0LL;
                    v1262 = 0LL;
                    LODWORD(v1276) = 0;
                    LODWORD(v1265) = 0;
                    while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                    {
                      ;
                    }
                    v520 = dword_1809322BC;
                    if ( dword_1809322BC )
                    {
                      goto LABEL_711;
                    }
                    LODWORD(v1261) = 0;
                    LODWORD(Size) = 0;
                    v521 = (char *)MemoryAlloc(0x338uLL);
                    ullAddend = (ULONGLONG)v521;
                    if ( !v521 )
                    {
                      goto LABEL_675;
                    }
                    v522 = 0;
                    v523 = -1;
                    v524 = 0;
                    v525 = 0;
                    v526 = v521 + 7;
                    v527 = (unsigned __int8 *)&unk_1807C5442;
                    v528 = 103LL;
                    do
                    {
                      v529 = v527[1] | ((*v527 | ((*(v527 - 1) | (*(v527 - 2) << 8)) << 8)) << 8);
                      v530 = v527[5] | ((v527[4] | ((v527[3] | (v527[2] << 8)) << 8)) << 8);
                      v527 += 8;
                      v531 = v529 ^ v525;
                      v532 = v530 ^ v531 ^ v524 ^ 0xAC987321;
                      v533 = v531 ^ (__ROR4__(v532, 22) + 4991 * __ROR4__(v532 + 1419157410, 27));
                      v534 = v532 ^ (43881 * __ROR4__(v533 + 133239679, 9) - __ROR4__(v533, 30));
                      v535 = v534 ^ (2033 * __ROR4__(v533 ^ (24670 * v534 - (v534 >> 13) - 123127970) ^ 0xAB69, 26)
                                   - __ROR4__(v533 ^ (24670 * v534 - (v534 >> 13) - 123127970), 30));
                      v536 = v533 ^ (24670 * v534 - (v534 >> 13) - 123127970) ^ (133239679 - (v535 ^ 0xAB69605E));
                      v537 = v535 ^ (43881 * (v536 ^ 0x137F)) ^ __ROR4__(v536, 6);
                      v538 = v536 ^ (__ROR4__(v537, 30) + 24670 * __ROR4__(v537 + 133239679, 15));
                      v539 = v537 ^ (2033 * __ROR4__(v538 + 1419157410, 14) - __ROR4__(v538, 24));
                      v540 = v538 ^ __ROR4__(v539, 10) ^ (4991 * __ROR4__(v539 ^ 0xAB69605E, 12));
                      v541 = v539 ^ (v540 >> 10) ^ (43881 * (v540 ^ 0x7F1));
                      v542 = v540 ^ (2033 * (__ROR4__(~v541, 5) + 24670));
                      v543 = v542 ^ (((v541 ^ (v542 - 2033) ^ 0xAB69605E) >> 2)
                                   + 4991 * __ROR4__(v541 ^ (v542 - 2033) ^ 0xAB6967AF, 30));
                      v544 = v541 ^ (v542 - 2033) ^ 0xAB69605E ^ (__ROR4__(v543, 25)
                                                                + 43881 * __ROR4__(v543 - 133239679, 6));
                      v545 = v543 ^ (24670 * (v544 ^ 0x137F) + __ROR4__(v544, 9));
                      v546 = v544 ^ (__ROR4__(v545, 25) + 2033 * __ROR4__(v545 ^ 0xAB69, 27));
                      v547 = v545 ^ v546 ^ 0xAC987321;
                      v548 = v546 ^ (4991 * __ROR4__(v547, 3) - 219010071);
                      v549 = v547 ^ (24670 * __ROR4__(v548 - 133239679, 1) - __ROR4__(v548, 6));
                      v550 = v548 ^ (__ROR4__(v549, 18) + 2033 * __ROR4__(v549 - 1419157410, 29));
                      v551 = v549 ^ (4991 * __ROR4__(v550 - 1419157410, 17) - __ROR4__(v550, 14));
                      v552 = v550 ^ (v551 >> 3) ^ (43881 * (v551 ^ 0x605E));
                      v525 = v551 ^ v522 ^ __ROR4__(v552, 30) ^ (24670 * __ROR4__(v552 ^ 0x7F1137F, 28));
                      v524 = v552 ^ v523;
                      *(v526 - 4) = v525;
                      *v526 = v552 ^ v523;
                      *(v526 - 5) = __ROR4__(v525, 8);
                      *(v526 - 1) = __ROR4__(v552 ^ v523, 8);
                      *(v526 - 6) = __ROR4__(v525, 16);
                      *(v526 - 2) = __ROR4__(v552 ^ v523, 16);
                      *(v526 - 7) = __ROR4__(v525, 24);
                      *(v526 - 3) = __ROR4__(v552 ^ v523, 24);
                      v522 = v529;
                      v523 = v530;
                      v526 += 8;
                      --v528;
                    }
                    while ( v528 );
                    v553 = 0LL;
                    v554 = 0;
                    v466 = uAddend[0];
                    v555 = (_BYTE *)ullAddend;
                    v556 = 0;
                    do
                    {
                      v554 ^= *(_BYTE *)(v553 + ullAddend);
                      ++v553;
                    }
                    while ( v553 < 0x338 );
                    if ( v554 != 64LL )
                    {
                      MemoryFree((void *)ullAddend);
                      goto LABEL_675;
                    }
                    *(_BYTE *)(ullAddend + 823) = 0;
                    memset_0(&unk_18092E2F0, 0, 0x60uLL);
                    if ( *v555 )
                    {
                      v1299 = v555;
                      while ( 1 )
                      {
                        v559 = (const WCHAR *)v555;
                        v560 = -1LL;
                        do
                        {
                          ++v560;
                        }
                        while ( *(_WORD *)&v555[2 * v560] );
                        v561 = &v555[2 * v560];
                        ullAddend = 3LL * (unsigned int)Size;
                        v562 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * (unsigned int)Size);
                        if ( !GetModuleHandleExW(0, v559, v562) )
                        {
                          break;
                        }
                        v556 = 0;
                        if ( *(_WORD *)*v562 == 23117
                          && (v563 = *((int *)*v562 + 15), (unsigned int)v563 < 0x10000000)
                          && (v564 = (char *)*v562 + v563, v564 >= (char *)*v562)
                          && *(_DWORD *)v564 == 17744 )
                        {
                          if ( *((_WORD *)v564 + 12) == 267 || *((_WORD *)v564 + 12) == 523 )
                          {
                            v565 = ullAddend;
                            *(_QWORD *)((char *)&unk_18092E2F0 + 8 * ullAddend + 12) = *((_QWORD *)v564 + 17);
                            *((_DWORD *)&unk_18092E2F0 + 2 * v565 + 2) = *((_DWORD *)v564 + 20);
                          }
                          else
                          {
                            v556 = -1073741811;
                          }
                        }
                        else
                        {
                          v556 = -1073741701;
                        }
                        LODWORD(v1272) = *(_DWORD *)(v561 + 2);
                        v555 = v561 + 6;
                        v566 = 0;
                        if ( (_DWORD)v1272 )
                        {
                          v567 = (unsigned int)Size;
                          do
                          {
                            v568 = v555;
                            v569 = -1LL;
                            do
                            {
                              ++v569;
                            }
                            while ( v555[v569] );
                            v555 += v569 + 1;
                            if ( v556 >= 0 )
                            {
                              v570 = (__int64 (__fastcall *)())GetProcAddress(
                                                                 *((HMODULE *)&unk_18092E2F0 + 3 * v567),
                                                                 v568);
                              if ( !v570 )
                              {
                                goto LABEL_705;
                              }
                              off_180924340[(unsigned int)v1261] = v570;
                              v567 = (unsigned int)Size;
                            }
                            LODWORD(v1261) = v1261 + 1;
                            ++v566;
                          }
                          while ( v566 < (unsigned int)v1272 );
                        }
                        LODWORD(Size) = Size + 1;
                        if ( !*v555 )
                        {
                          goto LABEL_705;
                        }
                      }
                      v556 = -1073741702;
LABEL_705:
                      v571 = v1299;
                      if ( !v1299 )
                      {
                        goto LABEL_709;
                      }
                    }
                    else
                    {
                      v571 = v555;
                    }
                    v572 = GetProcessHeap();
                    HeapFree(v572, 0, v571);
LABEL_709:
                    if ( v556 < 0 )
                    {
LABEL_675:
                      v557 = (HMODULE *)&unk_18092E2F0;
                      v558 = 4LL;
                      do
                      {
                        if ( *v557 )
                        {
                          FreeLibrary(*v557);
                        }
                        v557 += 3;
                        --v558;
                      }
                      while ( v558 );
                      memset_0(&unk_18092E2F0, 0, 0x60uLL);
                      memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
LABEL_712:
                      v126 = 0LL;
                      _InterlockedExchange(&dword_1809322B8, 0);
                      memset_0(&v1352, 0, 0x70uLL);
                      v1314 = 0LL;
                      v573 = v466 & 0xF;
                      LODWORD(Size) = v573;
                      LOWORD(Ptr) = (v466 >> 4) & 0xF;
                      WORD1(Ptr) = (v466 >> 8) & 0xF;
                      WORD2(Ptr) = (v466 >> 12) & 0xF;
                      ullAddend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(0LL, 0LL, 1027LL);
                      LODWORD(v1272) = 0xFFFFFF;
                      if ( !ullAddend )
                      {
                        v574 = GetLastError();
                        v575 = v574;
                        if ( v574 > 0 )
                        {
                          v575 = (unsigned __int16)v574 | 0x80070000;
                        }
                        if ( v575 >= 0 )
                        {
                          v575 = -2147467259;
                        }
LABEL_830:
                        while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                        {
                          ;
                        }
                        v669 = dword_1809322BC;
                        if ( dword_1809322BC > 0 )
                        {
                          --dword_1809322BC;
                          if ( v669 == 1 )
                          {
                            v670 = (HMODULE *)&unk_18092E2F0;
                            v671 = 4LL;
                            do
                            {
                              if ( *v670 )
                              {
                                FreeLibrary(*v670);
                              }
                              v670 += 3;
                              --v671;
                            }
                            while ( v671 );
                            memset_0(&unk_18092E2F0, 0, 0x60uLL);
                            memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                            v126 = 0LL;
                          }
                        }
                        _InterlockedExchange(&dword_1809322B8, 0);
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Src);
                        if ( v575 < 0 )
                        {
LABEL_1056:
                          if ( v1354 )
                          {
                            v776 = -1LL;
                            do
                            {
                              ++v776;
                            }
                            while ( *((_WORD *)v1354 + v776) );
                            v777 = 2 * v776 + 2;
                            for ( n = v1354; v777; --v777 )
                            {
                              *n++ = 0;
                            }
                            MemoryFree(v1354);
                            v1354 = 0LL;
                          }
                          if ( v1355 )
                          {
                            v779 = -1LL;
                            do
                            {
                              ++v779;
                            }
                            while ( *((_WORD *)v1355 + v779) );
                            v780 = 2 * v779 + 2;
                            for ( ii = v1355; v780; --v780 )
                            {
                              *ii++ = 0;
                            }
                            MemoryFree(v1355);
                            v1355 = 0LL;
                          }
                          v782 = v1356;
                          if ( v1356 )
                          {
                            v783 = -1LL;
                            do
                            {
                              ++v783;
                            }
                            while ( *((_WORD *)v1356 + v783) );
                            v784 = 2 * v783 + 2;
                            if ( v784 )
                            {
                              do
                              {
                                *v782++ = 0;
                                --v784;
                              }
                              while ( v784 );
                              v782 = v1356;
                            }
                            MemoryFree(v782);
                            v1356 = 0LL;
                          }
                          if ( v1357 )
                          {
                            off_180924378();
                            v1357 = 0LL;
                          }
                          if ( v1358 )
                          {
                            off_180924378();
                            v1358 = 0LL;
                          }
                          if ( v1359 )
                          {
                            off_180924378();
                            v1359 = 0LL;
                          }
                          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                          {
                            ;
                          }
                          v785 = dword_1809322BC;
                          if ( dword_1809322BC > 0 )
                          {
                            --dword_1809322BC;
                            if ( v785 == 1 )
                            {
                              v786 = (HMODULE *)&unk_18092E2F0;
                              v787 = 4LL;
                              do
                              {
                                if ( *v786 )
                                {
                                  FreeLibrary(*v786);
                                }
                                v786 += 3;
                                --v787;
                              }
                              while ( v787 );
                              memset_0(&unk_18092E2F0, 0, 0x60uLL);
                              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&dword_1809322B8, 0);
                          LODWORD(Ptr) = dword_18092E2E8;
                          v788 = qword_1809322B0;
                          v789 = (unsigned int)off_1809243D8[0]() - v788;
                          pullResult[0] = v789;
                          v1409 = 0;
                          v1410 = 0LL;
                          v1411 = 0LL;
                          v1412 = 0LL;
                          v1413 = 0LL;
                          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                          {
                            ;
                          }
                          v845 = dword_1809322BC;
                          if ( !dword_1809322BC )
                          {
                            LODWORD(ullAddend) = 0;
                            v1248[0] = 0;
                            LODWORD(v1256) = 0;
                            v846 = (const WCHAR *)MemoryAlloc(0x338uLL);
                            lpModuleName = v846;
                            if ( !v846 )
                            {
                              goto LABEL_1183;
                            }
                            v847 = 0;
                            v848 = -1;
                            v849 = 0;
                            v850 = 0;
                            v851 = (char *)v846 + 7;
                            v852 = (unsigned __int8 *)&unk_1807C5442;
                            v853 = 103LL;
                            do
                            {
                              v854 = v852[1] | ((*v852 | ((*(v852 - 1) | (*(v852 - 2) << 8)) << 8)) << 8);
                              v855 = v852[5] | ((v852[4] | ((v852[3] | (v852[2] << 8)) << 8)) << 8);
                              v852 += 8;
                              v856 = v854 ^ v850;
                              v857 = v856 ^ v855 ^ v849 ^ 0xAC987321;
                              v858 = v856 ^ (__ROR4__(v857, 22) + 4991 * __ROR4__(v857 + 1419157410, 27));
                              v859 = v857 ^ (43881 * __ROR4__(v858 + 133239679, 9) - __ROR4__(v858, 30));
                              v860 = v859 ^ (2033
                                           * __ROR4__(v858 ^ (24670 * v859 - (v859 >> 13) - 123127970) ^ 0xAB69, 26)
                                           - __ROR4__(v858 ^ (24670 * v859 - (v859 >> 13) - 123127970), 30));
                              v861 = v858 ^ (24670 * v859 - (v859 >> 13) - 123127970) ^ (133239679 - (v860 ^ 0xAB69605E));
                              v862 = v860 ^ (43881 * (v861 ^ 0x137F)) ^ __ROR4__(v861, 6);
                              v863 = v861 ^ (__ROR4__(v862, 30) + 24670 * __ROR4__(v862 + 133239679, 15));
                              v864 = v862 ^ (2033 * __ROR4__(v863 + 1419157410, 14) - __ROR4__(v863, 24));
                              v865 = v863 ^ __ROR4__(v864, 10) ^ (4991 * __ROR4__(v864 ^ 0xAB69605E, 12));
                              v866 = v864 ^ (v865 >> 10) ^ (43881 * (v865 ^ 0x7F1));
                              v867 = v865 ^ (2033 * (__ROR4__(~v866, 5) + 24670));
                              v868 = v867 ^ (((v866 ^ (v867 - 2033) ^ 0xAB69605E) >> 2)
                                           + 4991 * __ROR4__(v866 ^ (v867 - 2033) ^ 0xAB6967AF, 30));
                              v869 = v866 ^ (v867 - 2033) ^ 0xAB69605E ^ (__ROR4__(v868, 25)
                                                                        + 43881 * __ROR4__(v868 - 133239679, 6));
                              v870 = v868 ^ (24670 * (v869 ^ 0x137F) + __ROR4__(v869, 9));
                              v871 = v869 ^ (__ROR4__(v870, 25) + 2033 * __ROR4__(v870 ^ 0xAB69, 27));
                              v872 = v870 ^ v871 ^ 0xAC987321;
                              v873 = v871 ^ (4991 * __ROR4__(v872, 3) - 219010071);
                              v874 = v872 ^ (24670 * __ROR4__(v873 - 133239679, 1) - __ROR4__(v873, 6));
                              v875 = v873 ^ (__ROR4__(v874, 18) + 2033 * __ROR4__(v874 - 1419157410, 29));
                              v876 = v874 ^ (4991 * __ROR4__(v875 - 1419157410, 17) - __ROR4__(v875, 14));
                              v877 = v875 ^ (v876 >> 3) ^ (43881 * (v876 ^ 0x605E));
                              v850 = v876 ^ v847 ^ __ROR4__(v877, 30) ^ (24670 * __ROR4__(v877 ^ 0x7F1137F, 28));
                              v849 = v877 ^ v848;
                              *(v851 - 4) = v850;
                              *v851 = v877 ^ v848;
                              *(v851 - 5) = __ROR4__(v850, 8);
                              *(v851 - 1) = __ROR4__(v877 ^ v848, 8);
                              *(v851 - 6) = __ROR4__(v850, 16);
                              *(v851 - 2) = __ROR4__(v877 ^ v848, 16);
                              *(v851 - 7) = __ROR4__(v850, 24);
                              *(v851 - 3) = __ROR4__(v877 ^ v848, 24);
                              v847 = v854;
                              v848 = v855;
                              v851 += 8;
                              --v853;
                            }
                            while ( v853 );
                            v878 = 0LL;
                            v879 = 0;
                            v880 = lpModuleName;
                            v881 = v1248[0];
                            do
                            {
                              v879 ^= *((_BYTE *)lpModuleName + v878++);
                            }
                            while ( v878 < 0x338 );
                            if ( v879 != 64LL )
                            {
                              MemoryFree((void *)lpModuleName);
LABEL_1182:
                              LODWORD(v789) = pullResult[0];
LABEL_1183:
                              v882 = (HMODULE *)&unk_18092E2F0;
                              v883 = 4LL;
                              v126 = 0LL;
                              do
                              {
                                if ( *v882 )
                                {
                                  FreeLibrary(*v882);
                                }
                                v882 += 3;
                                --v883;
                              }
                              while ( v883 );
                              memset_0(&unk_18092E2F0, 0, 0x60uLL);
                              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                              goto LABEL_1217;
                            }
                            *((_BYTE *)lpModuleName + 823) = 0;
                            memset_0(&unk_18092E2F0, 0, 0x60uLL);
                            v884 = (WCHAR *)v880;
                            if ( !*(_BYTE *)v880 )
                            {
                              goto LABEL_1213;
                            }
                            while ( 1 )
                            {
                              v885 = v880;
                              v886 = -1LL;
                              do
                              {
                                ++v886;
                              }
                              while ( v880[v886] );
                              v887 = &v880[v886];
                              lpModuleName = (LPCWSTR)(3LL * (unsigned int)v1256);
                              v888 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * (unsigned int)v1256);
                              if ( !GetModuleHandleExW(0, v885, v888) )
                              {
                                break;
                              }
                              v881 = 0;
                              if ( *(_WORD *)*v888 == 23117
                                && (v889 = *((int *)*v888 + 15), (unsigned int)v889 < 0x10000000)
                                && (v890 = (char *)*v888 + v889, v890 >= (char *)*v888)
                                && *(_DWORD *)v890 == 17744 )
                              {
                                if ( *((_WORD *)v890 + 12) == 267 || *((_WORD *)v890 + 12) == 523 )
                                {
                                  v891 = lpModuleName;
                                  *(_QWORD *)((char *)&unk_18092E2F0 + 8 * (_QWORD)lpModuleName + 12) = *((_QWORD *)v890 + 17);
                                  *((_DWORD *)&unk_18092E2F0 + 2 * (_QWORD)v891 + 2) = *((_DWORD *)v890 + 20);
                                }
                                else
                                {
                                  v881 = -1073741811;
                                }
                              }
                              else
                              {
                                v881 = -1073741701;
                              }
                              v1248[0] = *(_DWORD *)(v887 + 1);
                              v880 = v887 + 3;
                              v892 = 0;
                              if ( v1248[0] )
                              {
                                v893 = (unsigned int)v1256;
                                do
                                {
                                  v894 = (const CHAR *)v880;
                                  v895 = -1LL;
                                  do
                                  {
                                    ++v895;
                                  }
                                  while ( *((_BYTE *)v880 + v895) );
                                  v880 = (LPCWSTR)((char *)v880 + v895 + 1);
                                  if ( v881 >= 0 )
                                  {
                                    v896 = (__int64 (__fastcall *)())GetProcAddress(
                                                                       *((HMODULE *)&unk_18092E2F0 + 3 * v893),
                                                                       v894);
                                    if ( !v896 )
                                    {
                                      goto LABEL_1212;
                                    }
                                    off_180924340[(unsigned int)ullAddend] = v896;
                                    v893 = (unsigned int)v1256;
                                  }
                                  LODWORD(ullAddend) = ullAddend + 1;
                                  ++v892;
                                }
                                while ( v892 < v1248[0] );
                              }
                              LODWORD(v1256) = v1256 + 1;
                              if ( !*(_BYTE *)v880 )
                              {
                                goto LABEL_1212;
                              }
                            }
                            v881 = -1073741702;
LABEL_1212:
                            if ( v884 )
                            {
LABEL_1213:
                              v897 = GetProcessHeap();
                              HeapFree(v897, 0, v884);
                            }
                            if ( v881 < 0 )
                            {
                              goto LABEL_1182;
                            }
                            v845 = dword_1809322BC;
                            LODWORD(v789) = pullResult[0];
                            v126 = 0LL;
                          }
                          dword_1809322BC = v845 + 1;
LABEL_1217:
                          _InterlockedExchange(&dword_1809322B8, 0);
                          LODWORD(v1410) = v789;
                          v1409 = 1;
                          LODWORD(v1411) = -1721306479;
                          DWORD2(v1410) = 1;
                          LODWORD(v1412) = 1;
                          DWORD2(v1411) = 1;
                          LODWORD(v1413) = (_DWORD)Ptr;
                          DWORD2(v1412) = 1;
                          v898 = 4LL;
                          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_180924410)(
                            0LL,
                            8225LL,
                            4LL,
                            &v1409);
                          while ( _InterlockedCompareExchange(&dword_1809322B8, 1, 0) )
                          {
                            ;
                          }
                          v899 = dword_1809322BC;
                          if ( dword_1809322BC > 0 )
                          {
                            --dword_1809322BC;
                            if ( v899 == 1 )
                            {
                              v900 = (HMODULE *)&unk_18092E2F0;
                              do
                              {
                                if ( *v900 )
                                {
                                  FreeLibrary(*v900);
                                }
                                v900 += 3;
                                --v898;
                              }
                              while ( v898 );
                              memset_0(&unk_18092E2F0, 0, 0x60uLL);
                              memcpy_0(off_180924340, off_1807A2550, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&dword_1809322B8, 0);
                          ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, v1268);
                          goto LABEL_1227;
                        }
                        v672 = v466 & 0xF;
                        uAddend[0] = v672;
                        v673 = v1314;
                        lpModuleName = (LPCWSTR)v1314;
                        v1324 = 0;
                        memset_0(v1325, 0, 0x64uLL);
                        v674 = 1;
                        v675 = (CToastCenterExperienceManager *)v1268;
                        v676 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1268, 7LL);
                        if ( v676
                          && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                               v676,
                               104LL,
                               &v1324) )
                        {
                          if ( v1326 != 32 || !v1327 || v1325[0] <= 0 || v1325[1] <= 0 )
                          {
                            v674 = 0;
                          }
                          if ( v674 )
                          {
LABEL_935:
                            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(
                              &v1361,
                              v673,
                              HIDWORD(lpModuleName));
                            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_180924490)(
                              &v1362,
                              v673,
                              HIDWORD(lpModuleName));
                            if ( v672 == 1 )
                            {
                              v1271 = ((__int64 (__fastcall *)(_QWORD))off_180924368[0])(v1353 == 0 ? 0xB26720 : 0);
                            }
LABEL_937:
                            LODWORD(pcchLength) = off_1809243C0(v675, (struct CSingleViewShellExperience *)1);
                            v707 = 2064;
                            if ( v1352 )
                            {
                              v707 = 133138;
                            }
                            LODWORD(Size) = v707;
                            if ( v674 )
                            {
                              LODWORD(v1261) = v1353;
                              lpModuleName = v1357;
                              v708 = v1354;
                              Src = v1354;
                              v1328 = 0;
                              memset_0(v1329, 0, 0x64uLL);
                              v1331 = 0;
                              memset_0(v1332, 0, 0x64uLL);
                              v1259 = 0LL;
                              LODWORD(v1265) = 0;
                              puResult = 0;
                              memset(v1392, 0, sizeof(v1392));
                              v1393 = 0LL;
                              v1394 = 0;
                              v1367 = 0LL;
                              if ( !v708 )
                              {
                                goto LABEL_1054;
                              }
                              v709 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, __int64))off_180924390[0])(
                                       v675,
                                       7LL);
                              if ( v709 )
                              {
                                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                                       v709,
                                       104LL,
                                       &v1328) )
                                {
                                  v1259 = v1330;
                                  LODWORD(v1265) = v1329[0];
                                  puResult = v1329[1];
                                }
                                v710 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_180924350[0])(v675);
                                v1257 = (ULONGLONG)v710;
                                if ( v710 )
                                {
                                  v1303 = 0LL;
                                  LODWORD(v1392[0]) = 40;
                                  DWORD1(v1392[0]) = v1361.m128i_i32[2] - v1361.m128i_i32[0];
                                  DWORD2(v1392[0]) = v1361.m128i_i32[1] - v1361.m128i_i32[3];
                                  HIDWORD(v1392[0]) = 2097153;
                                  v711 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                           v710,
                                           v1392,
                                           0LL,
                                           &v1303,
                                           0LL,
                                           0);
                                  v712 = v711;
                                  v1262 = v711;
                                  if ( v711 )
                                  {
                                    v715 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                                             v711,
                                             104LL,
                                             &v1331);
                                    v716 = 0LL;
                                    if ( v715 )
                                    {
                                      v716 = v1333;
                                    }
                                    Ptr = v716;
                                    DWORD2(v1367) = v1361.m128i_i32[2] - v1361.m128i_i32[0];
                                    HIDWORD(v1367) = v1361.m128i_i32[3] - v1361.m128i_i32[1];
                                    ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                                      v710,
                                      v712);
                                    off_1809243C0(v710, (struct CSingleViewShellExperience *)1);
                                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                                              v710,
                                                              lpModuleName);
                                    v717 = off_180924428[0];
                                    v718 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                                    ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v717)(
                                      v710,
                                      &v1367,
                                      v718);
                                    v719 = 0;
                                    ((void (__fastcall *)(CToastCenterExperienceManager *, void *, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                                      v710,
                                      Src,
                                      0xFFFFFFFFLL,
                                      &v1367,
                                      Size,
                                      0LL);
                                    if ( v672 == 1 )
                                    {
                                      if ( (_DWORD)v1261 )
                                      {
                                        LODWORD(v1261) = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                                      }
                                      else
                                      {
                                        LODWORD(v1261) = 0xFFFFFF;
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v1261) = -5723992;
                                    }
                                    v720 = -v1361.m128i_i32[0];
                                    if ( v1361.m128i_i32[0] >= 0 )
                                    {
                                      v720 = 0;
                                    }
                                    v721 = 0;
                                    if ( v1361.m128i_i32[0] >= 0 )
                                    {
                                      v721 = v1361.m128i_i32[0];
                                    }
                                    uAugend[0] = v721;
                                    v722 = -v1361.m128i_i32[1];
                                    if ( v1361.m128i_i32[1] >= 0 )
                                    {
                                      v722 = 0;
                                      v719 = v1361.m128i_i32[1];
                                    }
                                    LODWORD(v1273) = v719;
                                    v723 = (int)v1265;
                                    v724 = DWORD2(v1367) - v720;
                                    if ( DWORD2(v1367) - v720 >= (int)v1265 - v721 )
                                    {
                                      v724 = (_DWORD)v1265 - v721;
                                    }
                                    LODWORD(v1265) = v724;
                                    v725 = HIDWORD(v1367) - v722;
                                    if ( HIDWORD(v1367) - v722 >= (int)(puResult - v719) )
                                    {
                                      v725 = puResult - v719;
                                    }
                                    v713 = 0;
                                    if ( v724 > 0 && v725 > 0 )
                                    {
                                      Src = (void *)(4LL * SDWORD2(v1367));
                                      ullAddend = v723;
                                      *(_QWORD *)v1248 = (unsigned int)v725;
                                      v726 = (unsigned __int8 *)Ptr + 4 * v720 + 4 * (__int64)(v722 * DWORD2(v1367));
                                      Ptr = v726;
                                      v727 = v1259 + 4 * ((int)uAugend[0] + (__int64)((int)v1273 * (int)v723));
                                      v1259 = v727;
                                      v728 = 0;
                                      puResult = 0;
                                      v729 = (unsigned int)v1265;
                                      v730 = v1261;
                                      do
                                      {
                                        v731 = v726 + 2;
                                        v732 = v727 - (_QWORD)v726;
                                        v733 = v729;
                                        v1256 = v729;
                                        do
                                        {
                                          if ( (unsigned __int8)((*v731 + *(v731 - 2) + 2 * (unsigned int)*(v731 - 1)) >> 2) != 0xFF )
                                          {
                                            v734 = (unsigned __int8)~((*v731
                                                                     + *(v731 - 2)
                                                                     + 2 * (unsigned int)*(v731 - 1)) >> 2);
                                            v731[v732] -= ~((*v731 + *(v731 - 2) + 2 * (unsigned int)*(v731 - 1)) >> 2)
                                                        * (v730 - v731[v732]);
                                            v731[v732 - 1] += ((((unsigned __int64)(2155905153LL
                                                                                  * v734
                                                                                  * (BYTE1(v1261) - v731[v732 - 1])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v734
                                                                                      * (BYTE1(v1261) - v731[v732 - 1])) >> 32) >> 7);
                                            v731[v732 - 2] += ((((unsigned __int64)(2155905153LL
                                                                                  * v734
                                                                                  * (BYTE2(v1261) - v731[v732 - 2])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v734
                                                                                      * (BYTE2(v1261) - v731[v732 - 2])) >> 32) >> 7);
                                            v731[v732 + 1] += ((((unsigned __int64)(2155905153LL
                                                                                  * v734
                                                                                  * (255 - v731[v732 + 1])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v734
                                                                                      * (255 - v731[v732 + 1])) >> 32) >> 7);
                                            v733 = v1256;
                                            v728 = puResult;
                                          }
                                          v713 = v728;
                                          v731 += 4;
                                          v1256 = --v733;
                                        }
                                        while ( v733 );
                                        v726 = (unsigned __int8 *)Ptr + (_QWORD)Src;
                                        Ptr = (char *)Ptr + (_QWORD)Src;
                                        v727 = v1259 + 4 * ullAddend;
                                        v1259 = v727;
                                        v735 = (*(_QWORD *)v1248)-- == 1LL;
                                        puResult = v728;
                                      }
                                      while ( !v735 );
                                      v672 = uAddend[0];
                                      v101 = dwBytes;
                                      v710 = (CToastCenterExperienceManager *)v1257;
                                    }
                                    ((void (__fastcall *)(ULONGLONG))off_180924378)(v1262);
                                    if ( lpModuleName )
                                    {
                                      ((void (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                        v710,
                                        lpModuleName);
                                    }
                                  }
                                  else
                                  {
                                    v713 = GetLastError();
                                    v714 = v713 < 0;
                                    if ( v713 > 0 )
                                    {
                                      v713 = (unsigned __int16)v713 | 0x80070000;
                                      v714 = v713 < 0;
                                    }
                                    if ( !v714 )
                                    {
                                      v713 = -2147467259;
                                    }
                                  }
                                  ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v710);
                                  if ( v713 < 0 )
                                  {
                                    goto LABEL_1054;
                                  }
                                  LODWORD(v1261) = v1353;
                                  lpModuleName = v1358;
                                  v736 = v1355;
                                  Src = v1355;
                                  v1334 = 0;
                                  memset_0(v1335, 0, 0x64uLL);
                                  v1337 = 0;
                                  memset_0(v1338, 0, 0x64uLL);
                                  v1259 = 0LL;
                                  LODWORD(v1265) = 0;
                                  uAddend[0] = 0;
                                  memset(v1382, 0, sizeof(v1382));
                                  v1383 = 0LL;
                                  v1384 = 0;
                                  v1368 = 0LL;
                                  if ( !v736 )
                                  {
                                    goto LABEL_1054;
                                  }
                                  v737 = v1268;
                                  v738 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1268, 7LL);
                                  if ( v738 )
                                  {
                                    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                                           v738,
                                           104LL,
                                           &v1334) )
                                    {
                                      v1259 = v1336;
                                      LODWORD(v1265) = v1335[0];
                                      uAddend[0] = v1335[1];
                                    }
                                    v739 = (CToastCenterExperienceManager *)((__int64 (__fastcall *)(ULONGLONG))off_180924350[0])(v737);
                                    v1257 = (ULONGLONG)v739;
                                    if ( v739 )
                                    {
                                      v1304 = 0LL;
                                      LODWORD(v1382[0]) = 40;
                                      DWORD1(v1382[0]) = v1362.m128i_i32[2] - v1362.m128i_i32[0];
                                      DWORD2(v1382[0]) = v1362.m128i_i32[1] - v1362.m128i_i32[3];
                                      HIDWORD(v1382[0]) = 2097153;
                                      v740 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                               v739,
                                               v1382,
                                               0LL,
                                               &v1304,
                                               0LL,
                                               0);
                                      v741 = v740;
                                      v1262 = v740;
                                      if ( !v740 )
                                      {
                                        v742 = GetLastError();
                                        v743 = v742;
                                        if ( v742 > 0 )
                                        {
                                          v743 = (unsigned __int16)v742 | 0x80070000;
                                        }
                                        if ( v743 >= 0 )
                                        {
                                          v743 = -2147467259;
                                        }
LABEL_1022:
                                        ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v739);
                                        if ( v743 < 0 )
                                        {
                                          goto LABEL_1054;
                                        }
                                        v763 = v1263;
                                        v764 = (CToastCenterExperienceManager *)v1268;
LABEL_1171:
                                        off_1809243C0(
                                          v764,
                                          (struct CSingleViewShellExperience *)(unsigned int)pcchLength);
                                        v775 = ullAugend;
                                        if ( !ullAugend )
                                        {
LABEL_1052:
                                          if ( !v763 )
                                          {
                                            goto LABEL_1054;
                                          }
                                          goto LABEL_1053;
                                        }
LABEL_1051:
                                        ((void (__fastcall *)(ULONGLONG))off_180924378)(v775);
                                        goto LABEL_1052;
                                      }
                                      v744 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                                               v740,
                                               104LL,
                                               &v1337);
                                      v745 = 0LL;
                                      if ( v744 )
                                      {
                                        v745 = v1339;
                                      }
                                      Ptr = v745;
                                      DWORD2(v1368) = v1362.m128i_i32[2] - v1362.m128i_i32[0];
                                      HIDWORD(v1368) = v1362.m128i_i32[3] - v1362.m128i_i32[1];
                                      ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                                        v739,
                                        v741);
                                      off_1809243C0(v739, (struct CSingleViewShellExperience *)1);
                                      lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                                                v739,
                                                                lpModuleName);
                                      v746 = off_180924428[0];
                                      v747 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                                      ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v746)(
                                        v739,
                                        &v1368,
                                        v747);
                                      v743 = 0;
                                      ((void (__fastcall *)(CToastCenterExperienceManager *, void *, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                                        v739,
                                        Src,
                                        0xFFFFFFFFLL,
                                        &v1368,
                                        Size,
                                        0LL);
                                      if ( v672 == 1 )
                                      {
                                        if ( !(_DWORD)v1261 )
                                        {
                                          LODWORD(Size) = 0xFFFFFF;
LABEL_999:
                                          v749 = -v1362.m128i_i32[0];
                                          if ( v1362.m128i_i32[0] >= 0 )
                                          {
                                            v749 = 0;
                                          }
                                          v750 = 0;
                                          if ( v1362.m128i_i32[0] >= 0 )
                                          {
                                            v750 = v1362.m128i_i32[0];
                                          }
                                          v751 = -v1362.m128i_i32[1];
                                          if ( v1362.m128i_i32[1] >= 0 )
                                          {
                                            v751 = 0;
                                          }
                                          v752 = 0;
                                          if ( v1362.m128i_i32[1] >= 0 )
                                          {
                                            v752 = v1362.m128i_i32[1];
                                          }
                                          v753 = DWORD2(v1368) - v749;
                                          if ( DWORD2(v1368) - v749 >= (int)v1265 - v750 )
                                          {
                                            v753 = (_DWORD)v1265 - v750;
                                          }
                                          LODWORD(v1261) = v753;
                                          v754 = HIDWORD(v1368) - v751;
                                          if ( HIDWORD(v1368) - v751 >= (signed __int32)(uAddend[0] - v752) )
                                          {
                                            v754 = uAddend[0] - v752;
                                          }
                                          if ( v753 > 0 && v754 > 0 )
                                          {
                                            Src = (void *)(4LL * SDWORD2(v1368));
                                            ullAddend = (int)v1265;
                                            *(_QWORD *)v1248 = (unsigned int)v754;
                                            v755 = (unsigned __int8 *)Ptr
                                                 + 4 * v749
                                                 + 4 * (__int64)(DWORD2(v1368) * v751);
                                            Ptr = v755;
                                            v756 = v1259 + 4 * (v750 + (__int64)(v752 * (int)v1265));
                                            v1259 = v756;
                                            v757 = 0;
                                            LODWORD(v1265) = 0;
                                            do
                                            {
                                              v758 = v755 + 2;
                                              v759 = v756 - (_QWORD)v755;
                                              v760 = (unsigned int)v753;
                                              v1256 = (unsigned int)v753;
                                              v761 = v1272;
                                              do
                                              {
                                                if ( (unsigned __int8)((*v758
                                                                      + *(v758 - 2)
                                                                      + 2 * (unsigned int)*(v758 - 1)) >> 2) != 0xFF )
                                                {
                                                  v762 = (unsigned __int8)~((*v758
                                                                           + *(v758 - 2)
                                                                           + 2 * (unsigned int)*(v758 - 1)) >> 2);
                                                  v758[v759] -= ~((*v758 + *(v758 - 2) + 2 * (unsigned int)*(v758 - 1)) >> 2)
                                                              * (v761 - v758[v759]);
                                                  v758[v759 - 1] += ((((unsigned __int64)(2155905153LL
                                                                                        * v762
                                                                                        * (BYTE1(Size) - v758[v759 - 1])) >> 32) & 0x80000000) != 0LL)
                                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                                            * v762
                                                                                            * (BYTE1(Size)
                                                                                             - v758[v759 - 1])) >> 32) >> 7);
                                                  v758[v759 - 2] += ((((unsigned __int64)(2155905153LL
                                                                                        * v762
                                                                                        * (BYTE2(Size) - v758[v759 - 2])) >> 32) & 0x80000000) != 0LL)
                                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                                            * v762
                                                                                            * (BYTE2(Size)
                                                                                             - v758[v759 - 2])) >> 32) >> 7);
                                                  v758[v759 + 1] += ((((unsigned __int64)(2155905153LL
                                                                                        * v762
                                                                                        * (255 - v758[v759 + 1])) >> 32) & 0x80000000) != 0LL)
                                                                  + ((int)((unsigned __int64)(2155905153LL
                                                                                            * v762
                                                                                            * (255 - v758[v759 + 1])) >> 32) >> 7);
                                                  v760 = v1256;
                                                  v757 = (int)v1265;
                                                }
                                                v743 = v757;
                                                v758 += 4;
                                                v1256 = --v760;
                                              }
                                              while ( v760 );
                                              v755 = (unsigned __int8 *)Ptr + (_QWORD)Src;
                                              Ptr = (char *)Ptr + (_QWORD)Src;
                                              v756 = v1259 + 4 * ullAddend;
                                              v1259 = v756;
                                              v735 = (*(_QWORD *)v1248)-- == 1LL;
                                              LODWORD(v1265) = v757;
                                              v753 = v1261;
                                            }
                                            while ( !v735 );
                                            v739 = (CToastCenterExperienceManager *)v1257;
                                          }
                                          ((void (__fastcall *)(ULONGLONG))off_180924378)(v1262);
                                          if ( lpModuleName )
                                          {
                                            ((void (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                              v739,
                                              lpModuleName);
                                          }
                                          goto LABEL_1022;
                                        }
                                        v748 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                                      }
                                      else
                                      {
                                        v748 = -5723992;
                                      }
                                      LODWORD(Size) = v748;
                                      LODWORD(v1272) = v748;
                                      goto LABEL_999;
                                    }
                                  }
                                }
                              }
LABEL_1029:
                              GetLastError();
                              goto LABEL_1054;
                            }
                            if ( v1353 || (v765 = -64, v672 == 1) )
                            {
                              v765 = -1;
                            }
                            LOWORD(v1261) = 0;
                            BYTE2(v1261) = v765;
                            BYTE3(v1261) = 1;
                            v766 = 0;
                            LODWORD(v1265) = 0;
                            puResult = 0;
                            v763 = ((__int64 (__fastcall *)(CToastCenterExperienceManager *))off_180924350[0])(v675);
                            v1263 = v763;
                            if ( !v763 )
                            {
                              goto LABEL_1029;
                            }
                            if ( v672 == 1 )
                            {
                              v767 = v1362.m128i_i32[2] - v1362.m128i_i32[0];
                              if ( v1362.m128i_i32[2] - v1362.m128i_i32[0] <= v1361.m128i_i32[2] - v1361.m128i_i32[0] )
                              {
                                v767 = v1361.m128i_i32[2] - v1361.m128i_i32[0];
                              }
                              uAugend[0] = v767;
                              v768 = v1362.m128i_i32[3] - v1361.m128i_i32[1];
                              LODWORD(v1273) = v1362.m128i_i32[3] - v1361.m128i_i32[1];
                              v769 = 0;
                              v1269[0] = 0;
                              if ( v1352 )
                              {
                                v766 = v1361.m128i_i32[0] + v767 - v1361.m128i_i32[2];
                                puResult = v1362.m128i_i32[0] + v767 - v1362.m128i_i32[2];
                                v769 = v766;
                                v1269[0] = puResult;
                              }
                              LODWORD(v1275) = v1361.m128i_i32[2] - v1361.m128i_i32[0] + v769;
                              LODWORD(v1276) = v1361.m128i_i32[3] - v1361.m128i_i32[1];
                              v1269[0] += v1362.m128i_i32[2] - v1362.m128i_i32[0];
                              LODWORD(v1264) = v1362.m128i_i32[1] - v1361.m128i_i32[1];
                              LODWORD(v1256) = v1362.m128i_i32[3] - v1361.m128i_i32[1];
                              v763 = v1263;
                            }
                            else
                            {
                              v767 = DWORD2(v1314);
                              uAugend[0] = DWORD2(v1314);
                              v768 = HIDWORD(v1314);
                              LODWORD(v1273) = HIDWORD(v1314);
                              LODWORD(v1276) = _mm_cvtsi128_si32(_mm_srli_si128(v1361, 12));
                              LODWORD(v1275) = _mm_cvtsi128_si32(_mm_srli_si128(v1361, 8));
                              LODWORD(v1265) = _mm_cvtsi128_si32(_mm_srli_si128(v1361, 4));
                              v766 = _mm_cvtsi128_si32(v1361);
                              LODWORD(v1256) = _mm_cvtsi128_si32(_mm_srli_si128(v1362, 12));
                              v2 = _mm_srli_si128(v1362, 8);
                              v1269[0] = _mm_cvtsi128_si32(v2);
                              LODWORD(v1264) = _mm_cvtsi128_si32(_mm_srli_si128(v1362, 4));
                              puResult = _mm_cvtsi128_si32(v1362);
                            }
                            v1305 = 0LL;
                            memset(&v1391[4], 0, 28);
                            v1391[0] = 40;
                            v1391[1] = v767;
                            v1391[2] = -v768;
                            v1391[3] = 2097153;
                            v770 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                     v763,
                                     v1391,
                                     0LL,
                                     &v1305,
                                     0LL,
                                     0);
                            ullAugend = v770;
                            if ( !v770 )
                            {
                              GetLastError();
LABEL_1053:
                              ((void (__fastcall *)(__int64))off_180924370[0])(v763);
LABEL_1054:
                              v126 = 0LL;
                              if ( v1271 )
                              {
                                ((void (__fastcall *)(ULONGLONG))off_180924378)(v1271);
                              }
                              goto LABEL_1056;
                            }
                            ((void (__fastcall *)(__int64, ULONGLONG))off_1809243B8)(v763, v770);
                            if ( v672 == 1 && v1271 )
                            {
                              v1369 = 0LL;
                              v1370 = v767;
                              v1371 = v1273;
                              ((void (__fastcall *)(__int64, __int64 *))off_180924428[0])(v763, &v1369);
                            }
                            v1248[0] = v1353;
                            lpModuleName = v1357;
                            v771 = v1354;
                            Src = v1354;
                            v1340 = 0;
                            memset_0(v1341, 0, 0x64uLL);
                            v1343 = 0;
                            memset_0(v1344, 0, 0x64uLL);
                            v1259 = 0LL;
                            LODWORD(ullAddend) = 0;
                            LODWORD(Ptr) = 0;
                            memset(v1385, 0, sizeof(v1385));
                            v1386 = 0LL;
                            v1387 = 0;
                            v1372 = 0LL;
                            v735 = v771 == 0LL;
                            v763 = v1263;
                            if ( v735 )
                            {
LABEL_1050:
                              v775 = ullAugend;
                              goto LABEL_1051;
                            }
                            v772 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1263, 7LL);
                            if ( !v772 )
                            {
LABEL_1044:
                              GetLastError();
                              goto LABEL_1050;
                            }
                            if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                                   v772,
                                   104LL,
                                   &v1340) )
                            {
                              v1259 = v1342;
                              LODWORD(ullAddend) = v1341[0];
                              LODWORD(Ptr) = v1341[1];
                            }
                            v773 = ((__int64 (__fastcall *)(__int64))off_180924350[0])(v763);
                            v774 = (CToastCenterExperienceManager *)v773;
                            v1257 = v773;
                            if ( !v773 )
                            {
                              GetLastError();
LABEL_1049:
                              v763 = v1263;
                              goto LABEL_1050;
                            }
                            v1306 = 0LL;
                            LODWORD(v1385[0]) = 40;
                            DWORD1(v1385[0]) = v1275 - v766;
                            DWORD2(v1385[0]) = (_DWORD)v1265 - v1276;
                            HIDWORD(v1385[0]) = 2097153;
                            v790 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                     v773,
                                     v1385,
                                     0LL,
                                     &v1306,
                                     0LL,
                                     0);
                            v1262 = v790;
                            if ( v790 )
                            {
                              v793 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                                       v790,
                                       104LL,
                                       &v1343);
                              v794 = 0LL;
                              if ( v793 )
                              {
                                v794 = v1345;
                              }
                              pullResult[0] = v794;
                              DWORD2(v1372) = v1275 - v766;
                              HIDWORD(v1372) = v1276 - (_DWORD)v1265;
                              ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                                v774,
                                v1262);
                              off_1809243C0(v774, (struct CSingleViewShellExperience *)1);
                              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR))off_1809243B8)(
                                                        v774,
                                                        lpModuleName);
                              v795 = off_180924428[0];
                              v796 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                              ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v795)(v1257, &v1372, v796);
                              v792 = 0;
                              ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                                v1257,
                                Src,
                                0xFFFFFFFFLL,
                                &v1372,
                                Size,
                                0LL);
                              if ( v672 == 1 )
                              {
                                if ( v1248[0] )
                                {
                                  v1248[0] = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                                }
                                else
                                {
                                  v1248[0] = 0xFFFFFF;
                                }
                              }
                              else
                              {
                                v1248[0] = -5723992;
                              }
                              v797 = (unsigned int)-v766;
                              if ( v766 >= 0 )
                              {
                                v797 = 0LL;
                              }
                              v798 = 0;
                              if ( v766 >= 0 )
                              {
                                v798 = v766;
                              }
                              v799 = -(int)v1265;
                              if ( (int)v1265 >= 0 )
                              {
                                v799 = 0;
                              }
                              v800 = 0LL;
                              if ( (int)v1265 >= 0 )
                              {
                                v800 = (unsigned int)v1265;
                              }
                              v801 = (void *)(int)ullAddend;
                              v802 = DWORD2(v1372) - v797;
                              if ( DWORD2(v1372) - (int)v797 >= (int)ullAddend - v798 )
                              {
                                v802 = ullAddend - v798;
                              }
                              LODWORD(ullAddend) = v802;
                              v803 = HIDWORD(v1372) - v799;
                              if ( HIDWORD(v1372) - v799 >= (int)Ptr - (int)v800 )
                              {
                                v803 = (_DWORD)Ptr - v800;
                              }
                              v804 = 0LL;
                              if ( v802 > 0 && v803 > 0 )
                              {
                                Src = (void *)(4LL * SDWORD2(v1372));
                                v1265 = v801;
                                v1275 = (unsigned int)v803;
                                v797 = pullResult[0] + 4 * ((int)v797 + (__int64)(DWORD2(v1372) * v799));
                                pullResult[0] = v797;
                                v805 = v1259 + 4 * (v798 + (__int64)((int)v801 * (int)v800));
                                v1259 = v805;
                                v804 = 0LL;
                                LODWORD(Ptr) = 0;
                                v806 = v1248[0];
                                do
                                {
                                  v807 = (unsigned __int8 *)(v797 + 2);
                                  v808 = v805 - v797;
                                  v809 = (unsigned int)v802;
                                  v1276 = (unsigned int)v802;
                                  v810 = (int)Ptr;
                                  do
                                  {
                                    v800 = (*v807 + *(v807 - 2) + 2 * (unsigned int)*(v807 - 1)) >> 2;
                                    LOBYTE(v800) = ~(_BYTE)v800;
                                    if ( (_BYTE)v800 )
                                    {
                                      v811 = v807[v808];
                                      v804 = (unsigned __int8)v800;
                                      v812 = (int)((unsigned __int64)(2155905153LL
                                                                    * (unsigned __int8)v800
                                                                    * (v806 - v811)) >> 32) >> 7;
                                      v807[v808] = v811 + (v812 < 0) + v812;
                                      v807[v808 - 1] += ((((unsigned __int64)(2155905153LL
                                                                            * (int)(v804
                                                                                  * (BYTE1(v1248[0]) - v807[v808 - 1]))) >> 32) & 0x80000000) != 0LL)
                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                * (int)(v804
                                                                                      * (BYTE1(v1248[0]) - v807[v808 - 1]))) >> 32) >> 7);
                                      v807[v808 - 2] += ((((unsigned __int64)(2155905153LL
                                                                            * (int)(v804
                                                                                  * (BYTE2(v1248[0]) - v807[v808 - 2]))) >> 32) & 0x80000000) != 0LL)
                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                * (int)(v804
                                                                                      * (BYTE2(v1248[0]) - v807[v808 - 2]))) >> 32) >> 7);
                                      v813 = v807[v808 + 1];
                                      v814 = v804 * (255 - v813);
                                      v800 = (unsigned int)(v814 / 255);
                                      LOBYTE(v800) = v813
                                                   + ((((unsigned __int64)(2155905153LL * v814) >> 32) & 0x80000000) != 0LL)
                                                   + ((int)((unsigned __int64)(2155905153LL * v814) >> 32) >> 7);
                                      v807[v808 + 1] = v800;
                                      v809 = v1276;
                                    }
                                    v792 = v810;
                                    v807 += 4;
                                    v1276 = --v809;
                                  }
                                  while ( v809 );
                                  v797 = (ULONGLONG)Src + pullResult[0];
                                  pullResult[0] += (ULONGLONG)Src;
                                  v805 = v1259 + 4LL * (_QWORD)v1265;
                                  v1259 = v805;
                                  v735 = v1275-- == 1;
                                  LODWORD(Ptr) = v810;
                                  v802 = ullAddend;
                                }
                                while ( !v735 );
                                v672 = uAddend[0];
                              }
                              ((void (__fastcall *)(ULONGLONG, __int64, ULONGLONG, __int64))off_180924378)(
                                v1262,
                                v800,
                                v797,
                                v804);
                              if ( lpModuleName )
                              {
                                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(v1257, lpModuleName);
                              }
                            }
                            else
                            {
                              v791 = GetLastError();
                              v792 = v791;
                              if ( v791 > 0 )
                              {
                                v792 = (unsigned __int16)v791 | 0x80070000;
                              }
                              if ( v792 >= 0 )
                              {
                                v792 = -2147467259;
                              }
                            }
                            ((void (__fastcall *)(ULONGLONG))off_180924370[0])(v1257);
                            if ( v792 < 0 )
                            {
                              goto LABEL_1049;
                            }
                            LODWORD(Ptr) = v1353;
                            pullResult[0] = (ULONGLONG)v1358;
                            v815 = v1355;
                            lpModuleName = (LPCWSTR)v1355;
                            v1346 = 0;
                            memset_0(v1347, 0, 0x64uLL);
                            v1349 = 0;
                            memset_0(v1350, 0, 0x64uLL);
                            Src = 0LL;
                            LODWORD(ullAddend) = 0;
                            v1248[0] = 0;
                            memset(v1388, 0, sizeof(v1388));
                            v1389 = 0LL;
                            v1390 = 0;
                            v1373 = 0LL;
                            if ( !v815 )
                            {
                              goto LABEL_1049;
                            }
                            v763 = v1263;
                            v816 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180924390[0])(v1263, 7LL);
                            if ( !v816 )
                            {
                              goto LABEL_1044;
                            }
                            if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1809243A8[0])(
                                   v816,
                                   104LL,
                                   &v1346) )
                            {
                              Src = v1348;
                              LODWORD(ullAddend) = v1347[0];
                              v1248[0] = v1347[1];
                            }
                            v817 = ((__int64 (__fastcall *)(__int64))off_180924350[0])(v763);
                            v818 = (CToastCenterExperienceManager *)v817;
                            v1259 = v817;
                            if ( !v817 )
                            {
                              goto LABEL_1044;
                            }
                            v1308[0] = 0LL;
                            LODWORD(v1388[0]) = 40;
                            DWORD1(v1388[0]) = v1269[0] - puResult;
                            v819 = v1264;
                            DWORD2(v1388[0]) = v1264 - v1256;
                            HIDWORD(v1388[0]) = 2097153;
                            v820 = ((__int64 (__fastcall *)(ULONGLONG, _OWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_180924358[0])(
                                     v817,
                                     v1388,
                                     0LL,
                                     v1308,
                                     0LL,
                                     0);
                            v1257 = v820;
                            if ( !v820 )
                            {
                              v821 = GetLastError();
                              v822 = v821;
                              if ( v821 > 0 )
                              {
                                v822 = (unsigned __int16)v821 | 0x80070000;
                              }
                              if ( v822 >= 0 )
                              {
                                v822 = -2147467259;
                              }
                              goto LABEL_1167;
                            }
                            v823 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1809243A8[0])(
                                     v820,
                                     104LL,
                                     &v1349);
                            v824 = 0LL;
                            if ( v823 )
                            {
                              v824 = v1351;
                            }
                            v1262 = v824;
                            DWORD2(v1373) = v1269[0] - puResult;
                            HIDWORD(v1373) = v1256 - v819;
                            ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                              v818,
                              v1257);
                            off_1809243C0(v818, (struct CSingleViewShellExperience *)1);
                            pullResult[0] = ((__int64 (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                                              v818,
                                              pullResult[0]);
                            v825 = off_180924428[0];
                            v826 = ((__int64 (__fastcall *)(_QWORD))off_1809243B0[0])(0LL);
                            ((void (__fastcall *)(CToastCenterExperienceManager *, __int128 *, __int64))v825)(
                              v818,
                              &v1373,
                              v826);
                            v827 = 0;
                            ((void (__fastcall *)(CToastCenterExperienceManager *, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_180924418)(
                              v818,
                              lpModuleName,
                              0xFFFFFFFFLL,
                              &v1373,
                              Size,
                              0LL);
                            if ( v672 == 1 )
                            {
                              if ( !(_DWORD)Ptr )
                              {
                                LODWORD(Ptr) = 0xFFFFFF;
LABEL_1146:
                                v829 = -puResult;
                                if ( (puResult & 0x80000000) == 0 )
                                {
                                  v829 = 0;
                                }
                                v830 = 0;
                                if ( (puResult & 0x80000000) == 0 )
                                {
                                  v830 = puResult;
                                }
                                LODWORD(v1256) = v830;
                                v831 = -(int)v1264;
                                if ( (v1264 & 0x80000000) == 0LL )
                                {
                                  v831 = 0;
                                  v827 = v1264;
                                }
                                LODWORD(v1264) = v827;
                                v832 = (int)ullAddend;
                                v833 = ullAddend - v830;
                                v834 = DWORD2(v1373) - v829;
                                if ( DWORD2(v1373) - v829 >= v833 )
                                {
                                  v834 = v833;
                                }
                                LODWORD(ullAddend) = v834;
                                v835 = HIDWORD(v1373) - v831;
                                if ( HIDWORD(v1373) - v831 >= (signed int)(v1248[0] - v827) )
                                {
                                  v835 = v1248[0] - v827;
                                }
                                v822 = 0;
                                if ( v834 > 0 && v835 > 0 )
                                {
                                  lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1373));
                                  Size = v832;
                                  v1265 = (LPVOID)(unsigned int)v835;
                                  v836 = (char *)(v1262 + 4 * (v829 + (__int64)(v831 * DWORD2(v1373))));
                                  v1262 = (ULONGLONG)v836;
                                  v837 = (char *)Src + 4 * (int)v1256 + 4 * (__int64)((int)v1264 * (int)v832);
                                  Src = v837;
                                  v838 = 0;
                                  v1248[0] = 0;
                                  v839 = ullAddend;
                                  do
                                  {
                                    v840 = (unsigned __int8 *)(v836 + 2);
                                    v841 = v837 - v836;
                                    v842 = v839;
                                    v1256 = v839;
                                    v843 = v1272;
                                    do
                                    {
                                      if ( (unsigned __int8)((*v840 + *(v840 - 2) + 2 * (unsigned int)*(v840 - 1)) >> 2) != 0xFF )
                                      {
                                        v844 = (unsigned __int8)~((*v840 + *(v840 - 2) + 2 * (unsigned int)*(v840 - 1)) >> 2);
                                        v840[v841] -= ~((*v840 + *(v840 - 2) + 2 * (unsigned int)*(v840 - 1)) >> 2)
                                                    * (v843 - v840[v841]);
                                        v840[v841 - 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v844
                                                                              * (BYTE1(Ptr) - v840[v841 - 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v844
                                                                                  * (BYTE1(Ptr) - v840[v841 - 1])) >> 32) >> 7);
                                        v840[v841 - 2] += ((((unsigned __int64)(2155905153LL
                                                                              * v844
                                                                              * (BYTE2(Ptr) - v840[v841 - 2])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v844
                                                                                  * (BYTE2(Ptr) - v840[v841 - 2])) >> 32) >> 7);
                                        v840[v841 + 1] += ((((unsigned __int64)(2155905153LL
                                                                              * v844
                                                                              * (255 - v840[v841 + 1])) >> 32) & 0x80000000) != 0LL)
                                                        + ((int)((unsigned __int64)(2155905153LL
                                                                                  * v844
                                                                                  * (255 - v840[v841 + 1])) >> 32) >> 7);
                                        v842 = v1256;
                                        v838 = v1248[0];
                                      }
                                      v822 = v838;
                                      v840 += 4;
                                      v1256 = --v842;
                                    }
                                    while ( v842 );
                                    v836 = (char *)lpModuleName + v1262;
                                    v1262 += (ULONGLONG)lpModuleName;
                                    v837 = (char *)Src + 4 * Size;
                                    Src = v837;
                                    v735 = v1265 == (LPVOID)1;
                                    v1265 = (char *)v1265 - 1;
                                    v1248[0] = v838;
                                    v839 = ullAddend;
                                  }
                                  while ( !v735 );
                                  v672 = uAddend[0];
                                  v818 = (CToastCenterExperienceManager *)v1259;
                                }
                                ((void (__fastcall *)(ULONGLONG))off_180924378)(v1257);
                                if ( pullResult[0] )
                                {
                                  ((void (__fastcall *)(CToastCenterExperienceManager *, ULONGLONG))off_1809243B8)(
                                    v818,
                                    pullResult[0]);
                                }
LABEL_1167:
                                ((void (__fastcall *)(CToastCenterExperienceManager *))off_180924370[0])(v818);
                                if ( v822 >= 0 )
                                {
                                  v763 = v1263;
                                  v735 = v672 == 1;
                                  v764 = (CToastCenterExperienceManager *)v1268;
                                  if ( v735 )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, _DWORD, ULONGLONG, _DWORD, _DWORD, int))off_180924340[0])(
                                      v1268,
                                      v1361.m128i_u32[0],
                                      v1361.m128i_u32[1],
                                      uAugend[0],
                                      v1273,
                                      v1263,
                                      0,
                                      0,
                                      13369376);
                                  }
                                  else
                                  {
                                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD))off_180924380[0])(
                                      v1268,
                                      (unsigned int)v1314,
                                      DWORD1(v1314));
                                  }
                                  goto LABEL_1171;
                                }
                                goto LABEL_1049;
                              }
                              v828 = ((__int64 (__fastcall *)(__int64))off_180924458[0])(8LL);
                            }
                            else
                            {
                              v828 = -5723992;
                            }
                            LODWORD(Ptr) = v828;
                            LODWORD(v1272) = v828;
                            goto LABEL_1146;
                          }
                        }
                        else
                        {
                          v674 = 0;
                        }
                        if ( v672 != 1 )
                        {
                          goto LABEL_937;
                        }
                        goto LABEL_935;
                      }
                      *(_QWORD *)v1248 = 0LL;
                      v1300 = 0LL;
                      v1301 = 0LL;
                      v1256 = 0LL;
                      memset(v1321, 0, sizeof(v1321));
                      v1264 = 0LL;
                      v1279 = 0;
                      pcchLength = 0LL;
                      v575 = 0;
                      v1280 = 0;
                      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1809243E0[0])(
                             8LL,
                             &v1279,
                             0LL,
                             &v1280) )
                      {
                        v577 = MemoryAlloc(2LL * v1280);
                        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1264, v577);
                        if ( !SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1264)
                          || (v578 = MemoryAlloc(4LL * (v1279 + 1)),
                              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&pcchLength, v578),
                              (lpModuleName = (LPCWSTR)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&pcchLength)) == 0LL) )
                        {
                          v575 = -2147024882;
                          goto LABEL_736;
                        }
                        v579 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1264);
                        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, __int64, unsigned int *))off_1809243E0[0])(
                               8LL,
                               &v1279,
                               v579,
                               &v1280) )
                        {
                          if ( v1279 )
                          {
                            v580 = (WCHAR *)lpModuleName;
                            for ( jj = 0; jj < v1279; ++jj )
                            {
                              *(_DWORD *)v580 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F0)(v579, 0LL);
                              v582 = -1LL;
                              do
                              {
                                ++v582;
                              }
                              while ( *(_WORD *)(v579 + 2 * v582) );
                              v579 += 2 * v582 + 2;
                              v580 += 2;
                            }
                            lpModuleName = v580;
                            LOBYTE(v466) = uAddend[0];
                          }
                          *(_DWORD *)lpModuleName = 1033;
                          v583 = pcchLength;
                          pcchLength = 0LL;
                          *(_QWORD *)v1248 = v583;
                          LODWORD(v126) = v1279 + 1;
LABEL_736:
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&pcchLength);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1264);
                          v584 = 0;
                          if ( v575 < 0 )
                          {
                            goto LABEL_791;
                          }
                          v585 = 0;
                          LODWORD(v1261) = 0;
                          if ( (_DWORD)v126 )
                          {
                            v586 = (_DWORD *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)v1248);
                            v589 = v584 + 1;
LABEL_739:
                            v590 = v584;
                            while ( *v586 != *v587 )
                            {
                              v590 += v589;
                              ++v587;
                              if ( v590 >= 0x26 )
                              {
                                v588 += v589;
                                ++v586;
                                if ( v588 >= (unsigned int)v126 )
                                {
                                  goto LABEL_745;
                                }
                                v587 = dword_18081A2A0;
                                goto LABEL_739;
                              }
                            }
                            v585 = v590;
                            LODWORD(v1261) = v590;
                          }
LABEL_745:
                          memset(v1375, 0, sizeof(v1375));
                          LODWORD(pcchLength) = v584;
                          if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1809243E8[0])(
                                 dword_18081A2A0[v585],
                                 v1414,
                                 85LL)
                            && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *, __int64))off_1809243D0[0])(
                                 v1414,
                                 88LL,
                                 v1375,
                                 16LL) > 0 )
                          {
                            LODWORD(pcchLength) = (HIDWORD(v1375[0]) >> 27) & 1;
                            v585 = v1261;
                          }
                          memset_0(v1323, 0, 0x90uLL);
                          v591 = L"Segoe UI Light";
                          v592 = (const wchar_t **)&v1322;
                          v593 = 19LL;
                          do
                          {
                            *v592 = v591;
                            v594 = -1LL;
                            do
                            {
                              ++v594;
                            }
                            while ( v591[v594] );
                            v591 += v594 + 1;
                            ++v592;
                            --v593;
                          }
                          while ( v593 );
                          v595 = 3LL * v585;
                          v1259 = *(_QWORD *)&v1323[8 * byte_18081A220[v595] - 8];
                          v1257 = *(_QWORD *)&v1323[8 * byte_18081A220[v595 + 1] - 8];
                          v1262 = *(_QWORD *)&v1323[8 * byte_18081A220[v595 + 2] - 8];
                          v596 = (const WCHAR *)MemoryAlloc(0x1C90uLL);
                          lpModuleName = v596;
                          if ( !v596 )
                          {
                            goto LABEL_753;
                          }
                          v597 = 0;
                          v598 = -1;
                          v599 = 0;
                          v600 = 0;
                          v601 = (char *)v596 + 7;
                          v602 = (unsigned __int8 *)&unk_18081A342;
                          v603 = 914LL;
                          do
                          {
                            v604 = v602[1] | ((*v602 | ((*(v602 - 1) | (*(v602 - 2) << 8)) << 8)) << 8);
                            v605 = v602[5] | ((v602[4] | ((v602[3] | (v602[2] << 8)) << 8)) << 8);
                            v602 += 8;
                            v606 = v604 ^ v600;
                            v607 = v606 ^ v605 ^ v599 ^ 0xAC987321;
                            v608 = v606 ^ (__ROR4__(v607, 22) + 4991 * __ROR4__(v607 + 1419157410, 27));
                            v609 = v607 ^ (43881 * __ROR4__(v608 + 133239679, 9) - __ROR4__(v608, 30));
                            v610 = v609 ^ (2033
                                         * __ROR4__(v608 ^ (24670 * v609 - (v609 >> 13) - 123127970) ^ 0xAB69, 26)
                                         - __ROR4__(v608 ^ (24670 * v609 - (v609 >> 13) - 123127970), 30));
                            v611 = v608 ^ (24670 * v609 - (v609 >> 13) - 123127970) ^ (133239679 - (v610 ^ 0xAB69605E));
                            v612 = v610 ^ (43881 * (v611 ^ 0x137F)) ^ __ROR4__(v611, 6);
                            v613 = v611 ^ (__ROR4__(v612, 30) + 24670 * __ROR4__(v612 + 133239679, 15));
                            v614 = v612 ^ (2033 * __ROR4__(v613 + 1419157410, 14) - __ROR4__(v613, 24));
                            v615 = v613 ^ __ROR4__(v614, 10) ^ (4991 * __ROR4__(v614 ^ 0xAB69605E, 12));
                            v616 = v614 ^ (v615 >> 10) ^ (43881 * (v615 ^ 0x7F1));
                            v617 = v615 ^ (2033 * (__ROR4__(~v616, 5) + 24670));
                            v618 = v617 ^ (((v616 ^ (v617 - 2033) ^ 0xAB69605E) >> 2)
                                         + 4991 * __ROR4__(v616 ^ (v617 - 2033) ^ 0xAB6967AF, 30));
                            v619 = v616 ^ (v617 - 2033) ^ 0xAB69605E ^ (__ROR4__(v618, 25)
                                                                      + 43881 * __ROR4__(v618 - 133239679, 6));
                            v620 = v618 ^ (24670 * (v619 ^ 0x137F) + __ROR4__(v619, 9));
                            v621 = v619 ^ (__ROR4__(v620, 25) + 2033 * __ROR4__(v620 ^ 0xAB69, 27));
                            v622 = v620 ^ v621 ^ 0xAC987321;
                            v623 = v621 ^ (4991 * __ROR4__(v622, 3) - 219010071);
                            v624 = v622 ^ (24670 * __ROR4__(v623 - 133239679, 1) - __ROR4__(v623, 6));
                            v625 = v623 ^ (__ROR4__(v624, 18) + 2033 * __ROR4__(v624 - 1419157410, 29));
                            v626 = v624 ^ (4991 * __ROR4__(v625 - 1419157410, 17) - __ROR4__(v625, 14));
                            v627 = v625 ^ (v626 >> 3) ^ (43881 * (v626 ^ 0x605E));
                            v600 = v626 ^ v597 ^ __ROR4__(v627, 30) ^ (24670 * __ROR4__(v627 ^ 0x7F1137F, 28));
                            v599 = v627 ^ v598;
                            *(v601 - 4) = v600;
                            *v601 = v627 ^ v598;
                            *(v601 - 5) = __ROR4__(v600, 8);
                            *(v601 - 1) = __ROR4__(v627 ^ v598, 8);
                            *(v601 - 6) = __ROR4__(v600, 16);
                            *(v601 - 2) = __ROR4__(v627 ^ v598, 16);
                            *(v601 - 7) = __ROR4__(v600, 24);
                            *(v601 - 3) = __ROR4__(v627 ^ v598, 24);
                            v597 = v604;
                            v598 = v605;
                            v601 += 8;
                            --v603;
                          }
                          while ( v603 );
                          v628 = 0LL;
                          v629 = 0LL;
                          LOBYTE(v466) = uAddend[0];
                          v573 = Size;
                          do
                          {
                            v630 = (__m128i)_mm_xor_ps(
                                              (__m128)_mm_loadu_si128((const __m128i *)&lpModuleName[v628]),
                                              v629);
                            v629 = (__m128)v630;
                            v628 += 8LL;
                          }
                          while ( v628 < 3656 );
                          v631 = (__m128i)_mm_xor_ps((__m128)v630, (__m128)_mm_srli_si128(v630, 8));
                          v632 = (__m128i)_mm_xor_ps((__m128)v631, (__m128)_mm_srli_si128(v631, 4));
                          v633 = (__m128i)_mm_xor_ps((__m128)v632, (__m128)_mm_srli_si128(v632, 2));
                          v2 = (__m128i)_mm_xor_ps((__m128)v633, (__m128)_mm_srli_si128(v633, 1));
                          if ( (unsigned __int8)_mm_cvtsi128_si32(v2) == 127LL )
                          {
                            v1300 = lpModuleName;
                            v1301 = 7312LL;
                            v575 = 0;
                            v634 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1300);
                            v636 = (__int64 *)v1321;
                            v637 = 6LL;
                            v638 = v1261;
                            do
                            {
                              v639 = v635;
                              do
                              {
                                if ( v638 == v639 )
                                {
                                  *v636 = v634;
                                }
                                v640 = -1LL;
                                do
                                {
                                  ++v640;
                                }
                                while ( *(_BYTE *)(v634 + v640) != (_BYTE)v635 );
                                v634 += v640 + 1;
                                ++v639;
                              }
                              while ( v639 < 0x26 );
                              ++v636;
                              --v637;
                            }
                            while ( v637 );
                            v641 = MemoryAlloc(0x18uLL);
                            SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1256, v641);
                            v642 = SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1256);
                            lpModuleName = (LPCWSTR)v642;
                            if ( !v642 )
                            {
LABEL_753:
                              v575 = -2147024882;
                              goto LABEL_791;
                            }
                            *(_OWORD *)v642 = 0LL;
                            *(_QWORD *)(v642 + 16) = 0LL;
                            v643 = 0;
                            while ( 2 )
                            {
                              v644 = 0;
                              v645 = word_18081C2C0;
                              while ( *((_WORD *)&Ptr + v643) != *v645 )
                              {
                                ++v644;
                                ++v645;
                                if ( v644 >= 6 )
                                {
                                  goto LABEL_781;
                                }
                              }
                              v646 = *((_QWORD *)v1321 + v644);
                              v1264 = v646;
                              v647 = -1LL;
                              do
                              {
                                ++v647;
                              }
                              while ( *(_BYTE *)(v646 + v647) );
                              v648 = ((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, _QWORD, _DWORD))off_180924400[0])(
                                       65001LL,
                                       0LL,
                                       v646,
                                       (unsigned int)(v647 + 1),
                                       0LL,
                                       0);
                              LODWORD(Size) = v648;
                              if ( !v648 )
                              {
                                v653 = GetLastError();
                                v575 = v653;
                                if ( v653 > 0 )
                                {
                                  v575 = (unsigned __int16)v653 | 0x80070000;
                                }
                                if ( v575 >= 0 )
                                {
                                  v575 = -2147467259;
                                }
                                goto LABEL_791;
                              }
                              v649 = MemoryAlloc(2LL * v648);
                              *(_QWORD *)&lpModuleName[4 * v643] = v649;
                              if ( !v649 )
                              {
                                goto LABEL_753;
                              }
                              v650 = -1LL;
                              do
                              {
                                ++v650;
                              }
                              while ( *(_BYTE *)(v1264 + v650) );
                              if ( !((unsigned int (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, LPVOID, _DWORD))off_180924400[0])(
                                      65001LL,
                                      0LL,
                                      v1264,
                                      (unsigned int)(v650 + 1),
                                      v649,
                                      Size) )
                              {
                                v652 = GetLastError();
                                v575 = v652;
                                if ( v652 > 0 )
                                {
                                  v575 = (unsigned __int16)v652 | 0x80070000;
                                }
                                if ( v575 >= 0 )
                                {
                                  v575 = -2147467259;
                                }
                                goto LABEL_791;
                              }
LABEL_781:
                              if ( ++v643 < 3 )
                              {
                                continue;
                              }
                              break;
                            }
                            v651 = (void *)v1256;
                            v1256 = 0LL;
                            Src = v651;
                            v1352 = pcchLength;
                          }
                          else
                          {
                            v575 = -1073425151;
                            MemoryFree((void *)lpModuleName);
                          }
LABEL_791:
                          v656 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1256);
                          if ( v656 )
                          {
                            v657 = (const WCHAR *)3;
                            lpModuleName = (LPCWSTR)3;
                            do
                            {
                              v658 = *v656;
                              if ( *v656 )
                              {
                                v659 = -1LL;
                                do
                                {
                                  ++v659;
                                }
                                while ( *(_WORD *)&v658[2 * v659] != v655 );
                                for ( kk = 2 * v659 + 2; kk; kk -= v654 )
                                {
                                  *v658 = v655;
                                  v658 += v654;
                                }
                                MemoryFree(*v656);
                                v657 = lpModuleName;
                                v655 = 0;
                                v654 = 1LL;
                              }
                              ++v656;
                              v657 = (const WCHAR *)((char *)v657 - v654);
                              lpModuleName = v657;
                            }
                            while ( v657 );
                          }
                          v126 = 0LL;
                          if ( SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1300) )
                          {
                            v661 = (_BYTE *)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&v1300);
                            for ( mm = v1301; mm; mm -= v662 )
                            {
                              *v661 = 0;
                              v661 += v662;
                            }
                          }
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1256);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1300);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)v1248);
                          if ( v575 < 0 )
                          {
                            goto LABEL_829;
                          }
                          v664 = (void **)SP<unsigned short *,SP_MEM<unsigned short *>>::GetPtrAs<unsigned short *>((__int64 *)&Src);
                          v1354 = *v664;
                          v1355 = v664[1];
                          v1356 = v664[2];
                          v1315 = 0LL;
                          LODWORD(v1315) = 16;
                          if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1809244A8[0])(
                                  66LL,
                                  0LL,
                                  &v1315,
                                  0LL) )
                          {
                            v665 = GetLastError();
                            v575 = v665;
                            if ( v665 > 0 )
                            {
                              v575 = (unsigned __int16)v665 | 0x80070000;
                            }
                            if ( v575 >= 0 )
                            {
                              v575 = -2147467259;
                            }
                            v1353 = 0;
                            goto LABEL_829;
                          }
                          v1353 = BYTE4(v1315) & 1;
                          if ( v573 == 1 )
                          {
                            puResult = 42;
                          }
                          else
                          {
                            if ( v573 != 2 )
                            {
                              if ( v573 == 3 )
                              {
                                puResult = 225;
                                uAugend[0] = 225;
                              }
LABEL_817:
                              v666 = 96;
                              LODWORD(pcchLength) = 96;
                              memset_0(v1404, 0, 0xDCuLL);
                              v1405 = 220;
                              v575 = 0;
                              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_180924420[0])(
                                     0LL,
                                     0xFFFFFFFFLL,
                                     v1404) )
                              {
                                v666 = v1406;
                                LODWORD(v1276) = v1407;
                                LODWORD(v1265) = v1408;
                                if ( v1406 < 0x60u )
                                {
                                  v666 = 96;
                                }
                                LODWORD(pcchLength) = v666;
                              }
                              v667 = (const WCHAR *)v1262;
                              if ( v573 == 1 )
                              {
                                v667 = (const WCHAR *)v1259;
                              }
                              lpModuleName = v667;
                              memset_0(v1398, 0, 0x5CuLL);
                              Ptr = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                              0LL,
                                              0LL,
                                              1027LL);
                              if ( Ptr )
                              {
                                v1398[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                                   puResult,
                                                   v666,
                                                   72LL);
                                v1398[4] = 400;
                                v1399 = 5;
                                StringCchCopyW((char *)v1400, 32LL, (char *)lpModuleName);
                                v677 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1398);
                                if ( v677 )
                                {
                                  v1357 = (const WCHAR *)v677;
                                }
                                else
                                {
                                  v575 = GetLastError();
                                  v678 = v575 < 0;
                                  if ( v575 > 0 )
                                  {
                                    v575 = (unsigned __int16)v575 | 0x80070000;
                                    v678 = v575 < 0;
                                  }
                                  if ( !v678 )
                                  {
                                    v575 = -2147467259;
                                  }
                                }
                                ((void (__fastcall *)(_QWORD, void *))off_1809244A0[0])(0LL, Ptr);
                              }
                              else
                              {
                                v575 = GetLastError();
                                v668 = v575 < 0;
                                if ( v575 > 0 )
                                {
                                  v575 = (unsigned __int16)v575 | 0x80070000;
                                  v668 = v575 < 0;
                                }
                                if ( !v668 )
                                {
                                  goto LABEL_827;
                                }
                              }
                              if ( v575 < 0 )
                              {
                                goto LABEL_828;
                              }
                              v679 = v1262;
                              if ( v573 == 1 )
                              {
                                v679 = v1259;
                              }
                              v1262 = v679;
                              memset_0(v1401, 0, 0x5CuLL);
                              v575 = 0;
                              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                                        0LL,
                                                        0LL,
                                                        1027LL);
                              if ( !lpModuleName )
                              {
                                v680 = GetLastError();
                                v575 = v680;
                                v126 = 0LL;
                                if ( v680 > 0 )
                                {
                                  v575 = (unsigned __int16)v680 | 0x80070000;
                                }
                                if ( v575 >= 0 )
                                {
                                  v575 = -2147467259;
                                }
                                goto LABEL_829;
                              }
                              v1401[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                                 uAugend[0],
                                                 v666,
                                                 72LL);
                              v1401[4] = 400;
                              v1402 = 5;
                              StringCchCopyW((char *)v1403, 32LL, (char *)v1262);
                              v681 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1401);
                              v126 = 0LL;
                              if ( v681 )
                              {
                                v1358 = (const WCHAR *)v681;
                              }
                              else
                              {
                                v682 = GetLastError();
                                v575 = v682;
                                if ( v682 > 0 )
                                {
                                  v575 = (unsigned __int16)v682 | 0x80070000;
                                }
                                if ( v575 >= 0 )
                                {
                                  v575 = -2147467259;
                                }
                              }
                              ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                              if ( v575 < 0 )
                              {
                                goto LABEL_829;
                              }
                              v683 = 0;
                              if ( v573 != 1 )
                              {
                                if ( v573 == 2 )
                                {
                                  LODWORD(v126) = (int)v1276 / 4;
                                  v683 = 0;
LABEL_874:
                                  *((_QWORD *)&v1314 + 1) = __PAIR64__(v683, (unsigned int)v126);
                                  if ( v573 == 1 )
                                  {
                                    v684 = 150;
                                    LODWORD(v1273) = 150;
                                    v1269[0] = 42;
                                    LODWORD(v1275) = 32;
                                  }
                                  else
                                  {
                                    v684 = 0;
                                    if ( (unsigned int)(v573 - 2) <= 1 )
                                    {
                                      LODWORD(v1273) = 0;
                                      v1269[0] = 0;
                                      LODWORD(v1275) = 0;
                                    }
                                  }
                                  v685 = (_DWORD)v126 - v684;
                                  v1362.m128i_i32[2] = v685;
                                  v1361.m128i_i32[2] = v685;
                                  v686 = v1354;
                                  lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                                            ullAddend,
                                                            v1357);
                                  LODWORD(Size) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                                    ullAddend,
                                                    v686,
                                                    0xFFFFFFFFLL,
                                                    &v1361,
                                                    3152,
                                                    0LL);
                                  v575 = (_DWORD)Size == 0 ? 0x80004005 : 0;
                                  if ( lpModuleName )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(ullAddend, lpModuleName);
                                  }
                                  if ( !(_DWORD)Size )
                                  {
                                    goto LABEL_828;
                                  }
                                  v687 = v1355;
                                  lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1809243B8)(
                                                            ullAddend,
                                                            v1358);
                                  LODWORD(Size) = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __m128i *, int, _QWORD))off_180924418)(
                                                    ullAddend,
                                                    v687,
                                                    0xFFFFFFFFLL,
                                                    &v1362,
                                                    3152,
                                                    0LL);
                                  v575 = (_DWORD)Size == 0 ? 0x80004005 : 0;
                                  if ( lpModuleName )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1809243B8)(ullAddend, lpModuleName);
                                  }
                                  if ( !(_DWORD)Size )
                                  {
                                    goto LABEL_828;
                                  }
                                  if ( (unsigned int)(v573 - 2) <= 1 )
                                  {
                                    v685 = v1362.m128i_i32[2];
                                    if ( v1361.m128i_i32[2] > v1362.m128i_i32[2] )
                                    {
                                      v685 = v1361.m128i_i32[2];
                                    }
                                  }
                                  if ( v1352 )
                                  {
                                    off_180924490(
                                      (CToastCenterExperienceManager *)&v1361,
                                      (struct CSingleViewShellExperience *)(unsigned int)(v685 - v1361.m128i_i32[2]));
                                    v688 = (unsigned int)(v685 - v1362.m128i_i32[2]);
                                  }
                                  else
                                  {
                                    off_180924490(
                                      (CToastCenterExperienceManager *)&v1361,
                                      (struct CSingleViewShellExperience *)(unsigned int)v1273);
                                    v688 = (unsigned int)v1273;
                                  }
                                  ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_180924490)(
                                    &v1362,
                                    v688,
                                    (unsigned int)(v1275 + v1361.m128i_i32[3]));
                                  if ( (unsigned int)(v573 - 2) <= 1 )
                                  {
                                    *((_QWORD *)&v1314 + 1) = __PAIR64__(v1362.m128i_u32[3], v685);
                                    v1360 = -5723992;
                                  }
                                  else if ( v573 == 1 )
                                  {
                                    v1360 = 0xFFFFFF;
                                    memset_0(v1395, 0, 0x5CuLL);
                                    v575 = 0;
                                    lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_180924438[0])(
                                                              0LL,
                                                              0LL,
                                                              1027LL);
                                    if ( lpModuleName )
                                    {
                                      v1395[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_1809243F8)(
                                                         11LL,
                                                         (unsigned int)pcchLength);
                                      v1395[4] = 400;
                                      v1396 = 5;
                                      StringCchCopyW((char *)v1397, 32LL, (char *)v1257);
                                      v690 = ((__int64 (__fastcall *)(_DWORD *))off_180924360[0])(v1395);
                                      if ( v690 )
                                      {
                                        v1359 = v690;
                                      }
                                      else
                                      {
                                        v575 = GetLastError();
                                        v691 = v575 < 0;
                                        if ( v575 > 0 )
                                        {
                                          v575 = (unsigned __int16)v575 | 0x80070000;
                                          v691 = v575 < 0;
                                        }
                                        if ( !v691 )
                                        {
                                          v575 = -2147467259;
                                        }
                                      }
                                      ((void (__fastcall *)(_QWORD, LPCWSTR))off_1809244A0[0])(0LL, lpModuleName);
                                    }
                                    else
                                    {
                                      v575 = GetLastError();
                                      v689 = v575 < 0;
                                      if ( v575 > 0 )
                                      {
                                        v575 = (unsigned __int16)v575 | 0x80070000;
                                        v689 = v575 < 0;
                                      }
                                      if ( !v689 )
                                      {
LABEL_827:
                                        v575 = -2147467259;
LABEL_828:
                                        v126 = 0LL;
LABEL_829:
                                        ((void (__fastcall *)(_QWORD, ULONGLONG))off_1809244A0[0])(0LL, ullAddend);
                                        goto LABEL_830;
                                      }
                                    }
                                    if ( v575 < 0 )
                                    {
                                      goto LABEL_828;
                                    }
                                    v1365 = v685;
                                    v692 = v1356;
                                    v693 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(ullAddend, v1359);
                                    v694 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_180924418)(
                                             ullAddend,
                                             v692,
                                             0xFFFFFFFFLL,
                                             &v1363,
                                             1120,
                                             0LL);
                                    LODWORD(Size) = v694;
                                    v575 = v694 == 0 ? 0x80004005 : 0;
                                    if ( v693 )
                                    {
                                      ((void (__fastcall *)(ULONGLONG, __int64))off_1809243B8)(ullAddend, v693);
                                      v694 = Size;
                                    }
                                    v126 = 0LL;
                                    if ( !v694 )
                                    {
                                      goto LABEL_829;
                                    }
                                    v695 = v1365 + 24;
                                    if ( (int)(v1365 + 24) < 90 )
                                    {
                                      v695 = 90;
                                    }
                                    v1365 = v695;
                                    v1366 = 32;
                                    v696 = pcchLength;
                                    v1363 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                              v1363,
                                              (unsigned int)pcchLength,
                                              96LL);
                                    v1364 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                              v1364,
                                              v696,
                                              96LL);
                                    v1365 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                              v1365,
                                              v696,
                                              96LL);
                                    v1366 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809243F8)(
                                              v1366,
                                              v696,
                                              96LL);
                                    if ( v1352 )
                                    {
                                      v697 = v1361.m128i_u32[0];
                                      if ( v1361.m128i_i32[0] >= v1362.m128i_i32[0] )
                                      {
                                        v697 = v1362.m128i_u32[0];
                                      }
                                    }
                                    else
                                    {
                                      v698 = v1361.m128i_i32[2];
                                      if ( v1361.m128i_i32[2] <= v1362.m128i_i32[2] )
                                      {
                                        v698 = v1362.m128i_i32[2];
                                      }
                                      v697 = v1363 + v698 - v1365;
                                    }
                                    off_180924490(
                                      (CToastCenterExperienceManager *)&v1363,
                                      (struct CSingleViewShellExperience *)v697);
                                  }
                                  LODWORD(pcchLength) = v1352;
                                  v699 = HIDWORD(v1314);
                                  v700 = DWORD2(v1314);
                                  v701 = v573 - 1;
                                  if ( !v701 )
                                  {
                                    v126 = 0LL;
                                    *(_QWORD *)&v1314 = 0LL;
                                    goto LABEL_926;
                                  }
                                  v702 = v701 - 1;
                                  if ( v702 )
                                  {
                                    if ( v702 != 1 )
                                    {
                                      goto LABEL_925;
                                    }
                                    v1376 = 0LL;
                                    v1377 = 0LL;
                                    v1378 = 0LL;
                                    v703 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                              0LL,
                                                                              (struct CSingleViewShellExperience *)1);
                                    LODWORD(v1376) = 40;
                                    if ( !(unsigned int)off_180924448(v703, (struct CSingleViewShellExperience *)&v1376) )
                                    {
                                      goto LABEL_925;
                                    }
                                    off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1377 + 4));
                                    off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1377 + 12));
                                    v704 = 50 * (HIDWORD(v1377) - v700) / 100;
                                    v705 = 50 * (v1378 - v699);
                                  }
                                  else
                                  {
                                    v1379 = 0LL;
                                    v1380 = 0LL;
                                    v1381 = 0LL;
                                    v706 = (CToastCenterExperienceManager *)off_180924488[0](
                                                                              0LL,
                                                                              (struct CSingleViewShellExperience *)1);
                                    LODWORD(v1379) = 40;
                                    if ( !(unsigned int)off_180924448(v706, (struct CSingleViewShellExperience *)&v1379) )
                                    {
                                      goto LABEL_925;
                                    }
                                    off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1380 + 4));
                                    off_180924480[0](0LL, (struct CSingleViewShellExperience *)((char *)&v1380 + 12));
                                    if ( (_DWORD)pcchLength )
                                    {
                                      v704 = DWORD1(v1380) + 5 * HIDWORD(v1380) / 100;
                                    }
                                    else
                                    {
                                      v704 = 95 * (HIDWORD(v1380) - v700) / 100;
                                    }
                                    v705 = 95 * (v1381 - v699);
                                  }
                                  LODWORD(v1314) = v704;
                                  DWORD1(v1314) = v705 / 100;
LABEL_925:
                                  v126 = 0LL;
LABEL_926:
                                  v575 = 0;
                                  goto LABEL_829;
                                }
                                if ( v573 != 3 )
                                {
                                  goto LABEL_874;
                                }
                              }
                              LODWORD(v126) = v1276;
                              v683 = (unsigned int)v1265;
                              goto LABEL_874;
                            }
                            puResult = 15;
                          }
                          uAugend[0] = 11;
                          goto LABEL_817;
                        }
                        v575 = GetLastError();
                        v576 = v575 < 0;
                        if ( v575 > 0 )
                        {
                          v575 = (unsigned __int16)v575 | 0x80070000;
                          v576 = v575 < 0;
                        }
                        LODWORD(v126) = 0;
                      }
                      else
                      {
                        v575 = GetLastError();
                        v576 = v575 < 0;
                        if ( v575 > 0 )
                        {
                          v575 = (unsigned __int16)v575 | 0x80070000;
                          v576 = v575 < 0;
                        }
                      }
                      if ( !v576 )
                      {
                        v575 = -2147467259;
                      }
                      goto LABEL_736;
                    }
                    v520 = dword_1809322BC;
LABEL_711:
                    dword_1809322BC = v520 + 1;
                    goto LABEL_712;
                  }
                  v467 = dword_1809322BC;
LABEL_664:
                  dword_1809322BC = v467 + 1;
                  goto LABEL_665;
                }
                HIDWORD(lpMem[0]) = uAugend[0];
                v132 = uAugend[0];
                v133 = GetProcessHeap();
                v134 = HeapAlloc(v133, 8u, v132);
                if ( !v134 )
                {
                  v101 = -1073741801;
                  goto LABEL_162;
                }
                lpMem[1] = v134;
                LODWORD(lpMem[0]) = 0;
                LODWORD(pullResult[1]) = 0;
                pullResult[0] = 0LL;
                pcchLength = (size_t)v134;
                v1256 = (ULONGLONG)v103;
                *(_QWORD *)v1248 = v105;
                v101 = RtlULongLongAdd((ULONGLONG)v134, 4uLL, &pullResult[1]);
                LODWORD(dwBytes) = v101;
                if ( v101 < 0 )
                {
LABEL_163:
                  v111 = v99;
                  goto LABEL_137;
                }
                if ( v136 + 2 > (UINT *)((char *)v136 + HIDWORD(lpMem[0])) )
                {
                  goto LABEL_161;
                }
                *v136 = v137;
                *(_DWORD *)pullResult[1] = 0;
                v138 = ++LODWORD(lpMem[0]);
                LODWORD(pullResult[1]) = 0;
                pullResult[0] = 0LL;
                if ( v135 )
                {
                  uAddend[0] = 0;
                  if ( lpMem[1] )
                  {
                    v140 = (UINT *)lpMem[1];
                    pcchLength = (size_t)lpMem[1];
                    if ( v138 )
                    {
                      do
                      {
                        puResult = 0;
                        v101 = RtlUIntAdd(4u, *v140, &puResult);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_608;
                        }
                        v101 = RtlULongLongAdd(v141, puResult, &pcchLength);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_608;
                        }
                        ++uAddend[0];
                        v140 = (UINT *)pcchLength;
                      }
                      while ( uAddend[0] < v142 );
                      v1256 = (ULONGLONG)v103;
                      *(_QWORD *)v1248 = v105;
                    }
                    v101 = RtlULongLongAdd((ULONGLONG)v140, 4uLL, &pullResult[1]);
                    LODWORD(dwBytes) = v101;
                    if ( v101 < 0 )
                    {
                      goto LABEL_163;
                    }
                    if ( (char *)v144 + v143 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                    {
                      goto LABEL_161;
                    }
                    *v144 = v143;
                    memcpy_0((void *)pullResult[1], v105, v143);
                    v139 = 4;
                  }
                  else
                  {
                    v101 = RtlUIntAdd(v137, v135, uAddend);
                    LODWORD(dwBytes) = v101;
                    if ( v101 < 0 )
                    {
                      goto LABEL_608;
                    }
                    v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                    LODWORD(dwBytes) = v101;
                    if ( v101 < 0 )
                    {
                      goto LABEL_163;
                    }
                  }
                  v145 = ++LODWORD(lpMem[0]);
                  LODWORD(pullResult[1]) = 0;
                  pullResult[0] = 0LL;
                  if ( v103 )
                  {
                    if ( lpMem[1] )
                    {
                      v147 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v145 )
                      {
                        do
                        {
                          uAddend[0] = 0;
                          v101 = RtlUIntAdd(4u, *v147, uAddend);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          v101 = RtlULongLongAdd(v148, uAddend[0], &pcchLength);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          v147 = (UINT *)pcchLength;
                        }
                        while ( v150 + 1 < v149 );
                        v1256 = (ULONGLONG)v103;
                        *(_QWORD *)v1248 = v105;
                      }
                      v101 = RtlULongLongAdd((ULONGLONG)v147, 4uLL, &pullResult[1]);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_163;
                      }
                      if ( v151 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        goto LABEL_161;
                      }
                      *v151 = 8;
                      memcpy_0((void *)pullResult[1], v103, 8uLL);
                      v146 = 4LL;
                    }
                    else
                    {
                      uAddend[0] = 0;
                      v101 = RtlUIntAdd(v139, 8u, uAddend);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_608;
                      }
                      v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_163;
                      }
                    }
                    v152 = ++LODWORD(lpMem[0]);
                    LODWORD(pullResult[1]) = 0;
                    pullResult[0] = 0LL;
                    uAddend[0] = 0;
                    if ( lpMem[1] )
                    {
                      v155 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v152 )
                      {
                        do
                        {
                          puResult = 0;
                          v101 = RtlUIntAdd(4u, *v155, &puResult);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          v101 = RtlULongLongAdd(v156, puResult, &pcchLength);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          ++uAddend[0];
                          v155 = (UINT *)pcchLength;
                        }
                        while ( uAddend[0] < v157 );
                        v1256 = (ULONGLONG)v103;
                        *(_QWORD *)v1248 = v105;
                        v146 = 4LL;
                      }
                      v101 = RtlULongLongAdd((ULONGLONG)v155, v146, &pullResult[1]);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_163;
                      }
                      if ( v158 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        goto LABEL_161;
                      }
                      *v158 = 8;
                      *(_QWORD *)pullResult[1] = v1264;
                      v154 = LODWORD(lpMem[0]) + 1;
                    }
                    else
                    {
                      v101 = RtlUIntAdd(v146, 8u, uAddend);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_608;
                      }
                      v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_163;
                      }
                      v154 = LODWORD(lpMem[0]) + 1;
                    }
                    LODWORD(lpMem[0]) = v154;
                    pcchLength = 0LL;
                    if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v153, &pcchLength) < 0 )
                    {
                      v101 = -1073741762;
                      goto LABEL_162;
                    }
                    v101 = RtlULongLongAdd(pcchLength, 1uLL, &pcchLength);
                    LODWORD(dwBytes) = v101;
                    if ( v101 < 0 )
                    {
                      goto LABEL_222;
                    }
                    LODWORD(pullResult[1]) = 0;
                    pullResult[0] = 0LL;
                    if ( 2 * (_DWORD)pcchLength )
                    {
                      if ( !lpMem[1] )
                      {
                        uAddend[0] = 0;
                        v101 = RtlUIntAdd(4u, 2 * pcchLength, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 >= 0 )
                        {
                          v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                          LODWORD(dwBytes) = v101;
                          v159 = (unsigned int)lpMem[0];
                          if ( v101 >= 0 )
                          {
                            v159 = ++LODWORD(lpMem[0]);
                            v101 = 0;
                            LODWORD(dwBytes) = 0;
                          }
                        }
                        goto LABEL_222;
                      }
                      v160 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      for ( nn = 0; nn < v159; v160 = (UINT *)pcchLength )
                      {
                        uAddend[0] = 0;
                        v101 = RtlUIntAdd(4u, *v160, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_222;
                        }
                        v101 = RtlULongLongAdd(v162, uAddend[0], &pcchLength);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_222;
                        }
                        ++nn;
                      }
                      v101 = RtlULongLongAdd((ULONGLONG)v160, 4uLL, &pullResult[1]);
                      LODWORD(dwBytes) = v101;
                      if ( v101 >= 0 )
                      {
                        if ( (char *)v163 + v164 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v101 = -1073741789;
LABEL_221:
                          LODWORD(dwBytes) = v101;
                          goto LABEL_222;
                        }
                        *v163 = v164;
                        memcpy_0((void *)pullResult[1], L"Shell-Windowing-ShowMaximized", (unsigned int)v164);
                        v159 = ++LODWORD(lpMem[0]);
                      }
LABEL_222:
                      v111 = v99;
                      if ( v101 < 0 )
                      {
                        goto LABEL_137;
                      }
                      LODWORD(pullResult[1]) = 0;
                      pullResult[0] = 0LL;
                      uAddend[0] = 0;
                      if ( lpMem[1] )
                      {
                        v166 = (UINT *)lpMem[1];
                        pcchLength = (size_t)lpMem[1];
                        if ( v159 )
                        {
                          do
                          {
                            puResult = 0;
                            v101 = RtlUIntAdd(4u, *v166, &puResult);
                            LODWORD(dwBytes) = v101;
                            if ( v101 < 0 )
                            {
                              goto LABEL_608;
                            }
                            v101 = RtlULongLongAdd(v167, puResult, &pcchLength);
                            LODWORD(dwBytes) = v101;
                            if ( v101 < 0 )
                            {
                              goto LABEL_608;
                            }
                            ++uAddend[0];
                            v166 = (UINT *)pcchLength;
                          }
                          while ( uAddend[0] < v168 );
                          v1256 = (ULONGLONG)v103;
                          *(_QWORD *)v1248 = v105;
                        }
                        v101 = RtlULongLongAdd((ULONGLONG)v166, 4uLL, &pullResult[1]);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_163;
                        }
                        if ( v169 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                        {
                          goto LABEL_161;
                        }
                        *v169 = v165;
                        *(_DWORD *)pullResult[1] = v99;
                      }
                      else
                      {
                        v101 = RtlUIntAdd(4u, 4u, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_137;
                        }
                        v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_163;
                        }
                      }
                      v170 = ++LODWORD(lpMem[0]);
                      LODWORD(pullResult[1]) = 0;
                      pullResult[0] = 0LL;
                      uAddend[0] = 0;
                      if ( !lpMem[1] )
                      {
                        v101 = RtlUIntAdd(v165, v165, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_608;
                        }
                        v101 = RtlUIntAdd(HIDWORD(lpMem[0]), uAddend[0], (UINT *)lpMem + 1);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_163;
                        }
                        LODWORD(lpMem[0]) += v171;
                        goto LABEL_247;
                      }
                      v173 = (UINT *)lpMem[1];
                      pcchLength = (size_t)lpMem[1];
                      if ( v170 )
                      {
                        do
                        {
                          puResult = 0;
                          v101 = RtlUIntAdd(4u, *v173, &puResult);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          v101 = RtlULongLongAdd(v174, puResult, &pcchLength);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_608;
                          }
                          ++uAddend[0];
                          v173 = (UINT *)pcchLength;
                        }
                        while ( uAddend[0] < v175 );
                        v1256 = (ULONGLONG)v103;
                        *(_QWORD *)v1248 = v105;
                        v165 = 4LL;
                      }
                      v101 = RtlULongLongAdd((ULONGLONG)v173, v165, &pullResult[1]);
                      LODWORD(dwBytes) = v101;
                      if ( v101 < 0 )
                      {
                        goto LABEL_163;
                      }
                      if ( v176 + 2 <= (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                      {
                        *v176 = v172;
                        *(_DWORD *)pullResult[1] = v172;
                        ++LODWORD(lpMem[0]);
LABEL_247:
                        uAddend[0] = 0;
                        v101 = RtlUIntAdd(v172, v172, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_608;
                        }
                        puResult = 0;
                        v101 = RtlUIntAdd(v177, 8u, &puResult);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_608;
                        }
                        v101 = RtlUIntAdd(v178, puResult, uAddend);
                        LODWORD(dwBytes) = v101;
                        if ( v101 < 0 )
                        {
                          goto LABEL_259;
                        }
                        puResult = 0;
                        v101 = RtlUIntAdd(v179, v179, &puResult);
                        LODWORD(dwBytes) = v101;
                        if ( v101 >= 0 )
                        {
                          v101 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                          LODWORD(dwBytes) = v101;
                          if ( v101 < 0 )
                          {
                            goto LABEL_259;
                          }
                          puResult = 0;
                          v101 = RtlUIntAdd(v180, v180, &puResult);
                          LODWORD(dwBytes) = v101;
                          if ( v101 >= 0 )
                          {
                            v101 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                            LODWORD(dwBytes) = v101;
                            if ( v101 < 0 )
                            {
                              goto LABEL_259;
                            }
                            puResult = 0;
                            v101 = RtlUIntAdd(v181, v181, &puResult);
                            LODWORD(dwBytes) = v101;
                            if ( v101 >= 0 )
                            {
                              v101 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                              LODWORD(dwBytes) = v101;
                              if ( v101 < 0 )
                              {
                                goto LABEL_259;
                              }
                              puResult = 0;
                              v101 = RtlUIntAdd(v182, v182, &puResult);
                              LODWORD(dwBytes) = v101;
                              if ( v101 >= 0 )
                              {
                                v101 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                                LODWORD(dwBytes) = v101;
                                if ( v101 >= 0 )
                                {
                                  v1269[0] = uAddend[0];
                                  v183 = 0LL;
                                  pcchLength = 0LL;
                                  Size = 0LL;
                                  v1272 = 0LL;
                                  puResult = 0;
                                  v1261 = 0LL;
                                  v1265 = 0LL;
                                  v1262 = 0LL;
                                  dwBytes = __rdtsc();
                                  v1284 = 8;
                                  v185 = RtlUIntAdd(8u, HIDWORD(lpMem[0]), &v1284);
                                  if ( v185 >= 0 )
                                  {
                                    v186 = (v1284 + 7) & 0xFFFFFFF8;
                                    if ( v186 < v1284 )
                                    {
                                      v101 = -805306219;
                                      goto LABEL_607;
                                    }
                                    v1284 = (v1284 + 7) & 0xFFFFFFF8;
                                    v187 = v186;
                                    v188 = GetProcessHeap();
                                    v189 = (char *)HeapAlloc(v188, 8u, v187);
                                    v183 = v189;
                                    if ( !v189 )
                                    {
                                      v101 = -805306345;
                                      LODWORD(dwBytes) = -805306345;
LABEL_381:
                                      v111 = v99;
                                      if ( v101 < 0 )
                                      {
                                        goto LABEL_137;
                                      }
                                      if ( !(_DWORD)v1275 )
                                      {
                                        v101 = -1073425151;
                                        goto LABEL_136;
                                      }
                                      if ( !ullAddend )
                                      {
                                        v101 = -1073741811;
                                        goto LABEL_136;
                                      }
                                      v1255 = ullAddend;
                                      v101 = RtlULongLongAdd(ullAddend, 4uLL, &v1255);
                                      LODWORD(dwBytes) = v101;
                                      if ( v101 < 0 )
                                      {
                                        goto LABEL_562;
                                      }
                                      v438 = (int *)v1255;
                                      if ( !*v436 )
                                      {
                                        v438 = 0LL;
                                      }
                                      if ( *v436 != v437 )
                                      {
                                        v101 = -1073741789;
                                        LODWORD(dwBytes) = -1073741789;
LABEL_562:
                                        v111 = v99;
                                        ullAddend = (ULONGLONG)v436;
                                        goto LABEL_137;
                                      }
                                      v101 = *v438;
                                      LODWORD(dwBytes) = v101;
                                      if ( v101 == -805306333 )
                                      {
                                        uAddend[0] = -2147024774;
LABEL_567:
                                        ullAddend = (ULONGLONG)v436;
                                        if ( (_DWORD)v1275 == 6 )
                                        {
                                          v1255 = (ULONGLONG)v436;
                                          v439 = 4LL;
                                          while ( 1 )
                                          {
                                            v101 = RtlULongLongAdd((ULONGLONG)v436, v439, &v1255);
                                            LODWORD(dwBytes) = v101;
                                            if ( v101 < 0 )
                                            {
                                              goto LABEL_163;
                                            }
                                            v101 = RtlULongLongAdd(v1255, v440, &v1255);
                                            LODWORD(dwBytes) = v101;
                                            if ( v101 < 0 )
                                            {
                                              goto LABEL_163;
                                            }
                                            v436 = (_DWORD *)v1255;
                                            if ( v441 != -1 )
                                            {
                                              v101 = RtlULongLongAdd(v1255, v439, &v1255);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_163;
                                              }
                                              v443 = (ULONGLONG *)v1255;
                                              if ( !v442 )
                                              {
                                                v443 = 0LL;
                                              }
                                              if ( v442 == 8 )
                                              {
                                                v444 = ullAddend;
                                                v1255 = ullAddend;
                                                v1268 = *v443;
                                                while ( 1 )
                                                {
                                                  v101 = RtlULongLongAdd(v444, 4uLL, &v1255);
                                                  LODWORD(dwBytes) = v101;
                                                  if ( v101 < 0 )
                                                  {
                                                    goto LABEL_163;
                                                  }
                                                  v101 = RtlULongLongAdd(v1255, v445, &v1255);
                                                  LODWORD(dwBytes) = v101;
                                                  if ( v101 < 0 )
                                                  {
                                                    goto LABEL_163;
                                                  }
                                                  v444 = v1255;
                                                  if ( (unsigned int)(v446 + 1) >= 2 )
                                                  {
                                                    v101 = RtlULongLongAdd(v1255, 4uLL, &v1255);
                                                    LODWORD(dwBytes) = v101;
                                                    if ( v101 < 0 )
                                                    {
                                                      goto LABEL_163;
                                                    }
                                                    v449 = (UINT *)v1255;
                                                    if ( !v447 )
                                                    {
                                                      v449 = 0LL;
                                                    }
                                                    if ( v447 == 4 )
                                                    {
                                                      v450 = v448;
                                                      v1255 = v448;
                                                      puResult = *v449;
                                                      v451 = 4LL;
                                                      while ( 1 )
                                                      {
                                                        v101 = RtlULongLongAdd(v450, v451, &v1255);
                                                        LODWORD(dwBytes) = v101;
                                                        if ( v101 < 0 )
                                                        {
                                                          goto LABEL_163;
                                                        }
                                                        v101 = RtlULongLongAdd(v1255, v452, &v1255);
                                                        LODWORD(dwBytes) = v101;
                                                        if ( v101 < 0 )
                                                        {
                                                          goto LABEL_163;
                                                        }
                                                        v450 = v1255;
                                                        if ( (unsigned int)(v453 + 1) >= 3 )
                                                        {
                                                          v101 = RtlULongLongAdd(v1255, v451, &v1255);
                                                          LODWORD(dwBytes) = v101;
                                                          if ( v101 < 0 )
                                                          {
                                                            goto LABEL_163;
                                                          }
                                                          v454 = (unsigned int *)ullAddend;
                                                          v1255 = ullAddend;
                                                          while ( 1 )
                                                          {
                                                            v455 = *v454;
                                                            v101 = RtlULongLongAdd((ULONGLONG)v454, 4uLL, &v1255);
                                                            LODWORD(dwBytes) = v101;
                                                            if ( v101 < 0 )
                                                            {
                                                              goto LABEL_608;
                                                            }
                                                            v101 = RtlULongLongAdd(v1255, v455, &v1255);
                                                            LODWORD(dwBytes) = v101;
                                                            if ( v101 < 0 )
                                                            {
                                                              goto LABEL_163;
                                                            }
                                                            v454 = (unsigned int *)v1255;
                                                            if ( (unsigned int)(v456 + 1) >= 4 )
                                                            {
                                                              v101 = RtlULongLongAdd(v1255, 4uLL, &v1255);
                                                              LODWORD(dwBytes) = v101;
                                                              if ( v101 < 0 )
                                                              {
                                                                goto LABEL_163;
                                                              }
                                                              v458 = (UINT *)v1255;
                                                              if ( !v457 )
                                                              {
                                                                v458 = 0LL;
                                                              }
                                                              if ( v457 == 4 )
                                                              {
                                                                v459 = (unsigned int *)ullAddend;
                                                                v1255 = ullAddend;
                                                                uAugend[0] = *v458;
                                                                while ( 1 )
                                                                {
                                                                  v460 = *v459;
                                                                  v101 = RtlULongLongAdd((ULONGLONG)v459, 4uLL, &v1255);
                                                                  LODWORD(dwBytes) = v101;
                                                                  if ( v101 < 0 )
                                                                  {
                                                                    goto LABEL_608;
                                                                  }
                                                                  v101 = RtlULongLongAdd(v1255, v460, &v1255);
                                                                  LODWORD(dwBytes) = v101;
                                                                  if ( v101 < 0 )
                                                                  {
                                                                    goto LABEL_608;
                                                                  }
                                                                  v459 = (unsigned int *)v1255;
                                                                  if ( (unsigned int)(v461 + 1) >= 5 )
                                                                  {
                                                                    v101 = RtlULongLongAdd(v1255, 4uLL, &v1255);
                                                                    LODWORD(dwBytes) = v101;
                                                                    if ( v101 < 0 )
                                                                    {
                                                                      goto LABEL_607;
                                                                    }
                                                                    v465 = (int *)v1255;
                                                                    if ( !v462 )
                                                                    {
                                                                      v465 = 0LL;
                                                                    }
                                                                    if ( v462 != 4 )
                                                                    {
                                                                      v101 = -1073741789;
                                                                      goto LABEL_607;
                                                                    }
                                                                    v111 = *v465;
                                                                    if ( v1264 != v1268 )
                                                                    {
                                                                      goto LABEL_568;
                                                                    }
                                                                    v1292 = puResult;
                                                                    if ( uAugend[0] > 4 || (unsigned int)v463 > 4 )
                                                                    {
                                                                      v101 = -2147024774;
                                                                      goto LABEL_136;
                                                                    }
                                                                    memcpy_0(Ptr, v464, v463);
                                                                    if ( uAddend[0] )
                                                                    {
                                                                      v101 = uAddend[0];
                                                                      LODWORD(dwBytes) = uAddend[0];
                                                                    }
                                                                    goto LABEL_137;
                                                                  }
                                                                }
                                                              }
                                                              goto LABEL_161;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_161;
                                                  }
                                                }
                                              }
                                              goto LABEL_161;
                                            }
                                          }
                                        }
LABEL_568:
                                        v101 = -1073425151;
                                        goto LABEL_162;
                                      }
                                      uAddend[0] = v101;
                                      if ( v101 == -2147024774 )
                                      {
                                        goto LABEL_567;
                                      }
                                      v111 = v99;
                                      uAddend[0] = v101;
                                      ullAddend = (ULONGLONG)v436;
                                      if ( v101 >= 0 )
                                      {
                                        goto LABEL_567;
                                      }
                                      goto LABEL_137;
                                    }
                                    *(_QWORD *)uAugend = v189;
                                    *(_DWORD *)v189 = lpMem[0];
                                    v185 = RtlULongLongAdd((ULONGLONG)v189, 4uLL, (ULONGLONG *)uAugend);
                                    v1257 = v191;
                                    if ( v185 < 0
                                      || (v192 = *(void **)uAugend,
                                          **(_DWORD **)uAugend = HIDWORD(lpMem[0]),
                                          v185 = RtlULongLongAdd((ULONGLONG)v192, v190, (ULONGLONG *)uAugend),
                                          v1257 = (ULONGLONG)v183,
                                          v185 < 0) )
                                    {
                                      v193 = GetProcessHeap();
                                      HeapFree(v193, 0, (LPVOID)v1257);
                                      v183 = (char *)pcchLength;
                                      v184 = pcchLength;
                                    }
                                    else
                                    {
                                      *(_QWORD *)&v183[v1284 - 8] = dwBytes;
                                      memcpy_0(*(void **)uAugend, lpMem[1], HIDWORD(lpMem[0]));
                                      pcchLength = (size_t)v183;
                                      v184 = v1284;
                                    }
                                  }
                                  v101 = v185 | 0x10000000;
                                  LODWORD(dwBytes) = v101;
                                  if ( v101 < 0 )
                                  {
LABEL_357:
                                    if ( !v183 )
                                    {
LABEL_359:
                                      v288 = (_QWORD *)Size;
                                      if ( Size )
                                      {
                                        v1255 = *(_QWORD *)(Size + 8);
                                        if ( v1255 )
                                        {
                                          v289 = GetProcessHeap();
                                          HeapFree(v289, 0, (LPVOID)v1255);
                                          v288[1] = 0LL;
                                        }
                                        v1255 = v288[3];
                                        if ( v1255 )
                                        {
                                          v290 = GetProcessHeap();
                                          HeapFree(v290, 0, (LPVOID)v1255);
                                          v288[3] = 0LL;
                                        }
                                        v1255 = v288[5];
                                        if ( v1255 )
                                        {
                                          v291 = GetProcessHeap();
                                          HeapFree(v291, 0, (LPVOID)v1255);
                                          v288[5] = 0LL;
                                        }
                                        v292 = GetProcessHeap();
                                        HeapFree(v292, 0, v288);
                                      }
                                      v293 = (void *)v1272;
                                      if ( v1272 )
                                      {
                                        v294 = GetProcessHeap();
                                        HeapFree(v294, 0, v293);
                                      }
                                      v295 = (void *)v1261;
                                      if ( v1261 )
                                      {
                                        v296 = GetProcessHeap();
                                        HeapFree(v296, 0, v295);
                                      }
                                      v297 = v1265;
                                      if ( v1265 )
                                      {
                                        v1255 = *((_QWORD *)v1265 + 1);
                                        if ( v1255 )
                                        {
                                          v298 = GetProcessHeap();
                                          HeapFree(v298, 0, (LPVOID)v1255);
                                          v297[1] = 0LL;
                                        }
                                        v1255 = v297[3];
                                        if ( v1255 )
                                        {
                                          v299 = GetProcessHeap();
                                          HeapFree(v299, 0, (LPVOID)v1255);
                                          v297[3] = 0LL;
                                        }
                                        v1255 = v297[5];
                                        if ( v1255 )
                                        {
                                          v300 = GetProcessHeap();
                                          HeapFree(v300, 0, (LPVOID)v1255);
                                          v297[5] = 0LL;
                                        }
                                        v301 = GetProcessHeap();
                                        HeapFree(v301, 0, v297);
                                      }
                                      v302 = (void *)v1262;
                                      if ( v1262 )
                                      {
                                        v303 = GetProcessHeap();
                                        HeapFree(v303, 0, v302);
                                      }
                                      goto LABEL_381;
                                    }
LABEL_358:
                                    v287 = GetProcessHeap();
                                    HeapFree(v287, 0, v183);
                                    goto LABEL_359;
                                  }
                                  v1257 = 0LL;
                                  if ( !v183 )
                                  {
                                    v101 = -805306355;
                                    goto LABEL_162;
                                  }
                                  v194 = v184;
                                  v1259 = v184;
                                  if ( !v184 || (v195 = (char *)MemoryAlloc(v184 + 8LL), Src = v195, v196 = 0, !v195) )
                                  {
                                    v101 = -805306367;
                                    LODWORD(dwBytes) = -805306367;
                                    goto LABEL_358;
                                  }
                                  v1245 = 0;
                                  v197 = 0LL;
                                  if ( v194 )
                                  {
                                    do
                                    {
                                      v196 ^= v183[v197++];
                                    }
                                    while ( v197 < v194 );
                                    v1245 = v196;
                                  }
                                  v1271 = 0xC81ECB17B1B54A58uLL;
                                  v198 = (unsigned __int8 *)v183;
                                  v199 = v195;
                                  *(_QWORD *)uAugend = v195;
                                  v200 = 0;
                                  v201 = -1;
                                  uAddend[0] = 0;
                                  LODWORD(dwBytes) = 0;
                                  v202 = v194 & 7;
                                  if ( (v194 & 7) != 0 )
                                  {
                                    uAddend[0] = 0;
                                    LODWORD(dwBytes) = 0;
                                    v203 = 56;
                                    v204 = 0;
                                    do
                                    {
                                      v205 = *v198;
                                      if ( v200 >= 4 )
                                      {
                                        v206 = (v205 << v203) | uAddend[0];
                                        uAddend[0] = v206;
                                      }
                                      else
                                      {
                                        v204 |= v205 << (v203 - 32);
                                        v206 = uAddend[0];
                                      }
                                      ++v198;
                                      ++v200;
                                      v203 -= 8;
                                    }
                                    while ( (int)v200 < (int)v202 );
                                    LODWORD(dwBytes) = v204;
                                    pcchLength = (size_t)v183;
                                    v1256 = (ULONGLONG)v103;
                                    *(_QWORD *)v1248 = v105;
                                    v196 = v1245;
                                    v200 = v204 ^ 0xB17A307A;
                                    v207 = v206 ^ 0x42F6B18D;
                                    v208 = v204 ^ 0xB17A307A;
                                    v209 = v207;
                                    v210 = 0;
                                    if ( (v194 & 7) != 0 )
                                    {
                                      v211 = *(_BYTE **)uAugend;
                                      do
                                      {
                                        if ( v210 >= 4 )
                                        {
                                          v209 = __ROR4__(v209, 24);
                                          v212 = v209;
                                        }
                                        else
                                        {
                                          v208 = __ROR4__(v208, 24);
                                          v212 = v208;
                                        }
                                        v213 = v211 + 1;
                                        *v211 = v212;
                                        ++v210;
                                        ++v211;
                                      }
                                      while ( (int)v210 < (int)v202 );
                                      v199 = v213;
                                      *(_QWORD *)uAugend = v213;
                                      v99 = v1273;
                                    }
                                    else
                                    {
                                      v199 = *(char **)uAugend;
                                    }
                                    if ( v202 <= 4 )
                                    {
                                      v201 = 0;
                                      if ( v202 >= 4 )
                                      {
                                        goto LABEL_296;
                                      }
                                      v200 = v200 >> (8 * (4 - v202)) << (8 * (4 - v202));
                                    }
                                    else
                                    {
                                      v201 = v207 >> (8 * (8 - v202)) << (8 * (8 - v202));
                                    }
                                    v199 = *(char **)uAugend;
                                  }
LABEL_296:
                                  if ( v194 >> 3 )
                                  {
                                    v214 = WORD2(v1271);
                                    uAugend[0] = WORD1(v1271);
                                    v215 = v199 + 7;
                                    v216 = v198 + 2;
                                    v217 = v194 >> 3;
                                    v218 = uAddend[0];
                                    v219 = dwBytes;
                                    do
                                    {
                                      v220 = v216[1] | ((*v216 | ((*(v216 - 1) | (*(v216 - 2) << 8)) << 8)) << 8);
                                      v221 = v216[5] | ((v216[4] | ((v216[3] | (v216[2] << 8)) << 8)) << 8);
                                      v222 = v201 ^ v221;
                                      ullAugend = (ULONGLONG)(v216 + 8);
                                      v223 = HIDWORD(v1271) ^ v200 ^ v220 ^ ((v201 ^ v221) - 19032);
                                      v224 = v222 ^ (__ROR4__(v223, 7)
                                                   + WORD1(v1271) * __ROR4__(v200 ^ v220 ^ (v222 - 19032), 15));
                                      v225 = v223 ^ (v214 * __ROR4__(v224 - 1313519016, 9) - __ROR4__(v224, 10));
                                      v226 = v224 ^ (__ROR4__(v225, 27) + HIWORD(v1271) * __ROR4__(v225 ^ v214, 28));
                                      v227 = v225 ^ (HIDWORD(v1271) - (v226 ^ 0xB1B54A58));
                                      v228 = v226 ^ (WORD1(v1271) * (v227 - 19032) - (v227 >> 6));
                                      v229 = v227 ^ (19032 * (v214 ^ __ROR4__(v228, 15)));
                                      v230 = v228 ^ (v214 * (HIWORD(v1271) + __ROR4__(~v229, 3)));
                                      v231 = v229 ^ (v230 - HIDWORD(v1271) - 19032);
                                      v232 = v230 ^ (uAugend[0] * (v231 ^ HIWORD(v1271))) ^ __ROR4__(v231, 10);
                                      v233 = v231 ^ __ROR4__(v232, 3) ^ (v214 * __ROR4__(v232 ^ 0x4A58, 26));
                                      v234 = v232 ^ (19032 * (__ROR4__(v233, 15) - HIWORD(v1271)));
                                      v235 = v233 ^ (19032 * (v234 ^ HIWORD(v1271))) ^ ((v234 ^ (v234 >> 14)) >> 1) ^ (19032 * ((8 * (v234 - v214)) | ((v234 - v214) >> 29)));
                                      v236 = v234 ^ (WORD1(v1271) * (v235 - v214) - (v235 >> 13));
                                      v237 = v235 ^ __ROR4__(v236, 11) ^ (v214 * __ROR4__(-1313519016 - v236, 9));
                                      v238 = v236 ^ (v237 - HIWORD(v1271) + 1313519016);
                                      v239 = v237 ^ (19032 * (v238 ^ WORD1(v1271)) - __ROR4__(v238, 7));
                                      v240 = v238 ^ (WORD1(v1271) * __ROR4__(v239 ^ HIWORD(v1271), 28)
                                                   - __ROR4__(v239, 16));
                                      v241 = v239 ^ (__ROR4__(v240, 4) + v214 * __ROR4__(-1313519016 - v240, 10));
                                      v242 = v240 ^ __ROR4__(v241, 9) ^ (HIWORD(v1271) * __ROR4__(v241 + 1313519016, 4));
                                      v243 = v241 ^ (19032 * __ROR4__(v242 ^ HIDWORD(v1271), 24) - __ROR4__(v242, 30));
                                      v244 = v242 ^ (WORD1(v1271) * __ROR4__(HIDWORD(v1271) - v243, 11)
                                                   - __ROR4__(v243, 12));
                                      v245 = v243 ^ (v244 >> 8) ^ (v214 * (WORD1(v1271) ^ v244));
                                      v200 = v245 ^ v219;
                                      v201 = HIDWORD(v1271) ^ v244 ^ v245 ^ v218 ^ 0xB1B54A58;
                                      *(v215 - 4) = v245 ^ v219;
                                      *v215 = v201;
                                      *(v215 - 5) = __ROR4__(v245 ^ v219, 8);
                                      *(v215 - 1) = __ROR4__(v201, 8);
                                      *(v215 - 6) = __ROR4__(v245 ^ v219, 16);
                                      *(v215 - 2) = __ROR4__(v201, 16);
                                      *(v215 - 7) = __ROR4__(v245 ^ v219, 24);
                                      *(v215 - 3) = __ROR4__(v201, 24);
                                      v219 = v220;
                                      v218 = v221;
                                      v215 += 8;
                                      --v217;
                                      v216 = (unsigned __int8 *)ullAugend;
                                    }
                                    while ( v217 );
                                    v196 = v1245;
                                    v105 = *(_OWORD **)v1248;
                                    v103 = (void *)v1256;
                                    v99 = v1273;
                                    v194 = v1259;
                                  }
                                  *(_QWORD *)((char *)Src + v194) = v196;
                                  v246 = GetProcessHeap();
                                  v247 = (unsigned int *)HeapAlloc(v246, 8u, 0x30uLL);
                                  if ( v247 )
                                  {
                                    *v247 = v194 + 8;
                                    v248 = v194 + 8;
                                    v249 = GetProcessHeap();
                                    v250 = HeapAlloc(v249, 8u, v248);
                                    if ( v250 )
                                    {
                                      *((_QWORD *)v247 + 1) = v250;
                                      memcpy_0(v250, Src, v248);
                                      v247[4] = 160;
                                      v251 = GetProcessHeap();
                                      v252 = HeapAlloc(v251, 8u, 0xA0uLL);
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
                                        v2 = (__m128i)xmmword_18092B7D0[9];
                                        v252[9] = v2;
                                        v247[8] = 8;
                                        v253 = GetProcessHeap();
                                        v254 = HeapAlloc(v253, 8u, 8uLL);
                                        if ( v254 )
                                        {
                                          *((_QWORD *)v247 + 5) = v254;
                                          *v254 = qword_18092B920;
                                          v255 = 0;
                                          v1257 = 0LL;
LABEL_314:
                                          ullAugend = (ULONGLONG)v105;
                                          v260 = v103;
                                          v1271 = (ULONGLONG)v103;
                                          v1259 = pcchLength;
                                          Size = (size_t)v247;
                                          v261 = GetProcessHeap();
                                          HeapFree(v261, 0, Src);
                                          v262 = v1257;
                                          if ( v1257 )
                                          {
                                            Src = *(void **)(v1257 + 8);
                                            if ( Src )
                                            {
                                              v263 = GetProcessHeap();
                                              HeapFree(v263, 0, Src);
                                              *(_QWORD *)(v262 + 8) = 0LL;
                                            }
                                            Src = *(void **)(v262 + 24);
                                            if ( Src )
                                            {
                                              v264 = GetProcessHeap();
                                              HeapFree(v264, 0, Src);
                                              *(_QWORD *)(v262 + 24) = 0LL;
                                            }
                                            Src = *(void **)(v262 + 40);
                                            if ( Src )
                                            {
                                              v265 = GetProcessHeap();
                                              HeapFree(v265, 0, Src);
                                              *(_QWORD *)(v262 + 40) = 0LL;
                                            }
                                            v266 = GetProcessHeap();
                                            HeapFree(v266, 0, (LPVOID)v262);
                                            Size = (size_t)v247;
                                          }
                                          v101 = v255 | 0x10000000;
                                          LODWORD(dwBytes) = v101;
                                          v267 = v1259;
                                          v103 = v260;
                                          v105 = (_OWORD *)ullAugend;
                                          if ( v101 < 0 )
                                          {
                                            goto LABEL_356;
                                          }
                                          v1283 = 0;
                                          uAddend[0] = 4;
                                          v270 = RtlUIntAdd(4u, *v247, uAddend);
                                          if ( v270 >= 0 )
                                          {
                                            v270 = RtlUIntAdd(uAddend[0], v268, uAddend);
                                            if ( v270 >= 0 )
                                            {
                                              v270 = RtlUIntAdd(uAddend[0], v247[4], uAddend);
                                              if ( v270 >= 0 )
                                              {
                                                v270 = RtlUIntAdd(uAddend[0], v271, uAddend);
                                                if ( v270 >= 0 )
                                                {
                                                  v270 = RtlUIntAdd(uAddend[0], v247[8], uAddend);
                                                  if ( v270 >= 0 )
                                                  {
                                                    v1283 = uAddend[0];
                                                    v272 = uAddend[0];
                                                    v273 = GetProcessHeap();
                                                    v274 = HeapAlloc(v273, 8u, v272);
                                                    if ( !v274 )
                                                    {
                                                      v101 = -805306345;
                                                      LODWORD(dwBytes) = -805306345;
                                                      v183 = (char *)v1259;
                                                      v103 = (void *)v1271;
                                                      v105 = (_OWORD *)ullAugend;
                                                      goto LABEL_357;
                                                    }
                                                    Src = v274;
                                                    v247 = (unsigned int *)Size;
                                                    *v274 = *(_DWORD *)Size;
                                                    v270 = RtlULongLongAdd((ULONGLONG)v274, 4uLL, (ULONGLONG *)&Src);
                                                    v276 = v275;
                                                    if ( v270 < 0 )
                                                    {
                                                      goto LABEL_338;
                                                    }
                                                    memcpy_0(Src, *((const void **)v247 + 1), *v247);
                                                    v270 = RtlULongLongAdd((ULONGLONG)Src, *v247, (ULONGLONG *)&Src);
                                                    if ( v270 < 0 )
                                                    {
                                                      goto LABEL_338;
                                                    }
                                                    v277 = Src;
                                                    *(_DWORD *)Src = v247[4];
                                                    v270 = RtlULongLongAdd((ULONGLONG)v277, 4uLL, (ULONGLONG *)&Src);
                                                    if ( v270 < 0
                                                      || (memcpy_0(Src, *((const void **)v247 + 3), v247[4]),
                                                          v270 = RtlULongLongAdd(
                                                                   (ULONGLONG)Src,
                                                                   v247[4],
                                                                   (ULONGLONG *)&Src),
                                                          v270 < 0)
                                                      || (v278 = Src,
                                                          *(_DWORD *)Src = v247[8],
                                                          v270 = RtlULongLongAdd(
                                                                   (ULONGLONG)v278,
                                                                   4uLL,
                                                                   (ULONGLONG *)&Src),
                                                          v270 < 0)
                                                      || (memcpy_0(Src, *((const void **)v247 + 5), v247[8]),
                                                          v270 = RtlULongLongAdd(
                                                                   (ULONGLONG)Src,
                                                                   v247[8],
                                                                   (ULONGLONG *)&Src),
                                                          v270 < 0) )
                                                    {
LABEL_338:
                                                      v279 = GetProcessHeap();
                                                      HeapFree(v279, 0, v276);
                                                      v269 = ullAugend;
                                                    }
                                                    else
                                                    {
                                                      v1272 = (SIZE_T)v276;
                                                      puResult = v1283;
                                                      v269 = ullAugend;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v101 = v270 | 0x10000000;
                                          LODWORD(dwBytes) = v101;
                                          v267 = v1259;
                                          v103 = (void *)v1271;
                                          v105 = (_OWORD *)v269;
                                          if ( v101 < 0 )
                                          {
                                            goto LABEL_356;
                                          }
                                          uAddend[0] = 0;
                                          v1282 = 8;
                                          v280 = RtlUIntAdd(8u, v1269[0], &v1282);
                                          v101 = v280 | 0x10000000;
                                          LODWORD(dwBytes) = v280 | 0x10000000;
                                          pcchLength = v281;
                                          if ( v280 < 0 )
                                          {
LABEL_397:
                                            v183 = (char *)pcchLength;
                                            goto LABEL_357;
                                          }
                                          v282 = (v1282 + 7) & 0xFFFFFFF8;
                                          if ( v282 < v1282 )
                                          {
                                            v101 = -1073741675;
                                            LODWORD(dwBytes) = -1073741675;
                                            v183 = (char *)v281;
                                            goto LABEL_357;
                                          }
                                          v1281 = (v1282 + 7) & 0xFFFFFFF8;
                                          v101 = RtlUIntAdd(v282, 8u, &v1281);
                                          LODWORD(dwBytes) = v101;
                                          if ( v101 >= 0 )
                                          {
                                            if ( lpMem[1] && LODWORD(lpMem[0]) > 1 )
                                            {
                                              v284 = lpMem[1];
                                              ullAugend = (ULONGLONG)lpMem[1];
                                              uAugend[0] = 0;
                                              pcchLength = v1259;
                                              v105 = v283;
                                              do
                                              {
                                                v101 = RtlULongLongAdd((ULONGLONG)v284, 4uLL, &ullAugend);
                                                LODWORD(dwBytes) = v101;
                                                if ( v101 < 0 )
                                                {
                                                  goto LABEL_356;
                                                }
                                                v101 = RtlULongLongAdd(ullAugend, v285, &ullAugend);
                                                LODWORD(dwBytes) = v101;
                                                if ( v101 < 0 )
                                                {
                                                  goto LABEL_356;
                                                }
                                                ++uAugend[0];
                                                v284 = (LPVOID)ullAugend;
                                              }
                                              while ( !uAugend[0] );
                                              uAugend[0] = *(_DWORD *)ullAugend;
                                              v101 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_356;
                                              }
                                              if ( LODWORD(lpMem[0]) <= 2 )
                                              {
                                                v101 = -1073741811;
                                                LODWORD(dwBytes) = -1073741811;
LABEL_356:
                                                v183 = (char *)v267;
                                                goto LABEL_357;
                                              }
                                              v304 = (UINT *)lpMem[1];
                                              ullAugend = (ULONGLONG)lpMem[1];
                                              do
                                              {
                                                v1271 = v286;
                                                Src = v105;
                                                v1259 = (ULONGLONG)v103;
                                                v1257 = v267;
                                                *(_QWORD *)v1248 = v247;
                                                v1269[0] = *v304;
                                                v101 = RtlULongLongAdd((ULONGLONG)v304, 4uLL, &ullAugend);
                                                LODWORD(dwBytes) = v101;
                                                if ( v101 < 0 )
                                                {
                                                  goto LABEL_356;
                                                }
                                                v101 = RtlULongLongAdd(ullAugend, v1269[0], &ullAugend);
                                                LODWORD(dwBytes) = v101;
                                                if ( v101 < 0 )
                                                {
                                                  goto LABEL_356;
                                                }
                                                v304 = (UINT *)ullAugend;
                                              }
                                              while ( (unsigned int)(v305 + 1) < 2 );
                                              v101 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              v1269[0] = v306;
                                              v101 = RtlUIntAdd(v306, v1281, v1269);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              v101 = RtlUIntAdd(v1269[0], v307, v1269);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              v101 = RtlUIntAdd(v1269[0], uAugend[0], v1269);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              v101 = RtlUIntAdd(v1269[0], v308, v1269);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              v101 = RtlUIntAdd(v1269[0], v309, v1269);
                                              LODWORD(dwBytes) = v101;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_397;
                                              }
                                              if ( v1269[0] > 0x400000 )
                                              {
                                                v101 = -2147418113;
                                                LODWORD(dwBytes) = -2147418113;
                                                goto LABEL_397;
                                              }
                                              v310 = v1269[0];
                                              v311 = GetProcessHeap();
                                              v312 = HeapAlloc(v311, 8u, v310);
                                              v1261 = (ULONGLONG)v312;
                                              if ( !v312 )
                                              {
                                                v1261 = 0LL;
                                                v101 = -805306345;
                                                v313 = v1271;
                                                goto LABEL_401;
                                              }
                                              v1317 = 0LL;
                                              v1318 = 0LL;
                                              phModule = 0LL;
                                              v313 = v1271;
                                              if ( !v1271 )
                                              {
                                                v101 = -2147024809;
LABEL_401:
                                                v105 = Src;
                                                v183 = (char *)v1257;
                                                v314 = *(_QWORD *)v1248;
LABEL_402:
                                                LODWORD(dwBytes) = v101;
                                                Size = v314;
                                                v1272 = v313;
                                                goto LABEL_357;
                                              }
                                              *(_QWORD *)&v1317 = v1271;
                                              LODWORD(v1318) = puResult;
                                              *((_QWORD *)&v1317 + 1) = v312;
                                              *(_QWORD *)((char *)&v1318 + 4) = v310;
                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                && (v316 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                              {
                                                v317 = v316(134LL, &v1317);
                                                v101 = v317 | 0x10000000;
                                                LODWORD(dwBytes) = v317 | 0x10000000;
                                                uAddend[0] = v310;
                                                if ( v317 >= 0 )
                                                {
                                                  v318 = DWORD1(v1318);
                                                  v319 = v1271;
                                                  v320 = *(_QWORD *)v1248;
                                                  v321 = v1257;
                                                  v322 = v103;
                                                  v323 = Src;
                                                  goto LABEL_416;
                                                }
                                              }
                                              else
                                              {
                                                v315 = GetLastError();
                                                LODWORD(dwBytes) = v315;
                                                v101 = v315;
                                                if ( v315 > 0 )
                                                {
                                                  v101 = (unsigned __int16)v315 | 0x80070000;
                                                  LODWORD(dwBytes) = v101;
                                                }
                                                uAddend[0] = v310;
                                                if ( v101 >= 0 )
                                                {
                                                  v101 = -2147467259;
                                                  LODWORD(dwBytes) = -2147467259;
                                                  uAddend[0] = v310;
                                                }
                                              }
                                              if ( v101 == -805306333 )
                                              {
                                                v101 = -2147024774;
                                                goto LABEL_410;
                                              }
                                              v320 = *(_QWORD *)v1248;
                                              Size = *(_QWORD *)v1248;
                                              v321 = v1257;
                                              v183 = (char *)v1257;
                                              v322 = v103;
                                              v323 = Src;
                                              v105 = Src;
                                              v319 = v1271;
                                              v1272 = v1271;
                                              if ( v101 < 0 )
                                              {
                                                goto LABEL_357;
                                              }
                                              v318 = uAddend[0];
LABEL_416:
                                              v324 = 0LL;
                                              uAddend[0] = 0;
                                              ullAugend = v1261;
                                              if ( v318 < 4 )
                                              {
                                                v103 = v322;
                                                v105 = v323;
LABEL_418:
                                                v101 = -805306306;
                                                v183 = (char *)v321;
                                                Size = v320;
                                                LODWORD(dwBytes) = -805306306;
                                                v1272 = v319;
                                                goto LABEL_357;
                                              }
                                              v325 = *(unsigned int *)v1261;
                                              LODWORD(dwBytes) = *(_DWORD *)v1261;
                                              v326 = RtlULongLongAdd(v1261, 4uLL, &ullAugend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              v326 = RtlUIntAdd(0, 4u, uAddend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              if ( v318 - uAddend[0] < (unsigned int)v325 )
                                              {
LABEL_422:
                                                v103 = (void *)v1259;
                                                v105 = Src;
                                                goto LABEL_418;
                                              }
                                              v1256 = ullAugend;
                                              v326 = RtlULongLongAdd(ullAugend, v325, &ullAugend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              v326 = RtlUIntAdd(uAddend[0], v325, uAddend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              if ( v318 - uAddend[0] < 4 )
                                              {
                                                goto LABEL_422;
                                              }
                                              v327 = *(unsigned int *)ullAugend;
                                              v326 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              v326 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              if ( v318 - uAddend[0] < (unsigned int)v327 )
                                              {
                                                goto LABEL_422;
                                              }
                                              pcchLength = ullAugend;
                                              v326 = RtlULongLongAdd(ullAugend, (unsigned int)v327, &ullAugend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              v326 = RtlUIntAdd(uAddend[0], v327, uAddend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              if ( v318 - uAddend[0] < 4 )
                                              {
                                                goto LABEL_422;
                                              }
                                              puResult = *(_DWORD *)ullAugend;
                                              v326 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              v326 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                              if ( v326 < 0 )
                                              {
                                                goto LABEL_461;
                                              }
                                              if ( v318 - uAddend[0] < puResult )
                                              {
                                                goto LABEL_422;
                                              }
                                              v326 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                                              if ( v326 < 0 )
                                              {
LABEL_461:
                                                v101 = v326 | 0x10000000;
                                                LODWORD(dwBytes) = v101;
                                                v314 = *(_QWORD *)v1248;
                                                Size = *(_QWORD *)v1248;
                                                v183 = (char *)v1257;
                                                v103 = (void *)v1259;
                                                v105 = Src;
                                                v313 = v1271;
                                                v1272 = v1271;
                                                if ( v101 < 0 )
                                                {
                                                  goto LABEL_357;
                                                }
                                                v349 = v1265;
                                                if ( !v1265
                                                  || (ullAugend = *((_QWORD *)v1265 + 1)) == 0
                                                  || !*(_DWORD *)v1265 )
                                                {
                                                  v101 = -805306355;
                                                  v183 = (char *)v1257;
                                                  goto LABEL_402;
                                                }
                                                v1263 = *(unsigned int *)v1265 - 8LL;
                                                v357 = MemoryAlloc(v1263);
                                                v1262 = (ULONGLONG)v357;
                                                v358 = *(_QWORD *)v1248;
                                                Size = *(_QWORD *)v1248;
                                                v359 = v1257;
                                                v183 = (char *)v1257;
                                                v360 = (ULONGLONG)v103;
                                                v361 = v1271;
                                                v1272 = v1271;
                                                v362 = 0;
                                                if ( !v357 )
                                                {
                                                  goto LABEL_504;
                                                }
                                                v1271 = 0x7F1137FAB69605ELL;
                                                v1259 = ullAugend;
                                                v1257 = (ULONGLONG)v357;
                                                *(_QWORD *)uAugend = v1263 & 7;
                                                LODWORD(dwBytes) = 0;
                                                puResult = 0;
                                                Size = *(_QWORD *)v1248;
                                                v363 = v359;
                                                pcchLength = v359;
                                                *(_QWORD *)v1248 = v105;
                                                v1272 = v361;
                                                if ( (v1263 & 7) != 0 )
                                                {
                                                  uAddend[0] = 0;
                                                  v364 = v358;
                                                  v1256 = (ULONGLONG)v103;
                                                  if ( uAugend[0] )
                                                  {
                                                    v365 = 56;
                                                    v1272 = v361;
                                                    v366 = v105;
                                                    v367 = (unsigned __int8 *)v1259;
                                                    v368 = puResult;
                                                    do
                                                    {
                                                      v105 = v366;
                                                      *(_QWORD *)v1248 = v366;
                                                      v103 = (void *)v360;
                                                      v1256 = v360;
                                                      pcchLength = v359;
                                                      Size = v358;
                                                      v369 = *v367;
                                                      if ( v368 >= 4 )
                                                      {
                                                        uAddend[0] |= v369 << v365;
                                                      }
                                                      else
                                                      {
                                                        LODWORD(dwBytes) = (v369 << (v365 - 32)) | dwBytes;
                                                      }
                                                      ++v367;
                                                      ++v368;
                                                      v365 -= 8;
                                                      v366 = v105;
                                                    }
                                                    while ( (int)v368 < (int)uAugend[0] );
                                                    v1259 = (ULONGLONG)v367;
                                                    v1265 = v349;
                                                    v362 = 0;
                                                    v99 = v1273;
                                                    v364 = v358;
                                                    v363 = v359;
                                                    v357 = (_DWORD *)v1262;
                                                  }
                                                  v370 = dwBytes ^ 0x92F65A5;
                                                  v371 = uAddend[0] ^ 0x699A899C;
                                                  v372 = dwBytes ^ 0x92F65A5;
                                                  puResult = 0;
                                                  v373 = uAugend[0];
                                                  if ( uAugend[0] )
                                                  {
                                                    v374 = uAddend[0] ^ 0x699A899C;
                                                    v375 = v357;
                                                    do
                                                    {
                                                      if ( puResult >= 4 )
                                                      {
                                                        v374 = __ROR4__(v374, 24);
                                                        v376 = v374;
                                                      }
                                                      else
                                                      {
                                                        v372 = __ROR4__(v372, 24);
                                                        v376 = v372;
                                                      }
                                                      v377 = (ULONGLONG)(v375 + 1);
                                                      *v375 = v376;
                                                      ++puResult;
                                                      ++v375;
                                                    }
                                                    while ( (int)puResult < (int)v373 );
                                                    v1257 = v377;
                                                    v99 = v1273;
                                                    v349 = v1265;
                                                  }
                                                  if ( v373 <= 4 )
                                                  {
                                                    puResult = 0;
                                                    if ( v373 < 4 )
                                                    {
                                                      v370 = v370 >> (8 * (4 - v373)) << (8 * (4 - v373));
                                                    }
                                                  }
                                                  else
                                                  {
                                                    puResult = v371 >> (8 * (8 - v373)) << (8 * (8 - v373));
                                                  }
                                                }
                                                else
                                                {
                                                  uAddend[0] = -1;
                                                  uAugend[0] = 0;
                                                  v364 = v358;
                                                  v1256 = (ULONGLONG)v103;
                                                  v370 = 0;
                                                }
                                                v378 = v1263;
                                                Src = (void *)(v1263 >> 3);
                                                if ( v1263 >> 3 )
                                                {
                                                  v379 = HIDWORD(v1271);
                                                  v380 = WORD2(v1271);
                                                  uAugend[0] = WORD2(v1271);
                                                  v1269[0] = 24670;
                                                  v381 = (_BYTE *)(v1257 + 7);
                                                  v382 = (unsigned __int8 *)(v1259 + 2);
                                                  v383 = puResult;
                                                  v384 = (char *)Src;
                                                  v385 = uAddend[0];
                                                  v386 = dwBytes;
                                                  do
                                                  {
                                                    v387 = v382[1] | ((*v382 | ((*(v382 - 1) | (*(v382 - 2) << 8)) << 8)) << 8);
                                                    v388 = v382[5] | ((v382[4] | ((v382[3] | (v382[2] << 8)) << 8)) << 8);
                                                    Src = v382 + 8;
                                                    v389 = v379 ^ v383 ^ v370 ^ v387 ^ v388 ^ 0xAB69605E;
                                                    v390 = v370 ^ v387 ^ (__ROR4__(v389, 22)
                                                                        + v380 * __ROR4__(v389 + 1419157410, 27));
                                                    v391 = v389 ^ (WORD1(v1271) * __ROR4__(v390 + v379, 9)
                                                                 - __ROR4__(v390, 30));
                                                    v392 = v390 ^ (v1269[0] * (v391 - v380) - (v391 >> 13));
                                                    v393 = v391 ^ (HIWORD(v1271) * __ROR4__(v392 ^ WORD1(v1271), 26)
                                                                 - __ROR4__(v392, 30));
                                                    v394 = v392 ^ (v379 - (v393 ^ 0xAB69605E));
                                                    v395 = v393 ^ (WORD1(v1271) * (v380 ^ v394)) ^ __ROR4__(v394, 6);
                                                    v396 = v394 ^ (__ROR4__(v395, 30)
                                                                 + v1269[0] * __ROR4__(v379 + v395, 15));
                                                    v397 = v395 ^ (HIWORD(v1271) * __ROR4__(v396 + 1419157410, 14)
                                                                 - __ROR4__(v396, 24));
                                                    v398 = v396 ^ __ROR4__(v397, 10) ^ (uAugend[0]
                                                                                      * __ROR4__(v397 ^ 0xAB69605E, 12));
                                                    v399 = v398 ^ (HIWORD(v1271)
                                                                 * (v1269[0]
                                                                  + __ROR4__(
                                                                      ~(v397 ^ (v398 >> 10) ^ (WORD1(v1271)
                                                                                             * (v398 ^ HIWORD(v1271)))),
                                                                      5)));
                                                    v400 = v397 ^ (v398 >> 10) ^ (WORD1(v1271) * (v398 ^ HIWORD(v1271))) ^ (v399 - HIWORD(v1271)) ^ 0xAB69605E;
                                                    v401 = v399 ^ ((v400 >> 2)
                                                                 + uAugend[0] * __ROR4__(v400 ^ HIWORD(v1271), 30));
                                                    v402 = v400 ^ (__ROR4__(v401, 25)
                                                                 + WORD1(v1271) * __ROR4__(v401 - v379, 6));
                                                    v403 = v401 ^ (v1269[0] * (uAugend[0] ^ v402) + __ROR4__(v402, 9));
                                                    v404 = v402 ^ (__ROR4__(v403, 25)
                                                                 + HIWORD(v1271) * __ROR4__(WORD1(v1271) ^ v403, 27));
                                                    v405 = v379 ^ v403 ^ v404 ^ 0xAB69605E;
                                                    v406 = v404 ^ (uAugend[0] * (__ROR4__(v405, 3) - WORD1(v1271)));
                                                    v407 = v405 ^ (v1269[0] * __ROR4__(v406 - v379, 1)
                                                                 - __ROR4__(v406, 6));
                                                    v408 = v406 ^ (__ROR4__(v407, 18)
                                                                 + HIWORD(v1271) * __ROR4__(v407 - 1419157410, 29));
                                                    v409 = v407 ^ (uAugend[0] * __ROR4__(v408 - 1419157410, 17)
                                                                 - __ROR4__(v408, 14));
                                                    v410 = v408 ^ (v409 >> 3) ^ (WORD1(v1271) * (v1269[0] ^ v409));
                                                    v370 = v386 ^ v409 ^ __ROR4__(v410, 30) ^ (v1269[0]
                                                                                             * __ROR4__(v410 ^ v379, 28));
                                                    v383 = v385 ^ v410;
                                                    *(v381 - 4) = v370;
                                                    *v381 = v383;
                                                    *(v381 - 5) = __ROR4__(v370, 8);
                                                    *(v381 - 1) = __ROR4__(v383, 8);
                                                    *(v381 - 6) = __ROR4__(v370, 16);
                                                    *(v381 - 2) = __ROR4__(v383, 16);
                                                    *(v381 - 7) = __ROR4__(v370, 24);
                                                    *(v381 - 3) = __ROR4__(v383, 24);
                                                    v386 = v387;
                                                    v385 = v388;
                                                    v381 += 8;
                                                    --v384;
                                                    v382 = (unsigned __int8 *)Src;
                                                    v380 = uAugend[0];
                                                  }
                                                  while ( v384 );
                                                  v362 = 0;
                                                  v105 = *(_OWORD **)v1248;
                                                  v103 = (void *)v1256;
                                                  v99 = v1273;
                                                  v364 = Size;
                                                  v363 = pcchLength;
                                                  v349 = v1265;
                                                  v357 = (_DWORD *)v1262;
                                                  v378 = v1263;
                                                }
                                                for ( i1 = 0LL; i1 < v378; ++i1 )
                                                {
                                                  v362 ^= *((_BYTE *)v357 + i1);
                                                }
                                                v1271 = v1261;
                                                Src = v349;
                                                v1265 = v349;
                                                if ( v362 != *(_QWORD *)(v378 + ullAugend) )
                                                {
                                                  MemoryFree(v357);
                                                  v183 = (char *)pcchLength;
LABEL_504:
                                                  v101 = -805306367;
                                                  LODWORD(dwBytes) = -805306367;
                                                  v1262 = 0LL;
                                                  goto LABEL_357;
                                                }
                                                v412 = v364;
                                                ullAugend = v364;
                                                v413 = v363;
                                                v1259 = v363;
                                                uAddend[0] = 0;
                                                v1256 = (ULONGLONG)v357;
                                                if ( (unsigned int)v1263 < 4 )
                                                {
                                                  v1265 = v349;
LABEL_549:
                                                  v183 = (char *)v413;
                                                  goto LABEL_550;
                                                }
                                                LODWORD(dwBytes) = *v357;
                                                v414 = RtlULongLongAdd((ULONGLONG)v357, 4uLL, &v1256);
                                                v1262 = v415;
                                                v1265 = Src;
                                                v1261 = v1271;
                                                Size = v416;
                                                v183 = v417;
                                                if ( v414 < 0 )
                                                {
                                                  goto LABEL_552;
                                                }
                                                v414 = RtlUIntAdd(0, 4u, uAddend);
                                                v1262 = (ULONGLONG)v357;
                                                v1265 = Src;
                                                v1261 = v1271;
                                                Size = v412;
                                                if ( v414 < 0 )
                                                {
                                                  goto LABEL_552;
                                                }
                                                if ( (unsigned int)(v1263 - uAddend[0]) < 4 )
                                                {
                                                  v1265 = Src;
LABEL_550:
                                                  Size = v412;
                                                  v1261 = v1271;
                                                  v1262 = (ULONGLONG)v357;
LABEL_551:
                                                  v414 = STATUS_DATA_ERROR;
                                                  goto LABEL_552;
                                                }
                                                puResult = *(_DWORD *)v1256;
                                                v414 = RtlULongLongAdd(v1256, 4uLL, &v1256);
                                                v1262 = v418;
                                                v1265 = Src;
                                                v1261 = v1271;
                                                Size = v419;
                                                if ( v414 < 0 )
                                                {
                                                  goto LABEL_552;
                                                }
                                                v414 = RtlUIntAdd(uAddend[0], 4u, uAddend);
                                                v1262 = (ULONGLONG)v357;
                                                v1265 = Src;
                                                v1261 = v1271;
                                                Size = v412;
                                                if ( v414 < 0 )
                                                {
                                                  goto LABEL_552;
                                                }
                                                if ( (int)v1263 - uAddend[0] < puResult )
                                                {
                                                  v1265 = Src;
                                                  goto LABEL_549;
                                                }
                                                v414 = RtlUIntAdd(uAddend[0], puResult, uAddend);
                                                v1262 = (ULONGLONG)v357;
                                                v1265 = Src;
                                                v1261 = v1271;
                                                Size = v412;
                                                v183 = (char *)v413;
                                                if ( v414 >= 0 )
                                                {
                                                  if ( (unsigned __int64)v357 + (unsigned int)v1263 < puResult + v1256
                                                    || (unsigned __int64)v357
                                                     + (unsigned int)v1263
                                                     - (unsigned __int64)puResult
                                                     - v1256 >= 8 )
                                                  {
                                                    v1265 = Src;
                                                    goto LABEL_549;
                                                  }
                                                  v1263 = 0LL;
                                                  v1273 = 0LL;
                                                  *(_QWORD *)v1269 = 0LL;
                                                  v1268 = 0LL;
                                                  v414 = 0;
                                                  uAddend[0] = 0;
                                                  v1262 = (ULONGLONG)v357;
                                                  v1265 = Src;
                                                  v420 = v1271;
                                                  v1261 = v1271;
                                                  Size = v412;
                                                  pcchLength = v413;
                                                  if ( !v1256 )
                                                  {
                                                    goto LABEL_535;
                                                  }
                                                  v1257 = v1256;
                                                  v414 = RtlULongLongAdd(v1256, puResult, &v1273);
                                                  v1262 = v421;
                                                  v1265 = Src;
                                                  v1261 = v420;
                                                  Size = v422;
                                                  v183 = (char *)v1259;
                                                  if ( v414 >= 0 )
                                                  {
                                                    v1262 = v421;
                                                    v1265 = Src;
                                                    v1261 = v1271;
                                                    Size = v422;
                                                    pcchLength = v1259;
                                                    v423 = v1257;
                                                    if ( v1257 < v1273 )
                                                    {
                                                      v1262 = v421;
                                                      v1265 = Src;
                                                      v1261 = v1271;
                                                      v424 = ullAugend;
                                                      Size = ullAugend;
                                                      v425 = (void *)v1259;
                                                      pcchLength = v1259;
                                                      while ( 1 )
                                                      {
                                                        Src = v425;
                                                        v1259 = v424;
                                                        v1255 = v1262;
                                                        v414 = RtlULongLongAdd(v423, 4uLL, (ULONGLONG *)v1269);
                                                        v427 = 0;
                                                        if ( v414 < 0 )
                                                        {
                                                          break;
                                                        }
                                                        if ( *(_QWORD *)v1269 > v1273 )
                                                        {
                                                          v414 = STATUS_INVALID_PARAMETER;
                                                          goto LABEL_531;
                                                        }
                                                        uAugend[0] = 0;
                                                        v414 = RtlUIntAdd(4u, *v426, uAugend);
                                                        if ( v414 < 0 )
                                                        {
                                                          goto LABEL_531;
                                                        }
                                                        v414 = RtlULongLongAdd(v428, uAugend[0], &v1268);
                                                        v1262 = v1255;
                                                        v1265 = v429;
                                                        v1261 = v430;
                                                        Size = v424;
                                                        v425 = Src;
                                                        v183 = (char *)Src;
                                                        if ( v414 < 0 )
                                                        {
                                                          v427 = 0;
                                                          goto LABEL_545;
                                                        }
                                                        v423 = v1268;
                                                        v431 = v1273;
                                                        v1265 = v429;
                                                        v1261 = v430;
                                                        if ( v1268 > v1273 )
                                                        {
                                                          v414 = STATUS_INVALID_PARAMETER;
                                                          v1262 = v1255;
                                                          Size = v1259;
                                                          goto LABEL_552;
                                                        }
                                                        ++uAddend[0];
                                                        v1262 = v1255;
                                                        v424 = v1259;
                                                        Size = v1259;
                                                        pcchLength = (size_t)Src;
                                                        if ( v1268 >= v1273 )
                                                        {
                                                          v1262 = v1255;
                                                          v1265 = v429;
                                                          v1261 = v430;
                                                          Size = v1259;
                                                          v183 = (char *)Src;
                                                          pcchLength = (size_t)Src;
                                                          goto LABEL_533;
                                                        }
                                                      }
LABEL_543:
                                                      v183 = (char *)pcchLength;
LABEL_545:
                                                      if ( v414 < 0 || (_DWORD)dwBytes == v427 )
                                                      {
                                                        goto LABEL_552;
                                                      }
                                                      goto LABEL_551;
                                                    }
                                                    v431 = v1273;
LABEL_533:
                                                    if ( v423 != v431 )
                                                    {
                                                      v414 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_552;
                                                    }
LABEL_535:
                                                    v432 = puResult;
                                                    if ( puResult )
                                                    {
                                                      v433 = puResult;
                                                      v434 = GetProcessHeap();
                                                      v435 = HeapAlloc(v434, 8u, v433);
                                                      if ( !v435 )
                                                      {
                                                        ullAddend = 0LL;
                                                        LODWORD(v1275) = 0;
                                                        v414 = STATUS_NO_MEMORY;
LABEL_531:
                                                        v183 = (char *)pcchLength;
                                                        goto LABEL_552;
                                                      }
                                                      v414 = 0;
                                                      v432 = puResult;
                                                    }
                                                    else
                                                    {
                                                      v435 = (void *)v1263;
                                                    }
                                                    if ( v1256 )
                                                    {
                                                      memcpy_0(v435, (const void *)v1256, v432);
                                                    }
                                                    ullAddend = (ULONGLONG)v435;
                                                    v427 = uAddend[0];
                                                    LODWORD(v1275) = uAddend[0];
                                                    goto LABEL_543;
                                                  }
                                                }
LABEL_552:
                                                v101 = v414 | 0x10000000;
                                                LODWORD(dwBytes) = v101;
                                                goto LABEL_357;
                                              }
                                              if ( v318 != uAddend[0]
                                                || puResult + (_DWORD)v327 + (_DWORD)dwBytes + 12LL != v318 )
                                              {
                                                goto LABEL_422;
                                              }
                                              v328 = GetProcessHeap();
                                              v329 = HeapAlloc(v328, 8u, 0x30uLL);
                                              v330 = v329;
                                              if ( v329 )
                                              {
                                                v326 = 0;
                                                if ( v1256 )
                                                {
                                                  v331 = (unsigned int)dwBytes;
                                                  *(_DWORD *)v330 = dwBytes;
                                                  v332 = v331;
                                                  Size = v331;
                                                  v333 = GetProcessHeap();
                                                  v334 = HeapAlloc(v333, 8u, v332);
                                                  if ( !v334 )
                                                  {
                                                    goto LABEL_449;
                                                  }
                                                  v330[1] = v334;
                                                  v326 = 0;
                                                  memcpy_0(v334, (const void *)v1256, Size);
                                                }
                                                else
                                                {
                                                  *v329 = 0;
                                                  *((_QWORD *)v329 + 1) = 0LL;
                                                }
                                                if ( !pcchLength )
                                                {
                                                  *((_DWORD *)v330 + 4) = 0;
                                                  v330[3] = 0LL;
LABEL_447:
                                                  v337 = (const void *)ullAugend;
                                                  if ( ullAugend )
                                                  {
                                                    v338 = puResult;
                                                    *((_DWORD *)v330 + 8) = puResult;
                                                    v339 = v338;
                                                    ullAugend = v338;
                                                    v340 = GetProcessHeap();
                                                    v341 = HeapAlloc(v340, 8u, v339);
                                                    if ( !v341 )
                                                    {
                                                      goto LABEL_449;
                                                    }
                                                    v330[5] = v341;
                                                    v326 = 0;
                                                    memcpy_0(v341, v337, ullAugend);
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v330 + 8) = 0;
                                                    v330[5] = 0LL;
                                                  }
                                                  v324 = v330;
LABEL_459:
                                                  if ( v326 < 0 )
                                                  {
                                                    v1265 = 0LL;
                                                    if ( v324 )
                                                    {
                                                      v350 = (void *)v324[1];
                                                      if ( v350 )
                                                      {
                                                        v351 = GetProcessHeap();
                                                        HeapFree(v351, 0, v350);
                                                        v324[1] = 0LL;
                                                      }
                                                      v352 = (void *)v324[3];
                                                      if ( v352 )
                                                      {
                                                        v353 = GetProcessHeap();
                                                        HeapFree(v353, 0, v352);
                                                        v324[3] = 0LL;
                                                      }
                                                      v354 = (void *)v324[5];
                                                      if ( v354 )
                                                      {
                                                        v355 = GetProcessHeap();
                                                        HeapFree(v355, 0, v354);
                                                        v324[5] = 0LL;
                                                      }
                                                      v356 = GetProcessHeap();
                                                      HeapFree(v356, 0, v324);
                                                      v1265 = 0LL;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1265 = v324;
                                                  }
                                                  goto LABEL_461;
                                                }
                                                *((_DWORD *)v330 + 4) = v327;
                                                v335 = GetProcessHeap();
                                                v336 = HeapAlloc(v335, 8u, v327);
                                                if ( v336 )
                                                {
                                                  v330[3] = v336;
                                                  v326 = 0;
                                                  memcpy_0(v336, (const void *)pcchLength, v327);
                                                  goto LABEL_447;
                                                }
LABEL_449:
                                                v326 = STATUS_NO_MEMORY;
                                                v342 = (void *)v330[1];
                                                if ( v342 )
                                                {
                                                  v343 = GetProcessHeap();
                                                  HeapFree(v343, 0, v342);
                                                  v330[1] = 0LL;
                                                }
                                                v344 = (void *)v330[3];
                                                if ( v344 )
                                                {
                                                  v345 = GetProcessHeap();
                                                  HeapFree(v345, 0, v344);
                                                  v330[3] = 0LL;
                                                }
                                                v346 = (void *)v330[5];
                                                if ( v346 )
                                                {
                                                  v347 = GetProcessHeap();
                                                  HeapFree(v347, 0, v346);
                                                  v330[5] = 0LL;
                                                }
                                                v348 = GetProcessHeap();
                                                HeapFree(v348, 0, v330);
                                                goto LABEL_459;
                                              }
                                              v1265 = 0LL;
                                              v101 = -805306345;
                                              v103 = (void *)v1259;
LABEL_410:
                                              v183 = (char *)v1257;
                                              Size = *(_QWORD *)v1248;
                                              LODWORD(dwBytes) = v101;
                                              v105 = Src;
                                              v1272 = v1271;
                                              goto LABEL_357;
                                            }
                                            v101 = -1073741811;
                                            LODWORD(dwBytes) = -1073741811;
                                          }
                                          v183 = (char *)v1259;
                                          v105 = v283;
                                          goto LABEL_357;
                                        }
                                      }
                                    }
                                    v255 = -1073741801;
                                    ullAugend = *((_QWORD *)v247 + 1);
                                    if ( ullAugend )
                                    {
                                      v256 = GetProcessHeap();
                                      HeapFree(v256, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v247 + 1) = 0LL;
                                    }
                                    ullAugend = *((_QWORD *)v247 + 3);
                                    if ( ullAugend )
                                    {
                                      v257 = GetProcessHeap();
                                      HeapFree(v257, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v247 + 3) = 0LL;
                                    }
                                    ullAugend = *((_QWORD *)v247 + 5);
                                    if ( ullAugend )
                                    {
                                      v258 = GetProcessHeap();
                                      HeapFree(v258, 0, (LPVOID)ullAugend);
                                      *((_QWORD *)v247 + 5) = 0LL;
                                    }
                                    v259 = GetProcessHeap();
                                    HeapFree(v259, 0, v247);
                                  }
                                  else
                                  {
                                    v255 = -1073741801;
                                  }
                                  v247 = (unsigned int *)Size;
                                  goto LABEL_314;
                                }
LABEL_259:
                                v111 = v99;
                                goto LABEL_137;
                              }
                            }
                          }
                        }
LABEL_608:
                        v111 = v99;
                        goto LABEL_137;
                      }
LABEL_161:
                      v101 = -1073741789;
LABEL_162:
                      LODWORD(dwBytes) = v101;
                      goto LABEL_163;
                    }
                    v101 = -1073741811;
                    goto LABEL_221;
                  }
                }
                v101 = -1073741811;
              }
LABEL_607:
              LODWORD(dwBytes) = v101;
              goto LABEL_608;
            }
LABEL_70:
            v78 = GetLastError();
            v81 = v78 < 0;
            if ( v78 > 0 )
            {
              v78 = (unsigned __int16)v78 | 0x80070000;
              v81 = v78 < 0;
            }
            v77 = 0;
            if ( !v81 )
            {
              v78 = -2147467259;
            }
            goto LABEL_120;
          }
        }
        v77 = 0;
        goto LABEL_120;
      }
      v22[823] = 0;
      memset_0(&unk_18092E2F0, 0, 0x60uLL);
      v61 = v22;
      if ( *v22 )
      {
        while ( 1 )
        {
          v62 = (const WCHAR *)v22;
          v63 = -1LL;
          v56 = 0;
          do
          {
            ++v63;
          }
          while ( *(_WORD *)&v22[2 * v63] );
          v64 = &v22[2 * v63];
          v65 = (HMODULE *)((char *)&unk_18092E2F0 + 24 * v57);
          if ( !GetModuleHandleExW(0, v62, v65) )
          {
            break;
          }
          if ( *(_WORD *)*v65 == 23117
            && (v66 = *((int *)*v65 + 15), (unsigned int)v66 < 0x10000000)
            && (v67 = (char *)*v65 + v66, v67 >= (char *)*v65)
            && *(_DWORD *)v67 == 17744 )
          {
            if ( *((_WORD *)v67 + 12) == 267 || *((_WORD *)v67 + 12) == 523 )
            {
              *(_QWORD *)((char *)&unk_18092E2F0 + 24 * v57 + 12) = *((_QWORD *)v67 + 17);
              *((_DWORD *)&unk_18092E2F0 + 6 * v57 + 2) = *((_DWORD *)v67 + 20);
            }
            else
            {
              v56 = -1073741811;
            }
          }
          else
          {
            v56 = -1073741701;
          }
          v68 = *(_DWORD *)(v64 + 2);
          v22 = v64 + 6;
          v69 = 0;
          if ( v68 )
          {
            v70 = v57;
            do
            {
              v71 = v22;
              v72 = -1LL;
              do
              {
                ++v72;
              }
              while ( v22[v72] );
              v22 += v72 + 1;
              if ( v56 >= 0 )
              {
                v73 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_18092E2F0 + 3 * v70), v71);
                if ( !v73 )
                {
                  goto LABEL_65;
                }
                off_180924340[v58] = v73;
                v70 = v57;
              }
              ++v58;
              ++v69;
            }
            while ( v69 < v68 );
          }
          ++v57;
          if ( !*v22 )
          {
            goto LABEL_65;
          }
        }
        v56 = -1073741702;
      }
LABEL_65:
      v74 = GetProcessHeap();
      HeapFree(v74, 0, v61);
      if ( v56 < 0 )
      {
        goto LABEL_36;
      }
      v21 = dword_1809322BC;
    }
    dword_1809322BC = v21 + 1;
    goto LABEL_68;
  }
  v8 = 350LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
