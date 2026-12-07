/*
 * XREFs of ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokePenWorkspace(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rsi
  int v4; // r13d
  void *v5; // r12
  UINT v6; // ebx
  HLOCAL v7; // rax
  signed int v8; // r14d
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rsi
  HANDLE v12; // rax
  _QWORD *v13; // rax
  void *v14; // r11
  NTSTATUS v15; // eax
  UINT v16; // r10d
  void *v17; // r11
  NTSTATUS v18; // eax
  UINT v19; // r10d
  int v20; // r9d
  NTSTATUS v21; // eax
  UINT v22; // r10d
  int v23; // r9d
  NTSTATUS v24; // eax
  size_t v25; // rdx
  int v26; // r9d
  ULONGLONG v27; // r13
  char *v28; // rsi
  HANDLE v29; // rax
  HANDLE v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  void *v33; // r12
  HANDLE v34; // rax
  char *v35; // rax
  char *v36; // r13
  HANDLE v37; // rax
  _QWORD *v38; // rax
  NTSTATUS v39; // eax
  void *v40; // r9
  char *v41; // r15
  NTSTATUS v42; // eax
  int v43; // r10d
  NTSTATUS v44; // eax
  int v45; // r10d
  NTSTATUS v46; // eax
  int v47; // r10d
  UINT v48; // esi
  HANDLE v49; // rax
  LPVOID v50; // rax
  NTSTATUS v51; // eax
  UINT v52; // r10d
  NTSTATUS v53; // eax
  UINT v54; // r10d
  int v55; // r9d
  NTSTATUS v56; // eax
  int v57; // r9d
  UINT v58; // esi
  HANDLE v59; // rax
  void *v60; // rax
  size_t v61; // r10
  _DWORD *v62; // r9
  UINT v63; // r11d
  UINT v64; // r9d
  UINT v65; // eax
  LPVOID v66; // r10
  UINT *v67; // r10
  ULONGLONG v68; // r10
  unsigned int *v69; // r10
  unsigned int v70; // r11d
  unsigned int v71; // r9d
  char *v72; // rsi
  UINT *v73; // r10
  unsigned int v74; // r11d
  ULONGLONG v75; // r10
  int v76; // r11d
  _DWORD *v77; // r10
  unsigned int v78; // r9d
  size_t v79; // rdx
  UINT *v80; // r10
  unsigned int v81; // r11d
  ULONGLONG v82; // r10
  int v83; // r11d
  _DWORD *v84; // r10
  unsigned int v85; // r11d
  UINT *v86; // r9
  ULONGLONG v87; // r9
  _DWORD *v88; // r9
  __int64 v89; // r10
  UINT v90; // r10d
  UINT *v91; // r9
  unsigned int v92; // r10d
  ULONGLONG v93; // r9
  int v94; // r10d
  UINT *v95; // r9
  unsigned int v96; // r9d
  UINT v97; // r10d
  UINT *v98; // r10
  unsigned int v99; // r11d
  ULONGLONG v100; // r10
  int v101; // r11d
  UINT v102; // r9d
  UINT *v103; // r10
  UINT v104; // ecx
  UINT v105; // r9d
  UINT v106; // r10d
  UINT v107; // r10d
  UINT v108; // r10d
  UINT v109; // r10d
  UINT v110; // r9d
  NTSTATUS v111; // r14d
  UINT v112; // ecx
  UINT v113; // esi
  HANDLE v114; // rax
  char *v115; // rax
  unsigned int v116; // r10d
  size_t v117; // rcx
  size_t v118; // rcx
  HANDLE v119; // rax
  __int64 v120; // r14
  LPVOID v121; // r9
  UINT v122; // r10d
  unsigned __int8 v123; // al
  unsigned __int64 v124; // rcx
  unsigned __int8 *v125; // r8
  ULONGLONG v126; // rcx
  unsigned int v127; // r9d
  unsigned int v128; // edx
  UINT v129; // ecx
  UINT v130; // r9d
  char v131; // bl
  int v132; // r11d
  unsigned int v133; // r9d
  UINT v134; // ecx
  unsigned int v135; // r11d
  _BYTE *v136; // rdi
  int v137; // esi
  char v138; // r13
  int v139; // r15d
  unsigned __int8 *v140; // r8
  ULONGLONG v141; // rdi
  UINT v142; // r13d
  UINT v143; // eax
  int v144; // esi
  int v145; // r11d
  int v146; // edx
  int v147; // r9d
  int v148; // r10d
  int v149; // r8d
  int v150; // r9d
  unsigned int v151; // edx
  int v152; // r8d
  int v153; // ecx
  int v154; // edx
  int v155; // r9d
  int v156; // edx
  unsigned int v157; // r8d
  unsigned int v158; // r9d
  int v159; // edx
  int v160; // r8d
  int v161; // r9d
  int v162; // edx
  int v163; // r8d
  int v164; // r10d
  int v165; // edx
  int v166; // r9d
  unsigned int v167; // r8d
  _BYTE *v168; // rdx
  HANDLE v169; // rax
  ULONGLONG *v170; // r14
  HANDLE v171; // rax
  void *v172; // rax
  ULONGLONG *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // r14d
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  ULONGLONG *v183; // rax
  char *v184; // r15
  HANDLE v185; // rax
  _QWORD *v186; // rsi
  void *v187; // r12
  HANDLE v188; // rax
  void *v189; // r12
  HANDLE v190; // rax
  void *v191; // r12
  HANDLE v192; // rax
  HANDLE v193; // rax
  ULONGLONG v194; // r9
  LPVOID v195; // r11
  NTSTATUS v196; // r14d
  UINT v197; // r12d
  HANDLE v198; // rax
  _DWORD *v199; // rax
  void *v200; // rcx
  void *v201; // r15
  ULONGLONG v202; // rcx
  ULONGLONG v203; // rcx
  HANDLE v204; // rax
  NTSTATUS v205; // eax
  UINT v206; // ecx
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  _QWORD *v219; // rsi
  void *v220; // r13
  HANDLE v221; // rax
  void *v222; // r13
  HANDLE v223; // rax
  void *v224; // r13
  HANDLE v225; // rax
  HANDLE v226; // rax
  void *v227; // rsi
  HANDLE v228; // rax
  size_t v229; // rcx
  UINT v230; // esi
  unsigned int v231; // r9d
  UINT *v232; // rcx
  UINT v233; // eax
  unsigned int v234; // r11d
  ULONGLONG v235; // r10
  _DWORD *v236; // rcx
  unsigned int v237; // r11d
  int v238; // r9d
  int v239; // r11d
  UINT v240; // r11d
  UINT v241; // r11d
  UINT v242; // r11d
  UINT v243; // r9d
  UINT v244; // esi
  HANDLE v245; // rax
  LPVOID v246; // r11
  ULONGLONG v247; // rax
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v250; // eax
  unsigned int v251; // esi
  ULONGLONG v252; // r9
  ULONGLONG v253; // r10
  char *v254; // r11
  void *v255; // rax
  void *v256; // rcx
  _QWORD *v257; // r15
  size_t v258; // r12
  NTSTATUS v259; // r14d
  SIZE_T v260; // r13
  SIZE_T v261; // r12
  HANDLE v262; // rax
  _QWORD *v263; // rax
  _QWORD *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rax
  HANDLE v267; // rax
  void *v268; // rax
  const void *v269; // r13
  HANDLE v270; // rax
  void *v271; // rax
  void *v272; // r12
  HANDLE v273; // rax
  void *v274; // r12
  HANDLE v275; // rax
  void *v276; // r12
  HANDLE v277; // rax
  HANDLE v278; // rax
  void *v279; // r14
  void *v280; // rsi
  HANDLE v281; // rax
  void *v282; // rsi
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  HANDLE v286; // rax
  ULONGLONG v287; // r15
  size_t v288; // rsi
  DirectUI *v289; // r9
  unsigned __int8 v290; // al
  ULONGLONG v291; // rcx
  char *v292; // rdx
  void *v293; // r8
  unsigned __int8 *v294; // rbx
  UINT v295; // edi
  UINT v296; // eax
  char v297; // r9
  int v298; // edx
  int v299; // ecx
  UINT v300; // r10d
  unsigned int v301; // edx
  _BYTE *v302; // r11
  int v303; // r14d
  char v304; // r8
  size_t v305; // rcx
  UINT v306; // r8d
  int v307; // r11d
  size_t v308; // r10
  int v309; // r12d
  UINT v310; // r10d
  unsigned int v311; // r15d
  unsigned __int8 *v312; // rdx
  UINT v313; // ebx
  UINT v314; // eax
  SIZE_T v315; // r13
  int v316; // r14d
  int v317; // esi
  int v318; // r8d
  int v319; // r9d
  unsigned int v320; // r10d
  UINT v321; // r8d
  int v322; // r9d
  unsigned int v323; // edx
  UINT v324; // r8d
  UINT v325; // r10d
  int v326; // r11d
  UINT v327; // r9d
  UINT v328; // r8d
  unsigned int v329; // r9d
  UINT v330; // r10d
  int v331; // r11d
  UINT v332; // edx
  int v333; // r8d
  unsigned int v334; // r9d
  UINT v335; // edx
  UINT v336; // r10d
  int v337; // r8d
  UINT v338; // r9d
  UINT v339; // edx
  _BYTE *v340; // rdx
  size_t i; // rcx
  char *v342; // r11
  NTSTATUS v343; // r14d
  ULONGLONG v344; // r9
  char *v345; // r11
  ULONGLONG v346; // r9
  ULONGLONG v347; // r9
  size_t v348; // r10
  ULONGLONG v349; // r9
  UINT *v350; // r9
  SIZE_T v351; // r10
  UINT v352; // r11d
  ULONGLONG v353; // r9
  UINT v354; // edx
  HANDLE v355; // rax
  void *v356; // rcx
  UINT v357; // eax
  void *v358; // r9
  _DWORD *v359; // r11
  signed int *v360; // r14
  int v361; // r11d
  unsigned int v362; // r9d
  int v363; // r11d
  int v364; // r9d
  ULONGLONG *v365; // rax
  size_t v366; // rcx
  unsigned int v367; // r9d
  ULONGLONG v368; // r11
  unsigned int v369; // r10d
  int v370; // r9d
  int v371; // r9d
  int v372; // r11d
  _DWORD *v373; // rax
  ULONGLONG v374; // rcx
  NTSTATUS v375; // eax
  unsigned int v376; // r10d
  unsigned int v377; // r9d
  unsigned int *v378; // rcx
  unsigned int v379; // r9d
  unsigned int v380; // esi
  int v381; // r9d
  int v382; // r9d
  UINT *v383; // rax
  ULONGLONG v384; // rsi
  unsigned int *v385; // rcx
  unsigned int v386; // r9d
  unsigned int v387; // esi
  int v388; // r9d
  NTSTATUS v389; // eax
  int v390; // r9d
  size_t v391; // r10
  const void *v392; // r11
  int *v393; // rsi
  int v394; // esi
  UINT v395; // r13d
  unsigned int *v396; // r13
  NTSTATUS v397; // eax
  int v398; // r9d
  _DWORD *v399; // r10
  UINT v400; // r11d
  unsigned int v401; // r10d
  UINT *v402; // r9
  ULONGLONG v403; // r9
  unsigned int *v404; // r9
  unsigned int v405; // r11d
  unsigned int v406; // r9d
  UINT *v407; // r10
  ULONGLONG v408; // r10
  _DWORD *v409; // r10
  __int64 v410; // r11
  UINT v411; // r9d
  UINT *v412; // r10
  UINT v413; // r11d
  ULONGLONG v414; // r10
  int v415; // r11d
  _DWORD *v416; // r10
  UINT v417; // ecx
  UINT v418; // r9d
  NTSTATUS v419; // esi
  UINT v420; // r9d
  UINT v421; // ecx
  UINT v422; // esi
  HANDLE v423; // rax
  _DWORD *v424; // rax
  unsigned int v425; // r10d
  ULONGLONG v426; // rcx
  ULONGLONG v427; // rcx
  ULONGLONG v428; // r9
  int v429; // esi
  unsigned __int8 *v430; // rsi
  LPVOID v431; // r9
  unsigned __int8 v432; // al
  unsigned __int64 v433; // rcx
  unsigned __int8 *v434; // r11
  UINT v435; // r9d
  unsigned int v436; // r10d
  UINT v437; // r8d
  UINT v438; // r10d
  char v439; // bl
  unsigned int v440; // eax
  HANDLE v441; // rax
  unsigned int v442; // r10d
  UINT v443; // ecx
  unsigned int v444; // edi
  _BYTE *v445; // rsi
  int v446; // r13d
  char v447; // r11
  UINT v448; // edx
  int v449; // r12d
  int v450; // r8d
  _BYTE *v451; // r14
  unsigned __int8 *v452; // rdx
  unsigned __int64 v453; // rdi
  UINT v454; // r13d
  UINT v455; // eax
  int v456; // esi
  int v457; // r11d
  int v458; // edx
  int v459; // r10d
  int v460; // r8d
  int v461; // r9d
  unsigned int v462; // edx
  int v463; // r8d
  int v464; // ecx
  int v465; // edx
  int v466; // r9d
  int v467; // edx
  unsigned int v468; // r8d
  unsigned int v469; // r9d
  int v470; // edx
  int v471; // r8d
  int v472; // r9d
  int v473; // edx
  int v474; // r8d
  int v475; // r10d
  int v476; // edx
  int v477; // r9d
  unsigned int v478; // r8d
  int v479; // edx
  const void *v480; // rsi
  HANDLE v481; // rax
  _QWORD *v482; // rbx
  HANDLE v483; // rax
  void *v484; // rax
  HANDLE v485; // rax
  _OWORD *v486; // rax
  int v487; // esi
  HANDLE v488; // rax
  _QWORD *v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  _QWORD *v494; // rbx
  char *v495; // r15
  HANDLE v496; // rax
  void *v497; // r12
  HANDLE v498; // rax
  void *v499; // r12
  HANDLE v500; // rax
  void *v501; // r12
  HANDLE v502; // rax
  HANDLE v503; // rax
  char *v504; // rbx
  NTSTATUS v505; // esi
  size_t v506; // r9
  ULONGLONG v507; // r11
  UINT v508; // r12d
  HANDLE v509; // rax
  _DWORD *v510; // rax
  void *v511; // rbx
  void *v512; // rcx
  void *v513; // r15
  ULONGLONG v514; // rcx
  ULONGLONG v515; // rcx
  HANDLE v516; // rax
  NTSTATUS v517; // eax
  UINT v518; // ecx
  unsigned int v519; // r9d
  _DWORD *v520; // rcx
  UINT v521; // eax
  unsigned int v522; // r11d
  ULONGLONG v523; // r10
  UINT *v524; // rcx
  unsigned int v525; // r11d
  int v526; // r9d
  int v527; // r11d
  UINT v528; // r11d
  UINT v529; // r11d
  UINT v530; // r11d
  UINT v531; // r9d
  UINT v532; // ebx
  HANDLE v533; // rax
  LPVOID v534; // rcx
  void *v535; // rax
  signed int v536; // eax
  void *v537; // rcx
  FARPROC v538; // rax
  int v539; // eax
  unsigned int v540; // ebx
  void *v541; // r9
  unsigned int *v542; // r10
  char *v543; // r11
  void *v544; // rax
  char *v545; // rdx
  _QWORD *v546; // r15
  ULONGLONG v547; // r12
  NTSTATUS v548; // esi
  unsigned int *v549; // rcx
  SIZE_T v550; // r13
  SIZE_T v551; // r12
  unsigned int *v552; // rax
  HANDLE v553; // rax
  _QWORD *v554; // rax
  _QWORD *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rax
  HANDLE v558; // rax
  void *v559; // rax
  const void *v560; // r13
  HANDLE v561; // rax
  void *v562; // rax
  void *v563; // r12
  HANDLE v564; // rax
  void *v565; // r12
  HANDLE v566; // rax
  void *v567; // r12
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  HANDLE v576; // rax
  size_t v577; // rsi
  ULONGLONG v578; // rbx
  _BYTE *v579; // rcx
  unsigned __int8 v580; // al
  _BYTE *v581; // rdx
  size_t v582; // rcx
  char *v583; // r9
  ULONGLONG v584; // r10
  unsigned int v585; // esi
  unsigned __int8 *v586; // rdi
  UINT v587; // eax
  int v588; // r14d
  int v589; // r9d
  UINT v590; // ecx
  UINT v591; // r9d
  UINT v592; // r11d
  UINT v593; // ecx
  int v594; // r8d
  char v595; // r10
  UINT v596; // r10d
  ULONGLONG v597; // rcx
  UINT v598; // r9d
  ULONGLONG v599; // rsi
  int v600; // r14d
  int v601; // r11d
  int v602; // r8d
  unsigned int v603; // r15d
  _BYTE *v604; // r12
  unsigned __int8 *v605; // rdx
  UINT v606; // eax
  ULONGLONG v607; // r13
  int v608; // esi
  UINT v609; // ebx
  int v610; // r10d
  int v611; // r9d
  int v612; // edx
  unsigned int v613; // r10d
  UINT v614; // r8d
  int v615; // r9d
  unsigned int v616; // edx
  int v617; // r8d
  UINT v618; // r10d
  int v619; // r11d
  unsigned int v620; // r9d
  UINT v621; // r8d
  unsigned int v622; // r9d
  int v623; // edx
  int v624; // r8d
  int v625; // r9d
  int v626; // edx
  unsigned int v627; // r8d
  int v628; // r9d
  UINT v629; // edx
  int v630; // r8d
  unsigned int v631; // r9d
  UINT v632; // edx
  unsigned __int64 v633; // rcx
  ULONGLONG j; // r9
  ULONGLONG v635; // r8
  ULONGLONG v636; // rdx
  char *v637; // r11
  NTSTATUS v638; // esi
  ULONGLONG v639; // r9
  char *v640; // r11
  ULONGLONG v641; // r9
  ULONGLONG v642; // r9
  ULONGLONG v643; // r10
  ULONGLONG v644; // r9
  int v645; // r11d
  UINT *v646; // r9
  ULONGLONG v647; // r10
  int v648; // r11d
  ULONGLONG v649; // r9
  HANDLE v650; // rax
  size_t v651; // rdi
  void *v652; // rax
  UINT v653; // eax
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  HANDLE v660; // rax
  HANDLE v661; // rax
  void *v662; // rbx
  HANDLE v663; // rax
  void *v664; // rbx
  HANDLE v665; // rax
  _QWORD *v666; // rbx
  void *v667; // rdi
  HANDLE v668; // rax
  void *v669; // rdi
  HANDLE v670; // rax
  void *v671; // rdi
  HANDLE v672; // rax
  HANDLE v673; // rax
  void *v674; // rbx
  HANDLE v675; // rax
  _DWORD *v676; // rbx
  unsigned int v677; // r9d
  size_t v678; // r10
  unsigned int v679; // r11d
  int *v680; // rax
  NTSTATUS v681; // eax
  unsigned int *v682; // r10
  unsigned int v683; // r9d
  unsigned int v684; // r11d
  HANDLE v685; // rax
  HANDLE v686; // rax
  HANDLE v687; // rax
  HANDLE v688; // rax
  __int64 *v689; // rdi
  IUnknown **v690; // rax
  unsigned __int32 v691; // ebx
  void *v692; // rbx
  __int64 (__fastcall *v693)(void *, __int64, _QWORD); // rsi
  int v694; // eax
  __int64 v695; // rdx
  __int64 v697; // rcx
  __int64 v698; // r8
  __int64 v699; // r9
  int v700; // eax
  UINT v701; // [rsp+30h] [rbp-D0h] BYREF
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT puResult; // [rsp+38h] [rbp-C8h] BYREF
  size_t ullAugend; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v705; // [rsp+48h] [rbp-B8h]
  UINT v706; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONGLONG v707; // [rsp+50h] [rbp-B0h]
  ULONGLONG v708; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v709; // [rsp+60h] [rbp-A0h] BYREF
  UINT uAddend[2]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v711; // [rsp+70h] [rbp-90h]
  size_t pcchLength; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG v713; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG v714; // [rsp+88h] [rbp-78h]
  ULONGLONG ullAddend; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v716; // [rsp+98h] [rbp-68h]
  ULONGLONG v717; // [rsp+A0h] [rbp-60h]
  char *v718; // [rsp+A8h] [rbp-58h]
  LPVOID v719; // [rsp+B0h] [rbp-50h]
  UINT v720; // [rsp+B8h] [rbp-48h]
  ULONGLONG v721; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG v722; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v724; // [rsp+E0h] [rbp-20h]
  ULONGLONG pullResult; // [rsp+E8h] [rbp-18h] BYREF
  ULONGLONG Size; // [rsp+F0h] [rbp-10h] BYREF
  UINT v727; // [rsp+F8h] [rbp-8h] BYREF
  UINT v728; // [rsp+FCh] [rbp-4h]
  ULONGLONG v729; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v730; // [rsp+108h] [rbp+8h] BYREF
  UINT v731[4]; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T dwBytes; // [rsp+120h] [rbp+20h] BYREF
  UINT v733; // [rsp+128h] [rbp+28h]
  int v734; // [rsp+12Ch] [rbp+2Ch]
  UINT v735; // [rsp+130h] [rbp+30h] BYREF
  UINT v736; // [rsp+134h] [rbp+34h] BYREF
  int v737; // [rsp+138h] [rbp+38h]
  UINT v738; // [rsp+13Ch] [rbp+3Ch]
  UINT v739; // [rsp+140h] [rbp+40h] BYREF
  UINT v740; // [rsp+144h] [rbp+44h] BYREF
  ULONGLONG v741; // [rsp+148h] [rbp+48h] BYREF
  __int64 (__fastcall ***v742)(_QWORD, GUID *, __int64 *); // [rsp+150h] [rbp+50h] BYREF
  UINT v743; // [rsp+158h] [rbp+58h] BYREF
  UINT v744; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v745; // [rsp+160h] [rbp+60h]
  int v746; // [rsp+164h] [rbp+64h] BYREF
  void *ppvOut; // [rsp+168h] [rbp+68h] BYREF
  void *v748; // [rsp+170h] [rbp+70h] BYREF
  int v749; // [rsp+178h] [rbp+78h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v752; // [rsp+190h] [rbp+90h]
  __int64 v753; // [rsp+198h] [rbp+98h]
  __int128 v754; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v755; // [rsp+1B0h] [rbp+B0h]
  __int128 v756; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v757; // [rsp+1D0h] [rbp+D0h]
  __int64 v758; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v759[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+220h] [rbp+120h] BYREF
  __int64 v761; // [rsp+238h] [rbp+138h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v2 = a2;
  v745 = a2;
  v3 = a1;
  v753 = a1;
  v4 = 1;
  v5 = 0LL;
  v6 = 0;
  v728 = 0;
  v748 = 0LL;
  v734 = 0;
  v738 = 0;
  v741 = 0LL;
  v737 = 0;
  v7 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v741, v7);
  v752 = (void *)v741;
  if ( !v741 )
  {
    v8 = -2147024882;
    goto LABEL_868;
  }
  v9 = 0LL;
  v706 = 0;
  *(_OWORD *)lpMem = 0LL;
  v720 = 0;
  v707 = 0LL;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v727 = -1;
  v733 = 56;
  if ( !v11 )
  {
    goto LABEL_511;
  }
  *v11 = xmmword_1804DA420[0];
  v11[1] = xmmword_1804DA420[1];
  v11[2] = xmmword_1804DA420[2];
  v11[3] = xmmword_1804DA420[3];
  v11[4] = xmmword_1804DA420[4];
  v11[5] = xmmword_1804DA420[5];
  v11[6] = xmmword_1804DA420[6];
  v11[7] = xmmword_1804DA420[7];
  v11[8] = xmmword_1804DA420[8];
  v11[9] = xmmword_1804DA420[9];
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  if ( !v13 )
  {
    v9 = v11;
LABEL_511:
    v8 = -1073741801;
    v701 = -1073741801;
    v27 = 0LL;
    goto LABEL_17;
  }
  *v13 = qword_1804DA410;
  Size = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v8 = RtlUIntAdd(4u, 4u, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    v5 = v14;
    goto LABEL_15;
  }
  v15 = RtlUIntAdd(0, puResult, &uAugend);
  v8 = v15 | 0x10000000;
  v701 = v15 | 0x10000000;
  v5 = v17;
  v9 = v11;
  if ( v15 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v16, 0xA0u, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
LABEL_15:
    v9 = v11;
    goto LABEL_16;
  }
  v18 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v20 | v18;
  v701 = v20 | v18;
  v9 = v11;
  if ( (v20 | v18) < 0 )
  {
LABEL_16:
    v27 = v707;
    goto LABEL_17;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v19, v19 + 4, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
  v21 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v23 | v21;
  v701 = v23 | v21;
  v9 = v11;
  if ( (v23 | v21) < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v22, v22 + 4, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
  v24 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v26 | v24;
  v701 = v26 | v24;
  v9 = v11;
  if ( (v26 | v24) < 0 )
  {
    goto LABEL_16;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v25, &pcchLength) < 0 )
  {
    v8 = -1073741762;
    v701 = -1073741762;
    goto LABEL_15;
  }
  puResult = 0;
  v8 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
  v51 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v51 | 0x10000000;
  v701 = v51 | 0x10000000;
  v9 = v11;
  if ( v51 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v52, v52, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
  v53 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v55 | v53;
  v701 = v55 | v53;
  v9 = v11;
  if ( (v55 | v53) < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v54, v54, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_15;
  }
  v56 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v8 = v57 | v56;
  v701 = v57 | v56;
  v9 = v11;
  if ( (v57 | v56) < 0 )
  {
    goto LABEL_16;
  }
  HIDWORD(lpMem[0]) = uAugend;
  v58 = uAugend;
  v59 = GetProcessHeap();
  v60 = HeapAlloc(v59, 8u, v58);
  v61 = 0LL;
  if ( !v60 )
  {
    v8 = -1073741801;
    goto LABEL_49;
  }
  lpMem[1] = v60;
  LODWORD(lpMem[0]) = 0;
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  pcchLength = (size_t)v60;
  v711 = v5;
  v716 = (ULONGLONG)v9;
  v8 = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &pullResult);
  v701 = v8;
  v61 = 0LL;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  if ( v62 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
  {
LABEL_48:
    v8 = -1073741789;
LABEL_49:
    v701 = v8;
LABEL_50:
    v27 = v61;
    goto LABEL_17;
  }
  *v62 = 4;
  *(_DWORD *)pullResult = 0;
  v64 = ++LODWORD(lpMem[0]);
  v65 = 0;
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  if ( !v63 )
  {
    goto LABEL_52;
  }
  if ( lpMem[1] )
  {
    v67 = (UINT *)lpMem[1];
    for ( pcchLength = (size_t)lpMem[1]; ; v67 = (UINT *)pcchLength )
    {
      uAugend = v65;
      if ( v65 >= v64 )
      {
        break;
      }
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v67, &puResult);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_53;
      }
      v8 = RtlULongLongAdd(v68, puResult, &pcchLength);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_53;
      }
      v65 = uAugend + 1;
      v716 = (ULONGLONG)v9;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v67, 4uLL, &pullResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    if ( (char *)v69 + v70 + 4 > (char *)lpMem[1] + HIDWORD(lpMem[0]) )
    {
      goto LABEL_66;
    }
    *v69 = v70;
    memcpy_0((void *)pullResult, v9, v70);
    v66 = 0LL;
  }
  else
  {
    puResult = 0;
    v8 = RtlUIntAdd(4u, v63, &puResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  v71 = ++LODWORD(lpMem[0]);
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  if ( !v5 )
  {
LABEL_52:
    v8 = -1073741811;
    v701 = -1073741811;
LABEL_53:
    v27 = 0LL;
    goto LABEL_17;
  }
  if ( lpMem[1] == v66 )
  {
    puResult = (unsigned int)v66;
    v8 = RtlUIntAdd(4u, 8u, &puResult);
    v701 = v8;
    v72 = 0LL;
    if ( v8 < 0 )
    {
LABEL_480:
      v27 = (ULONGLONG)v72;
      goto LABEL_17;
    }
    v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v73 = (UINT *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v74 = 0;
    while ( v74 < v71 )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v73, &puResult);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_53;
      }
      v8 = RtlULongLongAdd(v75, puResult, &pcchLength);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_53;
      }
      v74 = v76 + 1;
      v716 = (ULONGLONG)v9;
      v73 = (UINT *)pcchLength;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v73, 4uLL, &pullResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    if ( v77 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      v8 = -1073741789;
      v701 = -1073741789;
      v27 = 0LL;
      goto LABEL_17;
    }
    *v77 = 8;
    v72 = 0LL;
    memcpy_0((void *)pullResult, v5, 8uLL);
  }
  v78 = ++LODWORD(lpMem[0]);
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  if ( lpMem[1] )
  {
    v80 = (UINT *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v81 = 0;
    while ( v81 < v78 )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v80, &puResult);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v8 = RtlULongLongAdd(v82, puResult, &pcchLength);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v81 = v83 + 1;
      v711 = v5;
      v716 = (ULONGLONG)v9;
      v80 = (UINT *)pcchLength;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v80, 4uLL, &pullResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    if ( v84 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      goto LABEL_66;
    }
    *v84 = 8;
    *(_QWORD *)pullResult = Size;
  }
  else
  {
    puResult = 0;
    v8 = RtlUIntAdd(4u, 8u, &puResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  ++LODWORD(lpMem[0]);
  ullAugend = 0LL;
  if ( StringCchLengthW(L"WindowsInkWorkspace-Enabled", v79, &ullAugend) < 0 )
  {
    v8 = -1073741762;
    goto LABEL_67;
  }
  v8 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v701 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(pullResult) = 0;
    v724 = 0LL;
    if ( !(2 * (_DWORD)ullAugend) )
    {
      v8 = -1073741811;
LABEL_114:
      v701 = v8;
      goto LABEL_115;
    }
    if ( !lpMem[1] )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, 2 * ullAugend, &puResult);
      v701 = v8;
      if ( v8 >= 0 )
      {
        v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
        v701 = v8;
        v85 = (unsigned int)lpMem[0];
        if ( v8 >= 0 )
        {
          v85 = ++LODWORD(lpMem[0]);
          v8 = 0;
          v701 = 0;
        }
      }
      goto LABEL_115;
    }
    v86 = (UINT *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    while ( (unsigned int)v72 < v85 )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v86, &puResult);
      v701 = v8;
      if ( v8 < 0 || (v8 = RtlULongLongAdd(v87, puResult, &pcchLength), v701 = v8, v8 < 0) )
      {
        v72 = 0LL;
        goto LABEL_115;
      }
      LODWORD(v72) = (_DWORD)v72 + 1;
      v86 = (UINT *)pcchLength;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v86, 4uLL, &pullResult);
    v701 = v8;
    v72 = 0LL;
    if ( v8 >= 0 )
    {
      if ( (char *)v88 + v89 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
      {
        *v88 = v89;
        memcpy_0((void *)pullResult, L"WindowsInkWorkspace-Enabled", (unsigned int)v89);
        v85 = ++LODWORD(lpMem[0]);
        goto LABEL_115;
      }
      v8 = -1073741789;
      goto LABEL_114;
    }
  }
LABEL_115:
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  if ( lpMem[1] )
  {
    v91 = (UINT *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v92 = 0;
    while ( v92 < v85 )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v91, &puResult);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v8 = RtlULongLongAdd(v93, puResult, &pcchLength);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v92 = v94 + 1;
      v711 = v5;
      v716 = (ULONGLONG)v9;
      v91 = (UINT *)pcchLength;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v91, 4uLL, &pullResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    if ( v95 + 2 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      goto LABEL_66;
    }
    *v95 = v90;
    *(_DWORD *)pullResult = 0;
  }
  else
  {
    puResult = 0;
    v8 = RtlUIntAdd(4u, 4u, &puResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  v96 = ++LODWORD(lpMem[0]);
  LODWORD(pullResult) = 0;
  v724 = 0LL;
  if ( lpMem[1] )
  {
    v98 = (UINT *)lpMem[1];
    pcchLength = (size_t)lpMem[1];
    v99 = 0;
    while ( v99 < v96 )
    {
      puResult = 0;
      v8 = RtlUIntAdd(4u, *v98, &puResult);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v8 = RtlULongLongAdd(v100, puResult, &pcchLength);
      v701 = v8;
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
      v99 = v101 + 1;
      v711 = v5;
      v716 = (ULONGLONG)v9;
      v98 = (UINT *)pcchLength;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v98, 4uLL, &pullResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    if ( v103 + 2 > (UINT *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
    {
      goto LABEL_66;
    }
    *v103 = v102;
    v97 = v102;
    *(_DWORD *)pullResult = v102;
  }
  else
  {
    puResult = 0;
    v8 = RtlUIntAdd(v90, v90, &puResult);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlUIntAdd(HIDWORD(lpMem[0]), puResult, (UINT *)lpMem + 1);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  ++LODWORD(lpMem[0]);
  puResult = 0;
  v8 = RtlUIntAdd(v97, v97, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  uAugend = puResult;
  puResult = 0;
  v8 = RtlUIntAdd(v104, 8u, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v8 = RtlUIntAdd(v105, puResult, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v106, v106, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v8 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v107, v107, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v8 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v108, v108, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v8 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  puResult = 0;
  v8 = RtlUIntAdd(v109, v109, &puResult);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v8 = RtlUIntAdd(uAugend, puResult, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v706 = uAugend;
  v718 = 0LL;
  v27 = 0LL;
  v721 = 0LL;
  v714 = 0LL;
  uAddend[0] = 0;
  v717 = 0LL;
  v719 = 0LL;
  v722 = 0LL;
  v729 = __rdtsc();
  v735 = 8;
  v111 = RtlUIntAdd(8u, HIDWORD(lpMem[0]), &v735);
  if ( v111 >= 0 )
  {
    v112 = (v735 + 7) & 0xFFFFFFF8;
    if ( v112 < v735 )
    {
      v8 = -805306219;
      v701 = -805306219;
      v27 = v110;
      goto LABEL_17;
    }
    v735 = (v735 + 7) & 0xFFFFFFF8;
    v113 = v112;
    v114 = GetProcessHeap();
    v115 = (char *)HeapAlloc(v114, 8u, v113);
    v72 = v115;
    if ( !v115 )
    {
      v8 = -805306345;
      v701 = -805306345;
      goto LABEL_259;
    }
    ullAugend = (size_t)v115;
    *(_DWORD *)v115 = lpMem[0];
    v111 = RtlULongLongAdd((ULONGLONG)v115, 4uLL, &ullAugend);
    pcchLength = v117;
    if ( v111 < 0
      || (v118 = ullAugend,
          *(_DWORD *)ullAugend = HIDWORD(lpMem[0]),
          v111 = RtlULongLongAdd(v118, v116, &ullAugend),
          pcchLength = (size_t)v72,
          v111 < 0) )
    {
      v119 = GetProcessHeap();
      HeapFree(v119, 0, (LPVOID)pcchLength);
      v72 = v718;
      v110 = 0;
    }
    else
    {
      *(_QWORD *)&v72[v735 - 8] = v729;
      memcpy_0((void *)ullAugend, lpMem[1], HIDWORD(lpMem[0]));
      v718 = v72;
      v110 = v735;
    }
  }
  v8 = v111 | 0x10000000;
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  ullAugend = 0LL;
  if ( !v72 )
  {
    v8 = -805306355;
    v701 = -805306355;
    goto LABEL_17;
  }
  v120 = v110;
  v713 = v110;
  if ( !v110
    || (dwBytes = v110 + 8LL, v121 = DirectUI::HAlloc((DirectUI *)dwBytes), pcchLength = (size_t)v121, v122 = 0, !v121) )
  {
    v8 = -805306367;
    v701 = -805306367;
    goto LABEL_236;
  }
  v123 = 0;
  v705 = 0;
  v124 = 0LL;
  if ( v120 )
  {
    do
    {
      v123 ^= v72[v124++];
    }
    while ( v124 < (unsigned int)v120 );
    v705 = v123;
  }
  v709 = 0xC81ECB17B1B54A58uLL;
  v125 = (unsigned __int8 *)v72;
  v126 = (ULONGLONG)v121;
  v708 = (ULONGLONG)v121;
  v127 = -1;
  puResult = 0;
  uAugend = 0;
  v128 = v120 & 7;
  if ( (v120 & 7) != 0 )
  {
    v129 = 0;
    v130 = 0;
    v701 = 0;
    v131 = 56;
    do
    {
      v132 = *v125++;
      if ( v129 >= 4 )
      {
        v130 |= v132 << v131;
      }
      else
      {
        v122 |= v132 << (v131 - 32);
      }
      puResult = v130;
      uAugend = v122;
      v129 = v701 + 1;
      v701 = v129;
      v131 -= 8;
    }
    while ( (int)v129 < (int)v128 );
    v122 ^= 0xB17A307A;
    v133 = v130 ^ 0x42F6B18D;
    v134 = v122;
    v135 = v133;
    v718 = v72;
    v711 = v5;
    v716 = (ULONGLONG)v9;
    v123 = v705;
    v136 = (_BYTE *)v708;
    v137 = 0;
    do
    {
      v729 = (ULONGLONG)(v136 + 1);
      if ( v137 >= 4 )
      {
        v135 = __ROR4__(v135, 24);
        v138 = v135;
      }
      else
      {
        v134 = __ROR4__(v134, 24);
        v138 = v134;
      }
      *v136 = v138;
      ++v137;
      v136 = (_BYTE *)v729;
    }
    while ( v137 < (int)v128 );
    v126 = v729;
    v708 = v729;
    v27 = v721;
    v72 = v718;
    if ( v128 <= 4 )
    {
      v127 = 0;
      if ( v128 >= 4 )
      {
        goto LABEL_186;
      }
      v122 = v122 >> (8 * (4 - v128)) << (8 * (4 - v128));
    }
    else
    {
      v127 = v133 >> (8 * (8 - v128)) << (8 * (8 - v128));
    }
    v126 = v708;
  }
LABEL_186:
  if ( v713 >> 3 )
  {
    v139 = WORD2(v709);
    LODWORD(ullAddend) = WORD1(v709);
    v708 = v126 + 7;
    v140 = v125 + 2;
    v141 = v713 >> 3;
    v142 = puResult;
    v143 = uAugend;
    do
    {
      v144 = v140[1] | ((*v140 | ((*(v140 - 1) | (*(v140 - 2) << 8)) << 8)) << 8);
      v145 = v140[5] | ((v140[4] | ((v140[3] | (v140[2] << 8)) << 8)) << 8);
      v146 = v127 ^ v145;
      v729 = (ULONGLONG)(v140 + 8);
      v147 = HIDWORD(v709) ^ v122 ^ v144 ^ ((v127 ^ v145) - 19032);
      v148 = v146 ^ (__ROR4__(v147, 7) + WORD1(v709) * __ROR4__(v122 ^ v144 ^ (v146 - 19032), 15));
      v149 = v147 ^ (v139 * __ROR4__(v148 - 1313519016, 9) - __ROR4__(v148, 10));
      v150 = v148 ^ (__ROR4__(v149, 27) + HIWORD(v709) * __ROR4__(v149 ^ v139, 28));
      v151 = v149 ^ (HIDWORD(v709) - (v150 ^ 0xB1B54A58));
      v152 = v150 ^ (WORD1(v709) * (v151 - 19032) - (v151 >> 6));
      v153 = v151 ^ (19032 * (v139 ^ __ROR4__(v152, 15)));
      v154 = v152 ^ (v139 * (HIWORD(v709) + __ROR4__(~v153, 3)));
      v155 = v154 ^ (ullAddend * (HIWORD(v709) ^ v153 ^ (v154 - 19032 - HIDWORD(v709)))) ^ __ROR4__(
                                                                                             v153 ^ (v154 - 19032 - HIDWORD(v709)),
                                                                                             10);
      v156 = v153 ^ (v154 - 19032 - HIDWORD(v709)) ^ __ROR4__(v155, 3) ^ (v139 * __ROR4__(v155 ^ 0x4A58, 26));
      v157 = v155 ^ (19032 * (__ROR4__(v156, 15) - HIWORD(v709)));
      v158 = v156 ^ (19032 * (HIWORD(v709) ^ v157)) ^ ((v157 ^ (v157 >> 14)) >> 1) ^ (19032
                                                                                    * ((8 * (v157 - v139)) | ((unsigned __int64)(v157 - v139) >> 29)));
      v159 = v157 ^ (WORD1(v709) * (v158 - v139) - (v158 >> 13));
      v160 = v158 ^ __ROR4__(v159, 11) ^ (v139 * __ROR4__(-1313519016 - v159, 9));
      v161 = v159 ^ (v160 + 1313519016 - HIWORD(v709));
      v162 = v160 ^ (19032 * (v161 ^ WORD1(v709)) - __ROR4__(v161, 7));
      v163 = v161 ^ (WORD1(v709) * __ROR4__(HIWORD(v709) ^ v162, 28) - __ROR4__(v162, 16));
      v164 = v162 ^ (__ROR4__(v163, 4) + v139 * __ROR4__(-1313519016 - v163, 10));
      v165 = v163 ^ __ROR4__(v164, 9) ^ (HIWORD(v709) * __ROR4__(v164 + 1313519016, 4));
      v166 = v164 ^ (19032 * __ROR4__(HIDWORD(v709) ^ v165, 24) - __ROR4__(v165, 30));
      v167 = v165 ^ (WORD1(v709) * __ROR4__(HIDWORD(v709) - v166, 11) - __ROR4__(v166, 12));
      v122 = v143 ^ v166 ^ (v167 >> 8) ^ (v139 * (WORD1(v709) ^ v167));
      v127 = v142 ^ v167 ^ v166 ^ (v167 >> 8) ^ (v139 * (WORD1(v709) ^ v167)) ^ HIDWORD(v709) ^ 0xB1B54A58;
      v168 = (_BYTE *)v708;
      *(_BYTE *)(v708 - 4) = v122;
      *v168 = v127;
      *(v168 - 5) = __ROR4__(v122, 8);
      *(v168 - 1) = __ROR4__(v127, 8);
      *(v168 - 6) = __ROR4__(v122, 16);
      *(v168 - 2) = __ROR4__(v127, 16);
      *(v168 - 7) = __ROR4__(v122, 24);
      *(v168 - 3) = __ROR4__(v127, 24);
      v143 = v144;
      v142 = v145;
      v708 = (ULONGLONG)(v168 + 8);
      --v141;
      v140 = (unsigned __int8 *)v729;
    }
    while ( v141 );
    v123 = v705;
    v9 = (void *)v716;
    v5 = v711;
    v27 = v721;
    v72 = v718;
  }
  *(_QWORD *)(pcchLength + v713) = v123;
  v169 = GetProcessHeap();
  v170 = (ULONGLONG *)HeapAlloc(v169, 8u, 0x30uLL);
  v708 = (ULONGLONG)v170;
  if ( v170 )
  {
    *(_DWORD *)v170 = dwBytes;
    v171 = GetProcessHeap();
    v172 = HeapAlloc(v171, 8u, (unsigned int)dwBytes);
    if ( !v172 )
    {
      v173 = v170;
LABEL_196:
      v178 = -1073741801;
      v729 = v173[1];
      if ( v729 )
      {
        v179 = GetProcessHeap();
        HeapFree(v179, 0, (LPVOID)v729);
        v173 = (ULONGLONG *)v708;
        *(_QWORD *)(v708 + 8) = 0LL;
      }
      v729 = v173[3];
      if ( v729 )
      {
        v180 = GetProcessHeap();
        HeapFree(v180, 0, (LPVOID)v729);
        v173 = (ULONGLONG *)v708;
        *(_QWORD *)(v708 + 24) = 0LL;
      }
      v729 = v173[5];
      if ( v729 )
      {
        v181 = GetProcessHeap();
        HeapFree(v181, 0, (LPVOID)v729);
        *(_QWORD *)(v708 + 40) = 0LL;
      }
      v182 = GetProcessHeap();
      HeapFree(v182, 0, (LPVOID)v708);
      goto LABEL_205;
    }
    v170[1] = (ULONGLONG)v172;
    memcpy_0(v172, (const void *)pcchLength, (unsigned int)dwBytes);
    *((_DWORD *)v170 + 4) = 160;
    v174 = GetProcessHeap();
    v175 = HeapAlloc(v174, 8u, 0xA0uLL);
    if ( !v175 )
    {
      goto LABEL_195;
    }
    v170[3] = (ULONGLONG)v175;
    *v175 = xmmword_1804DA370[0];
    v175[1] = xmmword_1804DA370[1];
    v175[2] = xmmword_1804DA370[2];
    v175[3] = xmmword_1804DA370[3];
    v175[4] = xmmword_1804DA370[4];
    v175[5] = xmmword_1804DA370[5];
    v175[6] = xmmword_1804DA370[6];
    v175[7] = xmmword_1804DA370[7];
    v175[8] = xmmword_1804DA370[8];
    v175[9] = xmmword_1804DA370[9];
    *((_DWORD *)v170 + 8) = 8;
    v176 = GetProcessHeap();
    v177 = HeapAlloc(v176, 8u, 8uLL);
    if ( !v177 )
    {
LABEL_195:
      v173 = (ULONGLONG *)v708;
      goto LABEL_196;
    }
    v170[5] = (ULONGLONG)v177;
    *v177 = qword_1804DA418;
    v183 = v170;
    v178 = 0;
    v27 = (ULONGLONG)v183;
    ullAugend = 0LL;
  }
  else
  {
    v178 = -1073741801;
  }
LABEL_205:
  v711 = v9;
  v721 = (ULONGLONG)v5;
  v184 = v72;
  v708 = (ULONGLONG)v72;
  v185 = GetProcessHeap();
  HeapFree(v185, 0, (LPVOID)pcchLength);
  v186 = (_QWORD *)ullAugend;
  if ( ullAugend )
  {
    v187 = *(void **)(ullAugend + 8);
    if ( v187 )
    {
      v188 = GetProcessHeap();
      HeapFree(v188, 0, v187);
      v186[1] = 0LL;
    }
    v189 = (void *)v186[3];
    if ( v189 )
    {
      v190 = GetProcessHeap();
      HeapFree(v190, 0, v189);
      v186[3] = 0LL;
    }
    v191 = (void *)v186[5];
    if ( v191 )
    {
      v192 = GetProcessHeap();
      HeapFree(v192, 0, v191);
      v186[5] = 0LL;
    }
    v193 = GetProcessHeap();
    HeapFree(v193, 0, v186);
  }
  v8 = v178 | 0x10000000;
  v701 = v8;
  v72 = v184;
  v5 = (void *)v721;
  v9 = v711;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  uAugend = 4;
  v196 = RtlUIntAdd(4u, *(_DWORD *)v27, &uAugend);
  if ( v196 >= 0 )
  {
    v196 = RtlUIntAdd(uAugend, 4u, &uAugend);
    if ( v196 >= 0 )
    {
      v196 = RtlUIntAdd(uAugend, *(_DWORD *)(v27 + 16), &uAugend);
      if ( v196 >= 0 )
      {
        v196 = RtlUIntAdd(uAugend, 4u, &uAugend);
        if ( v196 >= 0 )
        {
          v196 = RtlUIntAdd(uAugend, *(_DWORD *)(v27 + 32), &uAugend);
          if ( v196 >= 0 )
          {
            v197 = uAugend;
            v198 = GetProcessHeap();
            v199 = HeapAlloc(v198, 8u, v197);
            if ( !v199 )
            {
              v8 = -805306345;
              v701 = -805306345;
              v72 = (char *)v708;
              v5 = (void *)v721;
              v9 = v711;
              goto LABEL_235;
            }
            v709 = (ULONGLONG)v199;
            *v199 = *(_DWORD *)v27;
            v196 = RtlULongLongAdd((ULONGLONG)v199, 4uLL, &v709);
            v201 = v200;
            if ( v196 < 0 )
            {
              goto LABEL_229;
            }
            memcpy_0((void *)v709, *(const void **)(v27 + 8), *(unsigned int *)v27);
            v196 = RtlULongLongAdd(v709, *(unsigned int *)v27, &v709);
            if ( v196 < 0 )
            {
              goto LABEL_229;
            }
            v202 = v709;
            *(_DWORD *)v709 = *(_DWORD *)(v27 + 16);
            v196 = RtlULongLongAdd(v202, 4uLL, &v709);
            if ( v196 < 0
              || (memcpy_0((void *)v709, *(const void **)(v27 + 24), *(unsigned int *)(v27 + 16)),
                  v196 = RtlULongLongAdd(v709, *(unsigned int *)(v27 + 16), &v709),
                  v196 < 0)
              || (v203 = v709,
                  *(_DWORD *)v709 = *(_DWORD *)(v27 + 32),
                  v196 = RtlULongLongAdd(v203, 4uLL, &v709),
                  v196 < 0)
              || (memcpy_0((void *)v709, *(const void **)(v27 + 40), *(unsigned int *)(v27 + 32)),
                  v196 = RtlULongLongAdd(v709, *(unsigned int *)(v27 + 32), &v709),
                  v196 < 0) )
            {
LABEL_229:
              v204 = GetProcessHeap();
              HeapFree(v204, 0, v201);
              v195 = v711;
              v194 = v721;
            }
            else
            {
              v714 = (ULONGLONG)v201;
              uAddend[0] = v197;
              v195 = v711;
              v194 = v721;
            }
          }
        }
      }
    }
  }
  v8 = v196 | 0x10000000;
  v701 = v8;
  v72 = (char *)v708;
  v5 = (void *)v194;
  v9 = v195;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  v739 = 8;
  v205 = RtlUIntAdd(8u, v706, &v739);
  v8 = v205 | 0x10000000;
  v701 = v205 | 0x10000000;
  if ( v205 < 0 )
  {
    goto LABEL_235;
  }
  v206 = (v739 + 7) & 0xFFFFFFF8;
  if ( v206 < v739 )
  {
    v8 = -1073741675;
LABEL_291:
    v701 = v8;
    goto LABEL_235;
  }
  v743 = (v739 + 7) & 0xFFFFFFF8;
  v8 = RtlUIntAdd(v206, 8u, &v743);
  v701 = v8;
  if ( v8 < 0 )
  {
LABEL_267:
    v72 = (char *)v708;
    goto LABEL_235;
  }
  if ( !lpMem[1] || (v231 = 1, v5 = (void *)v721, LODWORD(lpMem[0]) <= 1) )
  {
    v8 = -1073741811;
    v701 = -1073741811;
    goto LABEL_267;
  }
  v232 = (UINT *)lpMem[1];
  ullAugend = (size_t)lpMem[1];
  v233 = 0;
  v72 = (char *)v708;
  while ( 1 )
  {
    v706 = v233;
    if ( v233 >= v231 )
    {
      break;
    }
    v8 = RtlULongLongAdd((ULONGLONG)v232, 4uLL, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_235;
    }
    v8 = RtlULongLongAdd(ullAugend, v234, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_235;
    }
    v233 = v231 + v706;
    v232 = (UINT *)ullAugend;
  }
  v706 = *v232;
  v8 = RtlULongLongAdd((ULONGLONG)v232, 4uLL, &ullAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  if ( LODWORD(lpMem[0]) <= 2 )
  {
    v8 = -1073741811;
    goto LABEL_291;
  }
  v236 = lpMem[1];
  ullAugend = (size_t)lpMem[1];
  v237 = 0;
  while ( 1 )
  {
    v708 = v235;
    v709 = (ULONGLONG)v9;
    v716 = (ULONGLONG)v5;
    v711 = v72;
    v718 = (char *)v27;
    if ( v237 >= 2 )
    {
      break;
    }
    LODWORD(ullAddend) = *v236;
    v8 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_235;
    }
    v8 = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_235;
    }
    v237 = v238 + v239;
    v236 = (_DWORD *)ullAugend;
  }
  v8 = RtlULongLongAdd((ULONGLONG)v236, 4uLL, &ullAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  uAugend = v240;
  v8 = RtlUIntAdd(v240, v743, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  v8 = RtlUIntAdd(uAugend, v241, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  v8 = RtlUIntAdd(uAugend, v706, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  v8 = RtlUIntAdd(uAugend, v242, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  v8 = RtlUIntAdd(uAugend, v243, &uAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_235;
  }
  if ( uAugend > 0x400000 )
  {
    v8 = -2147418113;
    goto LABEL_291;
  }
  v244 = uAugend;
  v245 = GetProcessHeap();
  v246 = HeapAlloc(v245, 8u, v244);
  v717 = (ULONGLONG)v246;
  if ( !v246 )
  {
    v717 = 0LL;
    v8 = -805306345;
    v247 = v708;
    goto LABEL_295;
  }
  v754 = 0LL;
  v755 = 0LL;
  phModule = 0LL;
  v247 = v708;
  if ( !v708 )
  {
    v8 = -2147024809;
LABEL_295:
    v72 = (char *)v711;
    v27 = (ULONGLONG)v718;
LABEL_296:
    v701 = v8;
    v714 = v247;
    goto LABEL_235;
  }
  *(_QWORD *)&v754 = v708;
  LODWORD(v755) = uAddend[0];
  *((_QWORD *)&v754 + 1) = v246;
  *(_QWORD *)((char *)&v755 + 4) = v244;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v250 = ProcAddress(134LL, &v754);
    v8 = v250 | 0x10000000;
    v701 = v250 | 0x10000000;
    puResult = v244;
    if ( v250 >= 0 )
    {
      v251 = DWORD1(v755);
      v252 = v708;
      v253 = (ULONGLONG)v718;
      v254 = (char *)v711;
      v255 = v5;
      v256 = v9;
LABEL_309:
      v257 = 0LL;
      v701 = 0;
      v713 = v717;
      if ( v251 < 4 )
      {
        v5 = v255;
        v9 = v256;
LABEL_311:
        v8 = -805306306;
        v72 = v254;
        v27 = v253;
        v701 = -805306306;
        v714 = v252;
        goto LABEL_235;
      }
      v258 = *(unsigned int *)v717;
      uAddend[0] = *(_DWORD *)v717;
      v259 = RtlULongLongAdd(v717, 4uLL, &v713);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      v259 = RtlUIntAdd(0, 4u, &v701);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      if ( v251 - v701 < (unsigned int)v258 )
      {
LABEL_315:
        v5 = (void *)v716;
        v9 = (void *)v709;
        goto LABEL_311;
      }
      dwBytes = v713;
      pcchLength = v258;
      v259 = RtlULongLongAdd(v713, v258, &v713);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      v259 = RtlUIntAdd(v701, v258, &v701);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      if ( v251 - v701 < 4 )
      {
        goto LABEL_315;
      }
      v260 = *(unsigned int *)v713;
      v259 = RtlULongLongAdd(v713, 4uLL, &v713);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      v259 = RtlUIntAdd(v701, 4u, &v701);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      if ( v251 - v701 < (unsigned int)v260 )
      {
        goto LABEL_315;
      }
      ullAugend = v713;
      v259 = RtlULongLongAdd(v713, (unsigned int)v260, &v713);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      v259 = RtlUIntAdd(v701, v260, &v701);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      if ( v251 - v701 < 4 )
      {
        goto LABEL_315;
      }
      v261 = *(unsigned int *)v713;
      v259 = RtlULongLongAdd(v713, 4uLL, &v713);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      v259 = RtlUIntAdd(v701, 4u, &v701);
      if ( v259 < 0 )
      {
        goto LABEL_354;
      }
      if ( v251 - v701 < (unsigned int)v261 )
      {
        goto LABEL_315;
      }
      v259 = RtlUIntAdd(v701, v261, &v701);
      if ( v259 < 0 )
      {
LABEL_354:
        v8 = v259 | 0x10000000;
        v701 = v8;
        v27 = (ULONGLONG)v718;
        v72 = (char *)v711;
        v5 = (void *)v716;
        v9 = (void *)v709;
        v247 = v708;
        v714 = v708;
        if ( v8 < 0 )
        {
          goto LABEL_235;
        }
        v279 = v719;
        if ( !v719 )
        {
          v8 = -805306355;
          v5 = (void *)v716;
          goto LABEL_296;
        }
        v287 = *((_QWORD *)v719 + 1);
        v724 = v287;
        if ( !v287 || !*(_DWORD *)v719 )
        {
          v8 = -805306355;
          v5 = (void *)v716;
          v9 = (void *)v709;
          goto LABEL_296;
        }
        v288 = *(unsigned int *)v719 - 8LL;
        ullAugend = v288;
        v289 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v288);
        v729 = (ULONGLONG)v289;
        if ( !v289 )
        {
          v72 = (char *)v711;
          v5 = (void *)v716;
          v9 = (void *)v709;
          v714 = v708;
LABEL_396:
          v8 = -805306367;
          v701 = -805306367;
          v722 = 0LL;
          goto LABEL_235;
        }
        v290 = 0;
        v705 = 0;
        v713 = 0x7F1137FAB69605ELL;
        v722 = v287;
        dwBytes = (SIZE_T)v289;
        pcchLength = v288 & 7;
        uAugend = 0;
        puResult = 0;
        if ( (v288 & 7) != 0 )
        {
          LODWORD(ullAddend) = 56;
          v714 = v708;
          v291 = v27;
          v292 = (char *)v711;
          v293 = (void *)v716;
          v294 = (unsigned __int8 *)v287;
          v295 = 0;
          v296 = 0;
          v297 = 56;
          do
          {
            v9 = (void *)v709;
            v716 = v709;
            v5 = v293;
            v711 = v293;
            v72 = v292;
            v718 = v292;
            v27 = v291;
            v721 = v291;
            v298 = *v294++;
            if ( puResult >= 4 )
            {
              v296 |= v298 << v297;
            }
            else
            {
              uAugend = (v298 << (v297 - 32)) | v295;
            }
            ++puResult;
            v297 -= 8;
            v292 = v72;
            v295 = uAugend;
          }
          while ( (int)puResult < (int)pcchLength );
          v706 = v296;
          puResult = uAugend ^ 0x92F65A5;
          v299 = v296 ^ 0x699A899C;
          uAddend[0] = v296 ^ 0x699A899C;
          v290 = 0;
          LODWORD(ullAddend) = 0;
          v722 = (ULONGLONG)v294;
          v300 = uAugend ^ 0x92F65A5;
          v719 = v279;
          v289 = (DirectUI *)v729;
          v301 = pcchLength;
          v302 = (_BYTE *)v729;
          v303 = 0;
          do
          {
            pcchLength = (size_t)(v302 + 1);
            if ( v303 >= 4 )
            {
              v299 = __ROR4__(v299, 24);
              v304 = v299;
            }
            else
            {
              v300 = __ROR4__(v300, 24);
              v304 = v300;
            }
            *v302 = v304;
            ++v303;
            v302 = (_BYTE *)pcchLength;
          }
          while ( v303 < (int)v301 );
          v305 = pcchLength;
          dwBytes = pcchLength;
          v279 = v719;
          v306 = puResult;
          if ( v301 <= 4 )
          {
            v307 = 0;
            if ( v301 >= 4 )
            {
              goto LABEL_388;
            }
            v306 = puResult >> (8 * (4 - v301)) << (8 * (4 - v301));
          }
          else
          {
            v307 = uAddend[0] >> (8 * (8 - v301)) << (8 * (8 - v301));
          }
          v305 = dwBytes;
        }
        else
        {
          v706 = -1;
          v307 = 0;
          v721 = v27;
          v72 = (char *)v711;
          v718 = (char *)v711;
          v5 = (void *)v716;
          v711 = (LPVOID)v716;
          v9 = (void *)v709;
          v716 = v709;
          v714 = v708;
          v306 = puResult;
          v305 = (size_t)v289;
        }
LABEL_388:
        v308 = ullAugend;
        dwBytes = ullAugend >> 3;
        if ( ullAugend >> 3 )
        {
          v309 = HIDWORD(v713);
          v310 = WORD2(v713);
          puResult = WORD2(v713);
          v311 = HIDWORD(v713) ^ 0xAB69605E;
          v701 = 24670;
          pcchLength = v305 + 7;
          v312 = (unsigned __int8 *)(v722 + 2);
          v313 = uAugend;
          v314 = v706;
          v315 = dwBytes;
          do
          {
            v316 = v312[1] | ((*v312 | ((*(v312 - 1) | (*(v312 - 2) << 8)) << 8)) << 8);
            v317 = v312[5] | ((v312[4] | ((v312[3] | (v312[2] << 8)) << 8)) << 8);
            dwBytes = (SIZE_T)(v312 + 8);
            v318 = v316 ^ v306;
            v319 = v318 ^ (__ROR4__(v317 ^ v318 ^ v307 ^ v311, 22)
                         + v310 * __ROR4__((v317 ^ v318 ^ v307 ^ v311) + 1419157410, 27));
            v320 = v317 ^ v318 ^ v307 ^ v311 ^ (WORD1(v713) * __ROR4__(v309 + v319, 9) - __ROR4__(v319, 30));
            v321 = v319 ^ (v701 * (v320 - puResult) - (v320 >> 13));
            v322 = v320 ^ (HIWORD(v713) * __ROR4__(v321 ^ WORD1(v713), 26) - __ROR4__(v321, 30));
            v323 = v321 ^ (v309 - (v322 ^ 0xAB69605E));
            v324 = v322 ^ (WORD1(v713) * (puResult ^ v323)) ^ __ROR4__(v323, 6);
            v325 = v323 ^ (__ROR4__(v324, 30) + v701 * __ROR4__(v309 + v324, 15));
            v326 = v324 ^ (HIWORD(v713) * __ROR4__(v325 + 1419157410, 14) - __ROR4__(v325, 24));
            v327 = v325 ^ __ROR4__(v326, 10) ^ (puResult * __ROR4__(v326 ^ 0xAB69605E, 12));
            v328 = v327 ^ (HIWORD(v713)
                         * (v701 + __ROR4__(~(v326 ^ (v327 >> 10) ^ (WORD1(v713) * (v327 ^ HIWORD(v713)))), 5)));
            v329 = v326 ^ (v327 >> 10) ^ (WORD1(v713) * (v327 ^ HIWORD(v713))) ^ (v328 - HIWORD(v713)) ^ 0xAB69605E;
            v330 = v328 ^ ((v329 >> 2) + puResult * __ROR4__(HIWORD(v713) ^ v329, 30));
            v331 = v329 ^ (__ROR4__(v330, 25) + WORD1(v713) * __ROR4__(v330 - v309, 6));
            v332 = v330 ^ (v701 * (puResult ^ v331) + __ROR4__(v331, 9));
            v333 = v331 ^ (__ROR4__(v332, 25) + HIWORD(v713) * __ROR4__(WORD1(v713) ^ v332, 27));
            v334 = v309 ^ v332 ^ v333 ^ 0xAB69605E;
            v335 = v333 ^ (puResult * (__ROR4__(v334, 3) - WORD1(v713)));
            v336 = v334 ^ (v701 * __ROR4__(v335 - v309, 1) - __ROR4__(v335, 6));
            v337 = v335 ^ (__ROR4__(v336, 18) + HIWORD(v713) * __ROR4__(v336 - 1419157410, 29));
            v338 = v336 ^ (puResult * __ROR4__(v337 - 1419157410, 17) - __ROR4__(v337, 14));
            v339 = v337 ^ (v338 >> 3) ^ (WORD1(v713) * (v701 ^ v338));
            v306 = v338 ^ v313 ^ __ROR4__(v339, 30) ^ (v701 * __ROR4__(v309 ^ v339, 28));
            v307 = v339 ^ v314;
            v340 = (_BYTE *)pcchLength;
            *(_BYTE *)(pcchLength - 4) = v306;
            *v340 = v307;
            *(v340 - 5) = __ROR4__(v306, 8);
            *(v340 - 1) = __ROR4__(v307, 8);
            *(v340 - 6) = __ROR4__(v306, 16);
            *(v340 - 2) = __ROR4__(v307, 16);
            *(v340 - 7) = __ROR4__(v306, 24);
            *(v340 - 3) = __ROR4__(v307, 24);
            v313 = v316;
            v314 = v317;
            pcchLength = (size_t)(v340 + 8);
            --v315;
            v312 = (unsigned __int8 *)dwBytes;
            v310 = puResult;
          }
          while ( v315 );
          v290 = v705;
          v9 = (void *)v716;
          v5 = v711;
          v27 = v721;
          v72 = v718;
          v279 = v719;
          v289 = (DirectUI *)v729;
          v308 = ullAugend;
        }
        for ( i = 0LL; i < v308; ++i )
        {
          v290 ^= *((_BYTE *)v289 + i);
        }
        v711 = (LPVOID)v717;
        v708 = (ULONGLONG)v279;
        v719 = v279;
        if ( v290 != *(_QWORD *)(v308 + v724) )
        {
          DirectUI::HFree(v289, v279);
          goto LABEL_396;
        }
        v342 = v72;
        uAugend = 0;
        v721 = (ULONGLONG)v289;
        if ( (unsigned int)ullAugend < 4 )
        {
          v719 = v279;
LABEL_436:
          v72 = v342;
          goto LABEL_437;
        }
        LODWORD(ullAddend) = *(_DWORD *)v289;
        v343 = RtlULongLongAdd((ULONGLONG)v289, 4uLL, &v721);
        v722 = v344;
        v719 = (LPVOID)v708;
        v717 = (ULONGLONG)v711;
        v72 = v345;
        if ( v343 < 0 )
        {
          goto LABEL_439;
        }
        v343 = RtlUIntAdd(0, 4u, &uAugend);
        v722 = (ULONGLONG)v289;
        v719 = (LPVOID)v708;
        v717 = (ULONGLONG)v711;
        if ( v343 < 0 )
        {
          goto LABEL_439;
        }
        if ( (unsigned int)ullAugend - uAugend < 4 )
        {
          v719 = (LPVOID)v708;
          v717 = (ULONGLONG)v711;
LABEL_437:
          v722 = (ULONGLONG)v289;
LABEL_438:
          v343 = STATUS_DATA_ERROR;
          goto LABEL_439;
        }
        puResult = *(_DWORD *)v721;
        v343 = RtlULongLongAdd(v721, 4uLL, &v721);
        v722 = v346;
        v719 = (LPVOID)v708;
        v717 = (ULONGLONG)v711;
        if ( v343 < 0 )
        {
          goto LABEL_439;
        }
        v343 = RtlUIntAdd(uAugend, 4u, &uAugend);
        v722 = (ULONGLONG)v289;
        v719 = (LPVOID)v708;
        v717 = (ULONGLONG)v711;
        if ( v343 < 0 )
        {
          goto LABEL_439;
        }
        if ( (unsigned int)ullAugend - uAugend < puResult )
        {
          v719 = (LPVOID)v708;
LABEL_435:
          v717 = (ULONGLONG)v711;
          goto LABEL_436;
        }
        v343 = RtlUIntAdd(uAugend, puResult, &uAugend);
        v722 = (ULONGLONG)v289;
        v719 = (LPVOID)v708;
        v717 = (ULONGLONG)v711;
        v72 = v342;
        if ( v343 >= 0 )
        {
          if ( (unsigned __int64)v289 + (unsigned int)ullAugend < puResult + v721
            || (unsigned __int64)v289 + (unsigned int)ullAugend - puResult - v721 >= 8 )
          {
            v719 = (LPVOID)v708;
            goto LABEL_435;
          }
          pcchLength = 0LL;
          v729 = 0LL;
          dwBytes = 0LL;
          ullAugend = 0LL;
          v343 = 0;
          v706 = 0;
          v722 = (ULONGLONG)v289;
          v719 = (LPVOID)v708;
          v717 = (ULONGLONG)v711;
          v72 = v342;
          if ( v721 )
          {
            v724 = v721;
            v343 = RtlULongLongAdd(v721, puResult, &v729);
            v722 = v347;
            v719 = (LPVOID)v708;
            v717 = (ULONGLONG)v711;
            if ( v343 < 0 )
            {
              goto LABEL_439;
            }
            v722 = v347;
            v719 = (LPVOID)v708;
            v717 = (ULONGLONG)v711;
            v348 = v729;
            v349 = v724;
            while ( v349 < v348 )
            {
              v343 = RtlULongLongAdd(v349, 4uLL, &dwBytes);
              if ( v343 < 0 )
              {
                goto LABEL_430;
              }
              if ( dwBytes > v351 )
              {
                goto LABEL_420;
              }
              uAddend[0] = v352;
              v343 = RtlUIntAdd(4u, *v350, uAddend);
              if ( v343 < 0 )
              {
                goto LABEL_439;
              }
              v343 = RtlULongLongAdd(v353, uAddend[0], &ullAugend);
              if ( v343 < 0 )
              {
LABEL_430:
                v357 = v352;
                goto LABEL_431;
              }
              v349 = ullAugend;
              if ( ullAugend > v348 )
              {
                goto LABEL_420;
              }
              ++v706;
            }
            if ( v349 != v348 )
            {
LABEL_420:
              v343 = STATUS_INVALID_PARAMETER;
              goto LABEL_439;
            }
          }
          v354 = puResult;
          if ( !puResult )
          {
            v356 = (void *)pcchLength;
            goto LABEL_427;
          }
          v355 = GetProcessHeap();
          v356 = HeapAlloc(v355, 8u, puResult);
          pcchLength = (size_t)v356;
          if ( v356 )
          {
            v343 = 0;
            v354 = puResult;
LABEL_427:
            if ( v721 )
            {
              memcpy_0(v356, (const void *)v721, v354);
            }
            v707 = pcchLength;
            v357 = v706;
            v720 = v706;
LABEL_431:
            if ( v343 < 0 || (_DWORD)ullAddend == v357 )
            {
              goto LABEL_439;
            }
            goto LABEL_438;
          }
          v707 = 0LL;
          v720 = 0;
          v343 = STATUS_NO_MEMORY;
        }
LABEL_439:
        v8 = v343 | 0x10000000;
        goto LABEL_291;
      }
      if ( v251 != v701 || uAddend[0] + (_DWORD)v261 + (_DWORD)v260 + 12LL != v251 )
      {
        goto LABEL_315;
      }
      v262 = GetProcessHeap();
      v263 = HeapAlloc(v262, 8u, 0x30uLL);
      v264 = v263;
      if ( !v263 )
      {
        v719 = 0LL;
        v8 = -805306345;
        v701 = -805306345;
        v27 = (ULONGLONG)v718;
        v72 = (char *)v711;
        v5 = (void *)v716;
        v9 = (void *)v709;
        v714 = v708;
        goto LABEL_235;
      }
      v259 = 0;
      if ( dwBytes )
      {
        *(_DWORD *)v263 = uAddend[0];
        v265 = GetProcessHeap();
        v266 = HeapAlloc(v265, 8u, pcchLength);
        if ( !v266 )
        {
          goto LABEL_342;
        }
        v264[1] = v266;
        memcpy_0(v266, (const void *)dwBytes, pcchLength);
      }
      else
      {
        *(_DWORD *)v263 = 0;
        v263[1] = 0LL;
      }
      if ( !ullAugend )
      {
        *((_DWORD *)v264 + 4) = 0;
        v264[3] = 0LL;
LABEL_340:
        v269 = (const void *)v713;
        if ( v713 )
        {
          *((_DWORD *)v264 + 8) = v261;
          v270 = GetProcessHeap();
          v271 = HeapAlloc(v270, 8u, v261);
          if ( !v271 )
          {
            goto LABEL_342;
          }
          v264[5] = v271;
          v259 = 0;
          memcpy_0(v271, v269, v261);
        }
        else
        {
          *((_DWORD *)v264 + 8) = 0;
          v264[5] = 0LL;
        }
        v257 = v264;
LABEL_352:
        if ( v259 < 0 )
        {
          v719 = 0LL;
          if ( v257 )
          {
            v280 = (void *)v257[1];
            if ( v280 )
            {
              v281 = GetProcessHeap();
              HeapFree(v281, 0, v280);
              v257[1] = 0LL;
            }
            v282 = (void *)v257[3];
            if ( v282 )
            {
              v283 = GetProcessHeap();
              HeapFree(v283, 0, v282);
              v257[3] = 0LL;
            }
            v284 = (void *)v257[5];
            if ( v284 )
            {
              v285 = GetProcessHeap();
              HeapFree(v285, 0, v284);
              v257[5] = 0LL;
            }
            v286 = GetProcessHeap();
            HeapFree(v286, 0, v257);
            v719 = 0LL;
          }
        }
        else
        {
          v719 = v257;
        }
        goto LABEL_354;
      }
      *((_DWORD *)v264 + 4) = v260;
      v267 = GetProcessHeap();
      v268 = HeapAlloc(v267, 8u, v260);
      if ( v268 )
      {
        v264[3] = v268;
        v259 = 0;
        memcpy_0(v268, (const void *)ullAugend, v260);
        goto LABEL_340;
      }
LABEL_342:
      v259 = STATUS_NO_MEMORY;
      v272 = (void *)v264[1];
      if ( v272 )
      {
        v273 = GetProcessHeap();
        HeapFree(v273, 0, v272);
        v264[1] = 0LL;
      }
      v274 = (void *)v264[3];
      if ( v274 )
      {
        v275 = GetProcessHeap();
        HeapFree(v275, 0, v274);
        v264[3] = 0LL;
      }
      v276 = (void *)v264[5];
      if ( v276 )
      {
        v277 = GetProcessHeap();
        HeapFree(v277, 0, v276);
        v264[5] = 0LL;
      }
      v278 = GetProcessHeap();
      HeapFree(v278, 0, v264);
      goto LABEL_352;
    }
  }
  else
  {
    LastError = GetLastError();
    v701 = LastError;
    v8 = LastError;
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      v701 = v8;
    }
    puResult = v244;
    if ( v8 >= 0 )
    {
      v8 = -2147467259;
      v701 = -2147467259;
      puResult = v244;
    }
  }
  if ( v8 == -805306333 )
  {
    v8 = -2147024774;
    v701 = -2147024774;
    v27 = (ULONGLONG)v718;
    v72 = (char *)v711;
    v714 = v708;
    goto LABEL_235;
  }
  v253 = (ULONGLONG)v718;
  v27 = (ULONGLONG)v718;
  v254 = (char *)v711;
  v72 = (char *)v711;
  v255 = v5;
  v256 = v9;
  v252 = v708;
  v714 = v708;
  if ( v8 >= 0 )
  {
    v251 = puResult;
    goto LABEL_309;
  }
LABEL_235:
  if ( v72 )
  {
LABEL_236:
    v207 = GetProcessHeap();
    HeapFree(v207, 0, v72);
  }
  if ( v27 )
  {
    v208 = *(void **)(v27 + 8);
    if ( v208 )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, v208);
      *(_QWORD *)(v27 + 8) = 0LL;
    }
    v210 = *(void **)(v27 + 24);
    if ( v210 )
    {
      v211 = GetProcessHeap();
      HeapFree(v211, 0, v210);
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    v212 = *(void **)(v27 + 40);
    if ( v212 )
    {
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v212);
      *(_QWORD *)(v27 + 40) = 0LL;
    }
    v214 = GetProcessHeap();
    HeapFree(v214, 0, (LPVOID)v27);
  }
  v215 = (void *)v714;
  if ( v714 )
  {
    v216 = GetProcessHeap();
    HeapFree(v216, 0, v215);
  }
  v217 = (void *)v717;
  if ( v717 )
  {
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v217);
  }
  v219 = v719;
  if ( v719 )
  {
    v220 = (void *)*((_QWORD *)v719 + 1);
    if ( v220 )
    {
      v221 = GetProcessHeap();
      HeapFree(v221, 0, v220);
      v219[1] = 0LL;
    }
    v222 = (void *)v219[3];
    if ( v222 )
    {
      v223 = GetProcessHeap();
      HeapFree(v223, 0, v222);
      v219[3] = 0LL;
    }
    v224 = (void *)v219[5];
    if ( v224 )
    {
      v225 = GetProcessHeap();
      HeapFree(v225, 0, v224);
      v219[5] = 0LL;
    }
    v226 = GetProcessHeap();
    HeapFree(v226, 0, v219);
  }
  v227 = (void *)v722;
  if ( v722 )
  {
    v228 = GetProcessHeap();
    HeapFree(v228, 0, v227);
  }
LABEL_259:
  v229 = v707;
  if ( v8 < 0 )
  {
LABEL_263:
    v27 = v229;
    goto LABEL_17;
  }
  v230 = v720;
  if ( !v720 )
  {
    v8 = -1073425151;
LABEL_262:
    v701 = v8;
    goto LABEL_263;
  }
  if ( !v707 )
  {
    v8 = -1073741811;
    goto LABEL_262;
  }
  v729 = v707;
  v8 = RtlULongLongAdd(v707, 4uLL, &v729);
  v701 = v8;
  if ( v8 < 0 )
  {
LABEL_456:
    v9 = v358;
    goto LABEL_263;
  }
  v360 = (signed int *)v729;
  if ( !*v359 )
  {
    v360 = 0LL;
  }
  if ( *v359 != 4 )
  {
    v8 = -1073741789;
LABEL_455:
    v701 = v8;
    goto LABEL_456;
  }
  v8 = *v360;
  v701 = v8;
  if ( v8 == -805306333 )
  {
    v706 = -2147024774;
  }
  else
  {
    v706 = v8;
    if ( v8 != -2147024774 )
    {
      v706 = v8;
      v9 = v358;
      if ( v8 < 0 )
      {
        goto LABEL_263;
      }
    }
  }
  if ( v230 != 6 )
  {
    v8 = -1073425151;
    goto LABEL_455;
  }
  ullAugend = v229;
  v361 = 0;
  v9 = v358;
  v707 = v229;
  while ( !v361 )
  {
    v8 = RtlULongLongAdd(v229, 4uLL, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_50;
    }
    v8 = RtlULongLongAdd(ullAugend, v362, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_50;
    }
    v361 = v363 + 1;
    v229 = ullAugend;
  }
  v8 = RtlULongLongAdd(v229, 4uLL, &ullAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_50;
  }
  v365 = (ULONGLONG *)ullAugend;
  if ( !v364 )
  {
    v365 = 0LL;
  }
  if ( v364 != 8 )
  {
    goto LABEL_48;
  }
  v366 = v61;
  ullAugend = v61;
  v367 = 0;
  v724 = *v365;
  v368 = 4LL;
  while ( v367 < 2 )
  {
    v8 = RtlULongLongAdd(v366, v368, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlULongLongAdd(ullAugend, v369, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v367 = v370 + 1;
    v366 = ullAugend;
  }
  v8 = RtlULongLongAdd(v366, v368, &ullAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v373 = (_DWORD *)ullAugend;
  if ( !v371 )
  {
    v373 = 0LL;
  }
  if ( v371 != v372 )
  {
LABEL_66:
    v8 = -1073741789;
LABEL_67:
    v701 = v8;
    goto LABEL_16;
  }
  v72 = (char *)v707;
  v374 = v707;
  ullAugend = v707;
  LODWORD(ullAddend) = *v373;
  while ( 1 )
  {
    v375 = RtlULongLongAdd(v374, 4uLL, &ullAugend);
    v8 = v375;
    v701 = v375;
    if ( v377 >= 3 )
    {
      break;
    }
    if ( v375 < 0 )
    {
      goto LABEL_480;
    }
    v8 = RtlULongLongAdd(ullAugend, v376, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_480;
    }
    v374 = ullAugend;
  }
  if ( v375 < 0 )
  {
    goto LABEL_480;
  }
  v378 = (unsigned int *)v72;
  ullAugend = (size_t)v72;
  v379 = 0;
  while ( v379 < 4 )
  {
    v380 = *v378;
    v8 = RtlULongLongAdd((ULONGLONG)v378, 4uLL, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlULongLongAdd(ullAugend, v380, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v379 = v381 + 1;
    v378 = (unsigned int *)ullAugend;
  }
  v8 = RtlULongLongAdd((ULONGLONG)v378, 4uLL, &ullAugend);
  v701 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v383 = (UINT *)ullAugend;
  if ( !v382 )
  {
    v383 = 0LL;
  }
  if ( v382 != 4 )
  {
    goto LABEL_66;
  }
  v384 = v707;
  v385 = (unsigned int *)v707;
  ullAugend = v707;
  v386 = 0;
  uAddend[0] = *v383;
  while ( 1 )
  {
    v729 = v384;
    if ( v386 >= 5 )
    {
      break;
    }
    v387 = *v385;
    v8 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v8 = RtlULongLongAdd(ullAugend, v387, &ullAugend);
    v701 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
    v386 = v388 + 1;
    v385 = (unsigned int *)ullAugend;
    v384 = v707;
  }
  v389 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &ullAugend);
  v8 = v389;
  v701 = v389;
  if ( v389 < 0 )
  {
    v701 = v389;
    goto LABEL_16;
  }
  v393 = (int *)ullAugend;
  if ( !v390 )
  {
    v393 = 0LL;
  }
  if ( v390 != 4 )
  {
    goto LABEL_66;
  }
  v394 = *v393;
  if ( Size != v724 )
  {
    v8 = -1073425151;
    goto LABEL_67;
  }
  v737 = v394;
  v395 = ullAddend;
  v738 = ullAddend;
  if ( uAddend[0] > 4 || (unsigned int)v391 > 4 )
  {
    v8 = -2147024774;
    goto LABEL_67;
  }
  memcpy_0(v752, v392, v391);
  v738 = v395;
  v737 = v394;
  v707 = v729;
  if ( !v706 )
  {
    goto LABEL_16;
  }
  v8 = v706;
  v701 = v706;
  v738 = v395;
  v737 = v394;
  v27 = v729;
LABEL_17:
  lpMem[0] = 0LL;
  v28 = (char *)lpMem[1];
  if ( lpMem[1] )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v28);
    v28 = 0LL;
    lpMem[1] = 0LL;
  }
  if ( v27 )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, (LPVOID)v27);
  }
  if ( v9 )
  {
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v9);
  }
  if ( v5 )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v5);
  }
  if ( v8 < 0 )
  {
    v6 = v728;
    goto LABEL_867;
  }
  if ( v737 != (_DWORD)v28 )
  {
    v33 = v28;
    *(_OWORD *)v731 = 0LL;
    puResult = (unsigned int)v28;
    v714 = (ULONGLONG)v28;
    v34 = GetProcessHeap();
    v35 = (char *)HeapAlloc(v34, 8u, 0xA0uLL);
    v36 = v35;
    if ( !v35 )
    {
      v41 = v28;
      goto LABEL_856;
    }
    *(_OWORD *)v35 = xmmword_1804DA420[0];
    *((_OWORD *)v35 + 1) = xmmword_1804DA420[1];
    *((_OWORD *)v35 + 2) = xmmword_1804DA420[2];
    *((_OWORD *)v35 + 3) = xmmword_1804DA420[3];
    *((_OWORD *)v35 + 4) = xmmword_1804DA420[4];
    *((_OWORD *)v35 + 5) = xmmword_1804DA420[5];
    *((_OWORD *)v35 + 6) = xmmword_1804DA420[6];
    *((_OWORD *)v35 + 7) = xmmword_1804DA420[7];
    *((_OWORD *)v35 + 8) = xmmword_1804DA420[8];
    *((_OWORD *)v35 + 9) = xmmword_1804DA420[9];
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, 8uLL);
    if ( !v38 )
    {
      v41 = v36;
      goto LABEL_856;
    }
    *v38 = qword_1804DA410;
    v724 = __rdtsc();
    uAugend = (unsigned int)v28;
    uAddend[0] = (unsigned int)v28;
    v39 = RtlUIntAdd(4u, 4u, uAddend);
    v33 = v40;
    v41 = v36;
    if ( v39 < 0 )
    {
      goto LABEL_856;
    }
    if ( RtlUIntAdd(0, uAddend[0], &uAugend) < 0 )
    {
      goto LABEL_856;
    }
    uAddend[0] = (unsigned int)v28;
    if ( RtlUIntAdd(4u, 0xA0u, uAddend) < 0 )
    {
      goto LABEL_856;
    }
    v42 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
    if ( (v43 | v42) < 0 )
    {
      goto LABEL_856;
    }
    uAddend[0] = (unsigned int)v28;
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_856;
    }
    v44 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
    if ( (v45 | v44) < 0 )
    {
      goto LABEL_856;
    }
    uAddend[0] = (unsigned int)v28;
    if ( RtlUIntAdd(4u, 8u, uAddend) < 0 )
    {
      goto LABEL_856;
    }
    v46 = RtlUIntAdd(uAugend, uAddend[0], &uAugend);
    if ( (v47 | v46) < 0 )
    {
      goto LABEL_856;
    }
    v731[1] = uAugend;
    v48 = uAugend;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    if ( !v50 )
    {
      goto LABEL_856;
    }
    *(_QWORD *)&v731[2] = v50;
    v731[0] = 0;
    LODWORD(v730) = 0;
    v729 = 0LL;
    Size = (ULONGLONG)v50;
    v721 = (ULONGLONG)v33;
    v718 = v36;
    v396 = 0LL;
    v706 = 0;
    v397 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, &v730);
    if ( v397 < 0 || (unsigned __int64)(v399 + 2) > *(_QWORD *)&v731[2] + (unsigned __int64)v731[1] )
    {
      goto LABEL_856;
    }
    *v399 = v398;
    *(_DWORD *)v730 = v398;
    v401 = ++v731[0];
    LODWORD(v730) = 0;
    v729 = 0LL;
    if ( v41 )
    {
      if ( !v400 )
      {
        goto LABEL_856;
      }
    }
    else if ( v400 )
    {
      goto LABEL_856;
    }
    if ( *(_QWORD *)&v731[2] )
    {
      v402 = *(UINT **)&v731[2];
      Size = *(_QWORD *)&v731[2];
      while ( (unsigned int)v396 < v401 )
      {
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, *v402, uAddend) < 0 || RtlULongLongAdd(v403, uAddend[0], &Size) < 0 )
        {
          goto LABEL_856;
        }
        LODWORD(v396) = (_DWORD)v396 + 1;
        v402 = (UINT *)Size;
      }
      v396 = 0LL;
      if ( RtlULongLongAdd((ULONGLONG)v402, 4uLL, &v730) < 0
        || (unsigned __int64)v404 + v405 + 4 > *(_QWORD *)&v731[2] + (unsigned __int64)v731[1] )
      {
        goto LABEL_856;
      }
      *v404 = v405;
      if ( v41 )
      {
        memcpy_0((void *)v730, v41, v405);
      }
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(4u, v400, uAddend) < 0 || RtlUIntAdd(v731[1], uAddend[0], &v731[1]) < 0 )
      {
        goto LABEL_856;
      }
    }
    v406 = ++v731[0];
    LODWORD(v730) = 0;
    v729 = 0LL;
    if ( !v33 )
    {
      goto LABEL_856;
    }
    if ( *(_QWORD *)&v731[2] )
    {
      v407 = *(UINT **)&v731[2];
      Size = *(_QWORD *)&v731[2];
      while ( (unsigned int)v396 < v406 )
      {
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, *v407, uAddend) < 0 || RtlULongLongAdd(v408, uAddend[0], &Size) < 0 )
        {
          goto LABEL_856;
        }
        LODWORD(v396) = (_DWORD)v396 + 1;
        v407 = (UINT *)Size;
      }
      v396 = 0LL;
      if ( RtlULongLongAdd((ULONGLONG)v407, 4uLL, &v730) < 0
        || (unsigned __int64)v409 + v410 + 4 > *(_QWORD *)&v731[2] + (unsigned __int64)v731[1] )
      {
        goto LABEL_856;
      }
      *v409 = v410;
      memcpy_0((void *)v730, v33, (unsigned int)v410);
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v731[1], uAddend[0], &v731[1]) < 0 )
      {
        goto LABEL_856;
      }
    }
    v411 = ++v731[0];
    LODWORD(v730) = 0;
    v729 = 0LL;
    if ( *(_QWORD *)&v731[2] )
    {
      v412 = *(UINT **)&v731[2];
      Size = *(_QWORD *)&v731[2];
      v413 = 0;
      while ( v413 < v411 )
      {
        uAddend[0] = 0;
        if ( RtlUIntAdd(4u, *v412, uAddend) < 0 || RtlULongLongAdd(v414, uAddend[0], &Size) < 0 )
        {
          goto LABEL_856;
        }
        v413 = v415 + 1;
        v412 = (UINT *)Size;
      }
      if ( RtlULongLongAdd((ULONGLONG)v412, 4uLL, &v730) < 0
        || (unsigned __int64)(v416 + 3) > *(_QWORD *)&v731[2] + (unsigned __int64)v731[1] )
      {
        goto LABEL_856;
      }
      *v416 = 8;
      *(_QWORD *)v730 = v724;
    }
    else
    {
      uAddend[0] = 0;
      if ( RtlUIntAdd(4u, 8u, uAddend) < 0 || RtlUIntAdd(v731[1], uAddend[0], &v731[1]) < 0 )
      {
        goto LABEL_856;
      }
    }
    ++v731[0];
    uAddend[0] = 0;
    if ( RtlUIntAdd(4u, 4u, uAddend) < 0
      || (v706 = uAddend[0], uAddend[0] = 0, RtlUIntAdd(v417, v417 + 4, uAddend) < 0)
      || RtlUIntAdd(v418, uAddend[0], &v706) < 0 )
    {
LABEL_856:
      v676 = (_DWORD *)v714;
LABEL_857:
      *(_QWORD *)v731 = 0LL;
      v28 = *(char **)&v731[2];
      if ( *(_QWORD *)&v731[2] )
      {
        v685 = GetProcessHeap();
        HeapFree(v685, 0, v28);
        v28 = 0LL;
        *(_QWORD *)&v731[2] = 0LL;
      }
      if ( v676 )
      {
        v686 = GetProcessHeap();
        HeapFree(v686, 0, v676);
      }
      if ( v41 )
      {
        v687 = GetProcessHeap();
        HeapFree(v687, 0, v41);
      }
      if ( v33 )
      {
        v688 = GetProcessHeap();
        HeapFree(v688, 0, v33);
      }
      goto LABEL_865;
    }
    v728 = v706;
    v711 = 0LL;
    v706 = 0;
    ullAugend = 0LL;
    v719 = 0LL;
    LODWORD(ullAddend) = 0;
    v716 = 0LL;
    v717 = 0LL;
    v713 = 0LL;
    v724 = __rdtsc();
    v736 = 8;
    v419 = RtlUIntAdd(8u, v731[1], &v736);
    if ( v419 >= 0 )
    {
      v421 = (v736 + 7) & 0xFFFFFFF8;
      if ( v421 < v736 )
      {
        goto LABEL_856;
      }
      v736 = (v736 + 7) & 0xFFFFFFF8;
      v422 = v421;
      v423 = GetProcessHeap();
      v424 = HeapAlloc(v423, 8u, v422);
      v729 = (ULONGLONG)v424;
      if ( !v424 )
      {
        v429 = -805306345;
        goto LABEL_840;
      }
      v708 = (ULONGLONG)v424;
      *v424 = v731[0];
      v419 = RtlULongLongAdd((ULONGLONG)v424, 4uLL, &v708);
      Size = v426;
      if ( v419 < 0
        || (v427 = v708, *(_DWORD *)v708 = v731[1], v419 = RtlULongLongAdd(v427, v425, &v708), Size = v428, v419 < 0) )
      {
        v441 = GetProcessHeap();
        HeapFree(v441, 0, (LPVOID)Size);
        v420 = 0;
      }
      else
      {
        *(_QWORD *)(v736 + v428 - 8) = v724;
        memcpy_0((void *)v708, *(const void **)&v731[2], v731[1]);
        v711 = (LPVOID)v729;
        v420 = v736;
        v706 = v736;
      }
    }
    v429 = v419 | 0x10000000;
    if ( v429 < 0 )
    {
      v504 = (char *)v711;
      goto LABEL_816;
    }
    v708 = 0LL;
    v430 = (unsigned __int8 *)v711;
    if ( !v711 )
    {
      goto LABEL_856;
    }
    if ( !v420 || (dwBytes = v420 + 8LL, v431 = DirectUI::HAlloc((DirectUI *)dwBytes), (Size = (ULONGLONG)v431) == 0) )
    {
      v429 = -805306367;
      v504 = (char *)v711;
      goto LABEL_817;
    }
    v432 = 0;
    v705 = 0;
    v433 = 0LL;
    if ( v706 )
    {
      do
      {
        v432 ^= v430[v433++];
      }
      while ( v433 < v706 );
      v705 = v432;
    }
    v709 = 0xC81ECB17B1B54A58uLL;
    v434 = v430;
    pcchLength = (size_t)v431;
    v435 = 0;
    v436 = -1;
    v720 = 0;
    uAugend = 0;
    v437 = v706 & 7;
    if ( (v706 & 7) != 0 )
    {
      v438 = 0;
      v439 = 56;
      v440 = 0;
      do
      {
        v720 = *v434++;
        if ( v440 >= 4 )
        {
          v720 <<= v439;
          v438 |= v720;
        }
        else
        {
          v720 <<= v439 - 32;
          v435 |= v720;
        }
        v720 = v438;
        uAugend = v435;
        ++v440;
        v439 -= 8;
      }
      while ( (int)v440 < (int)v437 );
      v435 ^= 0xB17A307A;
      v442 = v438 ^ 0x42F6B18D;
      uAddend[0] = 0;
      v729 = (ULONGLONG)v434;
      v443 = v435;
      v444 = v442;
      v711 = v430;
      v721 = (ULONGLONG)v33;
      v718 = v41;
      v432 = v705;
      v445 = (_BYTE *)pcchLength;
      v446 = 0;
      do
      {
        v724 = (ULONGLONG)(v445 + 1);
        if ( v446 >= 4 )
        {
          v444 = __ROR4__(v444, 24);
          v447 = v444;
        }
        else
        {
          v443 = __ROR4__(v443, 24);
          v447 = v443;
        }
        *v445 = v447;
        ++v446;
        v445 = (_BYTE *)v724;
      }
      while ( v446 < (int)v437 );
      pcchLength = v724;
      v396 = (unsigned int *)ullAugend;
      v434 = (unsigned __int8 *)v729;
      if ( v437 <= 4 )
      {
        v436 = 0;
        if ( v437 < 4 )
        {
          v435 = v435 >> (8 * (4 - v437)) << (8 * (4 - v437));
        }
      }
      else
      {
        v436 = v442 >> (8 * (8 - v437)) << (8 * (8 - v437));
      }
    }
    v448 = v706;
    if ( (unsigned __int64)v706 >> 3 )
    {
      v449 = WORD2(v709);
      v450 = WORD1(v709);
      LODWORD(v707) = WORD1(v709);
      v451 = (_BYTE *)(pcchLength + 7);
      v452 = v434 + 2;
      v453 = (unsigned __int64)v706 >> 3;
      v454 = v720;
      v455 = uAugend;
      do
      {
        v456 = v452[1] | ((*v452 | ((*(v452 - 1) | (*(v452 - 2) << 8)) << 8)) << 8);
        v457 = v452[5] | ((v452[4] | ((v452[3] | (v452[2] << 8)) << 8)) << 8);
        uAddend[0] = v457 ^ v436;
        v724 = (ULONGLONG)(v452 + 8);
        v458 = HIDWORD(v709) ^ v456 ^ v435 ^ ((v457 ^ v436) - 19032);
        v459 = v457 ^ v436 ^ (__ROR4__(v458, 7) + v450 * __ROR4__(v456 ^ v435 ^ ((v457 ^ v436) - 19032), 15));
        v460 = v458 ^ (v449 * __ROR4__(v459 - 1313519016, 9) - __ROR4__(v459, 10));
        v461 = v459 ^ (__ROR4__(v460, 27) + HIWORD(v709) * __ROR4__(v460 ^ v449, 28));
        v462 = v460 ^ (HIDWORD(v709) - (v461 ^ 0xB1B54A58));
        v463 = v461 ^ (WORD1(v709) * (v462 - 19032) - (v462 >> 6));
        v464 = v462 ^ (19032 * (v449 ^ __ROR4__(v463, 15)));
        v465 = v463 ^ (v449 * (HIWORD(v709) + __ROR4__(~v464, 3)));
        v466 = v465 ^ (v707 * (HIWORD(v709) ^ v464 ^ (v465 - 19032 - HIDWORD(v709)))) ^ __ROR4__(
                                                                                          v464 ^ (v465
                                                                                                - 19032
                                                                                                - HIDWORD(v709)),
                                                                                          10);
        v467 = v464 ^ (v465 - 19032 - HIDWORD(v709)) ^ __ROR4__(v466, 3) ^ (v449 * __ROR4__(v466 ^ 0x4A58, 26));
        v468 = v466 ^ (19032 * (__ROR4__(v467, 15) - HIWORD(v709)));
        v469 = v467 ^ (19032 * (HIWORD(v709) ^ v468)) ^ ((v468 ^ (v468 >> 14)) >> 1) ^ (19032
                                                                                      * ((8 * (v468 - v449)) | ((unsigned __int64)(v468 - v449) >> 29)));
        v470 = v468 ^ (WORD1(v709) * (v469 - v449) - (v469 >> 13));
        v471 = v469 ^ __ROR4__(v470, 11) ^ (v449 * __ROR4__(-1313519016 - v470, 9));
        v472 = v470 ^ (v471 + 1313519016 - HIWORD(v709));
        v473 = v471 ^ (19032 * (v472 ^ WORD1(v709)) - __ROR4__(v472, 7));
        v474 = v472 ^ (WORD1(v709) * __ROR4__(HIWORD(v709) ^ v473, 28) - __ROR4__(v473, 16));
        v475 = v473 ^ (__ROR4__(v474, 4) + v449 * __ROR4__(-1313519016 - v474, 10));
        v476 = v474 ^ __ROR4__(v475, 9) ^ (HIWORD(v709) * __ROR4__(v475 + 1313519016, 4));
        v477 = v475 ^ (19032 * __ROR4__(HIDWORD(v709) ^ v476, 24) - __ROR4__(v476, 30));
        v478 = v476 ^ (WORD1(v709) * __ROR4__(HIDWORD(v709) - v477, 11) - __ROR4__(v477, 12));
        v479 = v477 ^ (v478 >> 8) ^ (v449 * (WORD1(v709) ^ v478));
        v435 = v479 ^ v455;
        v436 = v478 ^ v479 ^ v454 ^ HIDWORD(v709) ^ 0xB1B54A58;
        *(v451 - 4) = v479 ^ v455;
        *v451 = v436;
        *(v451 - 5) = __ROR4__(v479 ^ v455, 8);
        *(v451 - 1) = __ROR4__(v436, 8);
        *(v451 - 6) = __ROR4__(v479 ^ v455, 16);
        *(v451 - 2) = __ROR4__(v436, 16);
        *(v451 - 7) = __ROR4__(v479 ^ v455, 24);
        *(v451 - 3) = __ROR4__(v436, 24);
        v455 = v456;
        v454 = v457;
        v451 += 8;
        --v453;
        v452 = (unsigned __int8 *)v724;
        v450 = WORD1(v709);
      }
      while ( v453 );
      v432 = v705;
      v8 = v701;
      v41 = v718;
      v33 = (void *)v721;
      v396 = (unsigned int *)ullAugend;
      v448 = v706;
    }
    v480 = (const void *)Size;
    *(_QWORD *)(Size + v448) = v432;
    v481 = GetProcessHeap();
    v482 = HeapAlloc(v481, 8u, 0x30uLL);
    if ( v482 )
    {
      *(_DWORD *)v482 = dwBytes;
      v483 = GetProcessHeap();
      v484 = HeapAlloc(v483, 8u, (unsigned int)dwBytes);
      if ( !v484 )
      {
        goto LABEL_597;
      }
      v482[1] = v484;
      memcpy_0(v484, v480, (unsigned int)dwBytes);
      *((_DWORD *)v482 + 4) = 160;
      v485 = GetProcessHeap();
      v486 = HeapAlloc(v485, 8u, 0xA0uLL);
      v487 = 0;
      if ( !v486 )
      {
        goto LABEL_597;
      }
      v482[3] = v486;
      *v486 = xmmword_1804DA370[0];
      v486[1] = xmmword_1804DA370[1];
      v486[2] = xmmword_1804DA370[2];
      v486[3] = xmmword_1804DA370[3];
      v486[4] = xmmword_1804DA370[4];
      v486[5] = xmmword_1804DA370[5];
      v486[6] = xmmword_1804DA370[6];
      v486[7] = xmmword_1804DA370[7];
      v486[8] = xmmword_1804DA370[8];
      v486[9] = xmmword_1804DA370[9];
      *((_DWORD *)v482 + 8) = 8;
      v488 = GetProcessHeap();
      v489 = HeapAlloc(v488, 8u, 8uLL);
      if ( v489 )
      {
        v482[5] = v489;
        *v489 = qword_1804DA418;
        v396 = (unsigned int *)v482;
        v494 = 0LL;
      }
      else
      {
LABEL_597:
        v487 = -1073741801;
        v724 = v482[1];
        if ( v724 )
        {
          v490 = GetProcessHeap();
          HeapFree(v490, 0, (LPVOID)v724);
          v482[1] = 0LL;
        }
        v724 = v482[3];
        if ( v724 )
        {
          v491 = GetProcessHeap();
          HeapFree(v491, 0, (LPVOID)v724);
          v482[3] = 0LL;
        }
        v724 = v482[5];
        if ( v724 )
        {
          v492 = GetProcessHeap();
          HeapFree(v492, 0, (LPVOID)v724);
          v482[5] = 0LL;
        }
        v493 = GetProcessHeap();
        HeapFree(v493, 0, v482);
        v494 = (_QWORD *)v708;
      }
    }
    else
    {
      v487 = -1073741801;
      v494 = (_QWORD *)v708;
    }
    v708 = (ULONGLONG)v41;
    ullAugend = (size_t)v33;
    v495 = (char *)v711;
    v721 = (ULONGLONG)v711;
    v496 = GetProcessHeap();
    HeapFree(v496, 0, (LPVOID)Size);
    if ( v494 )
    {
      v497 = (void *)v494[1];
      if ( v497 )
      {
        v498 = GetProcessHeap();
        HeapFree(v498, 0, v497);
        v494[1] = 0LL;
      }
      v499 = (void *)v494[3];
      if ( v499 )
      {
        v500 = GetProcessHeap();
        HeapFree(v500, 0, v499);
        v494[3] = 0LL;
      }
      v501 = (void *)v494[5];
      if ( v501 )
      {
        v502 = GetProcessHeap();
        HeapFree(v502, 0, v501);
        v494[5] = 0LL;
      }
      v503 = GetProcessHeap();
      HeapFree(v503, 0, v494);
    }
    v429 = v487 | 0x10000000;
    v504 = v495;
    v33 = (void *)ullAugend;
    v41 = (char *)v708;
    if ( v429 < 0 )
    {
      goto LABEL_816;
    }
    uAugend = 4;
    v505 = RtlUIntAdd(4u, *v396, &uAugend);
    if ( v505 >= 0 )
    {
      v505 = RtlUIntAdd(uAugend, 4u, &uAugend);
      if ( v505 >= 0 )
      {
        v505 = RtlUIntAdd(uAugend, v396[4], &uAugend);
        if ( v505 >= 0 )
        {
          v505 = RtlUIntAdd(uAugend, 4u, &uAugend);
          if ( v505 >= 0 )
          {
            v505 = RtlUIntAdd(uAugend, v396[8], &uAugend);
            if ( v505 >= 0 )
            {
              v508 = uAugend;
              v509 = GetProcessHeap();
              v510 = HeapAlloc(v509, 8u, v508);
              v511 = v510;
              if ( !v510 )
              {
                v429 = -805306345;
                v504 = (char *)v721;
                v33 = (void *)ullAugend;
                v41 = (char *)v708;
                goto LABEL_816;
              }
              v722 = (ULONGLONG)v510;
              *v510 = *v396;
              v505 = RtlULongLongAdd((ULONGLONG)v510, 4uLL, &v722);
              v513 = v512;
              if ( v505 < 0 )
              {
                goto LABEL_630;
              }
              memcpy_0((void *)v722, *((const void **)v396 + 1), *v396);
              v505 = RtlULongLongAdd(v722, *v396, &v722);
              if ( v505 < 0 )
              {
                goto LABEL_630;
              }
              v514 = v722;
              *(_DWORD *)v722 = v396[4];
              v505 = RtlULongLongAdd(v514, 4uLL, &v722);
              if ( v505 < 0
                || (memcpy_0((void *)v722, *((const void **)v396 + 3), v396[4]),
                    v505 = RtlULongLongAdd(v722, v396[4], &v722),
                    v505 < 0)
                || (v515 = v722, *(_DWORD *)v722 = v396[8], v505 = RtlULongLongAdd(v515, 4uLL, &v722), v505 < 0)
                || (memcpy_0((void *)v722, *((const void **)v396 + 5), v396[8]),
                    v505 = RtlULongLongAdd(v722, v396[8], &v722),
                    v505 < 0) )
              {
LABEL_630:
                v516 = GetProcessHeap();
                HeapFree(v516, 0, v513);
                v507 = v708;
                v506 = ullAugend;
              }
              else
              {
                v719 = v511;
                LODWORD(ullAddend) = v508;
                v507 = v708;
                v506 = ullAugend;
              }
            }
          }
        }
      }
    }
    v429 = v505 | 0x10000000;
    v504 = (char *)v721;
    v33 = (void *)v506;
    v41 = (char *)v507;
    if ( v429 < 0 || (v740 = 8, v517 = RtlUIntAdd(8u, v728, &v740), v429 = v517 | 0x10000000, v517 < 0) )
    {
LABEL_816:
      if ( !v504 )
      {
LABEL_818:
        if ( v396 )
        {
          v655 = (void *)*((_QWORD *)v396 + 1);
          if ( v655 )
          {
            v656 = GetProcessHeap();
            HeapFree(v656, 0, v655);
            *((_QWORD *)v396 + 1) = 0LL;
          }
          v657 = (void *)*((_QWORD *)v396 + 3);
          if ( v657 )
          {
            v658 = GetProcessHeap();
            HeapFree(v658, 0, v657);
            *((_QWORD *)v396 + 3) = 0LL;
          }
          v659 = (void *)*((_QWORD *)v396 + 5);
          if ( v659 )
          {
            v660 = GetProcessHeap();
            HeapFree(v660, 0, v659);
            *((_QWORD *)v396 + 5) = 0LL;
          }
          v661 = GetProcessHeap();
          HeapFree(v661, 0, v396);
        }
        v662 = v719;
        if ( v719 )
        {
          v663 = GetProcessHeap();
          HeapFree(v663, 0, v662);
        }
        v664 = (void *)v716;
        if ( v716 )
        {
          v665 = GetProcessHeap();
          HeapFree(v665, 0, v664);
        }
        v666 = (_QWORD *)v717;
        if ( v717 )
        {
          v667 = *(void **)(v717 + 8);
          if ( v667 )
          {
            v668 = GetProcessHeap();
            HeapFree(v668, 0, v667);
            v666[1] = 0LL;
          }
          v669 = (void *)v666[3];
          if ( v669 )
          {
            v670 = GetProcessHeap();
            HeapFree(v670, 0, v669);
            v666[3] = 0LL;
          }
          v671 = (void *)v666[5];
          if ( v671 )
          {
            v672 = GetProcessHeap();
            HeapFree(v672, 0, v671);
            v666[5] = 0LL;
          }
          v673 = GetProcessHeap();
          HeapFree(v673, 0, v666);
        }
        v674 = (void *)v713;
        if ( v713 )
        {
          v675 = GetProcessHeap();
          HeapFree(v675, 0, v674);
        }
LABEL_840:
        if ( v429 >= 0 )
        {
          v676 = (_DWORD *)v714;
          if ( puResult )
          {
            if ( v714 )
            {
              Size = v714;
              if ( RtlULongLongAdd(v714, 4uLL, &Size) >= 0 )
              {
                v680 = (int *)Size;
                if ( !*v676 )
                {
                  v680 = 0LL;
                }
                if ( *v676 == 4 && *v680 >= 0 && v679 > v677 )
                {
                  for ( ullAugend = (size_t)v676; ; v678 = ullAugend )
                  {
                    v681 = RtlULongLongAdd(v678, 4uLL, &ullAugend);
                    if ( v684 >= v683 || v681 < 0 || RtlULongLongAdd(ullAugend, *v682, &ullAugend) < 0 )
                    {
                      break;
                    }
                  }
                }
              }
            }
          }
          goto LABEL_857;
        }
        goto LABEL_856;
      }
LABEL_817:
      v654 = GetProcessHeap();
      HeapFree(v654, 0, v504);
      goto LABEL_818;
    }
    v518 = (v740 + 7) & 0xFFFFFFF8;
    if ( v518 < v740 )
    {
      v429 = -1073741675;
      goto LABEL_816;
    }
    v744 = (v740 + 7) & 0xFFFFFFF8;
    v429 = RtlUIntAdd(v518, 8u, &v744);
    if ( v429 >= 0 )
    {
      if ( *(_QWORD *)&v731[2] )
      {
        v519 = 1;
        v33 = (void *)ullAugend;
        if ( v731[0] > 1 )
        {
          v520 = *(_DWORD **)&v731[2];
          v708 = *(_QWORD *)&v731[2];
          v521 = 0;
          v504 = (char *)v721;
          while ( 1 )
          {
            uAddend[0] = v521;
            if ( v521 >= v519 )
            {
              break;
            }
            v429 = RtlULongLongAdd((ULONGLONG)v520, 4uLL, &v708);
            if ( v429 < 0 )
            {
              goto LABEL_816;
            }
            v429 = RtlULongLongAdd(v708, v522, &v708);
            if ( v429 < 0 )
            {
              goto LABEL_816;
            }
            v521 = v519 + uAddend[0];
            v520 = (_DWORD *)v708;
          }
          LODWORD(v707) = *v520;
          v429 = RtlULongLongAdd((ULONGLONG)v520, 4uLL, &v708);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          if ( v731[0] <= 2 )
          {
            v429 = -1073741811;
            goto LABEL_816;
          }
          v524 = *(UINT **)&v731[2];
          ullAugend = *(_QWORD *)&v731[2];
          v525 = 0;
          while ( 1 )
          {
            v722 = v523;
            *(_QWORD *)uAddend = v41;
            v709 = (ULONGLONG)v33;
            v718 = v504;
            v711 = v396;
            if ( v525 >= 2 )
            {
              break;
            }
            v728 = *v524;
            v429 = RtlULongLongAdd((ULONGLONG)v524, 4uLL, &ullAugend);
            if ( v429 < 0 )
            {
              goto LABEL_816;
            }
            v429 = RtlULongLongAdd(ullAugend, v728, &ullAugend);
            if ( v429 < 0 )
            {
              goto LABEL_816;
            }
            v525 = v526 + v527;
            v524 = (UINT *)ullAugend;
          }
          v429 = RtlULongLongAdd((ULONGLONG)v524, 4uLL, &ullAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          uAugend = v528;
          v429 = RtlUIntAdd(v528, v744, &uAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          v429 = RtlUIntAdd(uAugend, v529, &uAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          v429 = RtlUIntAdd(uAugend, v707, &uAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          v429 = RtlUIntAdd(uAugend, v530, &uAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          v429 = RtlUIntAdd(uAugend, v531, &uAugend);
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          if ( uAugend > 0x400000 )
          {
            v429 = -2147418113;
            goto LABEL_816;
          }
          v532 = uAugend;
          v533 = GetProcessHeap();
          v534 = HeapAlloc(v533, 8u, v532);
          v716 = (ULONGLONG)v534;
          if ( !v534 )
          {
            v716 = 0LL;
            v429 = -805306345;
            v535 = (void *)v722;
            goto LABEL_666;
          }
          v756 = 0LL;
          v757 = 0LL;
          hModule = 0LL;
          v535 = (void *)v722;
          if ( !v722 )
          {
            v429 = -2147024809;
LABEL_666:
            v504 = v718;
            v396 = (unsigned int *)v711;
            v719 = v535;
            goto LABEL_816;
          }
          *(_QWORD *)&v756 = v722;
          LODWORD(v757) = ullAddend;
          *((_QWORD *)&v756 + 1) = v534;
          *(_QWORD *)((char *)&v757 + 4) = v532;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v538 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v539 = v538(134LL, &v756);
            v429 = v539 | 0x10000000;
            v706 = v532;
            if ( v539 >= 0 )
            {
              v540 = DWORD1(v757);
              v541 = (void *)v722;
              v542 = (unsigned int *)v711;
              v543 = v718;
              v544 = v33;
              v545 = v41;
LABEL_680:
              v546 = 0LL;
              uAugend = 0;
              v708 = v716;
              if ( v540 < 4 )
              {
                v33 = v544;
                v41 = v545;
LABEL_682:
                v504 = v543;
                v396 = v542;
                v429 = -805306306;
                v719 = v541;
                goto LABEL_816;
              }
              v547 = *(unsigned int *)v716;
              LODWORD(ullAddend) = *(_DWORD *)v716;
              v548 = RtlULongLongAdd(v716, 4uLL, &v708);
              if ( v548 < 0 )
              {
                goto LABEL_737;
              }
              v548 = RtlUIntAdd(0, 4u, &uAugend);
              if ( v548 < 0 )
              {
                v552 = v549;
                goto LABEL_738;
              }
              if ( v540 - uAugend < (unsigned int)v547 )
              {
LABEL_686:
                v33 = (void *)v709;
                v41 = *(char **)uAddend;
                goto LABEL_682;
              }
              v729 = v708;
              Size = v547;
              v548 = RtlULongLongAdd(v708, v547, &v708);
              if ( v548 < 0 || (v548 = RtlUIntAdd(uAugend, v547, &uAugend), v548 < 0) )
              {
LABEL_737:
                v552 = (unsigned int *)v717;
                goto LABEL_738;
              }
              if ( v540 - uAugend < 4 )
              {
                goto LABEL_686;
              }
              v550 = *(unsigned int *)v708;
              v548 = RtlULongLongAdd(v708, 4uLL, &v708);
              if ( v548 < 0 )
              {
                goto LABEL_735;
              }
              v548 = RtlUIntAdd(uAugend, 4u, &uAugend);
              if ( v548 < 0 )
              {
                goto LABEL_735;
              }
              if ( v540 - uAugend < (unsigned int)v550 )
              {
                goto LABEL_686;
              }
              pcchLength = v708;
              v548 = RtlULongLongAdd(v708, (unsigned int)v550, &v708);
              if ( v548 < 0 || (v548 = RtlUIntAdd(uAugend, v550, &uAugend), v548 < 0) )
              {
LABEL_735:
                v552 = 0LL;
                goto LABEL_738;
              }
              if ( v540 - uAugend < 4 )
              {
                goto LABEL_686;
              }
              v551 = *(unsigned int *)v708;
              v548 = RtlULongLongAdd(v708, 4uLL, &v708);
              v552 = 0LL;
              if ( v548 < 0 )
              {
                goto LABEL_738;
              }
              v548 = RtlUIntAdd(uAugend, 4u, &uAugend);
              v552 = 0LL;
              if ( v548 < 0 )
              {
                goto LABEL_738;
              }
              if ( v540 - uAugend < (unsigned int)v551 )
              {
                goto LABEL_686;
              }
              v548 = RtlUIntAdd(uAugend, v551, &uAugend);
              v552 = 0LL;
              if ( v548 < 0 )
              {
                goto LABEL_738;
              }
              if ( v540 != uAugend || (unsigned int)(v551 + v550 + ullAddend) + 12LL != v540 )
              {
                goto LABEL_686;
              }
              v553 = GetProcessHeap();
              v554 = HeapAlloc(v553, 8u, 0x30uLL);
              v555 = v554;
              if ( !v554 )
              {
                v717 = 0LL;
                v429 = -805306345;
                v396 = (unsigned int *)v711;
                v504 = v718;
                v33 = (void *)v709;
                v41 = *(char **)uAddend;
                v719 = (LPVOID)v722;
                goto LABEL_816;
              }
              v548 = 0;
              if ( v729 )
              {
                *(_DWORD *)v554 = ullAddend;
                v556 = GetProcessHeap();
                v557 = HeapAlloc(v556, 8u, Size);
                if ( !v557 )
                {
                  goto LABEL_713;
                }
                v555[1] = v557;
                memcpy_0(v557, (const void *)v729, Size);
              }
              else
              {
                *(_DWORD *)v554 = 0;
                v554[1] = 0LL;
              }
              if ( !pcchLength )
              {
                *((_DWORD *)v555 + 4) = 0;
                v555[3] = 0LL;
LABEL_711:
                v560 = (const void *)v708;
                if ( v708 )
                {
                  *((_DWORD *)v555 + 8) = v551;
                  v561 = GetProcessHeap();
                  v562 = HeapAlloc(v561, 8u, v551);
                  if ( !v562 )
                  {
                    goto LABEL_713;
                  }
                  v555[5] = v562;
                  v548 = 0;
                  memcpy_0(v562, v560, v551);
                }
                else
                {
                  *((_DWORD *)v555 + 8) = 0;
                  v555[5] = 0LL;
                }
                v546 = v555;
                goto LABEL_723;
              }
              *((_DWORD *)v555 + 4) = v550;
              v558 = GetProcessHeap();
              v559 = HeapAlloc(v558, 8u, v550);
              if ( v559 )
              {
                v555[3] = v559;
                v548 = 0;
                memcpy_0(v559, (const void *)pcchLength, v550);
                goto LABEL_711;
              }
LABEL_713:
              v548 = STATUS_NO_MEMORY;
              v563 = (void *)v555[1];
              if ( v563 )
              {
                v564 = GetProcessHeap();
                HeapFree(v564, 0, v563);
                v555[1] = 0LL;
              }
              v565 = (void *)v555[3];
              if ( v565 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, v565);
                v555[3] = 0LL;
              }
              v567 = (void *)v555[5];
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                v555[5] = 0LL;
              }
              v569 = GetProcessHeap();
              HeapFree(v569, 0, v555);
LABEL_723:
              if ( v548 < 0 )
              {
                v552 = 0LL;
                v717 = 0LL;
                if ( !v546 )
                {
                  goto LABEL_738;
                }
                v570 = (void *)v546[1];
                if ( v570 )
                {
                  v571 = GetProcessHeap();
                  HeapFree(v571, 0, v570);
                  v546[1] = 0LL;
                }
                v572 = (void *)v546[3];
                if ( v572 )
                {
                  v573 = GetProcessHeap();
                  HeapFree(v573, 0, v572);
                  v546[3] = 0LL;
                }
                v574 = (void *)v546[5];
                if ( v574 )
                {
                  v575 = GetProcessHeap();
                  HeapFree(v575, 0, v574);
                  v546[5] = 0LL;
                }
                v576 = GetProcessHeap();
                HeapFree(v576, 0, v546);
                v552 = 0LL;
              }
              else
              {
                v552 = (unsigned int *)v546;
              }
              v717 = (ULONGLONG)v552;
LABEL_738:
              v429 = v548 | 0x10000000;
              v396 = (unsigned int *)v711;
              v504 = v718;
              v33 = (void *)v709;
              v41 = *(char **)uAddend;
              v537 = (void *)v722;
              v719 = (LPVOID)v722;
              if ( v429 < 0 )
              {
                goto LABEL_816;
              }
              if ( v552 )
              {
                v577 = *((_QWORD *)v552 + 1);
                pcchLength = v577;
                if ( v577 )
                {
                  if ( *v552 )
                  {
                    v578 = *v552 - 8LL;
                    v707 = v578;
                    v579 = DirectUI::HAlloc((DirectUI *)v578);
                    Size = (ULONGLONG)v579;
                    if ( !v579 )
                    {
                      v504 = v718;
                      v41 = *(char **)uAddend;
                      v719 = (LPVOID)v722;
LABEL_770:
                      v429 = -805306367;
                      v713 = 0LL;
                      goto LABEL_816;
                    }
                    v580 = 0;
                    v705 = 0;
                    v708 = 0x7F1137FAB69605ELL;
                    v713 = v577;
                    v581 = v579;
                    v729 = (ULONGLONG)v579;
                    v724 = v578 & 7;
                    if ( (v578 & 7) != 0 )
                    {
                      v727 = 0;
                      v719 = (LPVOID)v722;
                      v582 = (size_t)v396;
                      v583 = v718;
                      v584 = (ULONGLONG)v33;
                      v585 = v724;
                      v586 = (unsigned __int8 *)v713;
                      v587 = 0;
                      v588 = 0;
                      do
                      {
                        v41 = *(char **)uAddend;
                        v718 = *(char **)uAddend;
                        v33 = (void *)v584;
                        v721 = v584;
                        v504 = v583;
                        v711 = v583;
                        v396 = (unsigned int *)v582;
                        ullAugend = v582;
                        v589 = *v586++;
                        v590 = v733;
                        if ( (unsigned int)v588 >= 4 )
                        {
                          v727 |= v589 << v733;
                        }
                        else
                        {
                          v587 |= v589 << (v733 - 32);
                          v590 = v733;
                        }
                        ++v588;
                        v733 = v590 - 8;
                        v582 = (size_t)v396;
                        v583 = v504;
                      }
                      while ( v588 < (int)v724 );
                      v720 = v587;
                      v706 = v587 ^ 0x92F65A5;
                      v591 = v727 ^ 0x699A899C;
                      v580 = 0;
                      v728 = 0;
                      v713 = (ULONGLONG)v586;
                      v592 = v706;
                      v593 = v727 ^ 0x699A899C;
                      v8 = v701;
                      v581 = (_BYTE *)v729;
                      v594 = 0;
                      do
                      {
                        v724 = (ULONGLONG)(v581 + 1);
                        if ( v594 >= 4 )
                        {
                          v593 = __ROR4__(v593, 24);
                          v595 = v593;
                        }
                        else
                        {
                          v592 = __ROR4__(v592, 24);
                          v595 = v592;
                        }
                        *v581 = v595;
                        ++v594;
                        v581 = (_BYTE *)v724;
                      }
                      while ( v594 < (int)v585 );
                      v596 = v706;
                      v597 = v713;
                      if ( v585 <= 4 )
                      {
                        v598 = 0;
                        if ( v585 >= 4 )
                        {
LABEL_762:
                          v599 = v707;
                          v724 = v707 >> 3;
                          if ( v707 >> 3 )
                          {
                            v600 = HIDWORD(v708);
                            v601 = WORD2(v708);
                            LODWORD(ullAddend) = WORD2(v708);
                            v602 = WORD1(v708);
                            v603 = HIDWORD(v708) ^ 0xAB69605E;
                            uAugend = 24670;
                            v604 = v581 + 7;
                            v605 = (unsigned __int8 *)(v597 + 2);
                            v606 = v720;
                            v607 = v724;
                            do
                            {
                              v608 = v605[1] | ((*v605 | ((*(v605 - 1) | (*(v605 - 2) << 8)) << 8)) << 8);
                              v609 = v605[5] | ((v605[4] | ((v605[3] | (v605[2] << 8)) << 8)) << 8);
                              v724 = (ULONGLONG)(v605 + 8);
                              v610 = v608 ^ v596;
                              v611 = v603 ^ v610 ^ v609 ^ v598;
                              v612 = v610 ^ (__ROR4__(v611, 22) + v601 * __ROR4__(v611 + 1419157410, 27));
                              v613 = v611 ^ (v602 * __ROR4__(v600 + v612, 9) - __ROR4__(v612, 30));
                              v614 = v612 ^ (uAugend * (v613 - v601) - (v613 >> 13));
                              v615 = v613 ^ (HIWORD(v708) * __ROR4__(v614 ^ WORD1(v708), 26) - __ROR4__(v614, 30));
                              v616 = v614 ^ (v600 - (v615 ^ 0xAB69605E));
                              v617 = v615 ^ (WORD1(v708) * (v601 ^ v616)) ^ __ROR4__(v616, 6);
                              v618 = v616 ^ (__ROR4__(v617, 30) + uAugend * __ROR4__(v600 + v617, 15));
                              v619 = v617 ^ (HIWORD(v708) * __ROR4__(v618 + 1419157410, 14) - __ROR4__(v618, 24));
                              v620 = v618 ^ __ROR4__(v619, 10) ^ (ullAddend * __ROR4__(v619 ^ 0xAB69605E, 12));
                              v621 = v620 ^ (HIWORD(v708)
                                           * (uAugend
                                            + __ROR4__(
                                                ~(v619 ^ (v620 >> 10) ^ (WORD1(v708) * (v620 ^ HIWORD(v708)))),
                                                5)));
                              v622 = v619 ^ (v620 >> 10) ^ (WORD1(v708) * (v620 ^ HIWORD(v708))) ^ (v621 - HIWORD(v708)) ^ 0xAB69605E;
                              v601 = ullAddend;
                              v623 = v621 ^ ((v622 >> 2) + ullAddend * __ROR4__(HIWORD(v708) ^ v622, 30));
                              v624 = v622 ^ (__ROR4__(v623, 25) + WORD1(v708) * __ROR4__(v623 - v600, 6));
                              v625 = v623 ^ (uAugend * (ullAddend ^ v624) + __ROR4__(v624, 9));
                              v626 = v624 ^ (__ROR4__(v625, 25) + HIWORD(v708) * __ROR4__(WORD1(v708) ^ v625, 27));
                              v627 = v625 ^ v626 ^ v600 ^ 0xAB69605E;
                              v628 = v626 ^ (ullAddend * (__ROR4__(v627, 3) - WORD1(v708)));
                              v629 = v627 ^ (uAugend * __ROR4__(v628 - v600, 1) - __ROR4__(v628, 6));
                              v630 = v628 ^ (__ROR4__(v629, 18) + HIWORD(v708) * __ROR4__(v629 - 1419157410, 29));
                              v631 = v629 ^ (ullAddend * __ROR4__(v630 - 1419157410, 17) - __ROR4__(v630, 14));
                              v632 = v630 ^ (v631 >> 3) ^ (WORD1(v708) * (uAugend ^ v631));
                              v596 = v631 ^ v606 ^ __ROR4__(v632, 30) ^ (uAugend * __ROR4__(v632 ^ v600, 28));
                              v598 = v632 ^ v727;
                              *(v604 - 4) = v596;
                              *v604 = v598;
                              *(v604 - 5) = __ROR4__(v596, 8);
                              *(v604 - 1) = __ROR4__(v598, 8);
                              *(v604 - 6) = __ROR4__(v596, 16);
                              *(v604 - 2) = __ROR4__(v598, 16);
                              *(v604 - 7) = __ROR4__(v596, 24);
                              *(v604 - 3) = __ROR4__(v598, 24);
                              v606 = v608;
                              v727 = v609;
                              v604 += 8;
                              --v607;
                              v605 = (unsigned __int8 *)v724;
                              v602 = WORD1(v708);
                            }
                            while ( v607 );
                            v580 = v705;
                            v8 = v701;
                            v41 = v718;
                            v33 = (void *)v721;
                            v396 = (unsigned int *)ullAugend;
                            v504 = (char *)v711;
                            v599 = v707;
                          }
                          v633 = 0LL;
                          for ( j = Size; v633 < v599; ++v633 )
                          {
                            v580 ^= *(_BYTE *)(v633 + Size);
                          }
                          v635 = v716;
                          v711 = (LPVOID)v716;
                          v636 = v717;
                          v708 = v717;
                          if ( v580 != *(_QWORD *)(v599 + pcchLength) )
                          {
                            DirectUI::HFree((DirectUI *)Size, (void *)v717);
                            goto LABEL_770;
                          }
                          v637 = v504;
                          v727 = 0;
                          ullAugend = Size;
                          if ( (unsigned int)v599 < 4 )
                          {
                            goto LABEL_772;
                          }
                          v728 = *(_DWORD *)Size;
                          v638 = RtlULongLongAdd(Size, 4uLL, &ullAugend);
                          v713 = v639;
                          v717 = v708;
                          v716 = (ULONGLONG)v711;
                          v504 = v640;
                          if ( v638 < 0 )
                          {
                            goto LABEL_812;
                          }
                          v638 = RtlUIntAdd(0, 4u, &v727);
                          v713 = j;
                          v636 = v708;
                          v717 = v708;
                          v716 = (ULONGLONG)v711;
                          if ( v638 < 0 )
                          {
                            goto LABEL_812;
                          }
                          if ( (unsigned int)v707 - v727 < 4 )
                          {
                            v716 = (ULONGLONG)v711;
LABEL_810:
                            v717 = v636;
                            v713 = j;
LABEL_811:
                            v638 = STATUS_DATA_ERROR;
                            goto LABEL_812;
                          }
                          v733 = *(_DWORD *)ullAugend;
                          v638 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                          v713 = v641;
                          v717 = v708;
                          v716 = (ULONGLONG)v711;
                          if ( v638 < 0 )
                          {
                            goto LABEL_812;
                          }
                          v638 = RtlUIntAdd(v727, 4u, &v727);
                          v713 = j;
                          v636 = v708;
                          v717 = v708;
                          v635 = (ULONGLONG)v711;
                          v716 = (ULONGLONG)v711;
                          if ( v638 < 0 )
                          {
                            goto LABEL_812;
                          }
                          if ( (unsigned int)v707 - v727 < v733 )
                          {
LABEL_772:
                            v716 = v635;
                          }
                          else
                          {
                            v638 = RtlUIntAdd(v727, v733, &v727);
                            v713 = j;
                            v636 = v708;
                            v717 = v708;
                            v716 = (ULONGLONG)v711;
                            v504 = v637;
                            if ( v638 < 0 )
                            {
                              goto LABEL_812;
                            }
                            pcchLength = v733;
                            if ( j + (unsigned int)v707 >= v733 + ullAugend
                              && (unsigned int)v707 + j - ullAugend - v733 < 8 )
                            {
                              dwBytes = 0LL;
                              Size = 0LL;
                              v729 = 0LL;
                              v741 = 0LL;
                              v638 = 0;
                              v706 = 0;
                              v713 = j;
                              v717 = v708;
                              v716 = (ULONGLONG)v711;
                              v504 = v637;
                              if ( ullAugend )
                              {
                                v724 = ullAugend;
                                v638 = RtlULongLongAdd(ullAugend, pcchLength, &Size);
                                v713 = v642;
                                v717 = v708;
                                v716 = (ULONGLONG)v711;
                                if ( v638 >= 0 )
                                {
                                  v713 = v642;
                                  v717 = v708;
                                  v716 = (ULONGLONG)v711;
                                  v643 = Size;
                                  v644 = v724;
                                  v645 = 0;
                                  while ( v644 < v643 )
                                  {
                                    v638 = RtlULongLongAdd(v644, 4uLL, &v729);
                                    if ( v638 < 0 )
                                    {
                                      goto LABEL_804;
                                    }
                                    if ( v729 > v647 )
                                    {
                                      goto LABEL_794;
                                    }
                                    LODWORD(ullAddend) = v648;
                                    v638 = RtlUIntAdd(4u, *v646, (UINT *)&ullAddend);
                                    if ( v638 < 0 )
                                    {
                                      goto LABEL_812;
                                    }
                                    v638 = RtlULongLongAdd(v649, (unsigned int)ullAddend, &v741);
                                    if ( v638 < 0 )
                                    {
                                      goto LABEL_804;
                                    }
                                    v644 = v741;
                                    if ( v741 > v643 )
                                    {
                                      goto LABEL_794;
                                    }
                                    ++v706;
                                  }
                                  if ( v644 == v643 )
                                  {
                                    goto LABEL_796;
                                  }
LABEL_794:
                                  v638 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_812;
                                }
LABEL_804:
                                v653 = puResult;
LABEL_805:
                                if ( v638 < 0 || v728 == v653 )
                                {
                                  goto LABEL_812;
                                }
                                goto LABEL_811;
                              }
                              v645 = 0;
LABEL_796:
                              if ( v733 == v645 )
                              {
                                v651 = pcchLength;
                                v652 = (void *)dwBytes;
                                goto LABEL_801;
                              }
                              v650 = GetProcessHeap();
                              v651 = pcchLength;
                              v652 = HeapAlloc(v650, 8u, pcchLength);
                              dwBytes = (SIZE_T)v652;
                              if ( v652 )
                              {
                                v638 = 0;
LABEL_801:
                                if ( ullAugend )
                                {
                                  memcpy_0(v652, (const void *)ullAugend, v651);
                                }
                                v714 = dwBytes;
                                v653 = v706;
                                puResult = v706;
                                goto LABEL_805;
                              }
                              v714 = 0LL;
                              puResult = 0;
                              v638 = STATUS_NO_MEMORY;
LABEL_812:
                              v429 = v638 | 0x10000000;
                              goto LABEL_816;
                            }
                            v716 = (ULONGLONG)v711;
                          }
                          v504 = v637;
                          goto LABEL_810;
                        }
                        v596 = v706 >> (8 * (4 - v585)) << (8 * (4 - v585));
                      }
                      else
                      {
                        v598 = v591 >> (8 * (8 - v585)) << (8 * (8 - v585));
                      }
                    }
                    else
                    {
                      v720 = 0;
                      v728 = 0;
                      v706 = 0;
                      ullAugend = (size_t)v396;
                      v504 = v718;
                      v711 = v718;
                      v721 = (ULONGLONG)v33;
                      v41 = *(char **)uAddend;
                      v718 = *(char **)uAddend;
                      v719 = (LPVOID)v722;
                      v596 = 0;
                      v598 = 0;
                    }
                    v597 = v713;
                    goto LABEL_762;
                  }
                }
              }
              v429 = -805306355;
              v41 = *(char **)uAddend;
LABEL_674:
              v719 = v537;
              goto LABEL_816;
            }
          }
          else
          {
            v536 = GetLastError();
            v429 = v536;
            if ( v536 > 0 )
            {
              v429 = (unsigned __int16)v536 | 0x80070000;
            }
            v706 = v532;
            if ( v429 >= 0 )
            {
              v429 = -2147467259;
              v706 = v532;
            }
          }
          if ( v429 == -805306333 )
          {
            v429 = -2147024774;
            v396 = (unsigned int *)v711;
            v504 = v718;
            v537 = (void *)v722;
            goto LABEL_674;
          }
          v542 = (unsigned int *)v711;
          v396 = (unsigned int *)v711;
          v543 = v718;
          v504 = v718;
          v544 = v33;
          v545 = v41;
          v541 = (void *)v722;
          v719 = (LPVOID)v722;
          if ( v429 < 0 )
          {
            goto LABEL_816;
          }
          v540 = v706;
          goto LABEL_680;
        }
      }
      v429 = -1073741811;
    }
    v504 = (char *)v721;
    goto LABEL_816;
  }
LABEL_865:
  v6 = v738;
  v741 = (ULONGLONG)v28;
  v748 = v752;
LABEL_867:
  v2 = v745;
  v3 = v753;
  v4 = 1;
LABEL_868:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v741);
  if ( v8 >= 0 )
  {
    if ( v6 != 4 )
    {
LABEL_876:
      v734 = -1073418210;
      goto LABEL_880;
    }
    v4 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&v748);
  }
  else
  {
    switch ( v8 )
    {
      case -805306316:
        v734 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v734 = -1073418201;
        break;
      case -805306306:
        v734 = -1073418200;
        break;
      default:
        v734 = v8;
        if ( v8 == -2147024774 )
        {
          goto LABEL_876;
        }
        break;
    }
  }
LABEL_880:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v748);
  if ( v734 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1484LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v734);
  }
  if ( v4 )
  {
    v746 = 2;
    if ( (int)PolicyManager_GetPolicyInt(
                (__int64)L"WindowsInkWorkspace",
                (__int64)L"AllowWindowsInkWorkspace",
                (__int64)&v746) >= 0
      && v746 > 0 )
    {
      v689 = (__int64 *)(v3 + 216);
      if ( !*(_QWORD *)(v3 + 216) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v690 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(v3, &v758);
        v691 = IUnknown_QueryService(*v690, &stru_18043CD70, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v758);
        if ( (v691 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1494LL,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)v691);
LABEL_893:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          return v691;
        }
        v742 = 0LL;
        v692 = ppvOut;
        v693 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v742);
        v761 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.PenWorkspace",
          0x2Eu,
          0x2Du);
        v694 = v693(v692, v761, &v742);
        v691 = v694;
        v761 = 0LL;
        if ( v694 < 0 )
        {
          v695 = 1499LL;
LABEL_892:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v695,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)v694);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v742);
          goto LABEL_893;
        }
        v694 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                 &v742,
                 v689);
        v691 = v694;
        if ( v694 < 0 )
        {
          v695 = 1501LL;
          goto LABEL_892;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v742);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
      if ( (unsigned int)dword_1804D4188 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804D4188, 0x400000000000LL) )
        {
          v759[0] = 0x2000000LL;
          v749 = v2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v697,
            byte_1804750BF,
            v698,
            v699,
            (__int64)&v749,
            (__int64)v759);
        }
      }
      v700 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v689 + 48LL))(*v689, v2);
      v691 = v700;
      if ( v700 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1509LL,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v700);
        return v691;
      }
    }
  }
  return 0LL;
}
