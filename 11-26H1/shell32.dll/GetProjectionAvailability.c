/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetAvailableDisplayInformationFromAdapterInfoList
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int v2; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  SIZE_T v5; // rax
  DISPLAYCONFIG_PATH_INFO *v6; // rdi
  SIZE_T v7; // rax
  DISPLAYCONFIG_MODE_INFO *v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  signed int v10; // r14d
  LONG v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // r13d
  int v15; // ebx
  int v16; // edi
  HLOCAL v17; // rax
  _QWORD *v18; // r12
  _DWORD *v19; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // rax
  _OWORD *v22; // r13
  HANDLE v23; // rax
  _QWORD *v24; // rax
  NTSTATUS v25; // eax
  UINT v26; // r10d
  NTSTATUS v27; // eax
  UINT v28; // r10d
  NTSTATUS v29; // eax
  UINT v30; // r10d
  NTSTATUS v31; // eax
  size_t v32; // rdx
  size_t v33; // r10
  NTSTATUS v34; // eax
  UINT v35; // r10d
  NTSTATUS v36; // eax
  UINT v37; // r10d
  NTSTATUS v38; // eax
  UINT v39; // esi
  HANDLE v40; // rax
  LPVOID v41; // r10
  _DWORD *v42; // r10
  _DWORD *v43; // rax
  UINT *v44; // r11
  UINT v45; // r10d
  UINT i; // esi
  UINT v47; // edx
  ULONGLONG v48; // r11
  _DWORD *v49; // r11
  _OWORD *v50; // rax
  UINT *v51; // r10
  UINT v52; // r11d
  UINT j; // esi
  UINT v54; // edx
  ULONGLONG v55; // r10
  _DWORD *v56; // r10
  _QWORD *v57; // rax
  UINT *v58; // r10
  UINT v59; // r11d
  size_t v60; // rdx
  UINT k; // esi
  UINT v62; // edx
  ULONGLONG v63; // r10
  _DWORD *v64; // r10
  _QWORD *v65; // rax
  ULONGLONG v66; // rcx
  UINT v67; // r11d
  __int64 v68; // rsi
  UINT *v69; // r10
  NTSTATUS v70; // eax
  UINT m; // eax
  UINT v72; // edx
  ULONGLONG v73; // r10
  _DWORD *v74; // r10
  void *v75; // rcx
  UINT *v76; // r10
  UINT n; // esi
  UINT v78; // edx
  ULONGLONG v79; // r10
  _DWORD *v80; // r10
  _DWORD *v81; // rax
  UINT *v82; // r10
  UINT v83; // r11d
  UINT mm; // esi
  UINT v85; // edx
  ULONGLONG v86; // r10
  _DWORD *v87; // r10
  _DWORD *v88; // rax
  UINT v89; // ecx
  UINT v90; // r10d
  UINT v91; // r15d
  unsigned __int8 *v92; // r12
  UINT v93; // esi
  NTSTATUS v94; // r14d
  UINT v95; // eax
  UINT v96; // esi
  HANDLE v97; // rax
  _DWORD *v98; // rsi
  ULONGLONG v99; // rdx
  size_t v100; // rcx
  HANDLE v101; // rax
  UINT *v102; // r15
  size_t v103; // r11
  unsigned __int8 v104; // al
  unsigned __int64 v105; // rcx
  unsigned __int8 *v106; // r10
  int v107; // edx
  unsigned int v108; // esi
  unsigned int v109; // r14d
  unsigned int v110; // r9d
  int v111; // r8d
  unsigned int v112; // r14d
  unsigned int v113; // r9d
  unsigned int v114; // esi
  unsigned int v115; // ecx
  unsigned int v116; // r8d
  _BYTE *v117; // rdi
  char v118; // bl
  int v119; // r9d
  _BYTE *v120; // rdi
  __int64 v121; // r13
  int v122; // r15d
  int v123; // r12d
  UINT v124; // r8d
  unsigned int v125; // eax
  int v126; // esi
  int v127; // r11d
  int v128; // edx
  UINT v129; // r9d
  int v130; // r10d
  int v131; // r9d
  int v132; // r10d
  int v133; // r8d
  int v134; // r9d
  unsigned int v135; // edx
  UINT v136; // r8d
  UINT v137; // ecx
  UINT v138; // edx
  UINT v139; // r8d
  UINT v140; // r9d
  int v141; // edx
  UINT v142; // r8d
  UINT v143; // r9d
  int v144; // edx
  int v145; // r8d
  int v146; // r9d
  UINT v147; // edx
  int v148; // r8d
  int v149; // r10d
  int v150; // edx
  UINT v151; // r9d
  unsigned int v152; // r8d
  int v153; // r14d
  int v154; // edx
  int v155; // r9d
  HANDLE v156; // rax
  _DWORD *v157; // rax
  size_t v158; // rsi
  int v159; // r14d
  SIZE_T *v160; // rsi
  HANDLE v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  UINT v166; // edx
  NTSTATUS v167; // r14d
  UINT v168; // esi
  HANDLE v169; // rax
  SIZE_T v170; // rcx
  unsigned int v171; // r14d
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  _QWORD *v178; // rsi
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  UINT v183; // eax
  ULONGLONG v184; // rcx
  ULONGLONG v185; // rcx
  HANDLE v186; // rax
  NTSTATUS v187; // eax
  unsigned __int64 v188; // rax
  ULONGLONG v189; // r10
  UINT *v190; // rcx
  int v191; // esi
  unsigned int *v192; // rcx
  size_t v193; // r11
  UINT v194; // eax
  UINT v195; // esi
  HANDLE v196; // rax
  ULONGLONG v197; // rsi
  unsigned int jj; // esi
  unsigned int *v199; // r11
  UINT *v200; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v203; // eax
  unsigned int v204; // r11d
  unsigned int *v205; // r10
  UINT v206; // edx
  NTSTATUS v207; // r14d
  void **v208; // rcx
  int v209; // r11d
  SIZE_T v210; // rcx
  UINT v211; // edx
  int v212; // r11d
  UINT v213; // edx
  int v214; // r11d
  int v215; // r11d
  UINT v216; // edx
  int v217; // r11d
  int v218; // edx
  int v219; // r11d
  HANDLE v220; // rax
  _QWORD *v221; // r14
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  void *v225; // rax
  SIZE_T v226; // rax
  HANDLE v227; // rax
  void *v228; // rax
  size_t v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  unsigned __int64 v234; // r14
  DirectUI *v235; // r9
  unsigned __int8 *v236; // r11
  unsigned __int8 v237; // al
  unsigned __int64 v238; // rdx
  int v239; // r10d
  int v240; // ebx
  int v241; // r8d
  UINT v242; // ecx
  unsigned int v243; // r10d
  unsigned int v244; // r8d
  int v245; // ecx
  unsigned int v246; // r11d
  _BYTE *v247; // rbx
  char v248; // di
  int v249; // r10d
  int v250; // r12d
  unsigned __int64 v251; // r13
  _BYTE *v252; // rbx
  int v253; // r15d
  UINT v254; // eax
  int v255; // r14d
  int v256; // edx
  int v257; // esi
  unsigned int v258; // r8d
  int v259; // r9d
  unsigned int v260; // edx
  int v261; // r8d
  int v262; // r9d
  unsigned int v263; // edx
  int v264; // r8d
  UINT v265; // r10d
  int v266; // r11d
  unsigned int v267; // r9d
  UINT v268; // r8d
  unsigned int v269; // r9d
  int v270; // r10d
  int v271; // r11d
  int v272; // edx
  int v273; // r8d
  unsigned int v274; // r9d
  int v275; // edx
  UINT v276; // r10d
  int v277; // r8d
  unsigned int v278; // r10d
  int v279; // ecx
  int v280; // r8d
  unsigned __int64 kk; // rcx
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  HANDLE v289; // rax
  void *v290; // rsi
  HANDLE v291; // rax
  void *v292; // rsi
  HANDLE v293; // rax
  _QWORD *v294; // rsi
  void *v295; // r15
  HANDLE v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rsi
  HANDLE v303; // rax
  NTSTATUS v304; // r14d
  UINT v305; // edx
  ULONGLONG v306; // r10
  void *v307; // r11
  ULONGLONG v308; // rdx
  UINT v309; // edx
  size_t v310; // rdx
  const void *v311; // rcx
  void *v312; // rcx
  void *v313; // r11
  ULONGLONG v314; // r10
  ULONGLONG v315; // r11
  void *v316; // r10
  UINT *v317; // r10
  SIZE_T v318; // r11
  UINT v319; // edx
  ULONGLONG v320; // r10
  void *v321; // rsi
  HANDLE v322; // rax
  int v323; // eax
  int v324; // edx
  size_t v325; // rcx
  int v326; // r10d
  signed int *v327; // r14
  UINT v328; // r12d
  int ii; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r10d
  SIZE_T *v333; // rdx
  SIZE_T v334; // rax
  size_t v335; // rcx
  unsigned int v336; // r10d
  unsigned int v337; // r11d
  int v338; // r10d
  int v339; // r10d
  int *v340; // rdx
  size_t v341; // rcx
  int v342; // r12d
  NTSTATUS v343; // eax
  ULONGLONG v344; // rdx
  unsigned int v345; // r11d
  unsigned int v346; // r10d
  size_t v347; // rcx
  unsigned int v348; // r10d
  unsigned int *v349; // rcx
  int v350; // r10d
  int v351; // r10d
  _DWORD *v352; // rdx
  size_t v353; // rcx
  unsigned int v354; // r10d
  unsigned int *v355; // rcx
  size_t v356; // r11
  int v357; // r10d
  int v358; // r10d
  int *v359; // rcx
  void *v360; // r15
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  void *v365; // r15
  _DWORD *v366; // r13
  HANDLE v367; // rax
  _OWORD *v368; // rax
  _OWORD *v369; // r12
  void *v370; // rsi
  HANDLE v371; // rax
  _QWORD *v372; // rax
  _QWORD *v373; // r13
  UINT v374; // ecx
  NTSTATUS v375; // eax
  int v376; // r10d
  NTSTATUS v377; // eax
  int v378; // r10d
  NTSTATUS v379; // eax
  int v380; // r10d
  UINT v381; // esi
  HANDLE v382; // rax
  LPVOID v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  HANDLE v388; // rax
  _DWORD *v389; // r10
  _DWORD *v390; // rax
  UINT v391; // eax
  UINT *v392; // r11
  UINT v393; // r10d
  UINT v394; // edx
  ULONGLONG v395; // r11
  _DWORD *v396; // r11
  _OWORD *v397; // rax
  UINT v398; // eax
  UINT *v399; // r10
  UINT v400; // r11d
  UINT v401; // edx
  ULONGLONG v402; // r10
  _DWORD *v403; // r10
  _QWORD *v404; // rax
  UINT v405; // eax
  UINT *v406; // r10
  UINT v407; // r11d
  UINT v408; // edx
  ULONGLONG v409; // r10
  _DWORD *v410; // r10
  SIZE_T *v411; // rax
  SIZE_T v412; // rcx
  UINT v413; // ecx
  UINT v414; // r10d
  UINT v415; // r15d
  unsigned __int8 *v416; // rsi
  int v417; // ecx
  UINT v418; // r10d
  UINT v419; // eax
  UINT v420; // esi
  HANDLE v421; // rax
  _DWORD *v422; // rax
  ULONGLONG v423; // rdx
  ULONGLONG v424; // rcx
  __int64 v425; // r10
  HANDLE v426; // rax
  unsigned int *v427; // r13
  unsigned int *v428; // r15
  int v429; // ecx
  LPVOID v430; // r11
  unsigned __int8 v431; // al
  unsigned __int64 v432; // rcx
  int v433; // edx
  UINT v434; // r10d
  unsigned int v435; // r9d
  unsigned __int8 *v436; // rdi
  int v437; // r8d
  UINT v438; // ecx
  unsigned int v439; // r9d
  unsigned int v440; // r10d
  unsigned int v441; // ecx
  unsigned int v442; // r8d
  _BYTE *v443; // rbx
  char v444; // di
  int v445; // r10d
  unsigned __int64 v446; // r15
  unsigned __int8 *v447; // rdi
  _BYTE *v448; // r12
  UINT v449; // r13d
  UINT v450; // eax
  int v451; // ecx
  int v452; // esi
  int v453; // r11d
  int v454; // esi
  int v455; // r11d
  int v456; // edx
  int v457; // r8d
  int v458; // r10d
  int v459; // r8d
  int v460; // r10d
  int v461; // r9d
  int v462; // r8d
  unsigned int v463; // edx
  int v464; // r9d
  int v465; // ecx
  int v466; // edx
  int v467; // r8d
  UINT v468; // r9d
  int v469; // edx
  unsigned int v470; // r8d
  UINT v471; // r9d
  int v472; // edx
  int v473; // r8d
  int v474; // r9d
  int v475; // edx
  int v476; // r8d
  int v477; // r10d
  int v478; // edx
  int v479; // r9d
  unsigned int v480; // r8d
  unsigned int v481; // r10d
  int v482; // edx
  HANDLE v483; // rax
  _QWORD *v484; // rbx
  SIZE_T *v485; // rbx
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  int v491; // eax
  UINT v492; // edx
  NTSTATUS v493; // ebx
  UINT v494; // r10d
  UINT v495; // r10d
  UINT v496; // ebx
  HANDLE v497; // rax
  ULONGLONG v498; // rcx
  signed int v499; // edi
  HANDLE v500; // rax
  void *v501; // rax
  HANDLE v502; // rax
  _OWORD *v503; // rax
  HANDLE v504; // rax
  _QWORD *v505; // rax
  SIZE_T v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  ULONGLONG v511; // rax
  ULONGLONG v512; // rcx
  ULONGLONG v513; // rcx
  UINT v514; // eax
  HANDLE v515; // rax
  int v516; // ebx
  NTSTATUS v517; // eax
  unsigned __int64 v518; // rax
  HANDLE v519; // rax
  void *v520; // rbx
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  void *v524; // rbx
  HANDLE v525; // rax
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  HANDLE v529; // rax
  _QWORD *v530; // rbx
  void *v531; // rsi
  HANDLE v532; // rax
  void *v533; // rsi
  HANDLE v534; // rax
  void *v535; // rsi
  HANDLE v536; // rax
  HANDLE v537; // rax
  void *v538; // rbx
  HANDLE v539; // rax
  ULONGLONG v540; // rdx
  unsigned int v541; // r10d
  int *v542; // rcx
  ULONGLONG v543; // r10
  UINT v544; // r11d
  UINT *v545; // rcx
  NTSTATUS v546; // eax
  UINT v547; // ebx
  HANDLE v548; // rax
  int v549; // ebx
  ULONGLONG v550; // r11
  unsigned int v551; // r10d
  UINT v552; // ebx
  ULONGLONG v553; // rcx
  unsigned int nn; // r10d
  unsigned int v555; // r11d
  int v556; // r10d
  UINT v557; // r11d
  UINT v558; // r11d
  UINT v559; // r11d
  UINT v560; // r10d
  signed int v561; // eax
  bool v562; // sf
  FARPROC v563; // rax
  unsigned int v564; // r10d
  int v565; // eax
  UINT v566; // edx
  unsigned int *v567; // rcx
  int v568; // r10d
  ULONGLONG v569; // rbx
  UINT v570; // edx
  int v571; // r10d
  UINT v572; // edx
  int v573; // r10d
  SIZE_T v574; // r11
  UINT v575; // edx
  int v576; // r10d
  UINT v577; // edx
  int v578; // r10d
  UINT v579; // r11d
  int v580; // r10d
  int v581; // r11d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  unsigned int *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rcx
  HANDLE v587; // rax
  void *v588; // rcx
  ULONGLONG v589; // rcx
  HANDLE v590; // rax
  void *v591; // rcx
  _QWORD *v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  DirectUI *v597; // r11
  size_t v598; // r10
  unsigned __int8 v599; // al
  unsigned __int8 *v600; // r8
  size_t v601; // rdx
  int v602; // ecx
  UINT v603; // edi
  UINT v604; // r10d
  int v605; // r9d
  char v606; // r12
  _BYTE *v607; // rcx
  unsigned int v608; // r8d
  UINT v609; // r9d
  int v610; // ebx
  int v611; // edi
  UINT v612; // r12d
  char v613; // al
  UINT v614; // r9d
  int v615; // r14d
  size_t v616; // r15
  int v617; // r10d
  unsigned __int8 *v618; // r12
  UINT v619; // r13d
  int v620; // r11d
  _BYTE *v621; // rax
  int v622; // ecx
  int v623; // esi
  int v624; // ebx
  int v625; // esi
  int v626; // edx
  UINT v627; // ebx
  unsigned int v628; // r8d
  int v629; // r9d
  unsigned int v630; // edx
  UINT v631; // r8d
  int v632; // r9d
  unsigned int v633; // edx
  int v634; // r8d
  UINT v635; // r10d
  int v636; // r11d
  unsigned int v637; // r9d
  UINT v638; // r8d
  unsigned int v639; // r9d
  int v640; // r10d
  int v641; // r11d
  UINT v642; // edx
  int v643; // r8d
  unsigned int v644; // r9d
  int v645; // edx
  UINT v646; // r10d
  int v647; // r8d
  int v648; // ecx
  unsigned int v649; // edi
  size_t i1; // rcx
  signed int v651; // eax
  UINT v652; // edx
  ULONGLONG v653; // r10
  UINT *v654; // r11
  ULONGLONG v655; // rdx
  UINT v656; // edx
  size_t v657; // rdx
  __int64 v658; // r8
  UINT *v659; // rdi
  void *v660; // r11
  ULONGLONG v661; // r10
  SIZE_T v662; // r11
  ULONGLONG v663; // r10
  UINT v664; // r10d
  ULONGLONG v665; // r11
  UINT v666; // edx
  void *v667; // rbx
  HANDLE v668; // rax
  int v669; // ecx
  ULONGLONG v670; // rcx
  int v671; // r10d
  unsigned int v672; // r11d
  int v673; // r10d
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  UINT v677; // [rsp+50h] [rbp-B0h] BYREF
  UINT uAugend; // [rsp+54h] [rbp-ACh] BYREF
  UINT puResult; // [rsp+58h] [rbp-A8h] BYREF
  UINT v680; // [rsp+5Ch] [rbp-A4h] BYREF
  UINT v681; // [rsp+60h] [rbp-A0h] BYREF
  char v682[4]; // [rsp+64h] [rbp-9Ch] BYREF
  size_t ullAugend; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG v684; // [rsp+70h] [rbp-90h]
  ULONGLONG ullAddend; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG v686; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG v687; // [rsp+88h] [rbp-78h]
  ULONGLONG v688; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v689; // [rsp+98h] [rbp-68h]
  SIZE_T dwBytes; // [rsp+A0h] [rbp-60h]
  ULONGLONG pullResult; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v692; // [rsp+B0h] [rbp-50h]
  ULONGLONG v693; // [rsp+B8h] [rbp-48h]
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  void *v695; // [rsp+C8h] [rbp-38h]
  UINT uAddend[4]; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v697; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v698; // [rsp+E8h] [rbp-18h]
  SIZE_T Size; // [rsp+F0h] [rbp-10h] BYREF
  UINT v700; // [rsp+F8h] [rbp-8h] BYREF
  UINT v701[4]; // [rsp+100h] [rbp+0h] BYREF
  UINT v702[2]; // [rsp+110h] [rbp+10h]
  bool v703; // [rsp+118h] [rbp+18h] BYREF
  char v704; // [rsp+119h] [rbp+19h] BYREF
  char v705[6]; // [rsp+11Ah] [rbp+1Ah] BYREF
  ULONGLONG v706; // [rsp+120h] [rbp+20h] BYREF
  char v707[4]; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v708; // [rsp+12Ch] [rbp+2Ch]
  void *Src; // [rsp+130h] [rbp+30h] BYREF
  UINT v710; // [rsp+138h] [rbp+38h] BYREF
  UINT v711; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v712; // [rsp+140h] [rbp+40h]
  __int128 lpMem; // [rsp+148h] [rbp+48h] BYREF
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+58h] BYREF
  unsigned int *v715; // [rsp+160h] [rbp+60h]
  int v716; // [rsp+168h] [rbp+68h]
  LPVOID v717; // [rsp+170h] [rbp+70h]
  void *v718; // [rsp+178h] [rbp+78h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+180h] [rbp+80h] BYREF
  UINT v720; // [rsp+184h] [rbp+84h] BYREF
  UINT v721; // [rsp+188h] [rbp+88h] BYREF
  int v722; // [rsp+18Ch] [rbp+8Ch]
  UINT v723; // [rsp+190h] [rbp+90h] BYREF
  UINT v724; // [rsp+194h] [rbp+94h] BYREF
  int *v725; // [rsp+198h] [rbp+98h] BYREF
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v728; // [rsp+1B0h] [rbp+B0h]
  __int128 v729; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v730; // [rsp+1C8h] [rbp+C8h]
  __int128 v731; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v732; // [rsp+1E8h] [rbp+E8h]
  enum PROJECTION_TOPOLOGY_FLAGS *v733; // [rsp+200h] [rbp+100h]

  v1 = dword_18072AEEC;
  v733 = a1;
  v708 = 0;
  v700 = -1;
  if ( !dword_18072AEEC )
  {
    v707[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v707);
    if ( v707[0] )
    {
      dword_18072AEEC = 1;
LABEL_4:
      v2 = 0;
      goto LABEL_901;
    }
    v1 = 2;
    dword_18072AEEC = 2;
  }
  if ( v1 == 1 )
  {
    goto LABEL_4;
  }
  numPathArrayElements = 0;
  numModeInfoArrayElements = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
  {
    v4 = 1;
  }
  if ( v4 || numPathArrayElements <= 1 )
  {
    goto LABEL_4;
  }
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
  {
    v5 = -1LL;
  }
  v6 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
  {
    v7 = -1LL;
  }
  v8 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v10 = -2147024882;
  if ( v6 && v8 )
  {
    v11 = QueryDisplayConfig(1u, &numPathArrayElements, v6, &numModeInfoArrayElements, v8, 0LL);
    v12 = v11;
    if ( v11 > 0 )
    {
      v12 = (unsigned __int16)v11 | 0x80070000;
    }
    if ( v12 >= 0 )
    {
      LODWORD(ullAddend) = 0;
      puResult = 0;
      ullAugend = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&ullAugend);
      v12 = _BuildDisplayIndex(
              (__int64)v6,
              v13,
              numPathArrayElements,
              (HDSA *)&ullAugend,
              modeInfoArray,
              currentTopologyId,
              0,
              &ullAddend,
              &puResult);
      if ( v12 >= 0 && (int)puResult > 1 )
      {
        v703 = 0;
        v705[0] = 0;
        v682[0] = 0;
        v704 = 0;
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&ullAugend, &v703, v705, v682, &v704);
        if ( v703 || v704 || v705[0] && v682[0] )
        {
          v14 = 11;
          if ( (int)ullAddend > 1 )
          {
            v14 = 15;
          }
          v708 = v14;
        }
        ClearAdapterInfo((struct _DSA **)&ullAugend, 1);
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v9);
  if ( v12 < 0 )
  {
    v2 = v708;
    goto LABEL_901;
  }
  v15 = 0;
  v722 = 0;
  LODWORD(v715) = 0;
  v16 = 0;
  v725 = 0LL;
  v718 = 0LL;
  v17 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v718, v17);
  v728 = v718;
  if ( !v718 )
  {
    goto LABEL_885;
  }
  v712 = 0;
  *(_OWORD *)uAddend = 0LL;
  v716 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v688 = 0LL;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v706 = (ULONGLONG)v21;
  v22 = v21;
  if ( v21 )
  {
    *v21 = xmmword_180724110;
    v21[1] = xmmword_180724120;
    v21[2] = xmmword_180724130;
    v21[3] = xmmword_180724140;
    v21[4] = xmmword_180724150;
    v21[5] = xmmword_180724160;
    v21[6] = xmmword_180724170;
    v21[7] = xmmword_180724180;
    v21[8] = xmmword_180724190;
    v21[9] = xmmword_1807241A0;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 8uLL);
    if ( v24 )
    {
      v18 = v24;
      *v24 = qword_180724108;
      v698 = v24;
      v697 = __rdtsc();
      uAugend = 0;
      puResult = 0;
      v677 = RtlUIntAdd(4u, 4u, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v25 = RtlUIntAdd(0, puResult, &uAugend);
      v10 = v25 | 0x10000000;
      v677 = v25 | 0x10000000;
      if ( v25 < 0 )
      {
        goto LABEL_514;
      }
      puResult = v26;
      v677 = RtlUIntAdd(v26 + 4, 0xA0u, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v27 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v27 | 0x10000000;
      v677 = v27 | 0x10000000;
      if ( v27 < 0 )
      {
        goto LABEL_514;
      }
      puResult = v28;
      v677 = RtlUIntAdd(v28 + 4, v28 + 8, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v29 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v29 | 0x10000000;
      v677 = v29 | 0x10000000;
      if ( v29 < 0 )
      {
        goto LABEL_514;
      }
      puResult = v30;
      v677 = RtlUIntAdd(v30 + 4, v30 + 8, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v31 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v31 | 0x10000000;
      v677 = v31 | 0x10000000;
      if ( v31 < 0 )
      {
        goto LABEL_514;
      }
      pcchLength = v33;
      if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v32, &pcchLength) < 0 )
      {
        v10 = -1073741762;
        goto LABEL_35;
      }
      puResult = 0;
      v677 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v34 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v34 | 0x10000000;
      v677 = v34 | 0x10000000;
      if ( v34 < 0 )
      {
        goto LABEL_514;
      }
      puResult = v35;
      v677 = RtlUIntAdd(4u, 4u, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v36 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v36 | 0x10000000;
      v677 = v36 | 0x10000000;
      if ( v36 < 0 )
      {
        goto LABEL_514;
      }
      puResult = v37;
      v677 = RtlUIntAdd(4u, 4u, &puResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_514;
      }
      v38 = RtlUIntAdd(uAugend, puResult, &uAugend);
      v10 = v38 | 0x10000000;
      v677 = v38 | 0x10000000;
      if ( v38 < 0 )
      {
        goto LABEL_514;
      }
      uAddend[1] = uAugend;
      v39 = uAugend;
      v40 = GetProcessHeap();
      v41 = HeapAlloc(v40, 8u, v39);
      if ( !v41 )
      {
        v10 = -1073741801;
        v677 = -1073741801;
LABEL_55:
        v19 = (_DWORD *)v688;
        goto LABEL_514;
      }
      *(_QWORD *)&uAddend[2] = v41;
      v681 = 0;
      LODWORD(pullResult) = 0;
      uAddend[0] = 0;
      dwBytes = 0LL;
      pcchLength = (size_t)v41;
      v677 = RtlULongLongAdd((ULONGLONG)v41, 4uLL, &pullResult);
      v10 = v677;
      if ( (v677 & 0x80000000) != 0 )
      {
        goto LABEL_510;
      }
      if ( (unsigned __int64)(v42 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_109;
      }
      v43 = (_DWORD *)pullResult;
      *v42 = 4;
      *v43 = 0;
      v44 = *(UINT **)&uAddend[2];
      v45 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( i = 0; i < v45; ++i )
        {
          v47 = *v44;
          puResult = 0;
          v677 = RtlUIntAdd(4u, v47, &puResult);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v677 = RtlULongLongAdd(v48, puResult, &pcchLength);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v44 = (UINT *)pcchLength;
        }
        v677 = RtlULongLongAdd((ULONGLONG)v44, 4uLL, &pullResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        if ( (unsigned __int64)(v49 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_109;
        }
        v50 = (_OWORD *)pullResult;
        *v49 = 160;
        *v50 = *v22;
        v50[1] = v22[1];
        v50[2] = v22[2];
        v50[3] = v22[3];
        v50[4] = v22[4];
        v50[5] = v22[5];
        v50[6] = v22[6];
        v50[7] = v22[7];
        v50[8] = v22[8];
        v50[9] = v22[9];
      }
      else
      {
        puResult = 0;
        v677 = RtlUIntAdd(4u, 0xA0u, &puResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        v677 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
      }
      v51 = *(UINT **)&uAddend[2];
      v52 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( j = 0; j < v52; ++j )
        {
          v54 = *v51;
          puResult = 0;
          v677 = RtlUIntAdd(4u, v54, &puResult);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v677 = RtlULongLongAdd(v55, puResult, &pcchLength);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v51 = (UINT *)pcchLength;
        }
        v677 = RtlULongLongAdd((ULONGLONG)v51, 4uLL, &pullResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        if ( (unsigned __int64)(v56 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_109;
        }
        v57 = (_QWORD *)pullResult;
        *v56 = 8;
        *v57 = *v18;
      }
      else
      {
        puResult = 0;
        v677 = RtlUIntAdd(4u, 8u, &puResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        v677 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
      }
      v58 = *(UINT **)&uAddend[2];
      v59 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( k = 0; k < v59; ++k )
        {
          v62 = *v58;
          puResult = 0;
          v677 = RtlUIntAdd(4u, v62, &puResult);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v677 = RtlULongLongAdd(v63, puResult, &pcchLength);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v58 = (UINT *)pcchLength;
        }
        v677 = RtlULongLongAdd((ULONGLONG)v58, 4uLL, &pullResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        if ( (unsigned __int64)(v64 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_109;
        }
        v65 = (_QWORD *)pullResult;
        v66 = v697;
        *v64 = 8;
        *v65 = v66;
      }
      else
      {
        puResult = 0;
        v677 = RtlUIntAdd(4u, 8u, &puResult);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
        v677 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v10 = v677;
        if ( (v677 & 0x80000000) != 0 )
        {
          goto LABEL_510;
        }
      }
      ullAugend = 0LL;
      ++uAddend[0];
      if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v60, &ullAugend) < 0 )
      {
        v10 = -1073741762;
LABEL_509:
        v677 = v10;
        goto LABEL_510;
      }
      v677 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
      v10 = v677;
      if ( (v677 & 0x80000000) == 0 )
      {
        LODWORD(pullResult) = 0;
        dwBytes = 0LL;
        v68 = (unsigned int)(2 * ullAugend);
        if ( !(_DWORD)v68 )
        {
          v10 = -1073741811;
          goto LABEL_509;
        }
        v69 = *(UINT **)&uAddend[2];
        if ( *(_QWORD *)&uAddend[2] )
        {
          pcchLength = *(_QWORD *)&uAddend[2];
          for ( m = 0; ; m = ullAddend + 1 )
          {
            LODWORD(ullAddend) = m;
            if ( m >= v67 )
            {
              break;
            }
            v72 = *v69;
            puResult = 0;
            v677 = RtlUIntAdd(4u, v72, &puResult);
            v10 = v677;
            if ( (v677 & 0x80000000) != 0 )
            {
              goto LABEL_510;
            }
            v677 = RtlULongLongAdd(v73, puResult, &pcchLength);
            v10 = v677;
            if ( (v677 & 0x80000000) != 0 )
            {
              goto LABEL_111;
            }
            v69 = (UINT *)pcchLength;
          }
          v677 = RtlULongLongAdd((ULONGLONG)v69, 4uLL, &pullResult);
          v10 = v677;
          if ( (v677 & 0x80000000) == 0 )
          {
            if ( (unsigned __int64)v74 + v68 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_109;
            }
            v75 = (void *)pullResult;
            *v74 = v68;
            memcpy_0(v75, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v68);
            v67 = uAddend[0];
            goto LABEL_101;
          }
        }
        else
        {
          puResult = 0;
          v677 = RtlUIntAdd(4u, v68, &puResult);
          v10 = v677;
          if ( (v677 & 0x80000000) != 0 )
          {
            goto LABEL_510;
          }
          v70 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
          v67 = uAddend[0];
          v10 = v70;
          v677 = v70;
          if ( v70 >= 0 )
          {
LABEL_101:
            uAddend[0] = ++v67;
LABEL_112:
            v76 = *(UINT **)&uAddend[2];
            LODWORD(pullResult) = 0;
            dwBytes = 0LL;
            if ( *(_QWORD *)&uAddend[2] )
            {
              pcchLength = *(_QWORD *)&uAddend[2];
              for ( n = 0; n < v67; ++n )
              {
                v78 = *v76;
                puResult = 0;
                v677 = RtlUIntAdd(4u, v78, &puResult);
                v10 = v677;
                if ( (v677 & 0x80000000) != 0 )
                {
                  goto LABEL_510;
                }
                v677 = RtlULongLongAdd(v79, puResult, &pcchLength);
                v10 = v677;
                if ( (v677 & 0x80000000) != 0 )
                {
                  goto LABEL_510;
                }
                v76 = (UINT *)pcchLength;
              }
              v677 = RtlULongLongAdd((ULONGLONG)v76, 4uLL, &pullResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              if ( (unsigned __int64)(v80 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
              {
                goto LABEL_109;
              }
              v81 = (_DWORD *)pullResult;
              *v80 = 4;
              *v81 = 0;
            }
            else
            {
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
            }
            v82 = *(UINT **)&uAddend[2];
            v83 = uAddend[0] + 1;
            LODWORD(pullResult) = 0;
            ++uAddend[0];
            dwBytes = 0LL;
            if ( !*(_QWORD *)&uAddend[2] )
            {
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
LABEL_136:
              ++uAddend[0];
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              uAugend = puResult;
              puResult = 0;
              v677 = RtlUIntAdd(v89, 8u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(v90, puResult, &uAugend);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAugend, puResult, &uAugend);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAugend, puResult, &uAugend);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAugend, puResult, &uAugend);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              puResult = 0;
              v677 = RtlUIntAdd(4u, 4u, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlUIntAdd(uAugend, puResult, &uAugend);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v91 = uAugend;
              v92 = 0LL;
              v695 = 0LL;
              Size = __rdtsc();
              v93 = 0;
              v710 = 8;
              v94 = RtlUIntAdd(8u, uAddend[1], &v710);
              if ( v94 < 0 )
              {
                uAugend = v91;
              }
              else
              {
                v95 = (v710 + 7) & 0xFFFFFFF8;
                if ( v95 < v710 )
                {
                  v10 = -805306219;
LABEL_152:
                  v677 = v10;
LABEL_153:
                  v18 = v698;
                  goto LABEL_55;
                }
                v710 = (v710 + 7) & 0xFFFFFFF8;
                v96 = v95;
                v97 = GetProcessHeap();
                v98 = HeapAlloc(v97, 8u, v96);
                if ( !v98 )
                {
                  v10 = -805306345;
                  goto LABEL_152;
                }
                *v98 = uAddend[0];
                ullAugend = (size_t)v98;
                v94 = RtlULongLongAdd((ULONGLONG)v98, 4uLL, &ullAugend);
                if ( v94 < 0
                  || (v100 = ullAugend,
                      *(_DWORD *)ullAugend = uAddend[1],
                      v94 = RtlULongLongAdd(v100, v99, &ullAugend),
                      v94 < 0) )
                {
                  uAugend = v91;
                  v101 = GetProcessHeap();
                  HeapFree(v101, 0, v98);
                  v93 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v98 + v710 - 8) = Size;
                  memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
                  v92 = (unsigned __int8 *)v98;
                  v695 = v98;
                  v93 = v710;
                }
              }
              v102 = 0LL;
              puResult = 0;
              v686 = 0LL;
              v10 = v94 | 0x10000000;
              v684 = 0LL;
              v677 = v10;
              v687 = 0LL;
              v689 = 0LL;
              v692 = 0LL;
              if ( v10 < 0 )
              {
LABEL_353:
                if ( !v92 )
                {
LABEL_355:
                  if ( v102 )
                  {
                    v283 = (void *)*((_QWORD *)v102 + 1);
                    if ( v283 )
                    {
                      v284 = GetProcessHeap();
                      HeapFree(v284, 0, v283);
                      *((_QWORD *)v102 + 1) = 0LL;
                    }
                    v285 = (void *)*((_QWORD *)v102 + 3);
                    if ( v285 )
                    {
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v285);
                      *((_QWORD *)v102 + 3) = 0LL;
                    }
                    v287 = (void *)*((_QWORD *)v102 + 5);
                    if ( v287 )
                    {
                      v288 = GetProcessHeap();
                      HeapFree(v288, 0, v287);
                      *((_QWORD *)v102 + 5) = 0LL;
                    }
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, v102);
                  }
                  v290 = (void *)v684;
                  if ( v684 )
                  {
                    v291 = GetProcessHeap();
                    HeapFree(v291, 0, v290);
                  }
                  v292 = (void *)v687;
                  if ( v687 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                  }
                  v294 = v689;
                  if ( v689 )
                  {
                    v295 = (void *)*((_QWORD *)v689 + 1);
                    if ( v295 )
                    {
                      v296 = GetProcessHeap();
                      HeapFree(v296, 0, v295);
                      v294[1] = 0LL;
                    }
                    v297 = (void *)v294[3];
                    if ( v297 )
                    {
                      v298 = GetProcessHeap();
                      HeapFree(v298, 0, v297);
                      v294[3] = 0LL;
                    }
                    v299 = (void *)v294[5];
                    if ( v299 )
                    {
                      v300 = GetProcessHeap();
                      HeapFree(v300, 0, v299);
                      v294[5] = 0LL;
                    }
                    v301 = GetProcessHeap();
                    HeapFree(v301, 0, v294);
                  }
                  v302 = v692;
                  if ( v692 )
                  {
                    v303 = GetProcessHeap();
                    HeapFree(v303, 0, v302);
                  }
                  if ( v10 < 0 )
                  {
                    goto LABEL_153;
                  }
                  v19 = (_DWORD *)v688;
                  if ( !puResult )
                  {
                    goto LABEL_379;
                  }
                  if ( !v688 )
                  {
                    goto LABEL_429;
                  }
                  v706 = v688;
                  v677 = RtlULongLongAdd(v688, 4uLL, &v706);
                  v10 = v677;
                  if ( (v677 & 0x80000000) != 0 )
                  {
LABEL_436:
                    v18 = v698;
                    goto LABEL_511;
                  }
                  v327 = (signed int *)v706;
                  if ( !*v19 )
                  {
                    v327 = 0LL;
                  }
                  if ( *v19 != v324 )
                  {
                    goto LABEL_434;
                  }
                  v10 = *v327;
                  v677 = v10;
                  if ( v10 == -805306333 )
                  {
                    v328 = -2147024774;
                    v681 = -2147024774;
                  }
                  else
                  {
                    v681 = v10;
                    v328 = v10;
                    if ( v10 != -2147024774 && v10 < 0 )
                    {
                      goto LABEL_381;
                    }
                  }
                  if ( v326 != 6 )
                  {
                    goto LABEL_379;
                  }
                  ullAugend = v325;
                  for ( ii = 0; !ii; ii = v331 + 1 )
                  {
                    v677 = RtlULongLongAdd(v325, 4uLL, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_451;
                    }
                    v677 = RtlULongLongAdd(ullAugend, v330, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_451;
                    }
                    v325 = ullAugend;
                  }
                  v677 = RtlULongLongAdd(v325, 4uLL, &ullAugend);
                  v10 = v677;
                  if ( (v677 & 0x80000000) != 0 )
                  {
LABEL_451:
                    if ( v10 < 0 )
                    {
                      goto LABEL_436;
                    }
                    v333 = 0LL;
                    v332 = 0;
                  }
                  else
                  {
                    v333 = (SIZE_T *)ullAugend;
                    if ( !v332 )
                    {
                      v333 = 0LL;
                    }
                  }
                  if ( v332 != 8 )
                  {
                    goto LABEL_434;
                  }
                  v681 = v328;
                  if ( !v19 )
                  {
LABEL_429:
                    v10 = -1073741811;
LABEL_435:
                    v677 = v10;
                    goto LABEL_436;
                  }
                  v334 = *v333;
                  v335 = (size_t)v19;
                  ullAugend = (size_t)v19;
                  v336 = 0;
                  dwBytes = v334;
                  while ( v336 < 2 )
                  {
                    v677 = RtlULongLongAdd(v335, 4uLL, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_464;
                    }
                    v677 = RtlULongLongAdd(ullAugend, v337, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_464;
                    }
                    v335 = ullAugend;
                    v336 = v338 + 1;
                  }
                  v677 = RtlULongLongAdd(v335, 4uLL, &ullAugend);
                  v10 = v677;
                  if ( (v677 & 0x80000000) != 0 )
                  {
LABEL_464:
                    if ( v10 < 0 )
                    {
                      goto LABEL_436;
                    }
                    v340 = 0LL;
                    v339 = 0;
                  }
                  else
                  {
                    v340 = (int *)ullAugend;
                    if ( !v339 )
                    {
                      v340 = 0LL;
                    }
                  }
                  if ( v339 != 4 )
                  {
LABEL_434:
                    v10 = -1073741789;
                    goto LABEL_435;
                  }
                  v341 = (size_t)v19;
                  v342 = *v340;
                  for ( ullAugend = (size_t)v19; ; v341 = ullAugend )
                  {
                    v343 = RtlULongLongAdd(v341, 4uLL, &ullAugend);
                    v677 = v343;
                    v10 = v343;
                    if ( v346 >= 3 )
                    {
                      break;
                    }
                    if ( v343 < 0 )
                    {
                      goto LABEL_436;
                    }
                    v677 = RtlULongLongAdd(ullAugend, v345, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_436;
                    }
                  }
                  if ( v343 < 0 )
                  {
                    goto LABEL_436;
                  }
                  if ( v345 )
                  {
                    v706 = ullAugend;
                  }
                  else
                  {
                    v706 = 0LL;
                  }
                  v347 = (size_t)v19;
                  v348 = 0;
                  ullAugend = (size_t)v19;
                  while ( v348 < (unsigned int)v344 )
                  {
                    v677 = RtlULongLongAdd(v347, v344, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_485;
                    }
                    v677 = RtlULongLongAdd(ullAugend, *v349, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) != 0 )
                    {
                      goto LABEL_485;
                    }
                    v347 = ullAugend;
                    v348 = v350 + 1;
                    v344 = 4LL;
                  }
                  v677 = RtlULongLongAdd(v347, v344, &ullAugend);
                  v10 = v677;
                  if ( (v677 & 0x80000000) != 0 )
                  {
LABEL_485:
                    if ( v10 < 0 )
                    {
                      goto LABEL_489;
                    }
                    v352 = 0LL;
                    v351 = 0;
                  }
                  else
                  {
                    v352 = (_DWORD *)ullAugend;
                    if ( !v351 )
                    {
                      v352 = 0LL;
                    }
                  }
                  if ( v351 == 4 )
                  {
                    v353 = (size_t)v19;
                    LODWORD(v717) = *v352;
                    v354 = 0;
                    ullAugend = (size_t)v19;
                    while ( v354 < 5 )
                    {
                      v10 = RtlULongLongAdd(v353, 4uLL, &ullAugend);
                      if ( v10 < 0 )
                      {
                        goto LABEL_499;
                      }
                      v10 = RtlULongLongAdd(ullAugend, *v355, &ullAugend);
                      if ( v10 < 0 )
                      {
                        goto LABEL_499;
                      }
                      v353 = ullAugend;
                      v354 = v357 + 1;
                    }
                    v677 = RtlULongLongAdd(v353, 4uLL, &ullAugend);
                    v10 = v677;
                    if ( (v677 & 0x80000000) == 0 )
                    {
                      v359 = (int *)ullAugend;
                      if ( !v358 )
                      {
                        v359 = 0LL;
                      }
                      goto LABEL_501;
                    }
LABEL_499:
                    v677 = v10;
                    if ( v10 < 0 )
                    {
                      goto LABEL_381;
                    }
                    v359 = 0LL;
                    v358 = 0;
LABEL_501:
                    if ( v358 != 4 )
                    {
                      v10 = -1073741789;
                      goto LABEL_380;
                    }
                    if ( v697 == dwBytes )
                    {
                      v716 = *v359;
                      if ( (unsigned int)v717 <= 4 && (unsigned int)v356 <= 4 )
                      {
                        memcpy_0(v728, (const void *)v706, v356);
                        v712 = v342;
                        v18 = v698;
                        goto LABEL_512;
                      }
                      v10 = -2147024774;
                      v712 = v342;
                      goto LABEL_380;
                    }
LABEL_379:
                    v10 = -1073425151;
LABEL_380:
                    v677 = v10;
LABEL_381:
                    v18 = v698;
                    goto LABEL_514;
                  }
                  v10 = -1073741789;
                  v677 = -1073741789;
LABEL_489:
                  v18 = v698;
                  v712 = 0;
                  v716 = 0;
                  goto LABEL_514;
                }
                goto LABEL_354;
              }
              if ( !v92 )
              {
                v10 = -805306355;
                goto LABEL_152;
              }
              if ( !v93
                || (Size = v93,
                    dwBytes = v93 + 8LL,
                    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes),
                    (v103 = pcchLength) == 0) )
              {
                v10 = -805306367;
                goto LABEL_427;
              }
              v104 = 0;
              v105 = 0LL;
              ullAugend = 0LL;
              v682[0] = 0;
              do
              {
                v104 ^= v92[v105++];
              }
              while ( v105 < v93 );
              v682[0] = v104;
              v693 = 0xC81ECB17B1B54A58uLL;
              Src = (void *)pcchLength;
              v106 = v92;
              v107 = v93 & 7;
              if ( (v93 & 7) != 0 )
              {
                v108 = 0;
                v109 = 0;
                v110 = 0;
                ullAddend = 0LL;
                if ( v107 )
                {
                  do
                  {
                    v111 = *v106++;
                    LODWORD(ullAddend) = 8 * v110;
                    if ( v110 >= 4 )
                    {
                      v108 |= v111 << (56 - ullAddend);
                    }
                    else
                    {
                      v109 |= v111 << (24 - ullAddend);
                    }
                    ++v110;
                  }
                  while ( (int)v110 < v107 );
                  ullAddend = __PAIR64__(v109, v108);
                }
                v112 = v109 ^ 0xB17A307A;
                v113 = v108 ^ 0x42F6B18D;
                v114 = 0;
                v115 = v112;
                v116 = v113;
                if ( v107 )
                {
                  v117 = (_BYTE *)pcchLength;
                  do
                  {
                    Src = v117 + 1;
                    if ( v114 >= 4 )
                    {
                      v116 = __ROR4__(v116, 24);
                      v118 = v116;
                    }
                    else
                    {
                      v115 = __ROR4__(v115, 24);
                      v118 = v115;
                    }
                    *v117 = v118;
                    ++v114;
                    v117 = Src;
                  }
                  while ( (int)v114 < v107 );
                }
                if ( (unsigned int)v107 <= 4 )
                {
                  v119 = 0;
                  if ( (unsigned int)v107 < 4 )
                  {
                    v112 = v112 >> (32 - 8 * v107) << (32 - 8 * v107);
                  }
                }
                else
                {
                  v119 = v113 >> (64 - 8 * v107) << (64 - 8 * v107);
                }
              }
              else
              {
                v112 = 0;
                v119 = -1;
                ullAddend = 0LL;
              }
              *(_QWORD *)&lpMem = Size >> 3;
              if ( Size >> 3 )
              {
                v120 = Src;
                v121 = lpMem;
                v122 = ullAddend;
                v123 = HIDWORD(ullAddend);
                v702[0] = WORD1(v693);
                v124 = 19032;
                v680 = HIWORD(v693);
                v125 = HIDWORD(v693) ^ 0xB1B54A58;
                v677 = 19032;
                do
                {
                  v126 = v106[3] | ((v106[2] | ((v106[1] | (*v106 << 8)) << 8)) << 8);
                  v127 = v106[7] | ((v106[6] | ((v106[5] | (v106[4] << 8)) << 8)) << 8);
                  *(_QWORD *)&lpMem = v106 + 8;
                  v128 = v119 ^ v127;
                  v129 = (v119 ^ v127) - v124;
                  v130 = __ROR4__(v112 ^ v126 ^ v129, 15);
                  v131 = v112 ^ v126 ^ HIDWORD(v693) ^ v129;
                  v132 = v128 ^ (__ROR4__(v131, 7) + WORD1(v693) * v130);
                  v133 = v131 ^ (WORD2(v693) * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10));
                  v134 = v132 ^ (__ROR4__(v133, 27) + HIWORD(v693) * __ROR4__(v133 ^ WORD2(v693), 28));
                  v135 = v133 ^ (HIDWORD(v693) - (v134 ^ 0xB1B54A58));
                  v136 = v134 ^ (WORD1(v693) * (v135 - v677) - (v135 >> 6));
                  v137 = v135 ^ (v677 * (WORD2(v693) ^ __ROR4__(v136, 15)));
                  v138 = v136 ^ (WORD2(v693) * (v680 + __ROR4__(~v137, 3)));
                  v139 = v137 ^ (v138 - v677 - HIDWORD(v693));
                  v140 = v138 ^ (v702[0] * (v139 ^ HIWORD(v693))) ^ __ROR4__(v139, 10);
                  v141 = v139 ^ __ROR4__(v140, 3) ^ (WORD2(v693) * __ROR4__(v140 ^ v677, 26));
                  v142 = v140 ^ (v677 * (__ROR4__(v141, 15) - HIWORD(v693)));
                  v143 = v141 ^ (v677 * (v680 ^ v142)) ^ ((v142 ^ (v142 >> 14)) >> 1) ^ (v677
                                                                                       * __ROR4__(
                                                                                           v142 - WORD2(v693),
                                                                                           29));
                  v144 = v142 ^ (WORD1(v693) * (v143 - WORD2(v693)) - (v143 >> 13));
                  v145 = v143 ^ __ROR4__(v144, 11) ^ (WORD2(v693) * __ROR4__(-1313519016 - v144, 9));
                  v146 = v144 ^ (v145 + 1313519016 - HIWORD(v693));
                  v147 = v145 ^ (v677 * (v146 ^ WORD1(v693)) - __ROR4__(v146, 7));
                  v148 = v146 ^ (WORD1(v693) * __ROR4__(v147 ^ HIWORD(v693), 28) - __ROR4__(v147, 16));
                  v149 = v147 ^ (__ROR4__(v148, 4) + WORD2(v693) * __ROR4__(-1313519016 - v148, 10));
                  v150 = v148 ^ __ROR4__(v149, 9) ^ (HIWORD(v693) * __ROR4__(v149 + 1313519016, 4));
                  v151 = v149 ^ (v677 * __ROR4__(v150 ^ HIDWORD(v693), 24) - __ROR4__(v150, 30));
                  v152 = v150 ^ (WORD1(v693) * __ROR4__(HIDWORD(v693) - v151, 11) - __ROR4__(v151, 12));
                  v153 = v123;
                  v123 = v126;
                  v106 = (unsigned __int8 *)lpMem;
                  v154 = v151 ^ (v152 >> 8) ^ (WORD2(v693) * (v152 ^ WORD1(v693)));
                  v112 = v154 ^ v153;
                  v120[3] = v112;
                  v155 = v152 ^ v122 ^ v125;
                  v124 = v677;
                  v119 = v154 ^ v155;
                  v120[7] = v119;
                  v122 = v127;
                  v120[2] = __ROR4__(v112, 8);
                  v120[6] = __ROR4__(v119, 8);
                  v120[1] = __ROR4__(v112, 16);
                  v120[5] = __ROR4__(v119, 16);
                  *v120 = __ROR4__(v112, 24);
                  v120[4] = __ROR4__(v119, 24);
                  v120 += 8;
                  --v121;
                }
                while ( v121 );
                v104 = v682[0];
                v102 = (UINT *)v686;
                v92 = (unsigned __int8 *)v695;
                v22 = (_OWORD *)v706;
                v103 = pcchLength;
              }
              *(_QWORD *)(v103 + Size) = v104;
              v156 = GetProcessHeap();
              v157 = HeapAlloc(v156, 8u, 0x30uLL);
              *(_QWORD *)&lpMem = v157;
              v158 = (size_t)v157;
              if ( v157 )
              {
                v171 = dwBytes;
                *v157 = dwBytes;
                v172 = GetProcessHeap();
                v173 = HeapAlloc(v172, 8u, v171);
                if ( v173 )
                {
                  *(_QWORD *)(v158 + 8) = v173;
                  memcpy_0(v173, (const void *)pcchLength, v171);
                  *(_DWORD *)(v158 + 16) = 160;
                  v174 = GetProcessHeap();
                  v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                  if ( v175 )
                  {
                    *(_QWORD *)(v158 + 24) = v175;
                    *v175 = xmmword_1807241B0;
                    v175[1] = xmmword_1807241C0;
                    v175[2] = xmmword_1807241D0;
                    v175[3] = xmmword_1807241E0;
                    v175[4] = xmmword_1807241F0;
                    v175[5] = xmmword_180724200;
                    v175[6] = xmmword_180724210;
                    v175[7] = xmmword_180724220;
                    v175[8] = xmmword_180724230;
                    v175[9] = xmmword_180724240;
                    *(_DWORD *)(v158 + 32) = 8;
                    v176 = GetProcessHeap();
                    v177 = HeapAlloc(v176, 8u, 8uLL);
                    if ( v177 )
                    {
                      *(_QWORD *)(v158 + 40) = v177;
                      v159 = 0;
                      *v177 = qword_180724250;
                      ullAugend = v158;
                      v102 = (UINT *)v158;
                      v160 = 0LL;
LABEL_191:
                      v161 = GetProcessHeap();
                      HeapFree(v161, 0, (LPVOID)pcchLength);
                      if ( v160 )
                      {
                        dwBytes = v160[1];
                        if ( dwBytes )
                        {
                          v162 = GetProcessHeap();
                          HeapFree(v162, 0, (LPVOID)dwBytes);
                          v160[1] = 0LL;
                        }
                        dwBytes = v160[3];
                        if ( dwBytes )
                        {
                          v163 = GetProcessHeap();
                          HeapFree(v163, 0, (LPVOID)dwBytes);
                          v160[3] = 0LL;
                        }
                        dwBytes = v160[5];
                        if ( dwBytes )
                        {
                          v164 = GetProcessHeap();
                          HeapFree(v164, 0, (LPVOID)dwBytes);
                          v160[5] = 0LL;
                        }
                        v165 = GetProcessHeap();
                        HeapFree(v165, 0, v160);
                      }
                      v10 = v159 | 0x10000000;
                      v677 = v10;
                      if ( v10 < 0 )
                      {
                        goto LABEL_354;
                      }
                      v166 = *v102;
                      v680 = 0;
                      v677 = 4;
                      v167 = RtlUIntAdd(4u, v166, &v677);
                      if ( v167 >= 0 )
                      {
                        v167 = RtlUIntAdd(v677, 4u, &v677);
                        if ( v167 >= 0 )
                        {
                          v167 = RtlUIntAdd(v677, v102[4], &v677);
                          if ( v167 >= 0 )
                          {
                            v167 = RtlUIntAdd(v677, 4u, &v677);
                            if ( v167 >= 0 )
                            {
                              v167 = RtlUIntAdd(v677, v102[8], &v677);
                              if ( v167 >= 0 )
                              {
                                v168 = v677;
                                v169 = GetProcessHeap();
                                Size = (SIZE_T)HeapAlloc(v169, 8u, v168);
                                v170 = Size;
                                if ( !Size )
                                {
                                  v10 = -805306345;
LABEL_427:
                                  v677 = v10;
                                  goto LABEL_354;
                                }
                                v183 = *v102;
                                v686 = Size;
                                *(_DWORD *)Size = v183;
                                v167 = RtlULongLongAdd(v170, 4uLL, &v686);
                                if ( v167 < 0 )
                                {
                                  goto LABEL_225;
                                }
                                memcpy_0((void *)v686, *((const void **)v102 + 1), *v102);
                                v167 = RtlULongLongAdd(v686, *v102, &v686);
                                if ( v167 < 0 )
                                {
                                  goto LABEL_225;
                                }
                                v184 = v686;
                                *(_DWORD *)v686 = v102[4];
                                v167 = RtlULongLongAdd(v184, 4uLL, &v686);
                                if ( v167 < 0
                                  || (memcpy_0((void *)v686, *((const void **)v102 + 3), v102[4]),
                                      v167 = RtlULongLongAdd(v686, v102[4], &v686),
                                      v167 < 0)
                                  || (v185 = v686,
                                      *(_DWORD *)v686 = v102[8],
                                      v167 = RtlULongLongAdd(v185, 4uLL, &v686),
                                      v167 < 0)
                                  || (memcpy_0((void *)v686, *((const void **)v102 + 5), v102[8]),
                                      v167 = RtlULongLongAdd(v686, v102[8], &v686),
                                      v167 < 0) )
                                {
LABEL_225:
                                  v186 = GetProcessHeap();
                                  HeapFree(v186, 0, (LPVOID)Size);
                                }
                                else
                                {
                                  v684 = Size;
                                  v680 = v677;
                                }
                              }
                            }
                          }
                        }
                      }
                      v10 = v167 | 0x10000000;
                      v677 = v10;
                      if ( v10 < 0 )
                      {
                        goto LABEL_354;
                      }
                      v721 = 8;
                      v187 = RtlUIntAdd(8u, uAugend, &v721);
                      v10 = v187 | 0x10000000;
                      v677 = v187 | 0x10000000;
                      if ( v187 < 0 )
                      {
                        goto LABEL_354;
                      }
                      v188 = ((unsigned __int64)v721 + 7) >> 3;
                      if ( 8 * (int)v188 < v721 )
                      {
                        v10 = -1073741675;
                        goto LABEL_427;
                      }
                      v723 = 8 * v188;
                      v677 = RtlUIntAdd(8 * v188, 8u, &v723);
                      v10 = v677;
                      if ( (v677 & 0x80000000) != 0 )
                      {
LABEL_354:
                        v282 = GetProcessHeap();
                        HeapFree(v282, 0, v92);
                        goto LABEL_355;
                      }
                      if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                      {
                        v190 = *(UINT **)&uAddend[2];
                        v191 = 0;
                        ullAugend = *(_QWORD *)&uAddend[2];
                        while ( !v191 )
                        {
                          v677 = RtlULongLongAdd((ULONGLONG)v190, 4uLL, &ullAugend);
                          v10 = v677;
                          if ( (v677 & 0x80000000) != 0 )
                          {
                            goto LABEL_241;
                          }
                          v677 = RtlULongLongAdd(ullAugend, *v192, &ullAugend);
                          v10 = v677;
                          if ( (v677 & 0x80000000) != 0 )
                          {
                            goto LABEL_241;
                          }
                          v190 = (UINT *)ullAugend;
                          v191 = 1;
                        }
                        v702[0] = *v190;
                        v677 = RtlULongLongAdd((ULONGLONG)v190, 4uLL, &ullAugend);
                        v10 = v677;
                        if ( (v677 & 0x80000000) != 0 )
                        {
                          goto LABEL_241;
                        }
                        if ( v193 && uAddend[0] > 2 )
                        {
                          ullAugend = v193;
                          for ( jj = 0; jj < 2; ++jj )
                          {
                            v677 = RtlULongLongAdd(v193, 4uLL, &ullAugend);
                            v10 = v677;
                            if ( (v677 & 0x80000000) != 0 )
                            {
                              goto LABEL_241;
                            }
                            v677 = RtlULongLongAdd(ullAugend, *v199, &ullAugend);
                            v10 = v677;
                            if ( (v677 & 0x80000000) != 0 )
                            {
                              goto LABEL_241;
                            }
                            v193 = ullAugend;
                          }
                          v677 = RtlULongLongAdd(v193, 4uLL, &ullAugend);
                          v10 = v677;
                          if ( (v677 & 0x80000000) == 0 )
                          {
                            uAugend = 4;
                            v677 = RtlUIntAdd(4u, v723, &uAugend);
                            v10 = v677;
                            if ( (v677 & 0x80000000) != 0 )
                            {
                              goto LABEL_258;
                            }
                            v677 = RtlUIntAdd(uAugend, 4u, &uAugend);
                            v10 = v677;
                            if ( (v677 & 0x80000000) != 0
                              || (v677 = RtlUIntAdd(uAugend, v702[0], &uAugend), v10 = v677, (v677 & 0x80000000) != 0)
                              || (v677 = RtlUIntAdd(uAugend, 4u, &uAugend), v10 = v677, (v677 & 0x80000000) != 0)
                              || (v677 = RtlUIntAdd(uAugend, *v200, &uAugend), v10 = v677, (v677 & 0x80000000) != 0) )
                            {
LABEL_258:
                              v194 = 0;
                              LODWORD(ullAddend) = 0;
                              if ( v10 < 0 )
                              {
LABEL_261:
                                v684 = v189;
                                goto LABEL_354;
                              }
                            }
                            else
                            {
                              v194 = uAugend;
                              LODWORD(ullAddend) = uAugend;
                            }
                            if ( v194 > 0x400000 )
                            {
                              v10 = -2147418113;
                              v677 = -2147418113;
                              goto LABEL_261;
                            }
                            goto LABEL_242;
                          }
LABEL_241:
                          v194 = 0;
                          LODWORD(ullAddend) = 0;
                          if ( v10 < 0 )
                          {
                            goto LABEL_354;
                          }
LABEL_242:
                          v684 = v189;
                          v195 = v194;
                          v196 = GetProcessHeap();
                          v687 = (ULONGLONG)HeapAlloc(v196, 8u, v195);
                          if ( !v687 )
                          {
                            v10 = -805306345;
                            v677 = -805306345;
                            v687 = 0LL;
                            goto LABEL_354;
                          }
                          v197 = v684;
                          phModule = 0LL;
                          v731 = 0LL;
                          v732 = 0LL;
                          if ( !v684 )
                          {
                            v10 = -2147024809;
LABEL_296:
                            v677 = v10;
LABEL_297:
                            v684 = v197;
                            goto LABEL_354;
                          }
                          LODWORD(v732) = v680;
                          *(_QWORD *)((char *)&v732 + 4) = (unsigned int)ullAddend;
                          *(_QWORD *)&v731 = v684;
                          *((_QWORD *)&v731 + 1) = v687;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v203 = ProcAddress(134LL, &v731);
                            v10 = v203 | 0x10000000;
                            v677 = v203 | 0x10000000;
                            if ( v203 >= 0 )
                            {
                              v204 = DWORD1(v732);
                              goto LABEL_274;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v677 = LastError;
                            v10 = LastError;
                            if ( LastError > 0 )
                            {
                              v10 = (unsigned __int16)LastError | 0x80070000;
                              v677 = v10;
                            }
                            if ( v10 >= 0 )
                            {
                              v10 = -2147467259;
                              goto LABEL_296;
                            }
                          }
                          if ( v10 == -805306333 )
                          {
                            v10 = -2147024774;
                            goto LABEL_427;
                          }
                          if ( v10 < 0 )
                          {
                            goto LABEL_297;
                          }
                          v204 = ullAddend;
LABEL_274:
                          v205 = (unsigned int *)v687;
                          uAugend = 0;
                          v686 = v687;
                          if ( v204 >= 4 )
                          {
                            v207 = RtlULongLongAdd(v687, 4uLL, &v686);
                            if ( v207 < 0 )
                            {
                              goto LABEL_320;
                            }
                            v207 = RtlUIntAdd(0, v206, &uAugend);
                            if ( v207 < 0 )
                            {
                              v687 = (ULONGLONG)v205;
                              goto LABEL_319;
                            }
                            v210 = *v205;
                            HIDWORD(ullAddend) = v210;
                            if ( v209 - uAugend >= (unsigned int)v210 )
                            {
                              Size = v210;
                              Src = (void *)v686;
                              v207 = RtlULongLongAdd(v686, (unsigned int)v210, &v686);
                              if ( v207 < 0 )
                              {
                                goto LABEL_320;
                              }
                              v207 = RtlUIntAdd(uAugend, v211, &uAugend);
                              if ( v207 < 0 )
                              {
                                goto LABEL_320;
                              }
                              if ( v212 - uAugend >= 4 )
                              {
                                LODWORD(ullAddend) = *(_DWORD *)v686;
                                v207 = RtlULongLongAdd(v686, 4uLL, &v686);
                                if ( v207 < 0 )
                                {
                                  goto LABEL_320;
                                }
                                v207 = RtlUIntAdd(uAugend, v213, &uAugend);
                                if ( v207 < 0 )
                                {
                                  goto LABEL_320;
                                }
                                if ( v214 - uAugend >= (unsigned int)ullAddend )
                                {
                                  pcchLength = (unsigned int)ullAddend;
                                  v695 = (void *)v686;
                                  v207 = RtlULongLongAdd(v686, (unsigned int)ullAddend, &v686);
                                  if ( v207 < 0 )
                                  {
                                    goto LABEL_320;
                                  }
                                  v207 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                                  if ( v207 < 0 )
                                  {
                                    goto LABEL_320;
                                  }
                                  if ( v215 - uAugend >= 4 )
                                  {
                                    v680 = *(_DWORD *)v686;
                                    v207 = RtlULongLongAdd(v686, 4uLL, &v686);
                                    if ( v207 < 0 )
                                    {
                                      goto LABEL_320;
                                    }
                                    v207 = RtlUIntAdd(uAugend, v216, &uAugend);
                                    if ( v207 < 0 )
                                    {
                                      goto LABEL_320;
                                    }
                                    if ( v217 - uAugend >= v680 )
                                    {
                                      v207 = RtlUIntAdd(uAugend, v680, &uAugend);
                                      if ( v207 >= 0 )
                                      {
                                        if ( v219 != uAugend
                                          || (unsigned int)(HIDWORD(ullAddend) + v218 + ullAddend) + 12LL != v219 )
                                        {
                                          goto LABEL_293;
                                        }
                                        v220 = GetProcessHeap();
                                        v221 = HeapAlloc(v220, 8u, 0x30uLL);
                                        ullAugend = (size_t)v221;
                                        if ( !v221 )
                                        {
                                          v10 = -805306345;
                                          goto LABEL_296;
                                        }
                                        v689 = 0LL;
                                        if ( Src )
                                        {
                                          *(_DWORD *)v221 = HIDWORD(ullAddend);
                                          v222 = GetProcessHeap();
                                          v223 = HeapAlloc(v222, 8u, Size);
                                          if ( !v223 )
                                          {
                                            goto LABEL_308;
                                          }
                                          v221[1] = v223;
                                          memcpy_0(v223, Src, Size);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v221 = 0;
                                          v221[1] = 0LL;
                                        }
                                        if ( !v695 )
                                        {
                                          *((_DWORD *)v221 + 4) = 0;
                                          v221[3] = 0LL;
                                          goto LABEL_306;
                                        }
                                        *((_DWORD *)v221 + 4) = ullAddend;
                                        v224 = GetProcessHeap();
                                        v225 = HeapAlloc(v224, 8u, pcchLength);
                                        if ( v225 )
                                        {
                                          v221[3] = v225;
                                          memcpy_0(v225, v695, pcchLength);
LABEL_306:
                                          if ( v686 )
                                          {
                                            v226 = v680;
                                            *((_DWORD *)v221 + 8) = v680;
                                            Size = v226;
                                            v227 = GetProcessHeap();
                                            v228 = HeapAlloc(v227, 8u, Size);
                                            if ( !v228 )
                                            {
                                              goto LABEL_308;
                                            }
                                            v221[5] = v228;
                                            memcpy_0(v228, (const void *)v686, Size);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v221 + 8) = 0;
                                            v221[5] = 0LL;
                                          }
                                          v208 = (void **)v221;
                                          v207 = 0;
                                          v689 = v208;
LABEL_319:
                                          v684 = v197;
                                          v695 = v92;
                                          v686 = (ULONGLONG)v102;
                                          goto LABEL_321;
                                        }
LABEL_308:
                                        v207 = STATUS_NO_MEMORY;
                                        v229 = ullAugend;
                                        v686 = (ULONGLONG)v102;
                                        v695 = v92;
                                        v684 = v197;
                                        dwBytes = *(_QWORD *)(ullAugend + 8);
                                        if ( dwBytes )
                                        {
                                          v230 = GetProcessHeap();
                                          HeapFree(v230, 0, (LPVOID)dwBytes);
                                          v229 = ullAugend;
                                          *(_QWORD *)(ullAugend + 8) = 0LL;
                                        }
                                        dwBytes = *(_QWORD *)(v229 + 24);
                                        if ( dwBytes )
                                        {
                                          v231 = GetProcessHeap();
                                          HeapFree(v231, 0, (LPVOID)dwBytes);
                                          v229 = ullAugend;
                                          *(_QWORD *)(ullAugend + 24) = 0LL;
                                        }
                                        dwBytes = *(_QWORD *)(v229 + 40);
                                        if ( dwBytes )
                                        {
                                          v232 = GetProcessHeap();
                                          HeapFree(v232, 0, (LPVOID)dwBytes);
                                          *(_QWORD *)(ullAugend + 40) = 0LL;
                                        }
                                        v233 = GetProcessHeap();
                                        HeapFree(v233, 0, (LPVOID)ullAugend);
                                        v208 = 0LL;
                                        v689 = 0LL;
                                        v686 = (ULONGLONG)v102;
                                        v695 = v92;
                                        v684 = v197;
LABEL_321:
                                        v10 = v207 | 0x10000000;
                                        v677 = v10;
                                        if ( v10 < 0 )
                                        {
                                          goto LABEL_354;
                                        }
                                        if ( !v208 || (Src = v208[1]) == 0LL || !*(_DWORD *)v208 )
                                        {
                                          v10 = -805306355;
LABEL_352:
                                          v677 = v10;
                                          v692 = 0LL;
                                          goto LABEL_353;
                                        }
                                        v234 = *(unsigned int *)v208 - 8LL;
                                        *(_QWORD *)v702 = v234;
                                        v692 = DirectUI::HAlloc((DirectUI *)v234);
                                        v235 = (DirectUI *)v692;
                                        if ( !v692 )
                                        {
LABEL_351:
                                          v10 = -805306367;
                                          goto LABEL_352;
                                        }
                                        v236 = (unsigned __int8 *)Src;
                                        v237 = 0;
                                        v682[0] = 0;
                                        v693 = 0x7F1137FAB69605ELL;
                                        ullAugend = (size_t)Src;
                                        Size = (SIZE_T)v692;
                                        v238 = v234 & 7;
                                        if ( (v234 & 7) != 0 )
                                        {
                                          v239 = 0;
                                          v677 = 0;
                                          HIDWORD(ullAddend) = 0;
                                          v240 = 0;
                                          do
                                          {
                                            v241 = *v236++;
                                            v680 = 8 * v239;
                                            if ( (unsigned int)v239 >= 4 )
                                            {
                                              v242 = (v241 << (56 - v680)) | v677;
                                              v677 = v242;
                                            }
                                            else
                                            {
                                              v242 = v677;
                                              v240 |= v241 << (24 - v680);
                                            }
                                            ++v239;
                                          }
                                          while ( v239 < (int)v238 );
                                          HIDWORD(ullAddend) = v240;
                                          ullAugend = (size_t)v236;
                                          LODWORD(ullAddend) = 0;
                                          v243 = v242 ^ 0x699A899C;
                                          v244 = v240 ^ 0x92F65A5;
                                          v245 = v240 ^ 0x92F65A5;
                                          v246 = v243;
                                          if ( (v234 & 7) != 0 )
                                          {
                                            v247 = v692;
                                            do
                                            {
                                              dwBytes = (SIZE_T)(v247 + 1);
                                              if ( (unsigned int)ullAddend >= 4 )
                                              {
                                                v246 = __ROR4__(v246, 24);
                                                v248 = v246;
                                              }
                                              else
                                              {
                                                v245 = __ROR4__(v245, 24);
                                                v248 = v245;
                                              }
                                              *v247 = v248;
                                              LODWORD(ullAddend) = ullAddend + 1;
                                              v247 = (_BYTE *)dwBytes;
                                            }
                                            while ( (int)ullAddend < (int)v238 );
                                            Size = dwBytes;
                                          }
                                          if ( (unsigned int)v238 <= 4 )
                                          {
                                            v249 = 0;
                                            if ( (unsigned int)v238 < 4 )
                                            {
                                              v238 = (unsigned int)(8 * v238);
                                              v244 = v244 >> (32 - v238) << (32 - v238);
                                            }
                                          }
                                          else
                                          {
                                            v238 = (unsigned int)(8 * v238);
                                            v249 = v243 >> (64 - v238) << (64 - v238);
                                          }
                                          v236 = (unsigned __int8 *)ullAugend;
                                        }
                                        else
                                        {
                                          v249 = 0;
                                          HIDWORD(ullAddend) = 0;
                                          v244 = 0;
                                          v677 = -1;
                                        }
                                        if ( v234 >> 3 )
                                        {
                                          v250 = HIDWORD(v693);
                                          v251 = v234 >> 3;
                                          v252 = (_BYTE *)Size;
                                          v253 = HIDWORD(ullAddend);
                                          LODWORD(ullAddend) = WORD2(v693);
                                          uAugend = 24670;
                                          v254 = v677;
                                          do
                                          {
                                            v255 = v236[3] | ((v236[2] | ((v236[1] | (*v236 << 8)) << 8)) << 8);
                                            v256 = v244 ^ v255;
                                            v257 = v236[7] | ((v236[6] | ((v236[5] | (v236[4] << 8)) << 8)) << 8);
                                            ullAugend = (size_t)(v236 + 8);
                                            v258 = v249 ^ v257 ^ v250 ^ v244 ^ v255 ^ 0xAB69605E;
                                            v259 = v256 ^ (__ROR4__(v258, 22)
                                                         + ullAddend * __ROR4__(v258 + 1419157410, 27));
                                            v260 = v258 ^ (WORD1(v693) * __ROR4__(v250 + v259, 9) - __ROR4__(v259, 30));
                                            v261 = v259 ^ (uAugend * (v260 - ullAddend) - (v260 >> 13));
                                            v262 = v260 ^ (HIWORD(v693) * __ROR4__(WORD1(v693) ^ v261, 26)
                                                         - __ROR4__(v261, 30));
                                            v263 = v261 ^ (v250 - (v262 ^ 0xAB69605E));
                                            v264 = v262 ^ (WORD1(v693) * (v263 ^ ullAddend)) ^ __ROR4__(v263, 6);
                                            v265 = v263 ^ (__ROR4__(v264, 30) + uAugend * __ROR4__(v250 + v264, 15));
                                            v266 = v264 ^ (HIWORD(v693) * __ROR4__(v265 + 1419157410, 14)
                                                         - __ROR4__(v265, 24));
                                            v267 = v265 ^ __ROR4__(v266, 10) ^ (ullAddend
                                                                              * __ROR4__(v266 ^ 0xAB69605E, 12));
                                            v268 = v267 ^ (HIWORD(v693)
                                                         * (uAugend
                                                          + __ROR4__(
                                                              ~(v266 ^ (v267 >> 10) ^ (WORD1(v693)
                                                                                     * (v267 ^ HIWORD(v693)))),
                                                              5)));
                                            v269 = v266 ^ (v267 >> 10) ^ (WORD1(v693) * (v267 ^ HIWORD(v693))) ^ (v268 - HIWORD(v693)) ^ 0xAB69605E;
                                            v270 = v268 ^ ((v269 >> 2) + ullAddend * __ROR4__(v269 ^ HIWORD(v693), 30));
                                            v271 = v269 ^ (__ROR4__(v270, 25) + WORD1(v693) * __ROR4__(v270 - v250, 6));
                                            v272 = v270 ^ (uAugend * (v271 ^ ullAddend) + __ROR4__(v271, 9));
                                            v273 = v271 ^ (__ROR4__(v272, 25)
                                                         + HIWORD(v693) * __ROR4__(v272 ^ WORD1(v693), 27));
                                            v274 = v250 ^ v272 ^ v273 ^ 0xAB69605E;
                                            v275 = v273 ^ (ullAddend * (__ROR4__(v274, 3) - WORD1(v693)));
                                            v276 = v274 ^ (uAugend * __ROR4__(v275 - v250, 1) - __ROR4__(v275, 6));
                                            v277 = v275 ^ (__ROR4__(v276, 18)
                                                         + HIWORD(v693) * __ROR4__(v276 - 1419157410, 29));
                                            v236 = (unsigned __int8 *)ullAugend;
                                            v238 = v276 ^ ((_DWORD)ullAddend * __ROR4__(v277 - 1419157410, 17)
                                                         - __ROR4__(v277, 14));
                                            v278 = v277 ^ ((unsigned int)v238 >> 3) ^ (WORD1(v693) * (v238 ^ uAugend));
                                            v279 = __ROR4__(v278, 30);
                                            v280 = v250 ^ v278;
                                            v249 = v254 ^ v278;
                                            v254 = v257;
                                            v244 = v253 ^ v238 ^ v279 ^ (uAugend * __ROR4__(v280, 28));
                                            v253 = v255;
                                            v252[3] = v244;
                                            v252[7] = v249;
                                            v252[2] = __ROR4__(v244, 8);
                                            v252[6] = __ROR4__(v249, 8);
                                            v252[1] = __ROR4__(v244, 16);
                                            v252[5] = __ROR4__(v249, 16);
                                            *v252 = __ROR4__(v244, 24);
                                            v252[4] = __ROR4__(v249, 24);
                                            v252 += 8;
                                            --v251;
                                          }
                                          while ( v251 );
                                          v237 = v682[0];
                                          v102 = (UINT *)v686;
                                          v92 = (unsigned __int8 *)v695;
                                          v22 = (_OWORD *)v706;
                                          v197 = v684;
                                          v235 = (DirectUI *)v692;
                                          v234 = *(_QWORD *)v702;
                                        }
                                        for ( kk = 0LL; kk < v234; ++kk )
                                        {
                                          v237 ^= *((_BYTE *)v235 + kk);
                                        }
                                        if ( v237 != *(_QWORD *)((char *)Src + v234) )
                                        {
                                          DirectUI::HFree(v235, (void *)v238);
                                          goto LABEL_351;
                                        }
                                        v684 = v197;
                                        uAugend = 0;
                                        ullAugend = (size_t)v235;
                                        if ( (unsigned int)v234 < 4 )
                                        {
LABEL_386:
                                          v304 = STATUS_DATA_ERROR;
LABEL_392:
                                          v10 = v304 | 0x10000000;
                                          v677 = v10;
                                          goto LABEL_353;
                                        }
                                        v304 = RtlULongLongAdd((ULONGLONG)v235, 4uLL, &ullAugend);
                                        if ( v304 >= 0 )
                                        {
                                          v304 = RtlUIntAdd(0, v305, &uAugend);
                                          if ( v304 >= 0 )
                                          {
                                            if ( v702[0] - uAugend < (unsigned int)v308 )
                                            {
                                              goto LABEL_390;
                                            }
                                            HIDWORD(ullAddend) = *(_DWORD *)ullAugend;
                                            v304 = RtlULongLongAdd(ullAugend, v308, &ullAugend);
                                            if ( v304 < 0 )
                                            {
                                              goto LABEL_391;
                                            }
                                            v304 = RtlUIntAdd(uAugend, v309, &uAugend);
                                            if ( v304 < 0 )
                                            {
                                              goto LABEL_391;
                                            }
                                            if ( v702[0] - uAugend < HIDWORD(ullAddend) )
                                            {
LABEL_390:
                                              v304 = STATUS_DATA_ERROR;
                                            }
                                            else
                                            {
                                              v304 = RtlUIntAdd(uAugend, HIDWORD(ullAddend), &uAugend);
                                              if ( v304 >= 0 )
                                              {
                                                pcchLength = v310;
                                                if ( (unsigned __int64)v692 + v702[0] >= v310 + ullAugend )
                                                {
                                                  v311 = (const void *)ullAugend;
                                                  if ( (unsigned __int64)v692 + v702[0] - v310 - ullAugend < 8 )
                                                  {
                                                    v702[0] = *(_DWORD *)v692;
                                                    v706 = 0LL;
                                                    Size = 0LL;
                                                    Src = 0LL;
                                                    LODWORD(ullAddend) = 0;
                                                    if ( ullAugend )
                                                    {
                                                      v304 = RtlULongLongAdd(ullAugend, v310, &v706);
                                                      v689 = v313;
                                                      v687 = v314;
                                                      v684 = v197;
                                                      if ( v304 < 0 )
                                                      {
LABEL_420:
                                                        v323 = puResult;
LABEL_421:
                                                        if ( v304 < 0 || v702[0] == v323 )
                                                        {
                                                          goto LABEL_392;
                                                        }
                                                        goto LABEL_386;
                                                      }
                                                      v315 = v706;
                                                      v316 = v312;
                                                      while ( (unsigned __int64)v316 < v315 )
                                                      {
                                                        v304 = RtlULongLongAdd((ULONGLONG)v316, 4uLL, &Size);
                                                        if ( v304 < 0 )
                                                        {
                                                          goto LABEL_420;
                                                        }
                                                        if ( Size > v318 )
                                                        {
                                                          goto LABEL_409;
                                                        }
                                                        v319 = *v317;
                                                        v680 = 0;
                                                        v304 = RtlUIntAdd(4u, v319, &v680);
                                                        if ( v304 < 0 )
                                                        {
                                                          goto LABEL_392;
                                                        }
                                                        v304 = RtlULongLongAdd(v320, v680, (ULONGLONG *)&Src);
                                                        if ( v304 < 0 )
                                                        {
                                                          goto LABEL_420;
                                                        }
                                                        v316 = Src;
                                                        if ( (unsigned __int64)Src > v315 )
                                                        {
                                                          goto LABEL_409;
                                                        }
                                                        LODWORD(ullAddend) = ullAddend + 1;
                                                      }
                                                      if ( v316 != (void *)v315 )
                                                      {
LABEL_409:
                                                        v304 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_392;
                                                      }
                                                      v311 = (const void *)ullAugend;
                                                      v310 = pcchLength;
                                                    }
                                                    else
                                                    {
                                                      v304 = 0;
                                                      v689 = v307;
                                                      v687 = v306;
                                                      v684 = v197;
                                                    }
                                                    v321 = 0LL;
                                                    if ( HIDWORD(ullAddend) )
                                                    {
                                                      v322 = GetProcessHeap();
                                                      v321 = HeapAlloc(v322, 8u, pcchLength);
                                                      if ( !v321 )
                                                      {
                                                        v304 = STATUS_NO_MEMORY;
                                                        goto LABEL_392;
                                                      }
                                                      v311 = (const void *)ullAugend;
                                                      v304 = 0;
                                                      v310 = pcchLength;
                                                    }
                                                    if ( v311 )
                                                    {
                                                      memcpy_0(v321, v311, v310);
                                                    }
                                                    v323 = ullAddend;
                                                    puResult = ullAddend;
                                                    v688 = (ULONGLONG)v321;
                                                    goto LABEL_421;
                                                  }
                                                }
                                                v304 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
                                        }
LABEL_391:
                                        v684 = v197;
                                        v687 = v306;
                                        v689 = v307;
                                        goto LABEL_392;
                                      }
LABEL_320:
                                      v687 = (ULONGLONG)v205;
                                      v684 = v197;
                                      v695 = v92;
                                      v686 = (ULONGLONG)v102;
                                      v208 = (void **)v689;
                                      goto LABEL_321;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_293:
                          v10 = -805306306;
                          v684 = v197;
                          v677 = -805306306;
                          v687 = (ULONGLONG)v205;
                          goto LABEL_354;
                        }
                      }
                      v10 = -1073741811;
                      v677 = -1073741811;
                      goto LABEL_241;
                    }
                  }
                }
                v159 = -1073741801;
                v178 = (_QWORD *)lpMem;
                dwBytes = *(_QWORD *)(lpMem + 8);
                if ( dwBytes )
                {
                  v179 = GetProcessHeap();
                  HeapFree(v179, 0, (LPVOID)dwBytes);
                  v178[1] = 0LL;
                }
                dwBytes = v178[3];
                if ( dwBytes )
                {
                  v180 = GetProcessHeap();
                  HeapFree(v180, 0, (LPVOID)dwBytes);
                  v178[3] = 0LL;
                }
                dwBytes = v178[5];
                if ( dwBytes )
                {
                  v181 = GetProcessHeap();
                  HeapFree(v181, 0, (LPVOID)dwBytes);
                  v178[5] = 0LL;
                }
                v182 = GetProcessHeap();
                HeapFree(v182, 0, v178);
              }
              else
              {
                v159 = -1073741801;
              }
              v160 = (SIZE_T *)ullAugend;
              goto LABEL_191;
            }
            pcchLength = *(_QWORD *)&uAddend[2];
            for ( mm = 0; mm < v83; ++mm )
            {
              v85 = *v82;
              puResult = 0;
              v677 = RtlUIntAdd(4u, v85, &puResult);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v677 = RtlULongLongAdd(v86, puResult, &pcchLength);
              v10 = v677;
              if ( (v677 & 0x80000000) != 0 )
              {
                goto LABEL_510;
              }
              v82 = (UINT *)pcchLength;
            }
            v677 = RtlULongLongAdd((ULONGLONG)v82, 4uLL, &pullResult);
            v10 = v677;
            if ( (v677 & 0x80000000) != 0 )
            {
              goto LABEL_510;
            }
            if ( (unsigned __int64)(v87 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              v88 = (_DWORD *)pullResult;
              *v87 = 4;
              *v88 = 4;
              goto LABEL_136;
            }
LABEL_109:
            v10 = -1073741789;
            goto LABEL_509;
          }
        }
LABEL_111:
        if ( v10 >= 0 )
        {
          goto LABEL_112;
        }
      }
LABEL_510:
      v19 = (_DWORD *)v688;
LABEL_511:
      v712 = 0;
      v716 = 0;
      if ( v10 < 0 )
      {
        goto LABEL_514;
      }
LABEL_512:
      if ( v681 )
      {
        v10 = v681;
        v677 = v681;
      }
      goto LABEL_514;
    }
  }
  v10 = -1073741801;
LABEL_35:
  v677 = v10;
LABEL_514:
  v360 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v19 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v19);
  }
  if ( v22 )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v22);
  }
  if ( v18 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v18);
  }
  if ( v10 >= 0 )
  {
    if ( !v716 )
    {
LABEL_548:
      v15 = v712;
      v16 = v722;
      v725 = (int *)v728;
      v718 = 0LL;
      goto LABEL_885;
    }
    v365 = 0LL;
    v366 = 0LL;
    v684 = 0LL;
    *(_OWORD *)v701 = 0LL;
    v367 = GetProcessHeap();
    v368 = HeapAlloc(v367, 8u, 0xA0uLL);
    v718 = v368;
    v369 = v368;
    if ( !v368 )
    {
      v370 = 0LL;
LABEL_540:
      v384 = *(void **)&v701[2];
      *(_QWORD *)v701 = 0LL;
      if ( *(_QWORD *)&v701[2] )
      {
        v385 = GetProcessHeap();
        HeapFree(v385, 0, v384);
        *(_QWORD *)&v701[2] = 0LL;
      }
      if ( v366 )
      {
        v386 = GetProcessHeap();
        HeapFree(v386, 0, v366);
      }
      if ( v370 )
      {
        v387 = GetProcessHeap();
        HeapFree(v387, 0, v370);
      }
      if ( v365 )
      {
        v388 = GetProcessHeap();
        HeapFree(v388, 0, v365);
      }
      goto LABEL_548;
    }
    *v368 = xmmword_180724110;
    v368[1] = xmmword_180724120;
    v368[2] = xmmword_180724130;
    v368[3] = xmmword_180724140;
    v368[4] = xmmword_180724150;
    v368[5] = xmmword_180724160;
    v368[6] = xmmword_180724170;
    v368[7] = xmmword_180724180;
    v368[8] = xmmword_180724190;
    v368[9] = xmmword_1807241A0;
    v371 = GetProcessHeap();
    v372 = HeapAlloc(v371, 8u, 8uLL);
    ullAugend = (size_t)v372;
    v373 = v372;
    if ( !v372 )
    {
LABEL_538:
      v370 = v369;
LABEL_539:
      v366 = (_DWORD *)v684;
      goto LABEL_540;
    }
    *v372 = qword_180724108;
    dwBytes = __rdtsc();
    v680 = 0;
    v681 = 0;
    if ( RtlUIntAdd(4u, 4u, &v680) < 0 )
    {
      goto LABEL_537;
    }
    if ( RtlUIntAdd(0, v680, &v681) < 0 )
    {
      goto LABEL_537;
    }
    v680 = v374;
    if ( RtlUIntAdd(4u, 0xA0u, &v680) < 0 )
    {
      goto LABEL_537;
    }
    v375 = RtlUIntAdd(v681, v680, &v681);
    if ( (v376 | v375) < 0 )
    {
      goto LABEL_537;
    }
    v680 = 0;
    if ( RtlUIntAdd(4u, 8u, &v680) < 0 )
    {
      goto LABEL_537;
    }
    v377 = RtlUIntAdd(v681, v680, &v681);
    if ( (v378 | v377) < 0 )
    {
      goto LABEL_537;
    }
    v680 = 0;
    if ( RtlUIntAdd(4u, 8u, &v680) < 0 )
    {
      goto LABEL_537;
    }
    v379 = RtlUIntAdd(v681, v680, &v681);
    if ( (v380 | v379) < 0 )
    {
      goto LABEL_537;
    }
    v701[1] = v681;
    v381 = v681;
    v382 = GetProcessHeap();
    v383 = HeapAlloc(v382, 8u, v381);
    if ( !v383 )
    {
      goto LABEL_537;
    }
    *(_QWORD *)&v701[2] = v383;
    v701[0] = 0;
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    v697 = (ULONGLONG)v383;
    if ( RtlULongLongAdd((ULONGLONG)v383, 4uLL, (ULONGLONG *)&lpMem + 1) < 0
      || (unsigned __int64)(v389 + 2) > *(_QWORD *)&v701[2] + (unsigned __int64)v701[1] )
    {
      goto LABEL_537;
    }
    v390 = (_DWORD *)*((_QWORD *)&lpMem + 1);
    *v389 = 4;
    *v390 = 4;
    v391 = 0;
    v392 = *(UINT **)&v701[2];
    v393 = ++v701[0];
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( *(_QWORD *)&v701[2] )
    {
      v697 = *(_QWORD *)&v701[2];
      while ( 1 )
      {
        puResult = v391;
        if ( v391 >= v393 )
        {
          break;
        }
        v394 = *v392;
        v680 = 0;
        v365 = v373;
        v370 = v369;
        if ( RtlUIntAdd(4u, v394, &v680) < 0 || RtlULongLongAdd(v395, v680, &v697) < 0 )
        {
          goto LABEL_539;
        }
        v392 = (UINT *)v697;
        v391 = puResult + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v392, 4uLL, (ULONGLONG *)&lpMem + 1) < 0
        || (unsigned __int64)(v396 + 41) > *(_QWORD *)&v701[2] + (unsigned __int64)v701[1] )
      {
        goto LABEL_537;
      }
      v397 = (_OWORD *)*((_QWORD *)&lpMem + 1);
      *v396 = 160;
      *v397 = *v369;
      v397[1] = v369[1];
      v397[2] = v369[2];
      v397[3] = v369[3];
      v397[4] = v369[4];
      v397[5] = v369[5];
      v397[6] = v369[6];
      v397[7] = v369[7];
      v397[8] = v369[8];
      v397[9] = v369[9];
    }
    else
    {
      v680 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v680) < 0 || RtlUIntAdd(v701[1], v680, &v701[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    v398 = 0;
    v399 = *(UINT **)&v701[2];
    v400 = ++v701[0];
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( *(_QWORD *)&v701[2] )
    {
      v697 = *(_QWORD *)&v701[2];
      while ( 1 )
      {
        puResult = v398;
        if ( v398 >= v400 )
        {
          break;
        }
        v401 = *v399;
        v680 = 0;
        v365 = v373;
        v370 = v369;
        if ( RtlUIntAdd(4u, v401, &v680) < 0 || RtlULongLongAdd(v402, v680, &v697) < 0 )
        {
          goto LABEL_539;
        }
        v399 = (UINT *)v697;
        v398 = puResult + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v399, 4uLL, (ULONGLONG *)&lpMem + 1) < 0
        || (unsigned __int64)(v403 + 3) > *(_QWORD *)&v701[2] + (unsigned __int64)v701[1] )
      {
        goto LABEL_537;
      }
      v404 = (_QWORD *)*((_QWORD *)&lpMem + 1);
      *v403 = 8;
      *v404 = *v373;
    }
    else
    {
      v680 = 0;
      if ( RtlUIntAdd(4u, 8u, &v680) < 0 || RtlUIntAdd(v701[1], v680, &v701[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    v405 = 0;
    v406 = *(UINT **)&v701[2];
    v407 = ++v701[0];
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( *(_QWORD *)&v701[2] )
    {
      v697 = *(_QWORD *)&v701[2];
      while ( 1 )
      {
        puResult = v405;
        if ( v405 >= v407 )
        {
          break;
        }
        v408 = *v406;
        v680 = 0;
        v365 = v373;
        v370 = v369;
        if ( RtlUIntAdd(4u, v408, &v680) < 0 || RtlULongLongAdd(v409, v680, &v697) < 0 )
        {
          goto LABEL_539;
        }
        v406 = (UINT *)v697;
        v405 = puResult + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v406, 4uLL, (ULONGLONG *)&lpMem + 1) < 0
        || (unsigned __int64)(v410 + 3) > *(_QWORD *)&v701[2] + (unsigned __int64)v701[1] )
      {
        goto LABEL_537;
      }
      v411 = (SIZE_T *)*((_QWORD *)&lpMem + 1);
      v412 = dwBytes;
      *v410 = 8;
      *v411 = v412;
    }
    else
    {
      v680 = 0;
      if ( RtlUIntAdd(4u, 8u, &v680) < 0 || RtlUIntAdd(v701[1], v680, &v701[1]) < 0 )
      {
        goto LABEL_537;
      }
    }
    ++v701[0];
    v680 = 0;
    if ( RtlUIntAdd(4u, 4u, &v680) >= 0 )
    {
      puResult = v680;
      v680 = 0;
      if ( RtlUIntAdd(v413, 8u, &v680) >= 0 && RtlUIntAdd(v414, v680, &puResult) >= 0 )
      {
        v415 = puResult;
        v416 = 0LL;
        v693 = 0LL;
        uAugend = puResult;
        dwBytes = __rdtsc();
        v711 = 8;
        HIDWORD(ullAddend) = 0;
        v417 = RtlUIntAdd(8u, v701[1], &v711);
        if ( v417 < 0 )
        {
          uAugend = v415;
          goto LABEL_598;
        }
        v419 = (v711 + 7) & 0xFFFFFFF8;
        if ( v419 >= v711 )
        {
          v711 = (v711 + 7) & 0xFFFFFFF8;
          v420 = v419;
          v421 = GetProcessHeap();
          v422 = HeapAlloc(v421, 8u, v420);
          v697 = (ULONGLONG)v422;
          if ( v422 )
          {
            v688 = (ULONGLONG)v422;
            *v422 = v701[0];
            puResult = RtlULongLongAdd((ULONGLONG)v422, 4uLL, &v688);
            if ( (puResult & 0x80000000) != 0
              || (v424 = v688,
                  *(_DWORD *)v688 = v701[1],
                  puResult = RtlULongLongAdd(v424, v423, &v688),
                  (puResult & 0x80000000) != 0) )
            {
              uAugend = v415;
              v426 = GetProcessHeap();
              HeapFree(v426, 0, (LPVOID)v697);
              v416 = (unsigned __int8 *)v693;
              v417 = puResult;
              v418 = v693;
            }
            else
            {
              *(_QWORD *)(v711 + v425 - 8) = dwBytes;
              memcpy_0((void *)v688, *(const void **)&v701[2], v701[1]);
              v416 = (unsigned __int8 *)v697;
              v418 = v711;
              v417 = puResult;
              v693 = v697;
              HIDWORD(ullAddend) = v711;
            }
LABEL_598:
            LODWORD(ullAddend) = 0;
            v427 = 0LL;
            v689 = 0LL;
            v428 = 0LL;
            v687 = 0LL;
            v429 = v417 | 0x10000000;
            v686 = 0LL;
            v698 = 0LL;
            if ( v429 < 0 )
            {
LABEL_675:
              v499 = v429;
              goto LABEL_676;
            }
            if ( !v416 )
            {
              v365 = (void *)ullAugend;
              goto LABEL_538;
            }
            if ( !v418
              || (v695 = (void *)v418,
                  pcchLength = v418 + 8LL,
                  v717 = DirectUI::HAlloc((DirectUI *)pcchLength),
                  (v430 = v717) == 0LL) )
            {
              v499 = -805306367;
              goto LABEL_677;
            }
            v431 = 0;
            v432 = 0LL;
            v688 = 0LL;
            v682[0] = 0;
            if ( HIDWORD(ullAddend) )
            {
              do
              {
                v431 ^= v416[v432++];
              }
              while ( v432 < (unsigned __int64)v695 );
              v682[0] = v431;
            }
            v692 = (LPVOID)0xC81ECB17B1B54A58LL;
            v697 = (ULONGLONG)v416;
            v706 = (ULONGLONG)v717;
            v433 = (unsigned __int8)v695 & 7;
            if ( ((unsigned __int8)v695 & 7) != 0 )
            {
              v434 = 0;
              v435 = 0;
              v681 = 0;
              puResult = 0;
              v436 = v416;
              do
              {
                v437 = *v436++;
                v680 = 8 * v435;
                if ( v435 >= 4 )
                {
                  v438 = puResult;
                  v434 |= v437 << (56 - v680);
                }
                else
                {
                  v438 = (v437 << (24 - v680)) | puResult;
                  puResult = v438;
                }
                ++v435;
              }
              while ( (int)v435 < v433 );
              v697 = (ULONGLONG)v436;
              v681 = v434;
              HIDWORD(ullAddend) = 0;
              v439 = v438 ^ 0xB17A307A;
              v440 = v434 ^ 0x42F6B18D;
              v441 = v438 ^ 0xB17A307A;
              v442 = v440;
              if ( ((unsigned __int8)v695 & 7) != 0 )
              {
                v443 = v717;
                do
                {
                  dwBytes = (SIZE_T)(v443 + 1);
                  if ( HIDWORD(ullAddend) >= 4 )
                  {
                    v442 = __ROR4__(v442, 24);
                    v444 = v442;
                  }
                  else
                  {
                    v441 = __ROR4__(v441, 24);
                    v444 = v441;
                  }
                  ++HIDWORD(ullAddend);
                  *v443 = v444;
                  v443 = (_BYTE *)dwBytes;
                }
                while ( SHIDWORD(ullAddend) < v433 );
                v706 = dwBytes;
              }
              if ( (unsigned int)v433 <= 4 )
              {
                v445 = 0;
                if ( (unsigned int)v433 < 4 )
                {
                  v439 = v439 >> (32 - 8 * v433) << (32 - 8 * v433);
                }
              }
              else
              {
                v445 = v440 >> (64 - 8 * v433) << (64 - 8 * v433);
              }
            }
            else
            {
              v439 = 0;
              v445 = -1;
              puResult = 0;
              v681 = 0;
            }
            if ( (unsigned __int64)v695 >> 3 )
            {
              v446 = (unsigned __int64)v695 >> 3;
              v447 = (unsigned __int8 *)v697;
              v448 = (_BYTE *)v706;
              v449 = v681;
              v702[0] = WORD1(v692);
              v680 = HIWORD(v692);
              v450 = puResult;
              do
              {
                v451 = *v447;
                v452 = v447[1];
                v453 = v447[4];
                v447 += 8;
                v454 = *(v447 - 5) | ((*(v447 - 6) | (((v451 << 8) | v452) << 8)) << 8);
                v455 = *(v447 - 1) | ((*(v447 - 2) | ((*(v447 - 3) | (v453 << 8)) << 8)) << 8);
                v456 = v445 ^ v455;
                v457 = v439 ^ v454 ^ ((v445 ^ v455) - 19032);
                v458 = __ROR4__(v457, 15);
                v459 = HIDWORD(v692) ^ v457;
                v460 = v456 ^ (__ROR4__(v459, 7) + WORD1(v692) * v458);
                v461 = v459 ^ (WORD2(v692) * __ROR4__(v460 - 1313519016, 9) - __ROR4__(v460, 10));
                v462 = v460 ^ (__ROR4__(v461, 27) + HIWORD(v692) * __ROR4__(WORD2(v692) ^ v461, 28));
                v463 = v461 ^ (HIDWORD(v692) - (v462 ^ 0xB1B54A58));
                v464 = v462 ^ (WORD1(v692) * (v463 - 19032) - (v463 >> 6));
                v465 = v463 ^ (19032 * (WORD2(v692) ^ __ROR4__(v464, 15)));
                v466 = v464 ^ (WORD2(v692) * (HIWORD(v692) + __ROR4__(~v465, 3)));
                v467 = v465 ^ (v466 - 19032 - HIDWORD(v692));
                v468 = v466 ^ (v702[0] * (v680 ^ v467)) ^ __ROR4__(v467, 10);
                v469 = v467 ^ __ROR4__(v468, 3) ^ (WORD2(v692) * __ROR4__(v468 ^ 0x4A58, 26));
                v470 = v468 ^ (19032 * (__ROR4__(v469, 15) - HIWORD(v692)));
                v471 = v469 ^ (19032 * (v680 ^ v470)) ^ ((v470 ^ (v470 >> 14)) >> 1) ^ (19032
                                                                                      * __ROR4__(v470 - WORD2(v692), 29));
                v472 = v470 ^ (WORD1(v692) * (v471 - WORD2(v692)) - (v471 >> 13));
                v473 = v471 ^ __ROR4__(v472, 11) ^ (WORD2(v692) * __ROR4__(-1313519016 - v472, 9));
                v474 = v472 ^ (v473 - HIWORD(v692) + 1313519016);
                v475 = v473 ^ (19032 * (v474 ^ WORD1(v692)) - __ROR4__(v474, 7));
                v476 = v474 ^ (WORD1(v692) * __ROR4__(v475 ^ HIWORD(v692), 28) - __ROR4__(v475, 16));
                v477 = v475 ^ (__ROR4__(v476, 4) + WORD2(v692) * __ROR4__(-1313519016 - v476, 10));
                v478 = v476 ^ __ROR4__(v477, 9) ^ (HIWORD(v692) * __ROR4__(v477 + 1313519016, 4));
                v479 = v477 ^ (19032 * __ROR4__(v478 ^ HIDWORD(v692), 24) - __ROR4__(v478, 30));
                v480 = v478 ^ (WORD1(v692) * __ROR4__(HIDWORD(v692) - v479, 11) - __ROR4__(v479, 12));
                v481 = v480 ^ HIDWORD(v692) ^ v449 ^ 0xB1B54A58;
                v449 = v455;
                v482 = v479 ^ (v480 >> 8) ^ (WORD2(v692) * (v480 ^ WORD1(v692)));
                v439 = v482 ^ v450;
                v445 = v482 ^ v481;
                v448[3] = v482 ^ v450;
                LOBYTE(v465) = __ROR4__(v482 ^ v450, 8);
                v450 = v454;
                v448[7] = v445;
                v448[2] = v465;
                v448[6] = __ROR4__(v445, 8);
                v448[1] = __ROR4__(v439, 16);
                v448[5] = __ROR4__(v445, 16);
                *v448 = __ROR4__(v439, 24);
                v448[4] = __ROR4__(v445, 24);
                v448 += 8;
                --v446;
              }
              while ( v446 );
              v428 = (unsigned int *)v686;
              v431 = v682[0];
              v427 = (unsigned int *)v686;
              v10 = v677;
              v369 = v718;
              v416 = (unsigned __int8 *)v693;
              v430 = v717;
            }
            *(_QWORD *)((char *)v695 + (_QWORD)v430) = v431;
            v483 = GetProcessHeap();
            v484 = HeapAlloc(v483, 8u, 0x30uLL);
            if ( !v484 )
            {
              v681 = -1073741801;
LABEL_630:
              v485 = (SIZE_T *)v688;
              goto LABEL_631;
            }
            *(_DWORD *)v484 = pcchLength;
            v500 = GetProcessHeap();
            v501 = HeapAlloc(v500, 8u, (unsigned int)pcchLength);
            if ( !v501 )
            {
              goto LABEL_650;
            }
            v484[1] = v501;
            memcpy_0(v501, v717, (unsigned int)pcchLength);
            *((_DWORD *)v484 + 4) = 160;
            v502 = GetProcessHeap();
            v503 = HeapAlloc(v502, 8u, 0xA0uLL);
            if ( !v503 )
            {
              goto LABEL_650;
            }
            v484[3] = v503;
            *v503 = xmmword_1807241B0;
            v503[1] = xmmword_1807241C0;
            v503[2] = xmmword_1807241D0;
            v503[3] = xmmword_1807241E0;
            v503[4] = xmmword_1807241F0;
            v503[5] = xmmword_180724200;
            v503[6] = xmmword_180724210;
            v503[7] = xmmword_180724220;
            v503[8] = xmmword_180724230;
            v503[9] = xmmword_180724240;
            *((_DWORD *)v484 + 8) = 8;
            v504 = GetProcessHeap();
            v505 = HeapAlloc(v504, 8u, 8uLL);
            if ( v505 )
            {
              v484[5] = v505;
              *v505 = qword_180724250;
              v681 = 0;
              v511 = (ULONGLONG)v484;
            }
            else
            {
LABEL_650:
              v506 = v484[1];
              v681 = -1073741801;
              dwBytes = v506;
              if ( v506 )
              {
                v507 = GetProcessHeap();
                HeapFree(v507, 0, (LPVOID)dwBytes);
                v484[1] = 0LL;
              }
              dwBytes = v484[3];
              if ( dwBytes )
              {
                v508 = GetProcessHeap();
                HeapFree(v508, 0, (LPVOID)dwBytes);
                v484[3] = 0LL;
              }
              dwBytes = v484[5];
              if ( dwBytes )
              {
                v509 = GetProcessHeap();
                HeapFree(v509, 0, (LPVOID)dwBytes);
                v484[5] = 0LL;
              }
              v510 = GetProcessHeap();
              HeapFree(v510, 0, v484);
              if ( (v681 & 0x80000000) != 0 )
              {
                goto LABEL_630;
              }
              v511 = v688;
            }
            v427 = (unsigned int *)v511;
            v485 = 0LL;
LABEL_631:
            v486 = GetProcessHeap();
            HeapFree(v486, 0, v717);
            if ( v485 )
            {
              dwBytes = v485[1];
              if ( dwBytes )
              {
                v487 = GetProcessHeap();
                HeapFree(v487, 0, (LPVOID)dwBytes);
                v485[1] = 0LL;
              }
              dwBytes = v485[3];
              if ( dwBytes )
              {
                v488 = GetProcessHeap();
                HeapFree(v488, 0, (LPVOID)dwBytes);
                v485[3] = 0LL;
              }
              dwBytes = v485[5];
              if ( dwBytes )
              {
                v489 = GetProcessHeap();
                HeapFree(v489, 0, (LPVOID)dwBytes);
                v485[5] = 0LL;
              }
              v490 = GetProcessHeap();
              HeapFree(v490, 0, v485);
            }
            v491 = v681 | 0x10000000;
            if ( (v681 & 0x80000000) != 0 )
            {
              goto LABEL_870;
            }
            v492 = *v427;
            puResult = 0;
            v681 = 4;
            v493 = RtlUIntAdd(4u, v492, &v681);
            if ( v493 >= 0 )
            {
              v493 = RtlUIntAdd(v681, v494, &v681);
              if ( v493 >= 0 )
              {
                v493 = RtlUIntAdd(v681, v427[4], &v681);
                if ( v493 >= 0 )
                {
                  v493 = RtlUIntAdd(v681, v495, &v681);
                  if ( v493 >= 0 )
                  {
                    v493 = RtlUIntAdd(v681, v427[8], &v681);
                    if ( v493 >= 0 )
                    {
                      v496 = v681;
                      v497 = GetProcessHeap();
                      v697 = (ULONGLONG)HeapAlloc(v497, 8u, v496);
                      v498 = v697;
                      if ( !v697 )
                      {
LABEL_646:
                        v499 = -805306345;
                        goto LABEL_676;
                      }
                      *(_DWORD *)v697 = *v427;
                      v686 = v498;
                      v493 = RtlULongLongAdd(v498, 4uLL, &v686);
                      if ( v493 < 0 )
                      {
                        goto LABEL_667;
                      }
                      memcpy_0((void *)v686, *((const void **)v427 + 1), *v427);
                      v493 = RtlULongLongAdd(v686, *v427, &v686);
                      if ( v493 < 0 )
                      {
                        goto LABEL_667;
                      }
                      v512 = v686;
                      *(_DWORD *)v686 = v427[4];
                      v493 = RtlULongLongAdd(v512, 4uLL, &v686);
                      if ( v493 < 0
                        || (memcpy_0((void *)v686, *((const void **)v427 + 3), v427[4]),
                            v493 = RtlULongLongAdd(v686, v427[4], &v686),
                            v493 < 0)
                        || (v513 = v686, *(_DWORD *)v686 = v427[8], v493 = RtlULongLongAdd(v513, 4uLL, &v686), v493 < 0) )
                      {
LABEL_667:
                        v514 = uAugend;
                      }
                      else
                      {
                        memcpy_0((void *)v686, *((const void **)v427 + 5), v427[8]);
                        v493 = RtlULongLongAdd(v686, v427[8], &v686);
                        v514 = uAugend;
                        if ( v493 >= 0 )
                        {
                          v687 = v697;
                          puResult = v681;
LABEL_670:
                          v516 = v493 | 0x10000000;
                          if ( v516 < 0 )
                          {
                            v499 = v516;
                            goto LABEL_676;
                          }
                          v720 = 8;
                          v517 = RtlUIntAdd(8u, v514, &v720) | 0x10000000;
                          if ( v517 < 0 )
                          {
LABEL_674:
                            v429 = v517;
                            goto LABEL_675;
                          }
                          v518 = ((unsigned __int64)v720 + 7) >> 3;
                          if ( 8 * (int)v518 < v720 )
                          {
                            v517 = STATUS_INTEGER_OVERFLOW;
                            goto LABEL_674;
                          }
                          v724 = 8 * v518;
                          v517 = RtlUIntAdd(8 * v518, 8u, &v724);
                          if ( v517 < 0 )
                          {
                            goto LABEL_674;
                          }
                          v545 = *(UINT **)&v701[2];
                          v687 = v543;
                          v693 = (ULONGLONG)v416;
                          v715 = v427;
                          if ( !*(_QWORD *)&v701[2] )
                          {
                            goto LABEL_710;
                          }
                          v715 = v427;
                          v693 = (ULONGLONG)v416;
                          v687 = v543;
                          puResult = v544;
                          if ( v701[0] <= 1 )
                          {
                            goto LABEL_710;
                          }
                          v549 = 0;
                          v688 = *(_QWORD *)&v701[2];
                          v550 = 4LL;
                          while ( !v549 )
                          {
                            v546 = RtlULongLongAdd((ULONGLONG)v545, v550, &v688);
                            if ( v546 < 0 )
                            {
                              goto LABEL_711;
                            }
                            v546 = RtlULongLongAdd(v688, v551, &v688);
                            if ( v546 < 0 )
                            {
                              goto LABEL_711;
                            }
                            v545 = (UINT *)v688;
                            v549 = 1;
                          }
                          v552 = *v545;
                          v546 = RtlULongLongAdd((ULONGLONG)v545, v550, &v688);
                          if ( v546 < 0 )
                          {
                            goto LABEL_711;
                          }
                          v553 = *(_QWORD *)&v701[2];
                          if ( *(_QWORD *)&v701[2] && v701[0] > 2 )
                          {
                            v688 = *(_QWORD *)&v701[2];
                            for ( nn = 0; nn < 2; nn = v556 + 1 )
                            {
                              v546 = RtlULongLongAdd(v553, 4uLL, &v688);
                              if ( v546 < 0 )
                              {
                                goto LABEL_711;
                              }
                              v546 = RtlULongLongAdd(v688, v555, &v688);
                              if ( v546 < 0 )
                              {
                                goto LABEL_711;
                              }
                              v553 = v688;
                            }
                            v546 = RtlULongLongAdd(v553, 4uLL, &v688);
                            if ( v546 >= 0 )
                            {
                              v681 = v557;
                              v429 = RtlUIntAdd(v557, v724, &v681);
                              if ( v429 < 0
                                || (v429 = RtlUIntAdd(v681, v558, &v681), v429 < 0)
                                || (v429 = RtlUIntAdd(v681, v552, &v681), v429 < 0)
                                || (v429 = RtlUIntAdd(v681, v559, &v681), v429 < 0)
                                || (v429 = RtlUIntAdd(v681, v560, &v681), v429 < 0) )
                              {
                                HIDWORD(ullAddend) = 0;
                                goto LABEL_675;
                              }
                              HIDWORD(ullAddend) = v681;
                              if ( v681 > 0x400000 )
                              {
                                v429 = -2147418113;
                                goto LABEL_675;
                              }
                              v547 = v681;
                              v548 = GetProcessHeap();
                              v428 = (unsigned int *)HeapAlloc(v548, 8u, v547);
                              if ( v428 )
                              {
                                hModule = 0LL;
                                v729 = 0LL;
                                v730 = 0LL;
                                if ( !v687 )
                                {
                                  uAugend = -2147024809;
LABEL_872:
                                  v499 = uAugend;
                                  goto LABEL_676;
                                }
                                LODWORD(v730) = puResult;
                                *(_QWORD *)((char *)&v730 + 4) = HIDWORD(ullAddend);
                                *(_QWORD *)&v729 = v687;
                                *((_QWORD *)&v729 + 1) = v428;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v563 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v561 = v563(134LL, &v729) | 0x10000000;
                                  if ( v561 >= 0 )
                                  {
                                    v564 = DWORD1(v730);
LABEL_751:
                                    uAugend = 0;
                                    v688 = (ULONGLONG)v428;
                                    if ( v564 < 4 )
                                    {
LABEL_752:
                                      v499 = -805306306;
                                      goto LABEL_676;
                                    }
                                    v565 = RtlULongLongAdd((ULONGLONG)v428, 4uLL, &v688);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    v565 = RtlUIntAdd(0, v566, &uAugend);
                                    if ( v565 < 0 )
                                    {
                                      v584 = v567;
                                      goto LABEL_796;
                                    }
                                    v569 = *v428;
                                    v702[0] = v569;
                                    if ( v568 - uAugend < (unsigned int)v569 )
                                    {
                                      goto LABEL_752;
                                    }
                                    v706 = v688;
                                    v697 = v569;
                                    v565 = RtlULongLongAdd(v688, (unsigned int)v569, &v688);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    v565 = RtlUIntAdd(uAugend, v570, &uAugend);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    if ( v571 - uAugend < 4 )
                                    {
                                      goto LABEL_752;
                                    }
                                    v680 = *(_DWORD *)v688;
                                    v565 = RtlULongLongAdd(v688, 4uLL, &v688);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    v565 = RtlUIntAdd(uAugend, v572, &uAugend);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    if ( v573 - uAugend < (unsigned int)v574 )
                                    {
                                      goto LABEL_752;
                                    }
                                    Src = (void *)v688;
                                    Size = v574;
                                    v565 = RtlULongLongAdd(v688, (unsigned int)v574, &v688);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    v565 = RtlUIntAdd(uAugend, v575, &uAugend);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    if ( v576 - uAugend < 4 )
                                    {
                                      goto LABEL_752;
                                    }
                                    LODWORD(v717) = *(_DWORD *)v688;
                                    v565 = RtlULongLongAdd(v688, 4uLL, &v688);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    v565 = RtlUIntAdd(uAugend, v577, &uAugend);
                                    if ( v565 < 0 )
                                    {
                                      goto LABEL_795;
                                    }
                                    if ( v578 - uAugend < v579 )
                                    {
                                      goto LABEL_752;
                                    }
                                    v565 = RtlUIntAdd(uAugend, v579, &uAugend);
                                    if ( v565 < 0 )
                                    {
LABEL_795:
                                      v584 = (unsigned int *)v689;
                                      goto LABEL_796;
                                    }
                                    if ( v580 != uAugend || v581 + (unsigned int)v569 + v680 + 12LL != v580 )
                                    {
                                      goto LABEL_752;
                                    }
                                    v582 = GetProcessHeap();
                                    v583 = HeapAlloc(v582, 8u, 0x30uLL);
                                    v695 = v583;
                                    if ( !v583 )
                                    {
                                      goto LABEL_646;
                                    }
                                    v584 = 0LL;
                                    v689 = 0LL;
                                    if ( v706 )
                                    {
                                      *v583 = v702[0];
                                      v585 = GetProcessHeap();
                                      v586 = HeapAlloc(v585, 8u, v697);
                                      if ( !v586 )
                                      {
                                        goto LABEL_782;
                                      }
                                      *((_QWORD *)v695 + 1) = v586;
                                      memcpy_0(v586, (const void *)v706, v697);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      *v583 = 0;
                                      *((_QWORD *)v583 + 1) = 0LL;
                                    }
                                    if ( Src )
                                    {
                                      v583[4] = v680;
                                      v587 = GetProcessHeap();
                                      v588 = HeapAlloc(v587, 8u, Size);
                                      if ( !v588 )
                                      {
                                        goto LABEL_782;
                                      }
                                      *((_QWORD *)v695 + 3) = v588;
                                      memcpy_0(v588, Src, Size);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      v583[4] = 0;
                                      *((_QWORD *)v583 + 3) = 0LL;
                                    }
                                    if ( v688 )
                                    {
                                      v589 = (unsigned int)v717;
                                      v583[8] = (_DWORD)v717;
                                      v697 = v589;
                                      v590 = GetProcessHeap();
                                      v591 = HeapAlloc(v590, 8u, v697);
                                      if ( !v591 )
                                      {
LABEL_782:
                                        v592 = v695;
                                        puResult = -1073741801;
                                        v686 = (ULONGLONG)v428;
                                        dwBytes = *((_QWORD *)v695 + 1);
                                        if ( dwBytes )
                                        {
                                          v593 = GetProcessHeap();
                                          HeapFree(v593, 0, (LPVOID)dwBytes);
                                          v592 = v695;
                                          *((_QWORD *)v695 + 1) = 0LL;
                                        }
                                        dwBytes = v592[3];
                                        if ( dwBytes )
                                        {
                                          v594 = GetProcessHeap();
                                          HeapFree(v594, 0, (LPVOID)dwBytes);
                                          v592 = v695;
                                          *((_QWORD *)v695 + 3) = 0LL;
                                        }
                                        dwBytes = v592[5];
                                        if ( dwBytes )
                                        {
                                          v595 = GetProcessHeap();
                                          HeapFree(v595, 0, (LPVOID)dwBytes);
                                          *((_QWORD *)v695 + 5) = 0LL;
                                        }
                                        v596 = GetProcessHeap();
                                        HeapFree(v596, 0, v695);
                                        v565 = puResult;
                                        if ( (puResult & 0x80000000) != 0 )
                                        {
                                          v689 = 0LL;
                                          v715 = v427;
                                          v693 = (ULONGLONG)v416;
LABEL_796:
                                          v686 = (ULONGLONG)v428;
LABEL_797:
                                          v491 = v565 | 0x10000000;
                                          if ( v491 < 0 )
                                          {
LABEL_870:
                                            v499 = v491;
                                            goto LABEL_676;
                                          }
                                          if ( !v584 || (Size = *((_QWORD *)v584 + 1)) == 0 || !*v584 )
                                          {
                                            v499 = -805306355;
LABEL_830:
                                            v698 = 0LL;
                                            goto LABEL_676;
                                          }
                                          pcchLength = *v584 - 8LL;
                                          v698 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                          v597 = (DirectUI *)v698;
                                          if ( !v698 )
                                          {
LABEL_829:
                                            v499 = -805306367;
                                            goto LABEL_830;
                                          }
                                          v598 = pcchLength;
                                          v599 = 0;
                                          v600 = (unsigned __int8 *)Size;
                                          v682[0] = 0;
                                          v688 = 0x7F1137FAB69605ELL;
                                          v697 = Size;
                                          v706 = (ULONGLONG)v698;
                                          v601 = pcchLength & 7;
                                          if ( (pcchLength & 7) != 0 )
                                          {
                                            v700 = 0;
                                            puResult = 0;
                                            HIDWORD(ullAddend) = 0;
                                            v602 = 0;
                                            v603 = 0;
                                            v604 = 0;
                                            do
                                            {
                                              v605 = *v600;
                                              v606 = 8 * v602;
                                              ++v600;
                                              if ( (unsigned int)v602 >= 4 )
                                              {
                                                v604 |= v605 << (56 - v606);
                                              }
                                              else
                                              {
                                                v603 |= v605 << (24 - v606);
                                              }
                                              v602 = HIDWORD(ullAddend) + 1;
                                              HIDWORD(ullAddend) = v602;
                                            }
                                            while ( v602 < (int)v601 );
                                            v369 = v718;
                                            v607 = v698;
                                            v700 = v604;
                                            v598 = pcchLength;
                                            puResult = v603;
                                            v697 = (ULONGLONG)v600;
                                            v702[0] = 0;
                                            v608 = v603 ^ 0x92F65A5;
                                            v609 = v700 ^ 0x699A899C;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v610 = v702[0];
                                              v611 = v603 ^ 0x92F65A5;
                                              v612 = v700 ^ 0x699A899C;
                                              do
                                              {
                                                dwBytes = (SIZE_T)(v607 + 1);
                                                if ( (unsigned int)v610 >= 4 )
                                                {
                                                  v612 = __ROR4__(v612, 24);
                                                  v613 = v612;
                                                }
                                                else
                                                {
                                                  v611 = __ROR4__(v611, 24);
                                                  v613 = v611;
                                                }
                                                *v607 = v613;
                                                ++v610;
                                                v607 = (_BYTE *)dwBytes;
                                              }
                                              while ( v610 < (int)v601 );
                                              v369 = v718;
                                              v584 = (unsigned int *)v689;
                                              v706 = dwBytes;
                                              v599 = v682[0];
                                            }
                                            if ( (unsigned int)v601 <= 4 )
                                            {
                                              v614 = 0;
                                              if ( (unsigned int)v601 < 4 )
                                              {
                                                v601 = (unsigned int)(8 * v601);
                                                v608 = v608 >> (32 - v601) << (32 - v601);
                                              }
                                            }
                                            else
                                            {
                                              v601 = (unsigned int)(8 * v601);
                                              v614 = v609 >> (64 - v601) << (64 - v601);
                                              dwBytes = (unsigned int)(64 - v601);
                                            }
                                          }
                                          else
                                          {
                                            v614 = 0;
                                            puResult = 0;
                                            v608 = 0;
                                          }
                                          if ( v598 >> 3 )
                                          {
                                            v615 = HIDWORD(v688);
                                            v616 = v598 >> 3;
                                            v617 = WORD1(v688);
                                            v618 = (unsigned __int8 *)v697;
                                            v619 = puResult;
                                            v620 = WORD2(v688);
                                            v681 = 24670;
                                            v621 = (_BYTE *)v706;
                                            HIDWORD(ullAddend) = WORD2(v688);
                                            do
                                            {
                                              v622 = *v618;
                                              v623 = v618[1];
                                              v624 = v618[4];
                                              v618 += 8;
                                              v625 = *(v618 - 5) | ((*(v618 - 6) | (((v622 << 8) | v623) << 8)) << 8);
                                              v626 = v608 ^ v625;
                                              v627 = *(v618 - 1) | ((*(v618 - 2) | ((*(v618 - 3) | (v624 << 8)) << 8)) << 8);
                                              v628 = v608 ^ v625 ^ v615 ^ v614 ^ v627 ^ 0xAB69605E;
                                              v629 = v626 ^ (__ROR4__(v628, 22) + v620 * __ROR4__(v628 + 1419157410, 27));
                                              v630 = v628 ^ (v617 * __ROR4__(v615 + v629, 9) - __ROR4__(v629, 30));
                                              v631 = v629 ^ (v681 * (v630 - v620) - (v630 >> 13));
                                              v632 = v630 ^ (HIWORD(v688) * __ROR4__(v617 ^ v631, 26)
                                                           - __ROR4__(v631, 30));
                                              v633 = v631 ^ (v615 - (v632 ^ 0xAB69605E));
                                              v634 = v632 ^ (v617 * (v633 ^ v620)) ^ __ROR4__(v633, 6);
                                              v635 = v633 ^ (__ROR4__(v634, 30) + v681 * __ROR4__(v615 + v634, 15));
                                              v636 = v634 ^ (HIWORD(v688) * __ROR4__(v635 + 1419157410, 14)
                                                           - __ROR4__(v635, 24));
                                              v637 = v635 ^ __ROR4__(v636, 10) ^ (HIDWORD(ullAddend)
                                                                                * __ROR4__(v636 ^ 0xAB69605E, 12));
                                              v638 = v637 ^ (HIWORD(v688)
                                                           * (v681
                                                            + __ROR4__(
                                                                ~(v636 ^ (v637 >> 10) ^ (WORD1(v688)
                                                                                       * (v637 ^ HIWORD(v688)))),
                                                                5)));
                                              v639 = v636 ^ (v637 >> 10) ^ (WORD1(v688) * (v637 ^ HIWORD(v688))) ^ (v638 - HIWORD(v688)) ^ 0xAB69605E;
                                              v640 = v638 ^ ((v639 >> 2)
                                                           + HIDWORD(ullAddend) * __ROR4__(v639 ^ HIWORD(v688), 30));
                                              v641 = v639 ^ (__ROR4__(v640, 25) + WORD1(v688) * __ROR4__(v640 - v615, 6));
                                              v642 = v640 ^ (v681 * (HIDWORD(ullAddend) ^ v641) + __ROR4__(v641, 9));
                                              v643 = v641 ^ (__ROR4__(v642, 25)
                                                           + HIWORD(v688) * __ROR4__(WORD1(v688) ^ v642, 27));
                                              v620 = HIDWORD(ullAddend);
                                              v644 = v615 ^ v642 ^ v643 ^ 0xAB69605E;
                                              v645 = v643 ^ (HIDWORD(ullAddend) * (__ROR4__(v644, 3) - WORD1(v688)));
                                              v646 = v644 ^ (v681 * __ROR4__(v645 - v615, 1) - __ROR4__(v645, 6));
                                              v647 = v645 ^ (__ROR4__(v646, 18)
                                                           + HIWORD(v688) * __ROR4__(v646 - 1419157410, 29));
                                              v601 = v646 ^ (HIDWORD(ullAddend) * __ROR4__(v647 - 1419157410, 17)
                                                           - __ROR4__(v647, 14));
                                              v617 = WORD1(v688);
                                              v648 = v647 ^ ((unsigned int)v601 >> 3) ^ (WORD1(v688) * (v601 ^ v681));
                                              v614 = v700 ^ v648;
                                              v700 = v627;
                                              v608 = v619 ^ v601 ^ __ROR4__(v648, 30) ^ (v681 * __ROR4__(
                                                                                                  v615 ^ v648,
                                                                                                  28));
                                              v619 = v625;
                                              v621[3] = v608;
                                              v621[7] = v614;
                                              v621[2] = __ROR4__(v608, 8);
                                              v621[6] = __ROR4__(v614, 8);
                                              v621[1] = __ROR4__(v608, 16);
                                              v621[5] = __ROR4__(v614, 16);
                                              *v621 = __ROR4__(v608, 24);
                                              v621[4] = __ROR4__(v614, 24);
                                              v621 += 8;
                                              --v616;
                                            }
                                            while ( v616 );
                                            v599 = v682[0];
                                            v10 = v677;
                                            v428 = (unsigned int *)v686;
                                            v369 = v718;
                                            v427 = v715;
                                            v416 = (unsigned __int8 *)v693;
                                            v584 = (unsigned int *)v689;
                                            v597 = (DirectUI *)v698;
                                          }
                                          v649 = pcchLength;
                                          for ( i1 = 0LL; i1 < pcchLength; ++i1 )
                                          {
                                            v599 ^= *((_BYTE *)v597 + i1);
                                          }
                                          if ( v599 != *(_QWORD *)(pcchLength + Size) )
                                          {
                                            DirectUI::HFree(v597, (void *)v601);
                                            goto LABEL_829;
                                          }
                                          v689 = v584;
                                          v700 = 0;
                                          v688 = (ULONGLONG)v597;
                                          if ( (unsigned int)pcchLength < 4 )
                                          {
LABEL_832:
                                            v651 = -1073741762;
LABEL_869:
                                            v491 = v651 | 0x10000000;
                                            goto LABEL_870;
                                          }
                                          v651 = RtlULongLongAdd((ULONGLONG)v597, 4uLL, &v688);
                                          if ( v651 >= 0 )
                                          {
                                            v651 = RtlUIntAdd(0, v652, &v700);
                                            if ( v651 >= 0 )
                                            {
                                              if ( v649 - v700 < (unsigned int)v655 )
                                              {
                                                goto LABEL_867;
                                              }
                                              HIDWORD(ullAddend) = *(_DWORD *)v688;
                                              v651 = RtlULongLongAdd(v688, v655, &v688);
                                              if ( v651 < 0 )
                                              {
                                                goto LABEL_868;
                                              }
                                              v651 = RtlUIntAdd(v700, v656, &v700);
                                              if ( v651 < 0 )
                                              {
                                                goto LABEL_868;
                                              }
                                              if ( v649 - v700 < HIDWORD(ullAddend) )
                                              {
                                                goto LABEL_867;
                                              }
                                              v651 = RtlUIntAdd(v700, HIDWORD(ullAddend), &v700);
                                              if ( v651 >= 0 )
                                              {
                                                v658 = v649;
                                                v659 = (UINT *)v688;
                                                pcchLength = v657;
                                                if ( (unsigned __int64)v654 + v658 >= v688 + v657
                                                  && (unsigned __int64)v654 + v658 - v657 - v688 < 8 )
                                                {
                                                  v702[0] = *v654;
                                                  v697 = 0LL;
                                                  v706 = 0LL;
                                                  Size = 0LL;
                                                  puResult = 0;
                                                  if ( v688 )
                                                  {
                                                    v651 = RtlULongLongAdd(v688, v657, &v697);
                                                    uAugend = v651;
                                                    v698 = v660;
                                                    v689 = v584;
                                                    v687 = v661;
                                                    if ( v651 < 0 )
                                                    {
LABEL_863:
                                                      v669 = ullAddend;
LABEL_864:
                                                      if ( v651 < 0 || v702[0] == v669 )
                                                      {
                                                        goto LABEL_869;
                                                      }
                                                      goto LABEL_832;
                                                    }
                                                    v662 = v697;
                                                    v663 = 4LL;
                                                    while ( (unsigned __int64)v659 < v662 )
                                                    {
                                                      v651 = RtlULongLongAdd((ULONGLONG)v659, v663, &v706);
                                                      if ( v651 < 0 )
                                                      {
                                                        goto LABEL_863;
                                                      }
                                                      if ( v706 > v665 )
                                                      {
                                                        goto LABEL_852;
                                                      }
                                                      v666 = *v659;
                                                      v680 = 0;
                                                      v651 = RtlUIntAdd(v664, v666, &v680);
                                                      if ( v651 < 0 )
                                                      {
                                                        goto LABEL_869;
                                                      }
                                                      v651 = RtlULongLongAdd((ULONGLONG)v659, v680, &Size);
                                                      uAugend = v651;
                                                      if ( v651 < 0 )
                                                      {
                                                        goto LABEL_863;
                                                      }
                                                      v659 = (UINT *)Size;
                                                      if ( Size > v662 )
                                                      {
                                                        goto LABEL_852;
                                                      }
                                                      ++puResult;
                                                    }
                                                    if ( v659 != (UINT *)v662 )
                                                    {
LABEL_852:
                                                      v651 = -1073741811;
                                                      goto LABEL_869;
                                                    }
                                                    v659 = (UINT *)v688;
                                                    v657 = pcchLength;
                                                  }
                                                  else
                                                  {
                                                    v651 = 0;
                                                    v698 = v654;
                                                    uAugend = 0;
                                                    v689 = v584;
                                                    v687 = v653;
                                                  }
                                                  v667 = 0LL;
                                                  if ( HIDWORD(ullAddend) )
                                                  {
                                                    v668 = GetProcessHeap();
                                                    v667 = HeapAlloc(v668, 8u, pcchLength);
                                                    if ( !v667 )
                                                    {
                                                      v651 = -1073741801;
                                                      goto LABEL_869;
                                                    }
                                                    v657 = pcchLength;
                                                    v651 = 0;
                                                    uAugend = 0;
                                                  }
                                                  if ( v659 )
                                                  {
                                                    memcpy_0(v667, v659, v657);
                                                    v651 = uAugend;
                                                  }
                                                  v669 = puResult;
                                                  LODWORD(ullAddend) = puResult;
                                                  v684 = (ULONGLONG)v667;
                                                  goto LABEL_864;
                                                }
LABEL_867:
                                                v651 = -1073741762;
                                              }
                                            }
                                          }
LABEL_868:
                                          v698 = v654;
                                          v687 = v653;
                                          v689 = v584;
                                          goto LABEL_869;
                                        }
LABEL_793:
                                        v584 = (unsigned int *)v689;
                                        goto LABEL_797;
                                      }
                                      *((_QWORD *)v695 + 5) = v591;
                                      memcpy_0(v591, (const void *)v688, v697);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      v583[8] = 0;
                                      *((_QWORD *)v583 + 5) = 0LL;
                                    }
                                    v689 = v583;
                                    v565 = 0;
                                    v686 = (ULONGLONG)v428;
                                    goto LABEL_793;
                                  }
                                }
                                else
                                {
                                  v561 = GetLastError();
                                  v562 = v561 < 0;
                                  if ( v561 > 0 )
                                  {
                                    v561 = (unsigned __int16)v561 | 0x80070000;
                                    v562 = v561 < 0;
                                  }
                                  if ( !v562 )
                                  {
                                    uAugend = -2147467259;
                                    goto LABEL_872;
                                  }
                                }
                                if ( v561 == -805306333 )
                                {
                                  v499 = -2147024774;
                                  goto LABEL_676;
                                }
                                if ( v561 < 0 )
                                {
                                  uAugend = v561;
                                  goto LABEL_872;
                                }
                                v564 = HIDWORD(ullAddend);
                                goto LABEL_751;
                              }
                              v499 = -805306345;
                              v428 = 0LL;
LABEL_676:
                              if ( !v416 )
                              {
LABEL_678:
                                if ( v427 )
                                {
                                  v520 = (void *)*((_QWORD *)v427 + 1);
                                  if ( v520 )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, v520);
                                    *((_QWORD *)v427 + 1) = 0LL;
                                  }
                                  v522 = (void *)*((_QWORD *)v427 + 3);
                                  if ( v522 )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v522);
                                    *((_QWORD *)v427 + 3) = 0LL;
                                  }
                                  v524 = (void *)*((_QWORD *)v427 + 5);
                                  if ( v524 )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, v524);
                                    *((_QWORD *)v427 + 5) = 0LL;
                                  }
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v427);
                                }
                                v527 = (void *)v687;
                                if ( v687 )
                                {
                                  v528 = GetProcessHeap();
                                  HeapFree(v528, 0, v527);
                                }
                                if ( v428 )
                                {
                                  v529 = GetProcessHeap();
                                  HeapFree(v529, 0, v428);
                                }
                                v530 = v689;
                                if ( v689 )
                                {
                                  v531 = (void *)*((_QWORD *)v689 + 1);
                                  if ( v531 )
                                  {
                                    v532 = GetProcessHeap();
                                    HeapFree(v532, 0, v531);
                                    v530[1] = 0LL;
                                  }
                                  v533 = (void *)v530[3];
                                  if ( v533 )
                                  {
                                    v534 = GetProcessHeap();
                                    HeapFree(v534, 0, v533);
                                    v530[3] = 0LL;
                                  }
                                  v535 = (void *)v530[5];
                                  if ( v535 )
                                  {
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v535);
                                    v530[5] = 0LL;
                                  }
                                  v537 = GetProcessHeap();
                                  HeapFree(v537, 0, v530);
                                }
                                v538 = v698;
                                if ( v698 )
                                {
                                  v539 = GetProcessHeap();
                                  HeapFree(v539, 0, v538);
                                }
                                v366 = (_DWORD *)v684;
                                if ( v499 >= 0 )
                                {
                                  if ( (_DWORD)ullAddend )
                                  {
                                    if ( v684 )
                                    {
                                      v697 = v684;
                                      if ( RtlULongLongAdd(v684, 4uLL, &v697) >= 0 )
                                      {
                                        v542 = (int *)v697;
                                        if ( !*v366 )
                                        {
                                          v542 = 0LL;
                                        }
                                        if ( *v366 == (_DWORD)v540 && *v542 >= 0 && v541 > 1 )
                                        {
                                          v670 = (ULONGLONG)v366;
                                          v671 = 0;
                                          v688 = (ULONGLONG)v366;
                                          while ( !v671 )
                                          {
                                            if ( RtlULongLongAdd(v670, v540, &v688) < 0
                                              || RtlULongLongAdd(v688, v672, &v688) < 0 )
                                            {
                                              goto LABEL_707;
                                            }
                                            v670 = v688;
                                            v671 = v673 + 1;
                                            v540 = 4LL;
                                          }
                                          RtlULongLongAdd(v670, v540, &v688);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_707:
                                v365 = (void *)ullAugend;
                                v370 = v369;
                                goto LABEL_540;
                              }
LABEL_677:
                              v519 = GetProcessHeap();
                              HeapFree(v519, 0, v416);
                              goto LABEL_678;
                            }
                          }
                          else
                          {
LABEL_710:
                            v546 = STATUS_INVALID_PARAMETER;
                          }
LABEL_711:
                          v429 = v546;
                          HIDWORD(ullAddend) = 0;
                          goto LABEL_675;
                        }
                      }
                      uAugend = v514;
                      v515 = GetProcessHeap();
                      HeapFree(v515, 0, (LPVOID)v697);
                    }
                  }
                }
              }
            }
            v514 = uAugend;
            goto LABEL_670;
          }
        }
      }
    }
LABEL_537:
    v365 = v373;
    goto LABEL_538;
  }
  v15 = (int)v715;
  v16 = (int)v715;
LABEL_885:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v718);
  if ( v10 >= 0 )
  {
    if ( v15 == 4 )
    {
      v10 = 0;
      v16 = *v725;
      goto LABEL_897;
    }
    goto LABEL_893;
  }
  if ( v10 != -805306316 )
  {
    if ( v10 == -805306139 || v10 == -1073425151 )
    {
      v10 = -1073418201;
      goto LABEL_897;
    }
    if ( v10 == -805306306 )
    {
      v10 = -1073418200;
      goto LABEL_897;
    }
    if ( v10 != -2147024774 )
    {
      goto LABEL_897;
    }
LABEL_893:
    v10 = -1073418210;
    goto LABEL_897;
  }
  v10 = -1073418222;
LABEL_897:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v725);
  v2 = v708;
  if ( v10 >= 0 && !v16 )
  {
    v2 = v708 & 0xFFFFFFFB;
  }
LABEL_901:
  *(_DWORD *)v733 = v2;
  return 0LL;
}
