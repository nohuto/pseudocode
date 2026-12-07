/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     FileSystem_AddPages
 * Callees:
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     HIDA_GetCount
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rbx
  unsigned __int16 **v5; // rdi
  void **v6; // rax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // r8
  _OWORD *v10; // rdx
  __int128 v11; // xmm1
  const ITEMIDLIST *v12; // rax
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rcx
  const WCHAR *v15; // rcx
  int *v16; // rax
  int *v17; // rcx
  int *v18; // r15
  int v19; // r12d
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // rax
  _OWORD *v22; // r13
  signed int v23; // ebx
  UINT v24; // r14d
  HANDLE v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // r11
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // r9d
  unsigned int v32; // eax
  UINT v33; // ecx
  UINT v34; // ebx
  HANDLE v35; // rax
  _DWORD *v36; // rdx
  ULONGLONG v37; // rax
  UINT v38; // r10d
  unsigned __int64 v39; // r8
  UINT v40; // ecx
  UINT i7; // edx
  unsigned int v42; // eax
  unsigned __int64 v43; // rdx
  UINT v44; // ecx
  UINT i8; // r8d
  unsigned int v46; // eax
  size_t v47; // rdx
  UINT v48; // ecx
  UINT i18; // r8d
  unsigned int v50; // eax
  ULONGLONG v51; // rax
  int v52; // edx
  __int64 v53; // rdx
  _DWORD *v54; // r8
  int v55; // r10d
  UINT i9; // ecx
  unsigned int v57; // eax
  _DWORD *v58; // rdx
  UINT i10; // ecx
  unsigned int v60; // eax
  _DWORD *v61; // rdx
  UINT v62; // ecx
  UINT i17; // r8d
  unsigned int v64; // eax
  UINT v65; // edx
  UINT v66; // eax
  unsigned int v67; // ebx
  HANDLE v68; // rax
  unsigned __int8 *v69; // rbx
  unsigned __int8 *v70; // rdx
  unsigned int *v71; // r13
  unsigned __int8 v72; // al
  ULONGLONG v73; // rdx
  unsigned __int8 *v74; // r10
  unsigned int v75; // edx
  unsigned int v76; // r11d
  unsigned int v77; // ebx
  unsigned int v78; // r9d
  int v79; // r8d
  unsigned int v80; // r8d
  unsigned int v81; // r9d
  unsigned int v82; // ebx
  unsigned int v83; // ecx
  int v84; // r11d
  _BYTE *v85; // rsi
  char v86; // di
  unsigned int v87; // r9d
  _BYTE *v88; // r12
  ULONGLONG v89; // rsi
  int v90; // r13d
  int v91; // r14d
  int v92; // eax
  int v93; // ebx
  int v94; // r11d
  int v95; // r8d
  int v96; // r10d
  int v97; // r8d
  int v98; // r10d
  int v99; // r9d
  int v100; // r8d
  int v101; // r10d
  unsigned int v102; // edx
  int v103; // r9d
  int v104; // ecx
  int v105; // edx
  int v106; // r8d
  UINT v107; // r9d
  int v108; // edx
  unsigned int v109; // r8d
  unsigned int v110; // r9d
  int v111; // edx
  int v112; // r8d
  int v113; // r9d
  int v114; // edx
  int v115; // r8d
  int v116; // r9d
  int v117; // edx
  int v118; // r8d
  unsigned int v119; // r9d
  int v120; // edx
  int v121; // ecx
  HANDLE v122; // rax
  _DWORD *v123; // rax
  _DWORD *v124; // rbx
  int v125; // ebx
  void *v126; // rax
  HANDLE v127; // rax
  ULONGLONG v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  UINT *v133; // r10
  HANDLE v134; // rax
  void *v135; // rax
  HANDLE v136; // rax
  _OWORD *v137; // rax
  HANDLE v138; // rax
  _QWORD *v139; // rax
  ULONGLONG v140; // rax
  HANDLE v141; // rax
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  UINT v145; // edx
  NTSTATUS v146; // ebx
  UINT v147; // r11d
  __int64 v148; // r10
  UINT v149; // r11d
  __int64 v150; // r10
  UINT v151; // ebx
  HANDLE v152; // rax
  _DWORD *v153; // rax
  const void **v154; // r10
  __int64 v155; // r10
  ULONGLONG v156; // rcx
  __int64 v157; // r10
  __int64 v158; // r10
  ULONGLONG v159; // rcx
  __int64 v160; // r10
  NTSTATUS v161; // eax
  HANDLE v162; // rax
  _DWORD *v163; // rcx
  int i14; // r8d
  _DWORD *v165; // r9
  UINT v166; // ebx
  HANDLE v167; // rax
  ULONGLONG v168; // rcx
  unsigned int i15; // r10d
  unsigned int v170; // r11d
  int v171; // r10d
  UINT v172; // r11d
  UINT v173; // r11d
  UINT v174; // r11d
  UINT v175; // r10d
  signed int v176; // eax
  FARPROC v177; // rax
  int v178; // eax
  unsigned int v179; // r10d
  UINT v180; // edx
  NTSTATUS v181; // ebx
  unsigned int *v182; // rcx
  int v183; // r10d
  SIZE_T v184; // r11
  UINT v185; // edx
  int v186; // r10d
  UINT v187; // edx
  int v188; // r10d
  void *v189; // r11
  UINT v190; // edx
  int v191; // r10d
  UINT v192; // edx
  int v193; // r10d
  UINT v194; // r11d
  int v195; // r10d
  int v196; // r11d
  HANDLE v197; // rax
  _QWORD *v198; // rbx
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  void *v202; // rax
  SIZE_T v203; // rax
  HANDLE v204; // rax
  void *v205; // rax
  ULONGLONG v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  unsigned int *v211; // rdx
  SIZE_T v212; // rbx
  DirectUI *v213; // r9
  unsigned __int8 *v214; // r11
  unsigned __int8 v215; // al
  SIZE_T v216; // rdx
  int v217; // r10d
  unsigned int v218; // edi
  int v219; // r8d
  UINT v220; // ecx
  unsigned int v221; // r10d
  unsigned int v222; // r8d
  int v223; // ecx
  unsigned int v224; // r11d
  _BYTE *v225; // rdi
  char v226; // si
  int v227; // r10d
  int v228; // r13d
  SIZE_T v229; // r12
  _BYTE *v230; // rdi
  int v231; // r15d
  UINT v232; // eax
  int v233; // r14d
  int v234; // edx
  int v235; // ebx
  unsigned int v236; // r8d
  int v237; // r9d
  unsigned int v238; // edx
  UINT v239; // r8d
  int v240; // r9d
  unsigned int v241; // edx
  int v242; // r8d
  UINT v243; // r10d
  int v244; // r11d
  unsigned int v245; // r9d
  UINT v246; // r8d
  unsigned int v247; // r9d
  int v248; // r10d
  int v249; // r11d
  UINT v250; // edx
  int v251; // r8d
  unsigned int v252; // r9d
  int v253; // edx
  UINT v254; // r10d
  int v255; // r8d
  unsigned int v256; // r10d
  int v257; // ecx
  int v258; // r8d
  SIZE_T i16; // rcx
  NTSTATUS v260; // ebx
  UINT v261; // edx
  int v262; // r10d
  void *v263; // r11
  ULONGLONG v264; // rdx
  UINT v265; // edx
  unsigned int v266; // edx
  NTSTATUS v267; // eax
  void *v268; // r11
  int v269; // r10d
  SIZE_T v270; // r11
  ULONGLONG v271; // r10
  UINT *v272; // r10
  unsigned __int64 v273; // r11
  UINT v274; // edx
  ULONGLONG v275; // r10
  UINT v276; // eax
  size_t v277; // r8
  void *v278; // rcx
  HANDLE v279; // rax
  HANDLE v280; // rax
  _QWORD *v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  _QWORD *v288; // r13
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  void *v293; // r13
  HANDLE v294; // rax
  ULONGLONG v295; // r13
  signed int *v296; // rbx
  _DWORD *v297; // rcx
  int i11; // r9d
  _DWORD *v299; // r8
  ULONGLONG *v300; // rax
  _DWORD *v301; // rcx
  unsigned int i12; // r9d
  _DWORD *v303; // r8
  UINT *v304; // rax
  unsigned int *v305; // rcx
  unsigned int v306; // r10d
  size_t v307; // r9
  unsigned int *v308; // r8
  const void *v309; // r11
  _DWORD *v310; // rcx
  unsigned int i13; // r10d
  _DWORD *v312; // r8
  _DWORD *v313; // rax
  _DWORD *v314; // rcx
  unsigned int v315; // r10d
  _DWORD *v316; // r8
  UINT *v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // r13
  HANDLE v323; // rax
  void *v324; // rbx
  _QWORD *v325; // r13
  HANDLE v326; // rax
  _OWORD *v327; // rax
  _OWORD *v328; // r14
  HANDLE v329; // rax
  UINT v330; // r10d
  UINT v331; // r10d
  UINT v332; // r10d
  UINT v333; // ebx
  HANDLE v334; // rax
  LPVOID v335; // rax
  _DWORD *v336; // r10
  _DWORD *v337; // rax
  unsigned int v338; // eax
  UINT *v339; // r11
  UINT v340; // r10d
  UINT v341; // edx
  ULONGLONG v342; // r11
  _DWORD *v343; // r11
  _OWORD *v344; // rax
  unsigned int v345; // eax
  UINT *v346; // r10
  UINT v347; // r11d
  UINT v348; // edx
  ULONGLONG v349; // r10
  _DWORD *v350; // r10
  _QWORD *v351; // rax
  unsigned int v352; // eax
  UINT *v353; // r10
  UINT v354; // r11d
  UINT v355; // edx
  ULONGLONG v356; // r10
  _DWORD *v357; // r10
  _QWORD *v358; // rax
  ULONGLONG v359; // rcx
  UINT v360; // ecx
  UINT v361; // r10d
  NTSTATUS v362; // ebx
  ULONGLONG v363; // r10
  UINT v364; // r11d
  UINT v365; // eax
  UINT v366; // ebx
  HANDLE v367; // rax
  _DWORD *v368; // rax
  ULONGLONG v369; // rdx
  ULONGLONG v370; // rcx
  __int64 v371; // r10
  ULONGLONG v372; // rax
  HANDLE v373; // rax
  unsigned int *v374; // r13
  int v375; // ebx
  char *v376; // r11
  unsigned __int8 v377; // al
  ULONGLONG v378; // rdx
  unsigned int v379; // edx
  UINT v380; // r10d
  int v381; // ebx
  unsigned int v382; // r9d
  unsigned __int8 *v383; // rsi
  int v384; // r8d
  unsigned int v385; // r10d
  unsigned int v386; // r9d
  unsigned int v387; // ebx
  unsigned int v388; // ecx
  unsigned int v389; // r8d
  _BYTE *v390; // rdi
  char v391; // si
  int v392; // r10d
  ULONGLONG v393; // r12
  unsigned __int8 *v394; // rsi
  _BYTE *v395; // r14
  UINT v396; // r13d
  int v397; // eax
  int v398; // ecx
  int v399; // ebx
  int v400; // r11d
  int v401; // ebx
  int v402; // r11d
  int v403; // edx
  int v404; // r8d
  int v405; // r10d
  int v406; // r8d
  int v407; // r10d
  int v408; // r9d
  int v409; // r8d
  unsigned int v410; // edx
  int v411; // r9d
  int v412; // ecx
  int v413; // edx
  int v414; // r8d
  UINT v415; // r9d
  int v416; // edx
  unsigned int v417; // r8d
  unsigned int v418; // r9d
  int v419; // edx
  int v420; // r8d
  int v421; // r9d
  int v422; // edx
  int v423; // r8d
  int v424; // r10d
  int v425; // edx
  int v426; // r9d
  unsigned int v427; // r8d
  unsigned int v428; // r10d
  int v429; // edx
  HANDLE v430; // rax
  ULONGLONG v431; // rbx
  int v432; // ebx
  HANDLE v433; // rax
  void *v434; // rax
  HANDLE v435; // rax
  _OWORD *v436; // rax
  HANDLE v437; // rax
  _QWORD *v438; // rax
  ULONGLONG v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  void *v444; // rax
  HANDLE v445; // rax
  ULONGLONG v446; // rax
  HANDLE v447; // rax
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  UINT *v451; // r11
  UINT v452; // edx
  NTSTATUS v453; // ebx
  UINT v454; // r10d
  __int64 v455; // r11
  UINT v456; // r10d
  __int64 v457; // r11
  UINT v458; // ebx
  HANDLE v459; // rax
  _DWORD *v460; // rax
  LPVOID v461; // rcx
  HANDLE v462; // rax
  _QWORD *v463; // rax
  HANDLE v464; // rax
  HANDLE v465; // rax
  HANDLE v466; // rax
  HANDLE v467; // rax
  HANDLE v468; // rax
  HANDLE v469; // rax
  _QWORD *v470; // r13
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  void *v475; // r13
  HANDLE v476; // rax
  NTSTATUS v477; // eax
  ULONGLONG v478; // rdx
  _DWORD *v479; // r10
  unsigned int v480; // r11d
  int *v481; // rcx
  ULONGLONG v482; // rcx
  int v483; // r10d
  unsigned int v484; // r11d
  int v485; // r10d
  const void **v486; // r10
  __int64 v487; // r10
  ULONGLONG v488; // rcx
  __int64 v489; // r10
  __int64 v490; // r10
  ULONGLONG v491; // rcx
  __int64 v492; // r10
  NTSTATUS v493; // eax
  unsigned __int64 v494; // rax
  HANDLE v495; // rax
  void *v496; // r10
  void *v497; // r11
  UINT *v498; // rcx
  UINT v499; // ebx
  HANDLE v500; // rax
  UINT v501; // edx
  ULONGLONG v502; // r11
  unsigned int v503; // r10d
  ULONGLONG v504; // rcx
  unsigned int i; // r10d
  unsigned int v506; // r11d
  int v507; // r10d
  UINT v508; // r11d
  UINT v509; // r11d
  UINT v510; // r11d
  UINT v511; // r10d
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v514; // eax
  UINT v515; // r10d
  UINT v516; // edx
  NTSTATUS v517; // ebx
  unsigned int *v518; // rcx
  int v519; // r10d
  ULONGLONG v520; // r11
  UINT v521; // edx
  int v522; // r10d
  UINT v523; // edx
  int v524; // r10d
  void *v525; // r11
  UINT v526; // edx
  int v527; // r10d
  UINT v528; // edx
  int v529; // r10d
  UINT v530; // r11d
  int v531; // r10d
  int v532; // r11d
  HANDLE v533; // rax
  _QWORD *v534; // rax
  ULONGLONG v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  void *v539; // rax
  ULONGLONG v540; // rax
  HANDLE v541; // rax
  void *v542; // rax
  ULONGLONG v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  unsigned int *v548; // rdx
  ULONGLONG v549; // rbx
  DirectUI *v550; // r9
  unsigned __int8 v551; // al
  ULONGLONG v552; // rdx
  UINT v553; // r11d
  int v554; // r10d
  unsigned __int8 *v555; // rdi
  int v556; // r8d
  UINT v557; // ecx
  unsigned int v558; // r10d
  unsigned int v559; // r11d
  int v560; // ecx
  unsigned int v561; // r8d
  _BYTE *v562; // rsi
  char v563; // di
  int v564; // r11d
  unsigned __int8 *v565; // rdi
  unsigned int v566; // r8d
  _BYTE *v567; // r12
  UINT v568; // r13d
  UINT v569; // r15d
  ULONGLONG v570; // rax
  int v571; // ecx
  int v572; // r14d
  int v573; // ebx
  int v574; // r14d
  int v575; // ebx
  int v576; // r8d
  int v577; // r9d
  unsigned int v578; // edx
  int v579; // r8d
  int v580; // r9d
  unsigned int v581; // edx
  int v582; // r8d
  UINT v583; // r10d
  int v584; // r11d
  unsigned int v585; // r9d
  int v586; // edx
  UINT v587; // r8d
  unsigned int v588; // r9d
  int v589; // edx
  int v590; // r8d
  int v591; // r9d
  int v592; // edx
  UINT v593; // r8d
  int v594; // r9d
  UINT v595; // r10d
  unsigned int v596; // r8d
  unsigned int v597; // r11d
  int v598; // r10d
  UINT v599; // r10d
  ULONGLONG j; // rcx
  NTSTATUS v601; // ebx
  UINT v602; // edx
  void *v603; // r10
  void *v604; // r11
  ULONGLONG v605; // rdx
  UINT v606; // edx
  ULONGLONG v607; // rdx
  const void *v608; // rcx
  SIZE_T v609; // rcx
  void *v610; // r11
  void *v611; // r10
  SIZE_T v612; // r10
  SIZE_T v613; // r11
  UINT *v614; // r10
  ULONGLONG v615; // r11
  UINT v616; // edx
  ULONGLONG v617; // r10
  UINT v618; // edx
  void *v619; // r9
  HANDLE v620; // rax
  int v621; // eax
  void *v622; // r14
  HANDLE v623; // rax
  void *v624; // r14
  HANDLE v625; // rax
  HANDLE v626; // rax
  HANDLE v627; // rax
  int *v628; // rbx
  _QWORD *v629; // r13
  HANDLE v630; // rax
  _OWORD *v631; // rax
  _OWORD *v632; // r15
  HANDLE v633; // rax
  _QWORD *v634; // rax
  unsigned int v635; // eax
  unsigned int v636; // ecx
  unsigned int v637; // r8d
  unsigned int v638; // r9d
  unsigned int v639; // edx
  NTSTATUS v640; // eax
  UINT v641; // ecx
  UINT v642; // r14d
  HANDLE v643; // rax
  _DWORD *v644; // rax
  UINT v645; // r11d
  unsigned __int64 v646; // r8
  UINT v647; // ecx
  UINT k; // edx
  unsigned int v649; // eax
  unsigned __int64 v650; // rdx
  UINT v651; // ecx
  UINT m; // r8d
  unsigned int v653; // eax
  size_t v654; // rdx
  UINT v655; // ecx
  UINT n; // r8d
  unsigned int v657; // eax
  ULONGLONG v658; // rax
  UINT v659; // r11d
  int v660; // edx
  __int64 v661; // rdx
  _DWORD *v662; // r8
  int v663; // eax
  NTSTATUS v664; // r14d
  UINT ii; // ecx
  unsigned int v666; // eax
  _DWORD *v667; // rdx
  UINT v668; // r11d
  UINT jj; // ecx
  unsigned int v670; // eax
  UINT *v671; // rdx
  UINT v672; // ecx
  UINT kk; // r8d
  unsigned int v674; // eax
  UINT v675; // edx
  UINT v676; // eax
  unsigned int v677; // r14d
  HANDLE v678; // rax
  ULONGLONG v679; // rcx
  _DWORD *v680; // rdx
  UINT *v681; // r14
  unsigned int *v682; // r13
  unsigned __int64 v683; // r12
  char *v684; // r11
  void *v685; // r14
  ULONGLONG v686; // rdi
  unsigned __int8 v687; // al
  unsigned __int64 v688; // rcx
  unsigned __int8 *v689; // r10
  unsigned int v690; // edx
  int v691; // r12d
  UINT v692; // ecx
  unsigned int v693; // r9d
  int v694; // r8d
  char v695; // si
  unsigned int v696; // r12d
  unsigned int v697; // r9d
  unsigned int v698; // esi
  unsigned int v699; // ecx
  int v700; // r8d
  _BYTE *v701; // rdi
  char v702; // bl
  int v703; // r9d
  UINT v704; // edx
  _BYTE *v705; // rsi
  ULONGLONG v706; // rbx
  int v707; // r15d
  UINT v708; // r13d
  UINT v709; // r8d
  unsigned int v710; // eax
  int v711; // r14d
  int v712; // r11d
  int v713; // edx
  UINT v714; // r9d
  int v715; // r10d
  int v716; // r9d
  int v717; // r10d
  int v718; // r8d
  int v719; // r9d
  unsigned int v720; // edx
  UINT v721; // r8d
  UINT v722; // ecx
  int v723; // edx
  UINT v724; // r8d
  int v725; // r9d
  int v726; // edx
  UINT v727; // r8d
  UINT v728; // r9d
  int v729; // edx
  int v730; // r8d
  int v731; // r9d
  UINT v732; // edx
  int v733; // r8d
  int v734; // r10d
  int v735; // edx
  UINT v736; // r9d
  unsigned int v737; // r8d
  int v738; // edx
  int v739; // r9d
  HANDLE v740; // rax
  _DWORD *v741; // rax
  _DWORD *v742; // r12
  int v743; // r12d
  HANDLE v744; // rax
  void *v745; // rax
  HANDLE v746; // rax
  _OWORD *v747; // rax
  HANDLE v748; // rax
  _QWORD *v749; // rax
  ULONGLONG v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  ULONGLONG v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  HANDLE v759; // rax
  HANDLE v760; // rax
  UINT v761; // edx
  UINT v762; // r11d
  NTSTATUS v763; // r12d
  UINT v764; // r11d
  UINT v765; // r14d
  HANDLE v766; // rax
  _DWORD *v767; // rax
  const void **v768; // r14
  ULONGLONG v769; // rcx
  ULONGLONG v770; // rcx
  HANDLE v771; // rax
  ULONGLONG v772; // r11
  UINT *v773; // rcx
  int i2; // r8d
  UINT *v775; // r9
  UINT v776; // r14d
  HANDLE v777; // rax
  UINT v778; // r14d
  ULONGLONG v779; // rcx
  unsigned int i3; // r10d
  unsigned int v781; // r11d
  int v782; // r10d
  UINT v783; // r11d
  UINT v784; // r11d
  UINT v785; // r11d
  UINT v786; // r10d
  signed int v787; // eax
  FARPROC v788; // rax
  int v789; // eax
  UINT v790; // r10d
  UINT v791; // edx
  NTSTATUS v792; // r12d
  unsigned int *v793; // rcx
  int v794; // r10d
  ULONGLONG v795; // r14
  UINT v796; // edx
  int v797; // r10d
  UINT v798; // edx
  int v799; // r10d
  SIZE_T v800; // r11
  UINT v801; // edx
  int v802; // r10d
  UINT v803; // edx
  int v804; // r10d
  UINT v805; // r11d
  int v806; // r10d
  int v807; // r11d
  HANDLE v808; // rax
  _QWORD *v809; // rax
  _QWORD *v810; // r12
  unsigned int *v811; // r14
  HANDLE v812; // rax
  void *v813; // rax
  HANDLE v814; // rax
  void *v815; // rax
  ULONGLONG v816; // rax
  HANDLE v817; // rax
  void *v818; // rax
  ULONGLONG v819; // rax
  HANDLE v820; // rax
  HANDLE v821; // rax
  HANDLE v822; // rax
  HANDLE v823; // rax
  unsigned __int64 v824; // r12
  DirectUI *v825; // r9
  unsigned __int8 v826; // al
  unsigned __int64 v827; // rdx
  UINT v828; // r11d
  int v829; // r10d
  unsigned __int8 *v830; // rdi
  int v831; // r8d
  UINT v832; // ecx
  UINT v833; // r10d
  unsigned int v834; // r11d
  int v835; // ecx
  unsigned int v836; // r8d
  _BYTE *v837; // rsi
  char v838; // di
  int v839; // r11d
  unsigned __int8 *v840; // rdi
  _BYTE *v841; // rbx
  ULONGLONG v842; // r12
  UINT v843; // r13d
  UINT v844; // eax
  int v845; // ecx
  int v846; // r15d
  int v847; // r14d
  int v848; // r15d
  int v849; // r14d
  unsigned int v850; // r8d
  int v851; // r9d
  unsigned int v852; // edx
  int v853; // r8d
  int v854; // r9d
  unsigned int v855; // edx
  int v856; // r8d
  UINT v857; // r10d
  int v858; // r11d
  unsigned int v859; // r9d
  int v860; // edx
  UINT v861; // r8d
  unsigned int v862; // r9d
  int v863; // edx
  int v864; // r8d
  int v865; // r9d
  int v866; // edx
  unsigned int v867; // r8d
  int v868; // r9d
  UINT v869; // r10d
  unsigned int v870; // r8d
  unsigned int v871; // r11d
  int v872; // r10d
  unsigned __int64 i4; // rcx
  NTSTATUS v874; // r12d
  UINT v875; // edx
  ULONGLONG v876; // r10
  void *v877; // r11
  unsigned int v878; // edx
  UINT v879; // edx
  char *v880; // rdx
  NTSTATUS v881; // eax
  void *v882; // r11
  ULONGLONG v883; // r10
  SIZE_T v884; // r11
  ULONGLONG v885; // r10
  UINT *v886; // r10
  ULONGLONG v887; // r11
  UINT v888; // edx
  ULONGLONG v889; // r10
  UINT v890; // eax
  void *v891; // rax
  HANDLE v892; // rax
  void *v893; // r14
  HANDLE v894; // rax
  _QWORD *v895; // r14
  HANDLE v896; // rax
  HANDLE v897; // rax
  HANDLE v898; // rax
  HANDLE v899; // rax
  void *v900; // r14
  HANDLE v901; // rax
  HANDLE v902; // rax
  _QWORD *v903; // r14
  void *v904; // r13
  HANDLE v905; // rax
  void *v906; // r13
  HANDLE v907; // rax
  void *v908; // r13
  HANDLE v909; // rax
  HANDLE v910; // rax
  void *v911; // r14
  HANDLE v912; // rax
  ULONGLONG v913; // r14
  signed int *v914; // rcx
  signed int v915; // ecx
  _DWORD *v916; // rdx
  int mm; // r9d
  _DWORD *v918; // r8
  __int64 *v919; // rax
  __int64 v920; // r13
  _DWORD *v921; // rdx
  unsigned int nn; // r9d
  _DWORD *v923; // r8
  int *v924; // rax
  int v925; // r12d
  unsigned int *v926; // rdx
  unsigned int v927; // r10d
  size_t v928; // r9
  unsigned int *v929; // r8
  const void *v930; // r11
  _DWORD *v931; // rdx
  unsigned int i1; // r10d
  _DWORD *v933; // r8
  unsigned int *v934; // rax
  unsigned int v935; // r10d
  _DWORD *v936; // rdx
  unsigned int v937; // r8d
  _DWORD *v938; // rcx
  int *v939; // rax
  HANDLE v940; // rax
  void *v941; // r14
  HANDLE v942; // rax
  void *v943; // r14
  HANDLE v944; // rax
  HANDLE v945; // rax
  HANDLE v946; // rax
  void *v947; // r15
  _DWORD *v948; // r13
  HANDLE v949; // rax
  _OWORD *v950; // rax
  _OWORD *v951; // r12
  void *v952; // r14
  HANDLE v953; // rax
  _QWORD *v954; // rax
  _QWORD *v955; // r13
  UINT v956; // ecx
  NTSTATUS v957; // eax
  int v958; // r10d
  NTSTATUS v959; // eax
  int v960; // r10d
  NTSTATUS v961; // eax
  int v962; // r10d
  UINT v963; // r14d
  HANDLE v964; // rax
  LPVOID v965; // rax
  void *v966; // rdi
  HANDLE v967; // rax
  HANDLE v968; // rax
  HANDLE v969; // rax
  HANDLE v970; // rax
  int v971; // edi
  _DWORD *v972; // r10
  _DWORD *v973; // rax
  unsigned int v974; // eax
  UINT *v975; // r11
  UINT v976; // r10d
  UINT v977; // edx
  ULONGLONG v978; // r11
  _DWORD *v979; // r11
  _OWORD *v980; // rax
  unsigned int v981; // eax
  UINT *v982; // r10
  UINT v983; // r11d
  UINT v984; // edx
  ULONGLONG v985; // r10
  _DWORD *v986; // r10
  _QWORD *v987; // rax
  unsigned int v988; // eax
  UINT *v989; // r10
  UINT v990; // r11d
  UINT v991; // edx
  ULONGLONG v992; // r10
  _DWORD *v993; // r10
  _QWORD *v994; // rax
  ULONGLONG v995; // rcx
  UINT v996; // ecx
  UINT v997; // r10d
  UINT v998; // r15d
  unsigned __int8 *v999; // r14
  int v1000; // ecx
  UINT v1001; // r10d
  UINT v1002; // eax
  UINT v1003; // r14d
  HANDLE v1004; // rax
  _DWORD *v1005; // rax
  ULONGLONG v1006; // rdx
  ULONGLONG v1007; // rcx
  __int64 v1008; // r10
  HANDLE v1009; // rax
  unsigned int *v1010; // r13
  unsigned int *v1011; // r15
  int v1012; // ecx
  unsigned __int8 v1013; // al
  ULONGLONG v1014; // rdx
  unsigned __int8 *v1015; // r10
  unsigned int v1016; // edx
  int v1017; // r11d
  unsigned int v1018; // r9d
  int v1019; // r8d
  UINT v1020; // ecx
  unsigned int v1021; // r8d
  unsigned int v1022; // r9d
  unsigned int v1023; // ecx
  int v1024; // r11d
  _BYTE *v1025; // rsi
  unsigned int v1026; // edi
  char v1027; // bl
  int v1028; // r9d
  ULONGLONG v1029; // rdx
  _BYTE *v1030; // rsi
  ULONGLONG v1031; // rbx
  int v1032; // r12d
  UINT v1033; // r15d
  unsigned int v1034; // r13d
  int v1035; // r14d
  int v1036; // r11d
  int v1037; // edx
  int v1038; // r9d
  int v1039; // r10d
  int v1040; // r9d
  int v1041; // r10d
  int v1042; // r8d
  int v1043; // r9d
  unsigned int v1044; // edx
  int v1045; // r8d
  int v1046; // ecx
  int v1047; // edx
  int v1048; // r8d
  UINT v1049; // r9d
  int v1050; // edx
  unsigned int v1051; // r8d
  unsigned int v1052; // r9d
  int v1053; // edx
  int v1054; // r8d
  int v1055; // r9d
  int v1056; // edx
  int v1057; // r8d
  int v1058; // r10d
  int v1059; // edx
  int v1060; // r9d
  unsigned int v1061; // r8d
  int v1062; // edx
  int v1063; // r15d
  HANDLE v1064; // rax
  _QWORD *v1065; // rdi
  ULONGLONG *v1066; // rdi
  HANDLE v1067; // rax
  HANDLE v1068; // rax
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  HANDLE v1071; // rax
  int v1072; // eax
  UINT v1073; // edx
  NTSTATUS v1074; // edi
  UINT v1075; // r10d
  UINT v1076; // r10d
  UINT v1077; // edi
  HANDLE v1078; // rax
  _DWORD *v1079; // rax
  ULONGLONG v1080; // rcx
  ULONGLONG v1081; // rcx
  UINT v1082; // eax
  HANDLE v1083; // rax
  void *v1084; // rax
  HANDLE v1085; // rax
  _OWORD *v1086; // rax
  HANDLE v1087; // rax
  _QWORD *v1088; // rax
  ULONGLONG v1089; // rax
  HANDLE v1090; // rax
  HANDLE v1091; // rax
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  ULONGLONG v1094; // rax
  HANDLE v1095; // rax
  int v1096; // edi
  NTSTATUS v1097; // eax
  unsigned __int64 v1098; // rax
  unsigned __int64 v1099; // rsi
  void *v1100; // r10
  UINT v1101; // r11d
  UINT *v1102; // rcx
  NTSTATUS v1103; // eax
  UINT v1104; // edi
  HANDLE v1105; // rax
  int v1106; // edi
  ULONGLONG v1107; // r11
  unsigned int v1108; // r10d
  UINT v1109; // edi
  ULONGLONG v1110; // rcx
  unsigned int i5; // r10d
  unsigned int v1112; // r11d
  int v1113; // r10d
  UINT v1114; // r11d
  UINT v1115; // r11d
  UINT v1116; // r11d
  UINT v1117; // r10d
  bool v1118; // sf
  FARPROC v1119; // rax
  unsigned int v1120; // r10d
  int v1121; // eax
  UINT v1122; // edx
  unsigned int *v1123; // rcx
  int v1124; // r10d
  ULONGLONG v1125; // rdi
  UINT v1126; // edx
  int v1127; // r10d
  UINT v1128; // edx
  int v1129; // r10d
  ULONGLONG v1130; // r11
  UINT v1131; // edx
  int v1132; // r10d
  UINT v1133; // edx
  int v1134; // r10d
  UINT v1135; // r11d
  int v1136; // r10d
  int v1137; // r11d
  HANDLE v1138; // rax
  _QWORD *v1139; // rax
  unsigned int *v1140; // rdi
  HANDLE v1141; // rax
  void *v1142; // rcx
  HANDLE v1143; // rax
  void *v1144; // rcx
  ULONGLONG v1145; // rcx
  HANDLE v1146; // rax
  void *v1147; // rcx
  ULONGLONG v1148; // rax
  HANDLE v1149; // rax
  HANDLE v1150; // rax
  HANDLE v1151; // rax
  HANDLE v1152; // rax
  DirectUI *v1153; // r11
  ULONGLONG v1154; // r8
  unsigned __int8 v1155; // al
  unsigned __int8 *v1156; // r9
  ULONGLONG v1157; // rdx
  int v1158; // ecx
  UINT v1159; // esi
  UINT v1160; // ebx
  int v1161; // r10d
  char v1162; // r12
  _BYTE *v1163; // rcx
  UINT v1164; // r9d
  UINT v1165; // r10d
  int v1166; // r12d
  int v1167; // esi
  UINT v1168; // ebx
  char v1169; // di
  UINT v1170; // r10d
  int v1171; // r15d
  ULONGLONG v1172; // r13
  unsigned __int8 *v1173; // rbx
  _BYTE *v1174; // r12
  int v1175; // r11d
  UINT v1176; // eax
  int v1177; // ecx
  int v1178; // r14d
  int v1179; // edi
  int v1180; // r14d
  UINT v1181; // edi
  unsigned int v1182; // r8d
  int v1183; // r9d
  unsigned int v1184; // edx
  UINT v1185; // r8d
  int v1186; // r9d
  unsigned int v1187; // edx
  int v1188; // r8d
  UINT v1189; // r10d
  int v1190; // r11d
  unsigned int v1191; // r9d
  int v1192; // edx
  UINT v1193; // r8d
  unsigned int v1194; // r9d
  int v1195; // edx
  int v1196; // r8d
  int v1197; // r9d
  int v1198; // edx
  unsigned int v1199; // r8d
  int v1200; // r9d
  UINT v1201; // r10d
  unsigned int v1202; // r8d
  int v1203; // r10d
  int v1204; // r9d
  unsigned int v1205; // esi
  ULONGLONG i6; // rcx
  NTSTATUS v1207; // eax
  UINT v1208; // edx
  void *v1209; // r10
  _DWORD *v1210; // r11
  UINT v1211; // edx
  UINT v1212; // edx
  SIZE_T v1213; // rdx
  __int64 v1214; // r9
  __int64 v1215; // rdx
  UINT *v1216; // rsi
  void *v1217; // r11
  void *v1218; // r10
  ULONGLONG v1219; // r11
  ULONGLONG v1220; // r10
  UINT v1221; // r10d
  ULONGLONG v1222; // r11
  UINT v1223; // edx
  void *v1224; // rcx
  HANDLE v1225; // rax
  size_t v1226; // rdi
  UINT v1227; // ecx
  HANDLE v1228; // rax
  void *v1229; // rdi
  HANDLE v1230; // rax
  void *v1231; // rdi
  HANDLE v1232; // rax
  void *v1233; // rdi
  HANDLE v1234; // rax
  HANDLE v1235; // rax
  void *v1236; // rdi
  HANDLE v1237; // rax
  HANDLE v1238; // rax
  _QWORD *v1239; // rdi
  void *v1240; // r14
  HANDLE v1241; // rax
  void *v1242; // r14
  HANDLE v1243; // rax
  void *v1244; // r14
  HANDLE v1245; // rax
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  ULONGLONG v1248; // rdx
  unsigned int v1249; // r10d
  int *v1250; // rcx
  ULONGLONG v1251; // rcx
  int v1252; // r10d
  unsigned int v1253; // r11d
  int v1254; // r10d
  char v1255; // bl
  DWORD v1256; // eax
  CFilePropSheetPage *v1257; // rcx
  UINT puResult; // [rsp+30h] [rbp-D0h] BYREF
  UINT v1260; // [rsp+34h] [rbp-CCh] BYREF
  UINT v1261; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v1262; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v1263; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v1264; // [rsp+50h] [rbp-B0h] BYREF
  UINT v1265; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v1266; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1267; // [rsp+68h] [rbp-98h]
  LPVOID v1268; // [rsp+70h] [rbp-90h]
  ULONGLONG v1269; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v1270; // [rsp+80h] [rbp-80h]
  ULONGLONG ullAugend; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG pullResult; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v1273; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v1274; // [rsp+A0h] [rbp-60h]
  LPVOID v1275; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1276; // [rsp+B0h] [rbp-50h]
  int v1277; // [rsp+B8h] [rbp-48h]
  LPVOID v1278; // [rsp+C0h] [rbp-40h]
  ULONGLONG v1279; // [rsp+C8h] [rbp-38h] BYREF
  ULONGLONG v1280; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v1281; // [rsp+D8h] [rbp-28h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v1283; // [rsp+E8h] [rbp-18h]
  UINT uAugend[4]; // [rsp+F0h] [rbp-10h] BYREF
  UINT v1285[4]; // [rsp+100h] [rbp+0h] BYREF
  void *Src; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v1287; // [rsp+118h] [rbp+18h] BYREF
  ULONGLONG v1288; // [rsp+120h] [rbp+20h] BYREF
  UINT v1289; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T dwBytes; // [rsp+130h] [rbp+30h]
  UINT v1291[4]; // [rsp+138h] [rbp+38h] BYREF
  UINT v1292[4]; // [rsp+148h] [rbp+48h] BYREF
  LPVOID lpMem; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v1294; // [rsp+160h] [rbp+60h]
  SIZE_T v1295; // [rsp+168h] [rbp+68h]
  UINT v1296; // [rsp+170h] [rbp+70h] BYREF
  UINT v1297; // [rsp+174h] [rbp+74h] BYREF
  int v1298; // [rsp+178h] [rbp+78h]
  UINT v1299; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v1300; // [rsp+180h] [rbp+80h]
  int v1301; // [rsp+184h] [rbp+84h]
  UINT v1302; // [rsp+188h] [rbp+88h] BYREF
  size_t v1303; // [rsp+190h] [rbp+90h] BYREF
  size_t v1304; // [rsp+198h] [rbp+98h] BYREF
  int v1305; // [rsp+1A0h] [rbp+A0h]
  UINT v1306; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1307; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT uAddend; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1309; // [rsp+1B0h] [rbp+B0h] BYREF
  size_t pcchLength; // [rsp+1B8h] [rbp+B8h] BYREF
  size_t v1311; // [rsp+1C0h] [rbp+C0h] BYREF
  CFilePropSheetPage *v1312; // [rsp+1C8h] [rbp+C8h]
  DWORD VolumeFlags; // [rsp+1D0h] [rbp+D0h]
  HMODULE v1314; // [rsp+1D8h] [rbp+D8h] BYREF
  HMODULE v1315; // [rsp+1E0h] [rbp+E0h] BYREF
  HMODULE phModule; // [rsp+1E8h] [rbp+E8h] BYREF
  HMODULE hModule; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v1318; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 v1319; // [rsp+208h] [rbp+108h]
  __int128 v1320; // [rsp+218h] [rbp+118h] BYREF
  __int128 v1321; // [rsp+228h] [rbp+128h]
  __int128 v1322; // [rsp+238h] [rbp+138h] BYREF
  __int128 v1323; // [rsp+248h] [rbp+148h]
  __int128 v1324; // [rsp+258h] [rbp+158h] BYREF
  __int128 v1325; // [rsp+268h] [rbp+168h]
  WCHAR szVolumeName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v1 = *((_QWORD *)this + 161);
  v1312 = this;
  *(_DWORD *)(v1 + 8) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v4 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v4 + 656) = 1;
    return 0LL;
  }
  v5 = (unsigned __int16 **)((char *)this + 24);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 3);
  if ( (unsigned int)HIDA_FillFindData(
                       *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                       0LL,
                       (LPCWSTR *)v6,
                       (_WIN32_FIND_DATAW *)(v4 + 48),
                       0) )
  {
    v7 = *((_QWORD *)this + 161);
    v8 = (_OWORD *)((char *)this + 64);
    v9 = 4LL;
    v10 = (_OWORD *)(v7 + 48);
    do
    {
      *v8 = *v10;
      v8[1] = v10[1];
      v8[2] = v10[2];
      v8[3] = v10[3];
      v8[4] = v10[4];
      v8[5] = v10[5];
      v8[6] = v10[6];
      v11 = v10[7];
      v10 += 8;
      v8[7] = v11;
      v8 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *v10;
    v8[1] = v10[1];
    v8[2] = v10[2];
    v8[3] = v10[3];
    v8[4] = v10[4];
    v12 = (const ITEMIDLIST *)HIDA_ILClone(*(_QWORD *)(v7 + 640), 0LL);
    *((_QWORD *)this + 4) = v12;
    if ( v12 )
    {
      puResult = 16;
      if ( (int)SHGetNameAndFlagsW(v12, 0, 0LL, 0, &puResult) >= 0 && (puResult & 0x10) == 0 )
      {
        *((_DWORD *)this + 353) = 1;
      }
    }
    v13 = (unsigned __int16 *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v14 = (unsigned __int16 *)&pszStart;
      if ( *v5 )
      {
        v14 = *v5;
      }
      if ( (int)_GetVolumeNameForVolumeMountPoint(v14, szVolumeName) >= 0 )
      {
        *((_DWORD *)this + 2) = 1;
      }
      if ( !*((_DWORD *)this + 2) )
      {
        v15 = &pszStart;
        if ( *v5 )
        {
          v15 = *v5;
        }
        if ( (unsigned int)PathIsShortcut((__int64)v15, *(unsigned int *)(*((_QWORD *)this + 161) + 48LL)) )
        {
          *((_DWORD *)this + 296) = 1;
        }
      }
    }
    if ( *v5 )
    {
      v13 = *v5;
    }
    VolumeFlags = GetVolumeFlags(v13, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    }
    v1305 = 0;
    v1301 = 0;
    v16 = (int *)LocalAlloc(0x40u, 4uLL);
    v1277 = -805306345;
    v17 = 0LL;
    v1289 = -1;
    v18 = v16;
    v19 = -805306219;
    if ( !v16 )
    {
      goto LABEL_842;
    }
    v1269 = (ULONGLONG)v16;
    *(_OWORD *)uAugend = 0LL;
    v1262 = 0LL;
    v1273 = 0LL;
    ProcessHeap = GetProcessHeap();
    v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1264 = (ULONGLONG)v21;
    v22 = v21;
    if ( !v21 )
    {
      LODWORD(v1274) = 0;
LABEL_26:
      v23 = -1073741801;
      v24 = 0;
LABEL_480:
      uAugend[1] = 0;
      uAugend[0] = 0;
      v1269 = *(_QWORD *)&uAugend[2];
      if ( *(_QWORD *)&uAugend[2] )
      {
        v319 = GetProcessHeap();
        HeapFree(v319, 0, (LPVOID)v1269);
        *(_QWORD *)&uAugend[2] = 0LL;
      }
      if ( v1273 )
      {
        v320 = GetProcessHeap();
        HeapFree(v320, 0, (LPVOID)v1273);
      }
      if ( v22 )
      {
        v321 = GetProcessHeap();
        HeapFree(v321, 0, v22);
      }
      v322 = (void *)v1262;
      if ( v1262 )
      {
        v323 = GetProcessHeap();
        HeapFree(v323, 0, v322);
      }
      if ( v23 >= 0 )
      {
        v324 = 0LL;
        if ( !v24 )
        {
LABEL_838:
          v17 = v18;
          if ( (_DWORD)v1274 == 4 )
          {
            v1305 = *v18;
          }
          goto LABEL_842;
        }
        dwBytes = 0LL;
        *(_OWORD *)v1291 = 0LL;
        v325 = 0LL;
        v326 = GetProcessHeap();
        v327 = HeapAlloc(v326, 8u, 0xA0uLL);
        v1287 = (ULONGLONG)v327;
        v328 = v327;
        if ( !v327 )
        {
LABEL_830:
          v622 = *(void **)&v1291[2];
          v1291[1] = 0;
          v1291[0] = 0;
          if ( *(_QWORD *)&v1291[2] )
          {
            v623 = GetProcessHeap();
            HeapFree(v623, 0, v622);
            *(_QWORD *)&v1291[2] = 0LL;
          }
          v624 = (void *)dwBytes;
          if ( dwBytes )
          {
            v625 = GetProcessHeap();
            HeapFree(v625, 0, v624);
          }
          if ( v324 )
          {
            v626 = GetProcessHeap();
            HeapFree(v626, 0, v324);
          }
          if ( v325 )
          {
            v627 = GetProcessHeap();
            HeapFree(v627, 0, v325);
          }
          goto LABEL_838;
        }
        *v327 = xmmword_180724110;
        v327[1] = xmmword_180724120;
        v327[2] = xmmword_180724130;
        v327[3] = xmmword_180724140;
        v327[4] = xmmword_180724150;
        v327[5] = xmmword_180724160;
        v327[6] = xmmword_180724170;
        v327[7] = xmmword_180724180;
        v327[8] = xmmword_180724190;
        v327[9] = xmmword_1807241A0;
        v329 = GetProcessHeap();
        pullResult = (ULONGLONG)HeapAlloc(v329, 8u, 8uLL);
        if ( !pullResult )
        {
          goto LABEL_829;
        }
        v325 = (_QWORD *)pullResult;
        *(_QWORD *)pullResult = qword_180724108;
        v1269 = __rdtsc();
        v1260 = 0;
        puResult = 0;
        if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
        {
          goto LABEL_829;
        }
        if ( RtlUIntAdd(0, puResult, &v1260) < 0 )
        {
          goto LABEL_829;
        }
        puResult = 0;
        if ( RtlUIntAdd(v330, 0xA0u, &puResult) < 0 )
        {
          goto LABEL_829;
        }
        if ( RtlUIntAdd(v1260, puResult, &v1260) < 0 )
        {
          goto LABEL_829;
        }
        puResult = 0;
        if ( RtlUIntAdd(v331, 8u, &puResult) < 0 )
        {
          goto LABEL_829;
        }
        if ( RtlUIntAdd(v1260, puResult, &v1260) < 0 )
        {
          goto LABEL_829;
        }
        puResult = 0;
        if ( RtlUIntAdd(v332, 8u, &puResult) < 0 )
        {
          goto LABEL_829;
        }
        if ( RtlUIntAdd(v1260, puResult, &v1260) < 0 )
        {
          goto LABEL_829;
        }
        v1291[1] = v1260;
        v333 = v1260;
        v334 = GetProcessHeap();
        v335 = HeapAlloc(v334, 8u, v333);
        if ( !v335 )
        {
          goto LABEL_829;
        }
        *(_QWORD *)&v1291[2] = v335;
        v1279 = 0LL;
        v1291[0] = 0;
        LODWORD(v1280) = 0;
        v1281 = (ULONGLONG)v335;
        if ( RtlULongLongAdd((ULONGLONG)v335, 4uLL, &v1280) < 0
          || (unsigned __int64)(v336 + 2) > *(_QWORD *)&v1291[2] + (unsigned __int64)v1291[1] )
        {
          goto LABEL_829;
        }
        v337 = (_DWORD *)v1280;
        *v336 = 4;
        *v337 = 4;
        v338 = 0;
        v339 = *(UINT **)&v1291[2];
        v340 = ++v1291[0];
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( *(_QWORD *)&v1291[2] )
        {
          v1281 = *(_QWORD *)&v1291[2];
          while ( 1 )
          {
            HIDWORD(v1263) = v338;
            if ( v338 >= v340 )
            {
              break;
            }
            v341 = *v339;
            puResult = 0;
            v324 = v328;
            if ( RtlUIntAdd(4u, v341, &puResult) < 0 || RtlULongLongAdd(v342, puResult, &v1281) < 0 )
            {
              goto LABEL_830;
            }
            v339 = (UINT *)v1281;
            v338 = HIDWORD(v1263) + 1;
            v325 = (_QWORD *)pullResult;
          }
          if ( RtlULongLongAdd((ULONGLONG)v339, 4uLL, &v1280) < 0
            || (unsigned __int64)(v343 + 41) > *(_QWORD *)&v1291[2] + (unsigned __int64)v1291[1] )
          {
            goto LABEL_829;
          }
          v344 = (_OWORD *)v1280;
          *v343 = 160;
          *v344 = *v328;
          v344[1] = v328[1];
          v344[2] = v328[2];
          v344[3] = v328[3];
          v344[4] = v328[4];
          v344[5] = v328[5];
          v344[6] = v328[6];
          v344[7] = v328[7];
          v344[8] = v328[8];
          v344[9] = v328[9];
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 || RtlUIntAdd(v1291[1], puResult, &v1291[1]) < 0 )
          {
            goto LABEL_829;
          }
        }
        v345 = 0;
        v346 = *(UINT **)&v1291[2];
        v347 = ++v1291[0];
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( *(_QWORD *)&v1291[2] )
        {
          v1281 = *(_QWORD *)&v1291[2];
          while ( 1 )
          {
            HIDWORD(v1263) = v345;
            if ( v345 >= v347 )
            {
              break;
            }
            v348 = *v346;
            puResult = 0;
            v324 = v328;
            if ( RtlUIntAdd(4u, v348, &puResult) < 0 || RtlULongLongAdd(v349, puResult, &v1281) < 0 )
            {
              goto LABEL_830;
            }
            v346 = (UINT *)v1281;
            v345 = HIDWORD(v1263) + 1;
            v325 = (_QWORD *)pullResult;
          }
          if ( RtlULongLongAdd((ULONGLONG)v346, 4uLL, &v1280) < 0
            || (unsigned __int64)(v350 + 3) > *(_QWORD *)&v1291[2] + (unsigned __int64)v1291[1] )
          {
            goto LABEL_829;
          }
          v351 = (_QWORD *)v1280;
          *v350 = 8;
          *v351 = *v325;
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v1291[1], puResult, &v1291[1]) < 0 )
          {
            goto LABEL_829;
          }
        }
        v352 = 0;
        v353 = *(UINT **)&v1291[2];
        v354 = ++v1291[0];
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( *(_QWORD *)&v1291[2] )
        {
          v1281 = *(_QWORD *)&v1291[2];
          while ( 1 )
          {
            HIDWORD(v1263) = v352;
            if ( v352 >= v354 )
            {
              break;
            }
            v355 = *v353;
            puResult = 0;
            v324 = v328;
            if ( RtlUIntAdd(4u, v355, &puResult) < 0 || RtlULongLongAdd(v356, puResult, &v1281) < 0 )
            {
              goto LABEL_830;
            }
            v353 = (UINT *)v1281;
            v352 = HIDWORD(v1263) + 1;
            v325 = (_QWORD *)pullResult;
          }
          if ( RtlULongLongAdd((ULONGLONG)v353, 4uLL, &v1280) < 0
            || (unsigned __int64)(v357 + 3) > *(_QWORD *)&v1291[2] + (unsigned __int64)v1291[1] )
          {
            goto LABEL_829;
          }
          v358 = (_QWORD *)v1280;
          v359 = v1269;
          *v357 = 8;
          *v358 = v359;
        }
        else
        {
          puResult = 0;
          if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v1291[1], puResult, &v1291[1]) < 0 )
          {
            goto LABEL_829;
          }
        }
        ++v1291[0];
        puResult = 0;
        if ( RtlUIntAdd(4u, 4u, &puResult) < 0
          || (HIDWORD(v1263) = puResult, puResult = 0, RtlUIntAdd(v360, 8u, &puResult) < 0)
          || RtlUIntAdd(v361, puResult, (UINT *)&v1263 + 1) < 0 )
        {
LABEL_829:
          v324 = v328;
          goto LABEL_830;
        }
        v1270 = 0LL;
        v1261 = HIDWORD(v1263);
        v1269 = __rdtsc();
        v1296 = 8;
        puResult = 0;
        v362 = RtlUIntAdd(8u, v1291[1], &v1296);
        if ( v362 < 0 )
        {
          v372 = puResult;
          v1261 = v364;
        }
        else
        {
          v365 = (v1296 + 7) & 0xFFFFFFF8;
          if ( v365 < v1296 )
          {
            goto LABEL_829;
          }
          v1296 = (v1296 + 7) & 0xFFFFFFF8;
          v366 = v365;
          v367 = GetProcessHeap();
          v368 = HeapAlloc(v367, 8u, v366);
          v1281 = (ULONGLONG)v368;
          if ( !v368 )
          {
            goto LABEL_829;
          }
          ullAugend = (ULONGLONG)v368;
          *v368 = v1291[0];
          v362 = RtlULongLongAdd((ULONGLONG)v368, 4uLL, &ullAugend);
          if ( v362 < 0
            || (v370 = ullAugend,
                *(_DWORD *)ullAugend = v1291[1],
                v362 = RtlULongLongAdd(v370, v369, &ullAugend),
                v362 < 0) )
          {
            v1278 = v18;
            v373 = GetProcessHeap();
            HeapFree(v373, 0, (LPVOID)v1281);
            v363 = (ULONGLONG)v1270;
            v372 = puResult;
LABEL_551:
            v374 = 0LL;
            HIDWORD(v1263) = 0;
            v375 = v362 | 0x10000000;
            v1268 = 0LL;
            v1266 = 0LL;
            v1273 = 0LL;
            v1262 = 0LL;
            v1275 = 0LL;
            if ( v375 < 0 )
            {
LABEL_610:
              v461 = v1270;
              goto LABEL_611;
            }
            if ( !v363 )
            {
LABEL_828:
              v325 = (_QWORD *)pullResult;
              goto LABEL_829;
            }
            if ( !(_DWORD)v372
              || (ullAugend = v372,
                  v1295 = v372 + 8,
                  Src = DirectUI::HAlloc((DirectUI *)(v372 + 8)),
                  (v376 = (char *)Src) == 0LL) )
            {
              v375 = -805306367;
LABEL_612:
              v462 = GetProcessHeap();
              HeapFree(v462, 0, v1270);
LABEL_613:
              v463 = v1268;
              if ( v1268 )
              {
                v1269 = *((_QWORD *)v1268 + 1);
                if ( v1269 )
                {
                  v464 = GetProcessHeap();
                  HeapFree(v464, 0, (LPVOID)v1269);
                  v463 = v1268;
                  *((_QWORD *)v1268 + 1) = 0LL;
                }
                v1269 = v463[3];
                if ( v1269 )
                {
                  v465 = GetProcessHeap();
                  HeapFree(v465, 0, (LPVOID)v1269);
                  v463 = v1268;
                  *((_QWORD *)v1268 + 3) = 0LL;
                }
                v1269 = v463[5];
                if ( v1269 )
                {
                  v466 = GetProcessHeap();
                  HeapFree(v466, 0, (LPVOID)v1269);
                  *((_QWORD *)v1268 + 5) = 0LL;
                }
                v467 = GetProcessHeap();
                HeapFree(v467, 0, v1268);
              }
              if ( v1266 )
              {
                v468 = GetProcessHeap();
                HeapFree(v468, 0, v1266);
              }
              if ( v374 )
              {
                v469 = GetProcessHeap();
                HeapFree(v469, 0, v374);
              }
              v470 = (_QWORD *)v1262;
              if ( v1262 )
              {
                v1269 = *(_QWORD *)(v1262 + 8);
                if ( v1269 )
                {
                  v471 = GetProcessHeap();
                  HeapFree(v471, 0, (LPVOID)v1269);
                  v470[1] = 0LL;
                }
                v1269 = v470[3];
                if ( v1269 )
                {
                  v472 = GetProcessHeap();
                  HeapFree(v472, 0, (LPVOID)v1269);
                  v470[3] = 0LL;
                }
                v1269 = v470[5];
                if ( v1269 )
                {
                  v473 = GetProcessHeap();
                  HeapFree(v473, 0, (LPVOID)v1269);
                  v470[5] = 0LL;
                }
                v474 = GetProcessHeap();
                HeapFree(v474, 0, v470);
              }
              v475 = v1275;
              if ( v1275 )
              {
                v476 = GetProcessHeap();
                HeapFree(v476, 0, v475);
              }
              if ( v375 >= 0 )
              {
                if ( HIDWORD(v1263) )
                {
                  if ( dwBytes )
                  {
                    v1287 = dwBytes;
                    v477 = RtlULongLongAdd(dwBytes, 4uLL, &v1287);
                    dwBytes = (SIZE_T)v479;
                    if ( v477 >= 0 )
                    {
                      v481 = (int *)v1287;
                      if ( !*v479 )
                      {
                        v481 = 0LL;
                      }
                      if ( *v479 == (_DWORD)v478 )
                      {
                        if ( *v481 < 0 || v480 <= 1 )
                        {
                          dwBytes = (SIZE_T)v479;
                        }
                        else
                        {
                          v482 = (ULONGLONG)v479;
                          v483 = 0;
                          ullAugend = v482;
                          while ( !v483 )
                          {
                            if ( RtlULongLongAdd(v482, v478, &ullAugend) < 0
                              || RtlULongLongAdd(ullAugend, v484, &ullAugend) < 0 )
                            {
                              goto LABEL_828;
                            }
                            v482 = ullAugend;
                            v483 = v485 + 1;
                            v478 = 4LL;
                          }
                          RtlULongLongAdd(v482, v478, &ullAugend);
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_828;
            }
            v377 = 0;
            v378 = 0LL;
            v1264 = 0LL;
            v1267 = 0;
            if ( puResult )
            {
              do
              {
                v377 ^= *((_BYTE *)v1270 + v378++);
              }
              while ( v378 < ullAugend );
              v1267 = v377;
            }
            v1276 = 0xC81ECB17B1B54A58uLL;
            lpMem = v1270;
            v1281 = (ULONGLONG)Src;
            v379 = ullAugend & 7;
            if ( (ullAugend & 7) != 0 )
            {
              v380 = 0;
              v381 = 0;
              v382 = 0;
              puResult = 0;
              LODWORD(v1263) = 0;
              v383 = (unsigned __int8 *)v1270;
              do
              {
                v384 = *v383++;
                puResult = 8 * v382;
                if ( v382 >= 4 )
                {
                  v380 |= v384 << (56 - puResult);
                }
                else
                {
                  v381 |= v384 << (24 - puResult);
                }
                ++v382;
              }
              while ( (int)v382 < (int)v379 );
              lpMem = v383;
              LODWORD(v1263) = v381;
              puResult = v380;
              v385 = v380 ^ 0x42F6B18D;
              v386 = v381 ^ 0xB17A307A;
              v387 = 0;
              v388 = v386;
              v389 = v385;
              if ( (ullAugend & 7) != 0 )
              {
                v390 = Src;
                do
                {
                  v1269 = (ULONGLONG)(v390 + 1);
                  if ( v387 >= 4 )
                  {
                    v389 = __ROR4__(v389, 24);
                    v391 = v389;
                  }
                  else
                  {
                    v388 = __ROR4__(v388, 24);
                    v391 = v388;
                  }
                  *v390 = v391;
                  ++v387;
                  v390 = (_BYTE *)v1269;
                }
                while ( (int)v387 < (int)v379 );
                v1281 = v1269;
              }
              if ( v379 <= 4 )
              {
                v392 = 0;
                if ( v379 < 4 )
                {
                  v386 = v386 >> (32 - 8 * v379) << (32 - 8 * v379);
                }
              }
              else
              {
                v392 = v385 >> (64 - 8 * v379) << (64 - 8 * v379);
              }
            }
            else
            {
              v386 = 0;
              v392 = -1;
              LODWORD(v1263) = 0;
              puResult = 0;
            }
            if ( ullAugend >> 3 )
            {
              v393 = ullAugend >> 3;
              v394 = (unsigned __int8 *)lpMem;
              v395 = (_BYTE *)v1281;
              v396 = puResult;
              v1260 = WORD1(v1276);
              v1265 = HIWORD(v1276);
              v397 = v1263;
              do
              {
                v398 = *v394;
                v399 = v394[1];
                v400 = v394[4];
                v394 += 8;
                v401 = *(v394 - 5) | ((*(v394 - 6) | (((v398 << 8) | v399) << 8)) << 8);
                v402 = *(v394 - 1) | ((*(v394 - 2) | ((*(v394 - 3) | (v400 << 8)) << 8)) << 8);
                v403 = v392 ^ v402;
                v404 = v386 ^ v401 ^ ((v392 ^ v402) - 19032);
                v405 = __ROR4__(v404, 15);
                v406 = HIDWORD(v1276) ^ v404;
                v407 = v403 ^ (__ROR4__(v406, 7) + WORD1(v1276) * v405);
                v408 = v406 ^ (WORD2(v1276) * __ROR4__(v407 - 1313519016, 9) - __ROR4__(v407, 10));
                v409 = v407 ^ (__ROR4__(v408, 27) + HIWORD(v1276) * __ROR4__(WORD2(v1276) ^ v408, 28));
                v410 = v408 ^ (HIDWORD(v1276) - (v409 ^ 0xB1B54A58));
                v411 = v409 ^ (WORD1(v1276) * (v410 - 19032) - (v410 >> 6));
                v412 = v410 ^ (19032 * (WORD2(v1276) ^ __ROR4__(v411, 15)));
                v413 = v411 ^ (WORD2(v1276) * (HIWORD(v1276) + __ROR4__(~v412, 3)));
                v414 = v412 ^ (v413 - HIDWORD(v1276) - 19032);
                v415 = v413 ^ (v1260 * (v1265 ^ v414)) ^ __ROR4__(v414, 10);
                v416 = v414 ^ __ROR4__(v415, 3) ^ (WORD2(v1276) * __ROR4__(v415 ^ 0x4A58, 26));
                v417 = v415 ^ (19032 * (__ROR4__(v416, 15) - HIWORD(v1276)));
                v418 = v416 ^ ((v417 ^ (v417 >> 14)) >> 1) ^ (19032 * (v1265 ^ v417)) ^ (19032
                                                                                       * __ROR4__(
                                                                                           v417 - WORD2(v1276),
                                                                                           29));
                v419 = v417 ^ (WORD1(v1276) * (v418 - WORD2(v1276)) - (v418 >> 13));
                v420 = v418 ^ __ROR4__(v419, 11) ^ (WORD2(v1276) * __ROR4__(-1313519016 - v419, 9));
                v421 = v419 ^ (v420 + 1313519016 - HIWORD(v1276));
                v422 = v420 ^ (19032 * (v421 ^ WORD1(v1276)) - __ROR4__(v421, 7));
                v423 = v421 ^ (WORD1(v1276) * __ROR4__(v422 ^ HIWORD(v1276), 28) - __ROR4__(v422, 16));
                v424 = v422 ^ (__ROR4__(v423, 4) + WORD2(v1276) * __ROR4__(-1313519016 - v423, 10));
                v425 = v423 ^ __ROR4__(v424, 9) ^ (HIWORD(v1276) * __ROR4__(v424 + 1313519016, 4));
                v426 = v424 ^ (19032 * __ROR4__(v425 ^ HIDWORD(v1276), 24) - __ROR4__(v425, 30));
                v427 = v425 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) - v426, 11) - __ROR4__(v426, 12));
                v428 = v427 ^ HIDWORD(v1276) ^ v396 ^ 0xB1B54A58;
                v396 = v402;
                v429 = v426 ^ (v427 >> 8) ^ (WORD2(v1276) * (v427 ^ WORD1(v1276)));
                v386 = v429 ^ v397;
                v392 = v429 ^ v428;
                v395[3] = v429 ^ v397;
                LOBYTE(v412) = __ROR4__(v429 ^ v397, 8);
                v397 = v401;
                v395[7] = v392;
                v395[2] = v412;
                v395[6] = __ROR4__(v392, 8);
                v395[1] = __ROR4__(v386, 16);
                v395[5] = __ROR4__(v392, 16);
                *v395 = __ROR4__(v386, 24);
                v395[4] = __ROR4__(v392, 24);
                v395 += 8;
                --v393;
              }
              while ( v393 );
              v377 = v1267;
              v18 = (int *)v1278;
              v19 = -805306219;
              v374 = (unsigned int *)v1273;
              v328 = (_OWORD *)v1287;
              v376 = (char *)Src;
            }
            *(_QWORD *)&v376[ullAugend] = v377;
            v430 = GetProcessHeap();
            ullAugend = (ULONGLONG)HeapAlloc(v430, 8u, 0x30uLL);
            v431 = ullAugend;
            if ( ullAugend )
            {
              *(_DWORD *)ullAugend = v1295;
              v433 = GetProcessHeap();
              v434 = HeapAlloc(v433, 8u, (unsigned int)v1295);
              if ( !v434 )
              {
                goto LABEL_585;
              }
              *(_QWORD *)(v431 + 8) = v434;
              memcpy_0(v434, Src, (unsigned int)v1295);
              *(_DWORD *)(v431 + 16) = 160;
              v435 = GetProcessHeap();
              v436 = HeapAlloc(v435, 8u, 0xA0uLL);
              if ( !v436 )
              {
                goto LABEL_585;
              }
              *(_QWORD *)(v431 + 24) = v436;
              *v436 = xmmword_1807241B0;
              v436[1] = xmmword_1807241C0;
              v436[2] = xmmword_1807241D0;
              v436[3] = xmmword_1807241E0;
              v436[4] = xmmword_1807241F0;
              v436[5] = xmmword_180724200;
              v436[6] = xmmword_180724210;
              v436[7] = xmmword_180724220;
              v436[8] = xmmword_180724230;
              v436[9] = xmmword_180724240;
              *(_DWORD *)(v431 + 32) = 8;
              v437 = GetProcessHeap();
              v438 = HeapAlloc(v437, 8u, 8uLL);
              if ( v438 )
              {
                *(_QWORD *)(v431 + 40) = v438;
                *v438 = qword_180724250;
                v444 = (void *)v431;
                v432 = 0;
                v1268 = v444;
                v1264 = 0LL;
              }
              else
              {
LABEL_585:
                v432 = -1073741801;
                v439 = ullAugend;
                v1269 = *(_QWORD *)(ullAugend + 8);
                if ( v1269 )
                {
                  v440 = GetProcessHeap();
                  HeapFree(v440, 0, (LPVOID)v1269);
                  v439 = ullAugend;
                  *(_QWORD *)(ullAugend + 8) = 0LL;
                }
                v1269 = *(_QWORD *)(v439 + 24);
                if ( v1269 )
                {
                  v441 = GetProcessHeap();
                  HeapFree(v441, 0, (LPVOID)v1269);
                  v439 = ullAugend;
                  *(_QWORD *)(ullAugend + 24) = 0LL;
                }
                v1269 = *(_QWORD *)(v439 + 40);
                if ( v1269 )
                {
                  v442 = GetProcessHeap();
                  HeapFree(v442, 0, (LPVOID)v1269);
                  *(_QWORD *)(ullAugend + 40) = 0LL;
                }
                v443 = GetProcessHeap();
                HeapFree(v443, 0, (LPVOID)ullAugend);
              }
            }
            else
            {
              v432 = -1073741801;
            }
            v445 = GetProcessHeap();
            HeapFree(v445, 0, Src);
            v446 = v1264;
            if ( v1264 )
            {
              v1269 = *(_QWORD *)(v1264 + 8);
              if ( v1269 )
              {
                v447 = GetProcessHeap();
                HeapFree(v447, 0, (LPVOID)v1269);
                v446 = v1264;
                *(_QWORD *)(v1264 + 8) = 0LL;
              }
              v1269 = *(_QWORD *)(v446 + 24);
              if ( v1269 )
              {
                v448 = GetProcessHeap();
                HeapFree(v448, 0, (LPVOID)v1269);
                v446 = v1264;
                *(_QWORD *)(v1264 + 24) = 0LL;
              }
              v1269 = *(_QWORD *)(v446 + 40);
              if ( v1269 )
              {
                v449 = GetProcessHeap();
                HeapFree(v449, 0, (LPVOID)v1269);
                *(_QWORD *)(v1264 + 40) = 0LL;
              }
              v450 = GetProcessHeap();
              HeapFree(v450, 0, (LPVOID)v1264);
              v451 = (UINT *)v1268;
            }
            else
            {
              v451 = (UINT *)v1268;
            }
            v375 = v432 | 0x10000000;
            if ( v375 < 0 )
            {
              v461 = v1270;
LABEL_611:
              if ( !v461 )
              {
                goto LABEL_613;
              }
              goto LABEL_612;
            }
            v452 = *v451;
            v1265 = 0;
            v1260 = 4;
            v453 = RtlUIntAdd(4u, v452, &v1260);
            if ( v453 >= 0 )
            {
              v453 = RtlUIntAdd(v1260, v454, &v1260);
              if ( v453 >= 0 )
              {
                v453 = RtlUIntAdd(v1260, *(_DWORD *)(v455 + 16), &v1260);
                if ( v453 >= 0 )
                {
                  v453 = RtlUIntAdd(v1260, v456, &v1260);
                  if ( v453 >= 0 )
                  {
                    v453 = RtlUIntAdd(v1260, *(_DWORD *)(v457 + 32), &v1260);
                    if ( v453 >= 0 )
                    {
                      v458 = v1260;
                      v459 = GetProcessHeap();
                      v460 = HeapAlloc(v459, 8u, v458);
                      v1281 = (ULONGLONG)v460;
                      if ( !v460 )
                      {
LABEL_609:
                        v375 = -805306345;
                        goto LABEL_610;
                      }
                      v1264 = (ULONGLONG)v460;
                      *v460 = *(_DWORD *)v1268;
                      v453 = RtlULongLongAdd((ULONGLONG)v460, 4uLL, &v1264);
                      if ( v453 < 0 )
                      {
                        goto LABEL_660;
                      }
                      memcpy_0((void *)v1264, v486[1], *(unsigned int *)v486);
                      v453 = RtlULongLongAdd(v1264, *(unsigned int *)v1268, &v1264);
                      if ( v453 < 0 )
                      {
                        goto LABEL_660;
                      }
                      v488 = v1264;
                      *(_DWORD *)v1264 = *(_DWORD *)(v487 + 16);
                      v453 = RtlULongLongAdd(v488, 4uLL, &v1264);
                      if ( v453 < 0
                        || (memcpy_0((void *)v1264, *(const void **)(v489 + 24), *(unsigned int *)(v489 + 16)),
                            v453 = RtlULongLongAdd(v1264, *((unsigned int *)v1268 + 4), &v1264),
                            v453 < 0)
                        || (v491 = v1264,
                            *(_DWORD *)v1264 = *(_DWORD *)(v490 + 32),
                            v453 = RtlULongLongAdd(v491, 4uLL, &v1264),
                            v453 < 0)
                        || (memcpy_0((void *)v1264, *(const void **)(v492 + 40), *(unsigned int *)(v492 + 32)),
                            v453 = RtlULongLongAdd(v1264, *((unsigned int *)v1268 + 8), &v1264),
                            v453 < 0) )
                      {
LABEL_660:
                        v495 = GetProcessHeap();
                        HeapFree(v495, 0, (LPVOID)v1281);
                      }
                      else
                      {
                        v1266 = (LPVOID)v1281;
                        v1265 = v1260;
                      }
                    }
                  }
                }
              }
            }
            v375 = v453 | 0x10000000;
            if ( v375 < 0 )
            {
              goto LABEL_610;
            }
            v1302 = 8;
            v493 = RtlUIntAdd(8u, v1261, &v1302);
            v375 = v493 | 0x10000000;
            if ( v493 < 0 )
            {
              goto LABEL_610;
            }
            v494 = ((unsigned __int64)v1302 + 7) >> 3;
            if ( 8 * (int)v494 < v1302 )
            {
              v375 = -1073741675;
              goto LABEL_610;
            }
            v1309 = 8 * v494;
            v375 = RtlUIntAdd(8 * v494, 8u, &v1309);
            if ( v375 < 0 )
            {
              goto LABEL_610;
            }
            v498 = *(UINT **)&v1291[2];
            v1278 = v18;
            v1270 = v496;
            v1268 = v497;
            if ( !*(_QWORD *)&v1291[2] )
            {
              goto LABEL_676;
            }
            v1268 = v497;
            v1270 = v496;
            v1278 = v18;
            if ( v1291[0] <= 1 )
            {
              v375 = -1073741811;
LABEL_665:
              puResult = 0;
              goto LABEL_610;
            }
            v501 = 0;
            ullAugend = *(_QWORD *)&v1291[2];
            v502 = 4LL;
            while ( 1 )
            {
              puResult = v501;
              if ( v501 )
              {
                break;
              }
              v375 = RtlULongLongAdd((ULONGLONG)v498, v502, &ullAugend);
              if ( v375 < 0 )
              {
                goto LABEL_665;
              }
              v375 = RtlULongLongAdd(ullAugend, v503, &ullAugend);
              if ( v375 < 0 )
              {
                goto LABEL_665;
              }
              v498 = (UINT *)ullAugend;
              v501 = puResult + 1;
            }
            puResult = *v498;
            v375 = RtlULongLongAdd((ULONGLONG)v498, 4uLL, &ullAugend);
            if ( v375 < 0 )
            {
              goto LABEL_665;
            }
            v504 = *(_QWORD *)&v1291[2];
            if ( !*(_QWORD *)&v1291[2] || v1291[0] <= 2 )
            {
LABEL_676:
              v375 = -1073741811;
              goto LABEL_665;
            }
            ullAugend = *(_QWORD *)&v1291[2];
            for ( i = 0; i < 2; i = v507 + 1 )
            {
              v375 = RtlULongLongAdd(v504, 4uLL, &ullAugend);
              if ( v375 < 0 )
              {
                goto LABEL_665;
              }
              v375 = RtlULongLongAdd(ullAugend, v506, &ullAugend);
              if ( v375 < 0 )
              {
                goto LABEL_665;
              }
              v504 = ullAugend;
            }
            v375 = RtlULongLongAdd(v504, 4uLL, &ullAugend);
            if ( v375 < 0 )
            {
              goto LABEL_665;
            }
            v1260 = v508;
            v375 = RtlUIntAdd(v508, v1309, &v1260);
            if ( v375 < 0
              || (v375 = RtlUIntAdd(v1260, v509, &v1260), v375 < 0)
              || (v375 = RtlUIntAdd(v1260, puResult, &v1260), v375 < 0)
              || (v375 = RtlUIntAdd(v1260, v510, &v1260), v375 < 0)
              || (v375 = RtlUIntAdd(v1260, v511, &v1260), v375 < 0) )
            {
              puResult = 0;
              goto LABEL_610;
            }
            puResult = v1260;
            if ( v1260 > 0x400000 )
            {
              v375 = -2147418113;
              goto LABEL_610;
            }
            v499 = v1260;
            v500 = GetProcessHeap();
            v374 = (unsigned int *)HeapAlloc(v500, 8u, v499);
            if ( !v374 )
            {
              v375 = -805306345;
              v374 = 0LL;
              goto LABEL_610;
            }
            hModule = 0LL;
            v1320 = 0LL;
            v1321 = 0LL;
            if ( !v1266 )
            {
              v375 = -2147024809;
              goto LABEL_610;
            }
            *(_QWORD *)&v1320 = v1266;
            LODWORD(v1321) = v1265;
            *(_QWORD *)((char *)&v1321 + 4) = puResult;
            *((_QWORD *)&v1320 + 1) = v374;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v514 = ProcAddress(134LL, &v1320);
              v375 = v514 | 0x10000000;
              if ( v514 >= 0 )
              {
                v515 = DWORD1(v1321);
LABEL_705:
                v1261 = 0;
                v1264 = (ULONGLONG)v374;
                if ( v515 < 4 )
                {
LABEL_706:
                  v375 = -805306306;
                  goto LABEL_610;
                }
                v517 = RtlULongLongAdd((ULONGLONG)v374, 4uLL, &v1264);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                v517 = RtlUIntAdd(0, v516, &v1261);
                if ( v517 < 0 )
                {
                  v548 = v518;
                  goto LABEL_747;
                }
                v520 = *v374;
                puResult = v520;
                if ( v519 - v1261 < (unsigned int)v520 )
                {
                  goto LABEL_706;
                }
                Size = v1264;
                v1281 = v520;
                v517 = RtlULongLongAdd(v1264, (unsigned int)v520, &v1264);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                v517 = RtlUIntAdd(v1261, v521, &v1261);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                if ( v522 - v1261 < 4 )
                {
                  goto LABEL_706;
                }
                LODWORD(v1263) = *(_DWORD *)v1264;
                v517 = RtlULongLongAdd(v1264, 4uLL, &v1264);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                v517 = RtlUIntAdd(v1261, v523, &v1261);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                if ( v524 - v1261 < (unsigned int)v525 )
                {
                  goto LABEL_706;
                }
                lpMem = (LPVOID)v1264;
                Src = v525;
                v517 = RtlULongLongAdd(v1264, (unsigned int)v525, &v1264);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                v517 = RtlUIntAdd(v1261, v526, &v1261);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                if ( v527 - v1261 < 4 )
                {
                  goto LABEL_706;
                }
                v1265 = *(_DWORD *)v1264;
                v517 = RtlULongLongAdd(v1264, 4uLL, &v1264);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                v517 = RtlUIntAdd(v1261, v528, &v1261);
                if ( v517 < 0 )
                {
                  goto LABEL_748;
                }
                if ( v529 - v1261 < v530 )
                {
                  goto LABEL_706;
                }
                v517 = RtlUIntAdd(v1261, v530, &v1261);
                if ( v517 < 0 )
                {
LABEL_748:
                  v1273 = (ULONGLONG)v374;
                  v548 = (unsigned int *)v1262;
                  goto LABEL_749;
                }
                if ( v531 != v1261 || v532 + puResult + (unsigned int)v1263 + 12LL != v531 )
                {
                  goto LABEL_706;
                }
                v533 = GetProcessHeap();
                v534 = HeapAlloc(v533, 8u, 0x30uLL);
                ullAugend = (ULONGLONG)v534;
                v535 = (ULONGLONG)v534;
                if ( !v534 )
                {
                  goto LABEL_609;
                }
                v1262 = 0LL;
                if ( Size )
                {
                  *(_DWORD *)v534 = puResult;
                  v536 = GetProcessHeap();
                  v537 = HeapAlloc(v536, 8u, v1281);
                  if ( !v537 )
                  {
                    goto LABEL_736;
                  }
                  *(_QWORD *)(v535 + 8) = v537;
                  memcpy_0(v537, (const void *)Size, v1281);
                }
                else
                {
                  *(_DWORD *)v534 = 0;
                  v534[1] = 0LL;
                }
                if ( !lpMem )
                {
                  *(_DWORD *)(v535 + 16) = 0;
                  *(_QWORD *)(v535 + 24) = 0LL;
                  goto LABEL_734;
                }
                *(_DWORD *)(v535 + 16) = v1263;
                v538 = GetProcessHeap();
                v539 = HeapAlloc(v538, 8u, (SIZE_T)Src);
                if ( v539 )
                {
                  *(_QWORD *)(v535 + 24) = v539;
                  memcpy_0(v539, lpMem, (size_t)Src);
LABEL_734:
                  if ( v1264 )
                  {
                    v540 = v1265;
                    *(_DWORD *)(v535 + 32) = v1265;
                    v1281 = v540;
                    v541 = GetProcessHeap();
                    v542 = HeapAlloc(v541, 8u, v1281);
                    if ( !v542 )
                    {
                      goto LABEL_736;
                    }
                    *(_QWORD *)(v535 + 40) = v542;
                    memcpy_0(v542, (const void *)v1264, v1281);
                  }
                  else
                  {
                    *(_DWORD *)(v535 + 32) = 0;
                    *(_QWORD *)(v535 + 40) = 0LL;
                  }
                  v548 = (unsigned int *)v535;
                  v1262 = v535;
                  v517 = 0;
LABEL_747:
                  v1273 = (ULONGLONG)v374;
                  goto LABEL_749;
                }
LABEL_736:
                v517 = STATUS_NO_MEMORY;
                v543 = ullAugend;
                v1273 = (ULONGLONG)v374;
                v1269 = *(_QWORD *)(ullAugend + 8);
                if ( v1269 )
                {
                  v544 = GetProcessHeap();
                  HeapFree(v544, 0, (LPVOID)v1269);
                  v543 = ullAugend;
                  *(_QWORD *)(ullAugend + 8) = 0LL;
                }
                v1269 = *(_QWORD *)(v543 + 24);
                if ( v1269 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, (LPVOID)v1269);
                  v543 = ullAugend;
                  *(_QWORD *)(ullAugend + 24) = 0LL;
                }
                v1269 = *(_QWORD *)(v543 + 40);
                if ( v1269 )
                {
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, (LPVOID)v1269);
                  *(_QWORD *)(ullAugend + 40) = 0LL;
                }
                v547 = GetProcessHeap();
                HeapFree(v547, 0, (LPVOID)ullAugend);
                v548 = 0LL;
                v1262 = 0LL;
                v1273 = (ULONGLONG)v374;
                v1278 = v18;
LABEL_749:
                v375 = v517 | 0x10000000;
                if ( v375 < 0 )
                {
                  goto LABEL_610;
                }
                if ( !v548 || (Size = *((_QWORD *)v548 + 1)) == 0 || !*v548 )
                {
                  v375 = -805306355;
LABEL_782:
                  v1275 = 0LL;
                  goto LABEL_610;
                }
                ullAugend = *v548 - 8LL;
                v549 = ullAugend;
                v1275 = DirectUI::HAlloc((DirectUI *)ullAugend);
                v550 = (DirectUI *)v1275;
                if ( !v1275 )
                {
LABEL_781:
                  v375 = -805306367;
                  goto LABEL_782;
                }
                v551 = 0;
                v1267 = 0;
                v1264 = 0x7F1137FAB69605ELL;
                Src = (void *)Size;
                v1281 = (ULONGLONG)v1275;
                v552 = v549 & 7;
                if ( (v549 & 7) != 0 )
                {
                  v553 = 0;
                  v554 = 0;
                  v1260 = 0;
                  puResult = 0;
                  v555 = (unsigned __int8 *)Src;
                  do
                  {
                    v556 = *v555++;
                    LODWORD(v1263) = 8 * v554;
                    if ( (unsigned int)v554 >= 4 )
                    {
                      v557 = puResult;
                      v553 |= v556 << (56 - v1263);
                    }
                    else
                    {
                      v557 = (v556 << (24 - v1263)) | puResult;
                      puResult = v557;
                    }
                    ++v554;
                  }
                  while ( v554 < (int)v552 );
                  Src = v555;
                  v1260 = v553;
                  LODWORD(v1263) = 0;
                  v558 = v557 ^ 0x92F65A5;
                  v559 = v553 ^ 0x699A899C;
                  v560 = v557 ^ 0x92F65A5;
                  v561 = v559;
                  if ( (v549 & 7) != 0 )
                  {
                    v562 = v1275;
                    do
                    {
                      v1269 = (ULONGLONG)(v562 + 1);
                      if ( (unsigned int)v1263 >= 4 )
                      {
                        v561 = __ROR4__(v561, 24);
                        v563 = v561;
                      }
                      else
                      {
                        v560 = __ROR4__(v560, 24);
                        v563 = v560;
                      }
                      *v562 = v563;
                      LODWORD(v1263) = v1263 + 1;
                      v562 = (_BYTE *)v1269;
                    }
                    while ( (int)v1263 < (int)v552 );
                    v1281 = v1269;
                  }
                  if ( (unsigned int)v552 <= 4 )
                  {
                    v564 = 0;
                    if ( (unsigned int)v552 < 4 )
                    {
                      v552 = (unsigned int)(8 * v552);
                      v558 = v558 >> (32 - v552) << (32 - v552);
                    }
                  }
                  else
                  {
                    v552 = (unsigned int)(8 * v552);
                    v564 = v559 >> (64 - v552) << (64 - v552);
                  }
                }
                else
                {
                  v564 = 0;
                  puResult = 0;
                  v558 = 0;
                  v1260 = -1;
                }
                v1269 = v549 >> 3;
                if ( v549 >> 3 )
                {
                  v565 = (unsigned __int8 *)Src;
                  v566 = HIDWORD(v1264) ^ 0xAB69605E;
                  v567 = (_BYTE *)v1281;
                  v568 = v1260;
                  v569 = puResult;
                  v1265 = 24670;
                  v570 = v1269;
                  v1261 = HIDWORD(v1264) ^ 0xAB69605E;
                  LODWORD(v1263) = WORD2(v1264);
                  do
                  {
                    v571 = v565[1];
                    v572 = *v565;
                    v573 = v565[4];
                    v565 += 8;
                    v574 = *(v565 - 5) | ((*(v565 - 6) | ((v571 | (v572 << 8)) << 8)) << 8);
                    v575 = *(v565 - 1) | ((*(v565 - 2) | ((*(v565 - 3) | (v573 << 8)) << 8)) << 8);
                    v576 = v564 ^ v575 ^ v558 ^ v574 ^ v566;
                    v577 = v558 ^ v574 ^ (__ROR4__(v576, 22) + v1263 * __ROR4__(v576 + 1419157410, 27));
                    v578 = v576 ^ (WORD1(v1264) * __ROR4__(v577 + HIDWORD(v1264), 9) - __ROR4__(v577, 30));
                    v579 = v577 ^ (v1265 * (v578 - v1263) - (v578 >> 13));
                    v580 = v578 ^ (HIWORD(v1264) * __ROR4__(WORD1(v1264) ^ v579, 26) - __ROR4__(v579, 30));
                    v581 = v579 ^ (HIDWORD(v1264) - (v580 ^ 0xAB69605E));
                    v582 = v580 ^ (WORD1(v1264) * (v581 ^ v1263)) ^ __ROR4__(v581, 6);
                    v583 = v581 ^ (__ROR4__(v582, 30) + v1265 * __ROR4__(v582 + HIDWORD(v1264), 15));
                    v584 = v582 ^ (HIWORD(v1264) * __ROR4__(v583 + 1419157410, 14) - __ROR4__(v583, 24));
                    v585 = v583 ^ __ROR4__(v584, 10) ^ (v1263 * __ROR4__(v584 ^ 0xAB69605E, 12));
                    v586 = v584 ^ (v585 >> 10) ^ (WORD1(v1264) * (HIWORD(v1264) ^ v585));
                    v587 = v585 ^ (HIWORD(v1264) * (v1265 + __ROR4__(~v586, 5)));
                    v588 = v586 ^ (v587 - HIWORD(v1264)) ^ 0xAB69605E;
                    v589 = v587 ^ ((v588 >> 2) + v1263 * __ROR4__(v588 ^ HIWORD(v1264), 30));
                    v590 = v588 ^ (__ROR4__(v589, 25) + WORD1(v1264) * __ROR4__(v589 - HIDWORD(v1264), 6));
                    v591 = v589 ^ (v1265 * (v590 ^ v1263) + __ROR4__(v590, 9));
                    v592 = v590 ^ (__ROR4__(v591, 25) + HIWORD(v1264) * __ROR4__(v591 ^ WORD1(v1264), 27));
                    v593 = v591 ^ v592 ^ v1261;
                    v594 = v592 ^ (v1263 * (__ROR4__(v593, 3) - WORD1(v1264)));
                    v595 = v593 ^ (v1265 * __ROR4__(v594 - HIDWORD(v1264), 1) - __ROR4__(v594, 6));
                    v552 = v594 ^ (__ROR4__(v595, 18) + (unsigned int)HIWORD(v1264) * __ROR4__(v595 - 1419157410, 29));
                    v596 = v595 ^ (v1263 * __ROR4__(v552 - 1419157410, 17) - __ROR4__(v552, 14));
                    v597 = v552 ^ (v596 >> 3) ^ (WORD1(v1264) * (v596 ^ v1265));
                    v598 = v597 ^ HIDWORD(v1264);
                    v564 = v568 ^ v597;
                    v568 = v575;
                    v599 = v596 ^ __ROR4__(v552 ^ (v596 >> 3) ^ (WORD1(v1264) * (v596 ^ v1265)), 30) ^ (v1265 * __ROR4__(v598, 28));
                    v566 = v1261;
                    v558 = v569 ^ v599;
                    v569 = v574;
                    v567[3] = v558;
                    v567[7] = v564;
                    v567[2] = __ROR4__(v558, 8);
                    v567[6] = __ROR4__(v564, 8);
                    v567[1] = __ROR4__(v558, 16);
                    v567[5] = __ROR4__(v564, 16);
                    *v567 = __ROR4__(v558, 24);
                    v567[4] = __ROR4__(v564, 24);
                    v567 += 8;
                    --v570;
                  }
                  while ( v570 );
                  v551 = v1267;
                  v18 = (int *)v1278;
                  v19 = -805306219;
                  v374 = (unsigned int *)v1273;
                  v328 = (_OWORD *)v1287;
                  v550 = (DirectUI *)v1275;
                  v549 = ullAugend;
                }
                for ( j = 0LL; j < v549; ++j )
                {
                  v551 ^= *((_BYTE *)v550 + j);
                }
                if ( v551 != *(_QWORD *)(v549 + Size) )
                {
                  DirectUI::HFree(v550, (void *)v552);
                  goto LABEL_781;
                }
                v1265 = 0;
                v1264 = (ULONGLONG)v550;
                if ( (unsigned int)v549 < 4 )
                {
LABEL_784:
                  v601 = STATUS_DATA_ERROR;
LABEL_822:
                  v375 = v601 | 0x10000000;
                  goto LABEL_610;
                }
                v601 = RtlULongLongAdd((ULONGLONG)v550, 4uLL, &v1264);
                if ( v601 >= 0 )
                {
                  v601 = RtlUIntAdd(0, v602, &v1265);
                  if ( v601 >= 0 )
                  {
                    if ( (unsigned int)ullAugend - v1265 >= (unsigned int)v605 )
                    {
                      puResult = *(_DWORD *)v1264;
                      v601 = RtlULongLongAdd(v1264, v605, &v1264);
                      if ( v601 < 0 )
                      {
                        goto LABEL_821;
                      }
                      v601 = RtlUIntAdd(v1265, v606, &v1265);
                      if ( v601 < 0 )
                      {
                        goto LABEL_821;
                      }
                      if ( (unsigned int)ullAugend - v1265 >= puResult )
                      {
                        v601 = RtlUIntAdd(v1265, puResult, &v1265);
                        if ( v601 < 0 )
                        {
                          goto LABEL_821;
                        }
                        if ( (unsigned __int64)v1275 + (unsigned int)ullAugend >= v607 + v1264 )
                        {
                          v608 = (const void *)v1264;
                          if ( (unsigned __int64)v1275 + (unsigned int)ullAugend - v607 - v1264 < 8 )
                          {
                            v1260 = *(_DWORD *)v1275;
                            v1287 = 0LL;
                            v1281 = 0LL;
                            Size = 0LL;
                            LODWORD(v1263) = 0;
                            if ( v1264 )
                            {
                              v601 = RtlULongLongAdd(v1264, v607, &v1287);
                              v1268 = v610;
                              v1270 = v611;
                              if ( v601 < 0 )
                              {
LABEL_811:
                                v621 = HIDWORD(v1263);
LABEL_812:
                                if ( v601 < 0 || v1260 == v621 )
                                {
                                  goto LABEL_822;
                                }
                                goto LABEL_784;
                              }
                              v612 = v609;
                              v613 = v1287;
                              while ( v612 < v613 )
                              {
                                v601 = RtlULongLongAdd(v612, 4uLL, &v1281);
                                if ( v601 < 0 )
                                {
                                  goto LABEL_811;
                                }
                                if ( v1281 > v615 )
                                {
                                  goto LABEL_805;
                                }
                                v616 = *v614;
                                v1265 = 0;
                                v601 = RtlUIntAdd(4u, v616, &v1265);
                                if ( v601 < 0 )
                                {
                                  goto LABEL_822;
                                }
                                v601 = RtlULongLongAdd(v617, v1265, &Size);
                                if ( v601 < 0 )
                                {
                                  goto LABEL_811;
                                }
                                v612 = Size;
                                if ( Size > v613 )
                                {
                                  goto LABEL_805;
                                }
                                LODWORD(v1263) = v1263 + 1;
                              }
                              if ( v612 != v613 )
                              {
LABEL_805:
                                v601 = STATUS_INVALID_PARAMETER;
                                goto LABEL_822;
                              }
                              v608 = (const void *)v1264;
                            }
                            else
                            {
                              v601 = 0;
                              v1268 = v604;
                              v1270 = v603;
                            }
                            v618 = puResult;
                            v619 = 0LL;
                            v1287 = 0LL;
                            if ( puResult )
                            {
                              v620 = GetProcessHeap();
                              v1287 = (ULONGLONG)HeapAlloc(v620, 8u, puResult);
                              v619 = (void *)v1287;
                              if ( !v1287 )
                              {
                                v601 = STATUS_NO_MEMORY;
                                goto LABEL_822;
                              }
                              v608 = (const void *)v1264;
                              v601 = 0;
                              v618 = puResult;
                            }
                            if ( v608 )
                            {
                              memcpy_0(v619, v608, v618);
                            }
                            dwBytes = v1287;
                            v621 = v1263;
                            HIDWORD(v1263) = v1263;
                            goto LABEL_812;
                          }
                        }
                      }
                    }
                    v601 = STATUS_DATA_ERROR;
                  }
                }
LABEL_821:
                v1270 = v603;
                v1268 = v604;
                goto LABEL_822;
              }
            }
            else
            {
              LastError = GetLastError();
              v375 = LastError;
              if ( LastError > 0 )
              {
                v375 = (unsigned __int16)LastError | 0x80070000;
              }
              if ( v375 >= 0 )
              {
                v375 = -2147467259;
                goto LABEL_610;
              }
            }
            if ( v375 == -805306333 )
            {
              v375 = -2147024774;
              goto LABEL_610;
            }
            if ( v375 < 0 )
            {
              goto LABEL_610;
            }
            v515 = puResult;
            goto LABEL_705;
          }
          *(_QWORD *)(v1296 + v371 - 8) = v1269;
          memcpy_0((void *)ullAugend, *(const void **)&v1291[2], v1291[1]);
          v363 = v1281;
          v372 = v1296;
          v1270 = (LPVOID)v1281;
          puResult = v1296;
        }
        v1278 = v18;
        goto LABEL_551;
      }
      v17 = 0LL;
      if ( v18 )
      {
        LocalFree(v18);
        v17 = 0LL;
      }
LABEL_842:
      if ( v17 )
      {
        LocalFree(v17);
      }
      dwBytes = (SIZE_T)LocalAlloc(0x40u, 4uLL);
      v628 = (int *)dwBytes;
      if ( !dwBytes )
      {
        v971 = v1301;
        goto LABEL_1667;
      }
      v629 = 0LL;
      v1300 = 0;
      pullResult = 0LL;
      *(_OWORD *)v1285 = 0LL;
      v1298 = 0;
      v630 = GetProcessHeap();
      v631 = HeapAlloc(v630, 8u, 0xA0uLL);
      v1295 = (SIZE_T)v631;
      v632 = v631;
      if ( !v631 )
      {
        goto LABEL_846;
      }
      *v631 = xmmword_180724110;
      v631[1] = xmmword_180724120;
      v631[2] = xmmword_180724130;
      v631[3] = xmmword_180724140;
      v631[4] = xmmword_180724150;
      v631[5] = xmmword_180724160;
      v631[6] = xmmword_180724170;
      v631[7] = xmmword_180724180;
      v631[8] = xmmword_180724190;
      v631[9] = xmmword_1807241A0;
      v633 = GetProcessHeap();
      v634 = HeapAlloc(v633, 8u, 8uLL);
      if ( !v634 )
      {
LABEL_846:
        v19 = -1073741801;
        goto LABEL_1288;
      }
      v629 = v634;
      *v634 = qword_180724108;
      v1264 = (ULONGLONG)v634;
      v1279 = __rdtsc();
      v1311 = 0LL;
      if ( StringLengthWorkerW(L"feclient-EfsEnabledBasic", (unsigned __int64)HIDWORD(v1279) << 32, &v1311) < 0 )
      {
        v1311 = 0LL;
LABEL_850:
        v19 = -1073741762;
        goto LABEL_1288;
      }
      if ( (unsigned int)(2 * ++v1311) >= 0xFFFFFFFC )
      {
        v19 = -1073741675;
        goto LABEL_1288;
      }
      v635 = 2 * v1311 + 200;
      v1265 = 0;
      if ( v635 < 0xC4 )
      {
        v19 = v635 < 0xC4 ? -805306219 : 0x10000000;
LABEL_1284:
        v1300 = 0;
        v1298 = 0;
        if ( v19 < 0 )
        {
          goto LABEL_1288;
        }
LABEL_1285:
        v663 = v1265;
        if ( !v1265 )
        {
          goto LABEL_1288;
        }
        goto LABEL_1286;
      }
      v636 = 2 * v1311 + 200;
      v637 = 2 * v1311 + 208;
      if ( v637 < v636 )
      {
        v638 = -1;
        v639 = 7;
      }
      else
      {
        v638 = 2 * v1311 + 208;
        v639 = 2 * v1311 + 216;
      }
      v640 = v637 < v636 ? -805306219 : 0x10000000;
      if ( v637 < v636 )
      {
        goto LABEL_1282;
      }
      v641 = -1;
      if ( v639 >= v638 )
      {
        v641 = v639;
      }
      v640 = v639 < v638 ? -805306219 : 0x10000000;
      if ( v639 < v638 )
      {
LABEL_1282:
        v19 = v640;
        goto LABEL_1284;
      }
      v1285[1] = v641;
      v642 = v641;
      v643 = GetProcessHeap();
      v644 = HeapAlloc(v643, 8u, v642);
      if ( !v644 )
      {
        v19 = -1073741801;
        goto LABEL_1288;
      }
      *(_QWORD *)&v1285[2] = v644;
      v1285[0] = 0;
      v645 = 4;
      if ( v644 + 1 >= v644 )
      {
        if ( (unsigned __int64)(v644 + 2) > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
        {
LABEL_864:
          v640 = STATUS_BUFFER_TOO_SMALL;
          goto LABEL_1282;
        }
        *v644 = 4;
        v644[1] = 0;
        v646 = *(_QWORD *)&v1285[2];
        v647 = ++v1285[0];
        if ( *(_QWORD *)&v1285[2] )
        {
          for ( k = 0; k < v647; ++k )
          {
            v649 = *(_DWORD *)v646 + 4;
            if ( v649 < 4 || v646 + v649 < v646 )
            {
              goto LABEL_1281;
            }
            v646 += v649;
          }
          if ( v646 + 4 < v646 )
          {
            goto LABEL_1281;
          }
          if ( v646 + 164 > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
          {
            goto LABEL_864;
          }
          *(_DWORD *)v646 = 160;
          *(_OWORD *)(v646 + 4) = *v632;
          *(_OWORD *)(v646 + 20) = v632[1];
          *(_OWORD *)(v646 + 36) = v632[2];
          *(_OWORD *)(v646 + 52) = v632[3];
          *(_OWORD *)(v646 + 68) = v632[4];
          *(_OWORD *)(v646 + 84) = v632[5];
          *(_OWORD *)(v646 + 100) = v632[6];
          *(_OWORD *)(v646 + 116) = v632[7];
          *(_OWORD *)(v646 + 132) = v632[8];
          *(_OWORD *)(v646 + 148) = v632[9];
        }
        else
        {
          puResult = 0;
          v640 = RtlUIntAdd(4u, 0xA0u, &puResult);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
          v640 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
        }
        v650 = *(_QWORD *)&v1285[2];
        v651 = ++v1285[0];
        if ( *(_QWORD *)&v1285[2] )
        {
          for ( m = 0; m < v651; ++m )
          {
            v653 = *(_DWORD *)v650 + 4;
            if ( v653 < v645 || v650 + v653 < v650 )
            {
              goto LABEL_1281;
            }
            v650 += v653;
          }
          if ( v650 + 4 < v650 )
          {
            goto LABEL_1281;
          }
          if ( v650 + 12 > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
          {
            goto LABEL_864;
          }
          *(_DWORD *)v650 = 8;
          *(_QWORD *)(v650 + 4) = *v629;
        }
        else
        {
          puResult = 0;
          v640 = RtlUIntAdd(v645, 8u, &puResult);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
          v640 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
        }
        v654 = *(_QWORD *)&v1285[2];
        v655 = ++v1285[0];
        if ( !*(_QWORD *)&v1285[2] )
        {
          puResult = 0;
          v640 = RtlUIntAdd(v645, 8u, &puResult);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
          v640 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
          if ( v640 < 0 )
          {
            goto LABEL_1282;
          }
          goto LABEL_901;
        }
        for ( n = 0; n < v655; ++n )
        {
          v657 = *(_DWORD *)v654 + 4;
          if ( v657 < v645 || v654 + v657 < v654 )
          {
            goto LABEL_1281;
          }
          v654 += v657;
        }
        if ( v654 + 4 >= v654 )
        {
          if ( v654 + 12 > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
          {
            goto LABEL_864;
          }
          v658 = v1279;
          *(_DWORD *)v654 = 8;
          *(_QWORD *)(v654 + 4) = v658;
LABEL_901:
          ++v1285[0];
          v1304 = 0LL;
          if ( StringLengthWorkerW(L"feclient-EfsEnabledBasic", v654, &v1304) < 0 )
          {
            v1304 = 0LL;
            goto LABEL_850;
          }
          v660 = v1304 + 1;
          if ( v1304 + 1 < v1304 )
          {
            v1304 = -1LL;
            v19 = -1073741675;
            goto LABEL_1288;
          }
          ++v1304;
          v661 = (unsigned int)(2 * v660);
          if ( (_DWORD)v661 )
          {
            v662 = *(_DWORD **)&v1285[2];
            if ( *(_QWORD *)&v1285[2] )
            {
              for ( ii = 0; ii < v1285[0]; ++ii )
              {
                v666 = *v662 + 4;
                if ( v666 < v659 || (_DWORD *)((char *)v662 + v666) < v662 )
                {
                  goto LABEL_918;
                }
                v662 = (_DWORD *)((char *)v662 + v666);
              }
              if ( v662 + 1 < v662 )
              {
LABEL_918:
                v664 = STATUS_INTEGER_OVERFLOW;
                v663 = -1073741675;
                goto LABEL_921;
              }
              if ( (unsigned __int64)v662 + v661 + 4 <= *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
              {
                *v662 = v661;
                puResult = 0;
                memcpy_0(v662 + 1, L"feclient-EfsEnabledBasic", (unsigned int)v661);
                ++v1285[0];
                v663 = puResult;
              }
              else
              {
                v663 = -1073741789;
              }
            }
            else
            {
              puResult = 0;
              v663 = RtlUIntAdd(v659, v661, &puResult);
              if ( v663 >= 0 )
              {
                v663 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
                v664 = STATUS_INTEGER_OVERFLOW;
                if ( v663 < 0 )
                {
                  goto LABEL_1286;
                }
                ++v1285[0];
                v663 = 0;
LABEL_921:
                if ( v663 >= 0 )
                {
                  v667 = *(_DWORD **)&v1285[2];
                  v668 = 4;
                  if ( *(_QWORD *)&v1285[2] )
                  {
                    for ( jj = 0; jj < v1285[0]; ++jj )
                    {
                      v670 = *v667 + 4;
                      if ( v670 < 4 || (_DWORD *)((char *)v667 + v670) < v667 )
                      {
                        goto LABEL_1279;
                      }
                      v667 = (_DWORD *)((char *)v667 + v670);
                    }
                    if ( v667 + 1 < v667 )
                    {
LABEL_1279:
                      v640 = STATUS_INTEGER_OVERFLOW;
                      goto LABEL_1282;
                    }
                    if ( (unsigned __int64)(v667 + 2) > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
                    {
                      goto LABEL_864;
                    }
                    *v667 = 4;
                    v667[1] = 0;
                  }
                  else
                  {
                    puResult = 0;
                    v640 = RtlUIntAdd(4u, 4u, &puResult);
                    if ( v640 < 0 )
                    {
                      goto LABEL_1282;
                    }
                    v640 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
                    if ( v640 < 0 )
                    {
                      goto LABEL_1282;
                    }
                  }
                  v671 = *(UINT **)&v1285[2];
                  v672 = ++v1285[0];
                  if ( *(_QWORD *)&v1285[2] )
                  {
                    for ( kk = 0; kk < v672; ++kk )
                    {
                      v674 = *v671 + 4;
                      if ( v674 < v668 || (UINT *)((char *)v671 + v674) < v671 )
                      {
                        goto LABEL_937;
                      }
                      v671 = (UINT *)((char *)v671 + v674);
                    }
                    if ( v671 + 1 < v671 )
                    {
                      goto LABEL_937;
                    }
                    if ( (unsigned __int64)(v671 + 2) > *(_QWORD *)&v1285[2] + (unsigned __int64)v1285[1] )
                    {
                      v664 = STATUS_BUFFER_TOO_SMALL;
LABEL_937:
                      v19 = v664;
                      goto LABEL_1284;
                    }
                    *v671 = v668;
                    v671[1] = v668;
                  }
                  else
                  {
                    puResult = 0;
                    v664 = RtlUIntAdd(v668, v668, &puResult);
                    if ( v664 < 0 )
                    {
                      goto LABEL_937;
                    }
                    v664 = RtlUIntAdd(v1285[1], puResult, &v1285[1]);
                    if ( v664 < 0 )
                    {
                      goto LABEL_937;
                    }
                  }
                  ++v1285[0];
                  v1287 = __rdtsc();
                  v675 = v1285[1] + 8;
                  if ( v1285[1] < 0xFFFFFFF8 )
                  {
                    v676 = 8 * (((unsigned __int64)v675 + 7) >> 3);
                    v1260 = v676;
                    if ( v676 >= v675 )
                    {
                      v677 = 8 * (((unsigned __int64)v675 + 7) >> 3);
                      v1269 = v676;
                      v678 = GetProcessHeap();
                      v1262 = (ULONGLONG)HeapAlloc(v678, 8u, v677);
                      v679 = v1262;
                      if ( !v1262 )
                      {
                        v19 = -805306345;
                        goto LABEL_1288;
                      }
                      v680 = (_DWORD *)(v1262 + 4);
                      *(_DWORD *)v1262 = v1285[0];
                      if ( v679 + 4 < v679 || (*v680 = v1285[1], v679 + 8 < (unsigned __int64)v680) )
                      {
                        v940 = GetProcessHeap();
                        HeapFree(v940, 0, (LPVOID)v1262);
                        goto LABEL_1288;
                      }
                      v1266 = 0LL;
                      v681 = 0LL;
                      v1278 = 0LL;
                      v682 = 0LL;
                      HIDWORD(v1263) = 0;
                      v1294 = 0LL;
                      v1268 = 0LL;
                      *(_QWORD *)(v1269 + v679 - 8) = v1287;
                      v1273 = 0LL;
                      memcpy_0((void *)(v679 + 8), *(const void **)&v1285[2], v1285[1]);
                      v683 = v1260;
                      Src = (void *)(v1260 + 8LL);
                      lpMem = DirectUI::HAlloc((DirectUI *)Src);
                      v684 = (char *)lpMem;
                      if ( !lpMem )
                      {
                        v685 = (void *)v1262;
                        v19 = -805306367;
LABEL_1184:
                        v894 = GetProcessHeap();
                        HeapFree(v894, 0, v685);
LABEL_1185:
                        v895 = v1294;
                        if ( v1294 )
                        {
                          v1269 = *((_QWORD *)v1294 + 1);
                          if ( v1269 )
                          {
                            v896 = GetProcessHeap();
                            HeapFree(v896, 0, (LPVOID)v1269);
                            v895[1] = 0LL;
                          }
                          v1269 = v895[3];
                          if ( v1269 )
                          {
                            v897 = GetProcessHeap();
                            HeapFree(v897, 0, (LPVOID)v1269);
                            v895[3] = 0LL;
                          }
                          v1269 = v895[5];
                          if ( v1269 )
                          {
                            v898 = GetProcessHeap();
                            HeapFree(v898, 0, (LPVOID)v1269);
                            v895[5] = 0LL;
                          }
                          v899 = GetProcessHeap();
                          HeapFree(v899, 0, v895);
                        }
                        v900 = v1268;
                        if ( v1268 )
                        {
                          v901 = GetProcessHeap();
                          HeapFree(v901, 0, v900);
                        }
                        if ( v682 )
                        {
                          v902 = GetProcessHeap();
                          HeapFree(v902, 0, v682);
                        }
                        v903 = v1266;
                        if ( v1266 )
                        {
                          v904 = (void *)*((_QWORD *)v1266 + 1);
                          if ( v904 )
                          {
                            v905 = GetProcessHeap();
                            HeapFree(v905, 0, v904);
                            v903[1] = 0LL;
                          }
                          v906 = (void *)v903[3];
                          if ( v906 )
                          {
                            v907 = GetProcessHeap();
                            HeapFree(v907, 0, v906);
                            v903[3] = 0LL;
                          }
                          v908 = (void *)v903[5];
                          if ( v908 )
                          {
                            v909 = GetProcessHeap();
                            HeapFree(v909, 0, v908);
                            v903[5] = 0LL;
                          }
                          v910 = GetProcessHeap();
                          HeapFree(v910, 0, v903);
                        }
                        v911 = v1278;
                        if ( v1278 )
                        {
                          v912 = GetProcessHeap();
                          HeapFree(v912, 0, v911);
                        }
                        if ( v19 < 0 )
                        {
                          goto LABEL_1222;
                        }
                        if ( !HIDWORD(v1263) )
                        {
                          v629 = (_QWORD *)v1264;
                          v19 = -1073425151;
                          goto LABEL_1288;
                        }
                        v913 = pullResult;
                        if ( !pullResult )
                        {
                          v19 = -1073741811;
LABEL_1222:
                          v629 = (_QWORD *)v1264;
                          goto LABEL_1288;
                        }
                        if ( pullResult + 4 < pullResult )
                        {
                          goto LABEL_1277;
                        }
                        v914 = 0LL;
                        if ( *(_DWORD *)pullResult )
                        {
                          v914 = (signed int *)(pullResult + 4);
                        }
                        if ( *(_DWORD *)pullResult != 4 )
                        {
                          goto LABEL_1216;
                        }
                        v915 = *v914;
                        v1265 = v915;
                        if ( v915 == -805306333 )
                        {
                          v915 = -2147024774;
                        }
                        else if ( v915 != -2147024774 )
                        {
                          if ( v915 < 0 )
                          {
                            v19 = v915;
                            goto LABEL_1222;
                          }
LABEL_1220:
                          if ( HIDWORD(v1263) != 6 )
                          {
                            v19 = -1073425151;
                            goto LABEL_1222;
                          }
                          v916 = (_DWORD *)pullResult;
                          for ( mm = 0; ; mm = 1 )
                          {
                            v918 = v916 + 1;
                            if ( mm )
                            {
                              break;
                            }
                            if ( v918 < v916 )
                            {
                              goto LABEL_1277;
                            }
                            v916 = (_DWORD *)((char *)v916 + (unsigned int)*v916 + 4);
                            if ( v916 < v918 )
                            {
                              goto LABEL_1277;
                            }
                          }
                          if ( v918 >= v916 )
                          {
                            v919 = 0LL;
                            if ( *v916 )
                            {
                              v919 = (__int64 *)(v916 + 1);
                            }
                            if ( *v916 != 8 )
                            {
                              goto LABEL_1216;
                            }
                            v920 = *v919;
                            v921 = (_DWORD *)pullResult;
                            for ( nn = 0; ; ++nn )
                            {
                              v923 = v921 + 1;
                              if ( nn >= 2 )
                              {
                                break;
                              }
                              if ( v923 < v921 )
                              {
                                goto LABEL_1277;
                              }
                              v921 = (_DWORD *)((char *)v921 + (unsigned int)*v921 + 4);
                              if ( v921 < v923 )
                              {
                                goto LABEL_1277;
                              }
                            }
                            if ( v923 < v921 )
                            {
                              goto LABEL_1277;
                            }
                            v924 = 0LL;
                            if ( *v921 )
                            {
                              v924 = v921 + 1;
                            }
                            if ( *v921 != 4 )
                            {
                              goto LABEL_1216;
                            }
                            v925 = *v924;
                            v926 = (unsigned int *)pullResult;
                            v927 = 0;
                            v1265 = v915;
                            while ( 1 )
                            {
                              v928 = *v926;
                              v929 = v926 + 1;
                              if ( v927 >= 3 )
                              {
                                break;
                              }
                              if ( v929 < v926 )
                              {
                                goto LABEL_1276;
                              }
                              v926 = (unsigned int *)((char *)v926 + v928 + 4);
                              if ( v926 < v929 )
                              {
                                goto LABEL_1276;
                              }
                              ++v927;
                            }
                            if ( v929 < v926 )
                            {
LABEL_1276:
                              puResult = -1073741675;
                              v629 = (_QWORD *)v1264;
                              v19 = -1073741675;
                              goto LABEL_1284;
                            }
                            v930 = 0LL;
                            if ( (_DWORD)v928 )
                            {
                              v930 = v926 + 1;
                            }
                            v931 = (_DWORD *)pullResult;
                            for ( i1 = 0; ; ++i1 )
                            {
                              v933 = v931 + 1;
                              if ( i1 >= 4 )
                              {
                                break;
                              }
                              if ( v933 < v931 )
                              {
                                goto LABEL_1277;
                              }
                              v931 = (_DWORD *)((char *)v931 + (unsigned int)*v931 + 4);
                              if ( v931 < v933 )
                              {
                                goto LABEL_1277;
                              }
                            }
                            if ( v933 < v931 )
                            {
                              goto LABEL_1277;
                            }
                            v934 = 0LL;
                            if ( *v931 )
                            {
                              v934 = v931 + 1;
                            }
                            if ( *v931 != 4 )
                            {
LABEL_1216:
                              v19 = -1073741789;
                              goto LABEL_1222;
                            }
                            v935 = *v934;
                            v936 = (_DWORD *)pullResult;
                            v937 = 0;
                            v1265 = v915;
                            while ( 1 )
                            {
                              v938 = v936 + 1;
                              if ( v937 >= 5 )
                              {
                                break;
                              }
                              if ( v938 < v936 )
                              {
                                goto LABEL_1277;
                              }
                              v936 = (_DWORD *)((char *)v936 + (unsigned int)*v936 + 4);
                              if ( v936 < v938 )
                              {
                                goto LABEL_1277;
                              }
                              ++v937;
                            }
                            if ( v938 >= v936 )
                            {
                              v939 = 0LL;
                              if ( *v936 )
                              {
                                v939 = v936 + 1;
                              }
                              if ( *v936 == 4 )
                              {
                                if ( v1279 != v920 )
                                {
                                  v19 = -1073425151;
                                  goto LABEL_1222;
                                }
                                v1298 = *v939;
                                v1300 = v925;
                                if ( v935 > 4 || (unsigned int)v928 > 4 )
                                {
                                  v19 = -2147024774;
                                  goto LABEL_1222;
                                }
                                memcpy_0(v628, v930, v928);
                                v629 = (_QWORD *)v1264;
                                v19 = 0;
                                pullResult = v913;
                                goto LABEL_1285;
                              }
                              goto LABEL_1216;
                            }
                          }
LABEL_1277:
                          v19 = -1073741675;
                          goto LABEL_1222;
                        }
                        v1265 = v915;
                        goto LABEL_1220;
                      }
                      v686 = v1262;
                      v687 = 0;
                      v688 = 0LL;
                      v689 = (unsigned __int8 *)v1262;
                      do
                      {
                        v687 ^= *(_BYTE *)(v686 + v688++);
                        v1262 = v686;
                      }
                      while ( v688 < v683 );
                      v1267 = v687;
                      v1287 = (ULONGLONG)lpMem;
                      v1275 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v690 = v683 & 7;
                      if ( (v683 & 7) != 0 )
                      {
                        v691 = 0;
                        v692 = 0;
                        v693 = 0;
                        LODWORD(v1263) = 0;
                        puResult = 0;
                        if ( v690 )
                        {
                          do
                          {
                            v694 = *v689;
                            v695 = 8 * v693;
                            ++v689;
                            if ( v693 >= 4 )
                            {
                              v692 = puResult;
                              v691 |= v694 << (56 - v695);
                            }
                            else
                            {
                              v692 = (v694 << (24 - v695)) | puResult;
                              puResult = v692;
                            }
                            ++v693;
                          }
                          while ( (int)v693 < (int)v690 );
                          LODWORD(v1263) = v691;
                        }
                        else
                        {
                          v1262 = v686;
                        }
                        v696 = v692 ^ 0xB17A307A;
                        v697 = v1263 ^ 0x42F6B18D;
                        v698 = 0;
                        v699 = v692 ^ 0xB17A307A;
                        v700 = v1263 ^ 0x42F6B18D;
                        if ( v690 )
                        {
                          v701 = lpMem;
                          do
                          {
                            v1269 = (ULONGLONG)(v701 + 1);
                            if ( v698 >= 4 )
                            {
                              v700 = __ROR4__(v700, 24);
                              v702 = v700;
                            }
                            else
                            {
                              v699 = __ROR4__(v699, 24);
                              v702 = v699;
                            }
                            *v701 = v702;
                            ++v698;
                            v701 = (_BYTE *)v1269;
                          }
                          while ( (int)v698 < (int)v690 );
                          v1287 = v1269;
                          v628 = (int *)dwBytes;
                        }
                        if ( v690 <= 4 )
                        {
                          v703 = 0;
                          if ( v690 < 4 )
                          {
                            v696 = v696 >> (32 - 8 * v690) << (32 - 8 * v690);
                          }
                        }
                        else
                        {
                          v703 = v697 >> (64 - 8 * v690) << (64 - 8 * v690);
                        }
                      }
                      else
                      {
                        v696 = 0;
                        v1262 = v686;
                        v703 = -1;
                        puResult = 0;
                        LODWORD(v1263) = 0;
                      }
                      v704 = v1260;
                      v1269 = (unsigned __int64)v1260 >> 3;
                      if ( v1269 )
                      {
                        v705 = (_BYTE *)v1287;
                        v706 = v1269;
                        v707 = v1263;
                        v708 = puResult;
                        LODWORD(v1270) = WORD1(v1275);
                        v709 = 19032;
                        LODWORD(v1274) = HIWORD(v1275);
                        v710 = HIDWORD(v1275) ^ 0xB1B54A58;
                        v1265 = 19032;
                        do
                        {
                          v711 = v689[3] | ((v689[2] | ((v689[1] | (*v689 << 8)) << 8)) << 8);
                          v712 = v689[7] | ((v689[6] | ((v689[5] | (v689[4] << 8)) << 8)) << 8);
                          v1269 = (ULONGLONG)(v689 + 8);
                          v713 = v703 ^ v712;
                          v714 = (v703 ^ v712) - v709;
                          v715 = __ROR4__(v696 ^ v711 ^ v714, 15);
                          v716 = v696 ^ v711 ^ HIDWORD(v1275) ^ v714;
                          v717 = v713 ^ (__ROR4__(v716, 7) + WORD1(v1275) * v715);
                          v718 = v716 ^ (WORD2(v1275) * __ROR4__(v717 - 1313519016, 9) - __ROR4__(v717, 10));
                          v719 = v717 ^ (__ROR4__(v718, 27) + HIWORD(v1275) * __ROR4__(v718 ^ WORD2(v1275), 28));
                          v720 = v718 ^ (HIDWORD(v1275) - (v719 ^ 0xB1B54A58));
                          v721 = v719 ^ (WORD1(v1275) * (v720 - v1265) - (v720 >> 6));
                          v722 = v720 ^ (v1265 * (WORD2(v1275) ^ __ROR4__(v721, 15)));
                          v723 = v721 ^ (WORD2(v1275) * ((_DWORD)v1274 + __ROR4__(~v722, 3)));
                          v724 = v722 ^ (v723 - HIDWORD(v1275) - v1265);
                          v725 = v723 ^ ((_DWORD)v1270 * (v724 ^ HIWORD(v1275))) ^ __ROR4__(v724, 10);
                          v726 = v724 ^ __ROR4__(v725, 3) ^ (WORD2(v1275) * __ROR4__(v1265 ^ v725, 26));
                          v727 = v725 ^ (v1265 * (__ROR4__(v726, 15) - HIWORD(v1275)));
                          v728 = v726 ^ (v1265 * (v727 ^ HIWORD(v1275))) ^ ((v727 ^ (v727 >> 14)) >> 1) ^ (v1265 * __ROR4__(v727 - WORD2(v1275), 29));
                          v729 = v727 ^ (WORD1(v1275) * (v728 - WORD2(v1275)) - (v728 >> 13));
                          v730 = v728 ^ __ROR4__(v729, 11) ^ (WORD2(v1275) * __ROR4__(-1313519016 - v729, 9));
                          v731 = v729 ^ (v730 + 1313519016 - HIWORD(v1275));
                          v732 = v730 ^ (v1265 * (v731 ^ WORD1(v1275)) - __ROR4__(v731, 7));
                          v733 = v731 ^ (WORD1(v1275) * __ROR4__(v732 ^ HIWORD(v1275), 28) - __ROR4__(v732, 16));
                          v734 = v732 ^ (__ROR4__(v733, 4) + WORD2(v1275) * __ROR4__(-1313519016 - v733, 10));
                          v735 = v733 ^ __ROR4__(v734, 9) ^ (HIWORD(v1275) * __ROR4__(v734 + 1313519016, 4));
                          v736 = v734 ^ (v1265 * __ROR4__(v735 ^ HIDWORD(v1275), 24) - __ROR4__(v735, 30));
                          v737 = v735 ^ (WORD1(v1275) * __ROR4__(HIDWORD(v1275) - v736, 11) - __ROR4__(v736, 12));
                          v689 = (unsigned __int8 *)v1269;
                          v738 = v736 ^ (v737 >> 8) ^ (WORD2(v1275) * (v737 ^ WORD1(v1275)));
                          v739 = v737 ^ v710;
                          v709 = v1265;
                          v696 = v708 ^ v738;
                          v705[3] = v708 ^ v738;
                          v703 = v707 ^ v738 ^ v739;
                          LOBYTE(v722) = __ROR4__(v708 ^ v738, 8);
                          v708 = v711;
                          v705[7] = v703;
                          v707 = v712;
                          v705[2] = v722;
                          v705[6] = __ROR4__(v703, 8);
                          v705[1] = __ROR4__(v696, 16);
                          v705[5] = __ROR4__(v703, 16);
                          *v705 = __ROR4__(v696, 24);
                          v705[4] = __ROR4__(v703, 24);
                          v705 += 8;
                          --v706;
                        }
                        while ( v706 );
                        v682 = (unsigned int *)v1273;
                        v687 = v1267;
                        v681 = (UINT *)v1273;
                        v628 = (int *)dwBytes;
                        v632 = (_OWORD *)v1295;
                        v684 = (char *)lpMem;
                        v704 = v1260;
                      }
                      *(_QWORD *)&v684[v704] = v687;
                      v740 = GetProcessHeap();
                      v741 = HeapAlloc(v740, 8u, 0x30uLL);
                      v1273 = (ULONGLONG)v741;
                      v742 = v741;
                      if ( v741 )
                      {
                        ullAugend = (ULONGLONG)v741;
                        *v741 = (_DWORD)Src;
                        v744 = GetProcessHeap();
                        v745 = HeapAlloc(v744, 8u, (unsigned int)Src);
                        if ( !v745 )
                        {
                          goto LABEL_986;
                        }
                        *((_QWORD *)v742 + 1) = v745;
                        memcpy_0(v745, lpMem, (unsigned int)Src);
                        v742[4] = 160;
                        v746 = GetProcessHeap();
                        v747 = HeapAlloc(v746, 8u, 0xA0uLL);
                        if ( !v747 )
                        {
                          goto LABEL_986;
                        }
                        *((_QWORD *)v742 + 3) = v747;
                        *v747 = xmmword_1807241B0;
                        v747[1] = xmmword_1807241C0;
                        v747[2] = xmmword_1807241D0;
                        v747[3] = xmmword_1807241E0;
                        v747[4] = xmmword_1807241F0;
                        v747[5] = xmmword_180724200;
                        v747[6] = xmmword_180724210;
                        v747[7] = xmmword_180724220;
                        v747[8] = xmmword_180724230;
                        v747[9] = xmmword_180724240;
                        v742[8] = 8;
                        v748 = GetProcessHeap();
                        v749 = HeapAlloc(v748, 8u, 8uLL);
                        if ( v749 )
                        {
                          *((_QWORD *)v742 + 5) = v749;
                          v743 = 0;
                          *v749 = qword_180724250;
                          v681 = (UINT *)v1273;
                          v1273 = 0LL;
                        }
                        else
                        {
LABEL_986:
                          v743 = -1073741801;
                          v750 = ullAugend;
                          v1273 = 0LL;
                          v1269 = *(_QWORD *)(ullAugend + 8);
                          if ( v1269 )
                          {
                            v751 = GetProcessHeap();
                            HeapFree(v751, 0, (LPVOID)v1269);
                            v750 = ullAugend;
                            *(_QWORD *)(ullAugend + 8) = 0LL;
                          }
                          v1269 = *(_QWORD *)(v750 + 24);
                          if ( v1269 )
                          {
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, (LPVOID)v1269);
                            v750 = ullAugend;
                            *(_QWORD *)(ullAugend + 24) = 0LL;
                          }
                          v1269 = *(_QWORD *)(v750 + 40);
                          if ( v1269 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, (LPVOID)v1269);
                            *(_QWORD *)(ullAugend + 40) = 0LL;
                          }
                          v754 = GetProcessHeap();
                          HeapFree(v754, 0, (LPVOID)ullAugend);
                        }
                      }
                      else
                      {
                        v743 = -1073741801;
                        v1273 = 0LL;
                      }
                      v1294 = v681;
                      v755 = GetProcessHeap();
                      HeapFree(v755, 0, lpMem);
                      v756 = v1273;
                      if ( v1273 )
                      {
                        v1269 = *(_QWORD *)(v1273 + 8);
                        if ( v1269 )
                        {
                          v757 = GetProcessHeap();
                          HeapFree(v757, 0, (LPVOID)v1269);
                          v756 = v1273;
                          *(_QWORD *)(v1273 + 8) = 0LL;
                        }
                        v1269 = *(_QWORD *)(v756 + 24);
                        if ( v1269 )
                        {
                          v758 = GetProcessHeap();
                          HeapFree(v758, 0, (LPVOID)v1269);
                          v756 = v1273;
                          *(_QWORD *)(v1273 + 24) = 0LL;
                        }
                        v1269 = *(_QWORD *)(v756 + 40);
                        if ( v1269 )
                        {
                          v759 = GetProcessHeap();
                          HeapFree(v759, 0, (LPVOID)v1269);
                          *(_QWORD *)(v1273 + 40) = 0LL;
                        }
                        v760 = GetProcessHeap();
                        HeapFree(v760, 0, (LPVOID)v1273);
                      }
                      else
                      {
                        v1294 = v681;
                      }
                      v19 = v743 | 0x10000000;
                      if ( v19 < 0 )
                      {
                        goto LABEL_1183;
                      }
                      v761 = *v681;
                      LODWORD(v1263) = 0;
                      v1260 = 4;
                      v763 = RtlUIntAdd(4u, v761, &v1260);
                      if ( v763 >= 0 )
                      {
                        v763 = RtlUIntAdd(v1260, v762, &v1260);
                        if ( v763 >= 0 )
                        {
                          v763 = RtlUIntAdd(v1260, v681[4], &v1260);
                          if ( v763 >= 0 )
                          {
                            v763 = RtlUIntAdd(v1260, v764, &v1260);
                            if ( v763 >= 0 )
                            {
                              v763 = RtlUIntAdd(v1260, v681[8], &v1260);
                              if ( v763 >= 0 )
                              {
                                v765 = v1260;
                                v766 = GetProcessHeap();
                                v767 = HeapAlloc(v766, 8u, v765);
                                v1287 = (ULONGLONG)v767;
                                if ( !v767 )
                                {
                                  goto LABEL_1182;
                                }
                                v768 = (const void **)v1294;
                                v1273 = (ULONGLONG)v767;
                                *v767 = *(_DWORD *)v1294;
                                v763 = RtlULongLongAdd((ULONGLONG)v767, 4uLL, &v1273);
                                if ( v763 < 0 )
                                {
                                  goto LABEL_1017;
                                }
                                memcpy_0((void *)v1273, v768[1], *(unsigned int *)v768);
                                v763 = RtlULongLongAdd(v1273, *(unsigned int *)v768, &v1273);
                                if ( v763 < 0 )
                                {
                                  goto LABEL_1017;
                                }
                                v769 = v1273;
                                *(_DWORD *)v1273 = *((_DWORD *)v768 + 4);
                                v763 = RtlULongLongAdd(v769, 4uLL, &v1273);
                                if ( v763 < 0
                                  || (memcpy_0((void *)v1273, v768[3], *((unsigned int *)v768 + 4)),
                                      v763 = RtlULongLongAdd(v1273, *((unsigned int *)v768 + 4), &v1273),
                                      v763 < 0)
                                  || (v770 = v1273,
                                      *(_DWORD *)v1273 = *((_DWORD *)v768 + 8),
                                      v763 = RtlULongLongAdd(v770, 4uLL, &v1273),
                                      v763 < 0)
                                  || (memcpy_0((void *)v1273, v768[5], *((unsigned int *)v768 + 8)),
                                      v763 = RtlULongLongAdd(v1273, *((unsigned int *)v768 + 8), &v1273),
                                      v763 < 0) )
                                {
LABEL_1017:
                                  v771 = GetProcessHeap();
                                  HeapFree(v771, 0, (LPVOID)v1287);
                                }
                                else
                                {
                                  v1268 = (LPVOID)v1287;
                                  LODWORD(v1263) = v1260;
                                }
                              }
                            }
                          }
                        }
                      }
                      v19 = v763 | 0x10000000;
                      if ( v19 < 0 )
                      {
                        goto LABEL_1183;
                      }
                      v1307 = 64;
                      v19 = RtlUIntAdd(0x40u, 8u, &v1307);
                      if ( v19 < 0 )
                      {
                        goto LABEL_1183;
                      }
                      v773 = *(UINT **)&v1285[2];
                      if ( !*(_QWORD *)&v1285[2] || v1285[0] <= 1 )
                      {
                        goto LABEL_1034;
                      }
                      for ( i2 = 0; !i2; i2 = 1 )
                      {
                        v775 = v773 + 1;
                        if ( v773 + 1 >= v773 )
                        {
                          v773 = (UINT *)((char *)v773 + *v773 + 4);
                          if ( v773 >= v775 )
                          {
                            continue;
                          }
                        }
                        v19 = -1073741675;
                        goto LABEL_1028;
                      }
                      v778 = *v773;
                      v19 = RtlULongLongAdd((ULONGLONG)v773, v772, &v1269);
                      if ( v19 < 0 )
                      {
                        goto LABEL_1028;
                      }
                      v779 = *(_QWORD *)&v1285[2];
                      if ( *(_QWORD *)&v1285[2] && v1285[0] > 2 )
                      {
                        ullAugend = *(_QWORD *)&v1285[2];
                        for ( i3 = 0; i3 < 2; i3 = v782 + 1 )
                        {
                          v19 = RtlULongLongAdd(v779, 4uLL, &ullAugend);
                          if ( v19 < 0 )
                          {
                            goto LABEL_1028;
                          }
                          v19 = RtlULongLongAdd(ullAugend, v781, &ullAugend);
                          if ( v19 < 0 )
                          {
                            goto LABEL_1028;
                          }
                          v779 = ullAugend;
                        }
                        v19 = RtlULongLongAdd(v779, 4uLL, &ullAugend);
                        if ( v19 >= 0 )
                        {
                          v1260 = v783;
                          v19 = RtlUIntAdd(v783, v1307, &v1260);
                          if ( v19 < 0
                            || (v19 = RtlUIntAdd(v1260, v784, &v1260), v19 < 0)
                            || (v19 = RtlUIntAdd(v1260, v778, &v1260), v19 < 0)
                            || (v19 = RtlUIntAdd(v1260, v785, &v1260), v19 < 0)
                            || (v19 = RtlUIntAdd(v1260, v786, &v1260), v19 < 0) )
                          {
                            puResult = 0;
                            goto LABEL_1183;
                          }
                          puResult = v1260;
                          if ( v1260 > 0x400000 )
                          {
                            v19 = -2147418113;
                            goto LABEL_1183;
                          }
                          v776 = v1260;
                          v777 = GetProcessHeap();
                          v682 = (unsigned int *)HeapAlloc(v777, 8u, v776);
                          if ( v682 )
                          {
                            v1314 = 0LL;
                            v1322 = 0LL;
                            v1323 = 0LL;
                            if ( !v1268 )
                            {
                              v19 = -2147024809;
                              goto LABEL_1183;
                            }
                            *(_QWORD *)&v1322 = v1268;
                            LODWORD(v1323) = v1263;
                            *(_QWORD *)((char *)&v1323 + 4) = puResult;
                            *((_QWORD *)&v1322 + 1) = v682;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1314)
                              && (v788 = GetProcAddress(v1314, "NtQuerySystemInformation")) != 0LL )
                            {
                              v789 = v788(134LL, &v1322);
                              v19 = v789 | 0x10000000;
                              if ( v789 >= 0 )
                              {
                                v790 = DWORD1(v1323);
                                goto LABEL_1063;
                              }
                            }
                            else
                            {
                              v787 = GetLastError();
                              v19 = v787;
                              if ( v787 > 0 )
                              {
                                v19 = (unsigned __int16)v787 | 0x80070000;
                              }
                              if ( v19 >= 0 )
                              {
                                v19 = -2147467259;
                                goto LABEL_1183;
                              }
                            }
                            if ( v19 == -805306333 )
                            {
                              v19 = -2147024774;
                              goto LABEL_1183;
                            }
                            if ( v19 >= 0 )
                            {
                              v790 = puResult;
LABEL_1063:
                              v1261 = 0;
                              v1273 = (ULONGLONG)v682;
                              if ( v790 < 4 )
                              {
LABEL_1064:
                                v19 = -805306306;
                                goto LABEL_1183;
                              }
                              v792 = RtlULongLongAdd((ULONGLONG)v682, 4uLL, &v1273);
                              if ( v792 >= 0 )
                              {
                                v792 = RtlUIntAdd(0, v791, &v1261);
                                if ( v792 < 0 )
                                {
                                  v811 = v793;
LABEL_1106:
                                  v1273 = (ULONGLONG)v682;
LABEL_1107:
                                  v19 = v792 | 0x10000000;
                                  if ( v19 < 0 )
                                  {
                                    goto LABEL_1183;
                                  }
                                  if ( !v811 || (v1281 = *((_QWORD *)v811 + 1)) == 0 || !*v811 )
                                  {
                                    v19 = -805306355;
LABEL_1140:
                                    v1278 = 0LL;
                                    goto LABEL_1183;
                                  }
                                  v1275 = (LPVOID)(*v811 - 8LL);
                                  v824 = (unsigned __int64)v1275;
                                  v1278 = DirectUI::HAlloc((DirectUI *)v1275);
                                  v825 = (DirectUI *)v1278;
                                  if ( !v1278 )
                                  {
LABEL_1139:
                                    v19 = -805306367;
                                    goto LABEL_1140;
                                  }
                                  v826 = 0;
                                  v1267 = 0;
                                  v1276 = 0x7F1137FAB69605ELL;
                                  Src = (void *)v1281;
                                  v1287 = (ULONGLONG)v1278;
                                  v827 = v824 & 7;
                                  if ( (v824 & 7) != 0 )
                                  {
                                    v828 = 0;
                                    v829 = 0;
                                    v1260 = 0;
                                    puResult = 0;
                                    v830 = (unsigned __int8 *)Src;
                                    do
                                    {
                                      v831 = *v830++;
                                      LODWORD(v1263) = 8 * v829;
                                      if ( (unsigned int)v829 >= 4 )
                                      {
                                        v832 = puResult;
                                        v828 |= v831 << (56 - v1263);
                                      }
                                      else
                                      {
                                        v832 = (v831 << (24 - v1263)) | puResult;
                                        puResult = v832;
                                      }
                                      ++v829;
                                    }
                                    while ( v829 < (int)v827 );
                                    Src = v830;
                                    v1260 = v828;
                                    LODWORD(v1263) = 0;
                                    v833 = v832 ^ 0x92F65A5;
                                    v834 = v828 ^ 0x699A899C;
                                    v835 = v832 ^ 0x92F65A5;
                                    v836 = v834;
                                    if ( (v824 & 7) != 0 )
                                    {
                                      v837 = v1278;
                                      do
                                      {
                                        v1269 = (ULONGLONG)(v837 + 1);
                                        if ( (unsigned int)v1263 >= 4 )
                                        {
                                          v836 = __ROR4__(v836, 24);
                                          v838 = v836;
                                        }
                                        else
                                        {
                                          v835 = __ROR4__(v835, 24);
                                          v838 = v835;
                                        }
                                        *v837 = v838;
                                        LODWORD(v1263) = v1263 + 1;
                                        v837 = (_BYTE *)v1269;
                                      }
                                      while ( (int)v1263 < (int)v827 );
                                      v1287 = v1269;
                                    }
                                    if ( (unsigned int)v827 <= 4 )
                                    {
                                      v839 = 0;
                                      if ( (unsigned int)v827 < 4 )
                                      {
                                        v827 = (unsigned int)(8 * v827);
                                        v833 = v833 >> (32 - v827) << (32 - v827);
                                      }
                                    }
                                    else
                                    {
                                      v827 = (unsigned int)(8 * v827);
                                      v839 = v834 >> (64 - v827) << (64 - v827);
                                    }
                                  }
                                  else
                                  {
                                    v839 = 0;
                                    puResult = 0;
                                    v833 = 0;
                                    v1260 = -1;
                                  }
                                  v1269 = v824 >> 3;
                                  if ( v824 >> 3 )
                                  {
                                    v840 = (unsigned __int8 *)Src;
                                    v841 = (_BYTE *)v1287;
                                    v842 = v1269;
                                    v843 = puResult;
                                    LODWORD(v1263) = WORD2(v1276);
                                    v1265 = 24670;
                                    v844 = v1260;
                                    LODWORD(v1270) = HIDWORD(v1276) ^ 0xAB69605E;
                                    do
                                    {
                                      v845 = v840[1];
                                      v846 = *v840;
                                      v847 = v840[4];
                                      v840 += 8;
                                      v848 = *(v840 - 5) | ((*(v840 - 6) | ((v845 | (v846 << 8)) << 8)) << 8);
                                      v849 = *(v840 - 1) | ((*(v840 - 2) | ((*(v840 - 3) | (v847 << 8)) << 8)) << 8);
                                      v850 = v839 ^ v849 ^ HIDWORD(v1276) ^ v833 ^ v848 ^ 0xAB69605E;
                                      v851 = v833 ^ v848 ^ (__ROR4__(v850, 22) + v1263 * __ROR4__(v850 + 1419157410, 27));
                                      v852 = v850 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) + v851, 9)
                                                   - __ROR4__(v851, 30));
                                      v853 = v851 ^ (v1265 * (v852 - v1263) - (v852 >> 13));
                                      v854 = v852 ^ (HIWORD(v1276) * __ROR4__(WORD1(v1276) ^ v853, 26)
                                                   - __ROR4__(v853, 30));
                                      v855 = v853 ^ (HIDWORD(v1276) - (v854 ^ 0xAB69605E));
                                      v856 = v854 ^ (WORD1(v1276) * (v855 ^ v1263)) ^ __ROR4__(v855, 6);
                                      v857 = v855 ^ (__ROR4__(v856, 30) + v1265 * __ROR4__(v856 + HIDWORD(v1276), 15));
                                      v858 = v856 ^ (HIWORD(v1276) * __ROR4__(v857 + 1419157410, 14) - __ROR4__(v857, 24));
                                      v859 = v857 ^ __ROR4__(v858, 10) ^ (v1263 * __ROR4__(v858 ^ 0xAB69605E, 12));
                                      v860 = v858 ^ (v859 >> 10) ^ (WORD1(v1276) * (v859 ^ HIWORD(v1276)));
                                      v861 = v859 ^ (HIWORD(v1276) * (v1265 + __ROR4__(~v860, 5)));
                                      v862 = v860 ^ (v861 - HIWORD(v1276)) ^ 0xAB69605E;
                                      v863 = v861 ^ ((v862 >> 2) + v1263 * __ROR4__(v862 ^ HIWORD(v1276), 30));
                                      v864 = v862 ^ (__ROR4__(v863, 25)
                                                   + WORD1(v1276) * __ROR4__(v863 - HIDWORD(v1276), 6));
                                      v865 = v863 ^ (v1265 * (v1263 ^ v864) + __ROR4__(v864, 9));
                                      v866 = v864 ^ (__ROR4__(v865, 25)
                                                   + HIWORD(v1276) * __ROR4__(WORD1(v1276) ^ v865, 27));
                                      v867 = v865 ^ v866 ^ (unsigned int)v1270;
                                      v868 = v866 ^ (v1263 * (__ROR4__(v867, 3) - WORD1(v1276)));
                                      v869 = v867 ^ (v1265 * __ROR4__(v868 - HIDWORD(v1276), 1) - __ROR4__(v868, 6));
                                      v827 = v868 ^ (__ROR4__(v869, 18)
                                                   + (unsigned int)HIWORD(v1276) * __ROR4__(v869 - 1419157410, 29));
                                      v870 = v869 ^ (v1263 * __ROR4__(v827 - 1419157410, 17) - __ROR4__(v827, 14));
                                      v871 = v827 ^ (v870 >> 3) ^ (WORD1(v1276) * (v870 ^ v1265));
                                      v872 = v871 ^ HIDWORD(v1276);
                                      v839 = v844 ^ v871;
                                      v844 = v849;
                                      v833 = v843 ^ v870 ^ __ROR4__(
                                                             v827 ^ (v870 >> 3) ^ (WORD1(v1276) * (v870 ^ v1265)),
                                                             30) ^ (v1265 * __ROR4__(v872, 28));
                                      v843 = v848;
                                      v841[3] = v833;
                                      v841[7] = v839;
                                      v841[2] = __ROR4__(v833, 8);
                                      v841[6] = __ROR4__(v839, 8);
                                      v841[1] = __ROR4__(v833, 16);
                                      v841[5] = __ROR4__(v839, 16);
                                      *v841 = __ROR4__(v833, 24);
                                      v841[4] = __ROR4__(v839, 24);
                                      v841 += 8;
                                      --v842;
                                    }
                                    while ( v842 );
                                    v826 = v1267;
                                    v628 = (int *)dwBytes;
                                    v682 = (unsigned int *)v1273;
                                    v632 = (_OWORD *)v1295;
                                    v811 = (unsigned int *)v1266;
                                    v825 = (DirectUI *)v1278;
                                    v824 = (unsigned __int64)v1275;
                                  }
                                  for ( i4 = 0LL; i4 < v824; ++i4 )
                                  {
                                    v826 ^= *((_BYTE *)v825 + i4);
                                  }
                                  if ( v826 != *(_QWORD *)(v824 + v1281) )
                                  {
                                    DirectUI::HFree(v825, (void *)v827);
                                    goto LABEL_1139;
                                  }
                                  v1266 = v811;
                                  v1265 = 0;
                                  ullAugend = (ULONGLONG)v825;
                                  if ( (unsigned int)v824 < 4 )
                                  {
                                    goto LABEL_1142;
                                  }
                                  v874 = RtlULongLongAdd((ULONGLONG)v825, 4uLL, &ullAugend);
                                  if ( v874 >= 0 )
                                  {
                                    v874 = RtlUIntAdd(0, v875, &v1265);
                                    if ( v874 >= 0 )
                                    {
                                      if ( (unsigned int)v1275 - v1265 >= v878 )
                                      {
                                        v1260 = *(_DWORD *)ullAugend;
                                        v874 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                        if ( v874 < 0 )
                                        {
                                          goto LABEL_1179;
                                        }
                                        v874 = RtlUIntAdd(v1265, v879, &v1265);
                                        if ( v874 < 0 )
                                        {
                                          goto LABEL_1179;
                                        }
                                        if ( (unsigned int)v1275 - v1265 >= v1260 )
                                        {
                                          v874 = RtlUIntAdd(v1265, v1260, &v1265);
                                          if ( v874 < 0 )
                                          {
                                            goto LABEL_1179;
                                          }
                                          Src = v880;
                                          if ( (char *)v1278 + (unsigned int)v1275 >= &v880[ullAugend]
                                            && (unsigned __int64)(unsigned int)v1275 + (char *)v1278 - ullAugend - v880 < 8 )
                                          {
                                            LODWORD(v1270) = *(_DWORD *)v1278;
                                            v1287 = 0LL;
                                            v1281 = 0LL;
                                            Size = 0LL;
                                            puResult = 0;
                                            if ( ullAugend )
                                            {
                                              v1269 = ullAugend;
                                              v881 = RtlULongLongAdd(ullAugend, (ULONGLONG)v880, &v1287);
                                              v1266 = v811;
                                              v874 = v881;
                                              v1294 = v882;
                                              v1262 = v883;
                                              if ( v881 >= 0 )
                                              {
                                                v884 = v1287;
                                                v885 = v1269;
                                                while ( v885 < v884 )
                                                {
                                                  v874 = RtlULongLongAdd(v885, 4uLL, &v1281);
                                                  if ( v874 < 0 )
                                                  {
                                                    goto LABEL_1165;
                                                  }
                                                  if ( v1281 > v887 )
                                                  {
                                                    goto LABEL_1164;
                                                  }
                                                  v888 = *v886;
                                                  LODWORD(v1263) = 0;
                                                  v874 = RtlUIntAdd(4u, v888, (UINT *)&v1263);
                                                  if ( v874 < 0 )
                                                  {
                                                    goto LABEL_1180;
                                                  }
                                                  v874 = RtlULongLongAdd(v889, (unsigned int)v1263, &Size);
                                                  if ( v874 < 0 )
                                                  {
                                                    goto LABEL_1165;
                                                  }
                                                  v885 = Size;
                                                  if ( Size > v884 )
                                                  {
                                                    goto LABEL_1164;
                                                  }
                                                  ++puResult;
                                                }
                                                if ( v885 == v884 )
                                                {
                                                  goto LABEL_1170;
                                                }
LABEL_1164:
                                                v874 = STATUS_INVALID_PARAMETER;
                                                goto LABEL_1180;
                                              }
LABEL_1165:
                                              v890 = HIDWORD(v1263);
                                            }
                                            else
                                            {
                                              v874 = 0;
                                              v1266 = v811;
                                              v1294 = v877;
                                              v1262 = v876;
LABEL_1170:
                                              v891 = 0LL;
                                              v1287 = 0LL;
                                              if ( v1260 )
                                              {
                                                v892 = GetProcessHeap();
                                                v893 = Src;
                                                v891 = HeapAlloc(v892, 8u, (SIZE_T)Src);
                                                v1287 = (ULONGLONG)v891;
                                                if ( !v891 )
                                                {
                                                  v874 = STATUS_NO_MEMORY;
                                                  goto LABEL_1180;
                                                }
                                                v874 = 0;
                                              }
                                              else
                                              {
                                                v893 = Src;
                                              }
                                              if ( ullAugend )
                                              {
                                                memcpy_0(v891, (const void *)ullAugend, (size_t)v893);
                                              }
                                              pullResult = v1287;
                                              v890 = puResult;
                                              HIDWORD(v1263) = puResult;
                                            }
                                            if ( v874 < 0 || (_DWORD)v1270 == v890 )
                                            {
                                              goto LABEL_1180;
                                            }
LABEL_1142:
                                            v874 = STATUS_DATA_ERROR;
LABEL_1180:
                                            v19 = v874 | 0x10000000;
                                            goto LABEL_1183;
                                          }
                                        }
                                      }
                                      v874 = STATUS_DATA_ERROR;
                                    }
                                  }
LABEL_1179:
                                  v1262 = v876;
                                  v1294 = v877;
                                  v1266 = v811;
                                  goto LABEL_1180;
                                }
                                v795 = *v682;
                                LODWORD(v1270) = v795;
                                if ( v794 - v1261 < (unsigned int)v795 )
                                {
                                  goto LABEL_1064;
                                }
                                v1281 = v1273;
                                v1287 = v795;
                                v792 = RtlULongLongAdd(v1273, (unsigned int)v795, &v1273);
                                if ( v792 >= 0 )
                                {
                                  v792 = RtlUIntAdd(v1261, v796, &v1261);
                                  if ( v792 >= 0 )
                                  {
                                    if ( v797 - v1261 < 4 )
                                    {
                                      goto LABEL_1064;
                                    }
                                    puResult = *(_DWORD *)v1273;
                                    v792 = RtlULongLongAdd(v1273, 4uLL, &v1273);
                                    if ( v792 >= 0 )
                                    {
                                      v792 = RtlUIntAdd(v1261, v798, &v1261);
                                      if ( v792 >= 0 )
                                      {
                                        if ( v799 - v1261 < (unsigned int)v800 )
                                        {
                                          goto LABEL_1064;
                                        }
                                        Src = (void *)v1273;
                                        Size = v800;
                                        v792 = RtlULongLongAdd(v1273, (unsigned int)v800, &v1273);
                                        if ( v792 >= 0 )
                                        {
                                          v792 = RtlUIntAdd(v1261, v801, &v1261);
                                          if ( v792 >= 0 )
                                          {
                                            if ( v802 - v1261 < 4 )
                                            {
                                              goto LABEL_1064;
                                            }
                                            LODWORD(v1263) = *(_DWORD *)v1273;
                                            v792 = RtlULongLongAdd(v1273, 4uLL, &v1273);
                                            if ( v792 >= 0 )
                                            {
                                              v792 = RtlUIntAdd(v1261, v803, &v1261);
                                              if ( v792 >= 0 )
                                              {
                                                if ( v804 - v1261 < v805 )
                                                {
                                                  goto LABEL_1064;
                                                }
                                                v792 = RtlUIntAdd(v1261, v805, &v1261);
                                                if ( v792 >= 0 )
                                                {
                                                  if ( v806 != v1261
                                                    || (unsigned int)v795 + v807 + puResult + 12LL != v806 )
                                                  {
                                                    goto LABEL_1064;
                                                  }
                                                  v808 = GetProcessHeap();
                                                  v809 = HeapAlloc(v808, 8u, 0x30uLL);
                                                  ullAugend = (ULONGLONG)v809;
                                                  v810 = v809;
                                                  if ( v809 )
                                                  {
                                                    v811 = 0LL;
                                                    v1266 = 0LL;
                                                    if ( v1281 )
                                                    {
                                                      *(_DWORD *)v809 = (_DWORD)v1270;
                                                      v812 = GetProcessHeap();
                                                      v813 = HeapAlloc(v812, 8u, v1287);
                                                      if ( !v813 )
                                                      {
                                                        goto LABEL_1094;
                                                      }
                                                      v810[1] = v813;
                                                      memcpy_0(v813, (const void *)v1281, v1287);
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v809 = 0;
                                                      v809[1] = 0LL;
                                                    }
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v810 + 4) = 0;
                                                      v810[3] = 0LL;
LABEL_1092:
                                                      if ( v1273 )
                                                      {
                                                        v816 = (unsigned int)v1263;
                                                        *((_DWORD *)v810 + 8) = v1263;
                                                        v1287 = v816;
                                                        v817 = GetProcessHeap();
                                                        v818 = HeapAlloc(v817, 8u, v1287);
                                                        if ( !v818 )
                                                        {
                                                          goto LABEL_1094;
                                                        }
                                                        v810[5] = v818;
                                                        memcpy_0(v818, (const void *)v1273, v1287);
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v810 + 8) = 0;
                                                        v810[5] = 0LL;
                                                      }
                                                      v1266 = v810;
                                                      v792 = 0;
                                                      v1273 = (ULONGLONG)v682;
                                                      v811 = (unsigned int *)v1266;
                                                      goto LABEL_1107;
                                                    }
                                                    *((_DWORD *)v810 + 4) = puResult;
                                                    v814 = GetProcessHeap();
                                                    v815 = HeapAlloc(v814, 8u, Size);
                                                    if ( v815 )
                                                    {
                                                      v810[3] = v815;
                                                      memcpy_0(v815, Src, Size);
                                                      goto LABEL_1092;
                                                    }
LABEL_1094:
                                                    v792 = STATUS_NO_MEMORY;
                                                    v819 = ullAugend;
                                                    v1273 = (ULONGLONG)v682;
                                                    v1269 = *(_QWORD *)(ullAugend + 8);
                                                    if ( v1269 )
                                                    {
                                                      v820 = GetProcessHeap();
                                                      HeapFree(v820, 0, (LPVOID)v1269);
                                                      v819 = ullAugend;
                                                      *(_QWORD *)(ullAugend + 8) = 0LL;
                                                    }
                                                    v1269 = *(_QWORD *)(v819 + 24);
                                                    if ( v1269 )
                                                    {
                                                      v821 = GetProcessHeap();
                                                      HeapFree(v821, 0, (LPVOID)v1269);
                                                      v819 = ullAugend;
                                                      *(_QWORD *)(ullAugend + 24) = 0LL;
                                                    }
                                                    v1269 = *(_QWORD *)(v819 + 40);
                                                    if ( v1269 )
                                                    {
                                                      v822 = GetProcessHeap();
                                                      HeapFree(v822, 0, (LPVOID)v1269);
                                                      *(_QWORD *)(ullAugend + 40) = 0LL;
                                                    }
                                                    v823 = GetProcessHeap();
                                                    HeapFree(v823, 0, (LPVOID)ullAugend);
                                                    v1266 = 0LL;
                                                    goto LABEL_1106;
                                                  }
                                                  goto LABEL_1182;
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
                              v811 = (unsigned int *)v1266;
                              goto LABEL_1106;
                            }
LABEL_1183:
                            v685 = (void *)v1262;
                            if ( !v1262 )
                            {
                              goto LABEL_1185;
                            }
                            goto LABEL_1184;
                          }
                          v682 = 0LL;
LABEL_1182:
                          v19 = -805306345;
                          goto LABEL_1183;
                        }
                      }
                      else
                      {
LABEL_1034:
                        v19 = -1073741811;
                      }
LABEL_1028:
                      puResult = 0;
                      goto LABEL_1183;
                    }
                  }
LABEL_1288:
                  v941 = *(void **)&v1285[2];
                  v1285[1] = 0;
                  v1285[0] = 0;
                  if ( *(_QWORD *)&v1285[2] )
                  {
                    v942 = GetProcessHeap();
                    HeapFree(v942, 0, v941);
                    *(_QWORD *)&v1285[2] = 0LL;
                  }
                  v943 = (void *)pullResult;
                  if ( pullResult )
                  {
                    v944 = GetProcessHeap();
                    HeapFree(v944, 0, v943);
                  }
                  if ( v632 )
                  {
                    v945 = GetProcessHeap();
                    HeapFree(v945, 0, v632);
                  }
                  if ( v629 )
                  {
                    v946 = GetProcessHeap();
                    HeapFree(v946, 0, v629);
                  }
                  if ( v19 < 0 )
                  {
                    LocalFree(v628);
                    v628 = 0LL;
                    v971 = 0;
                    goto LABEL_1664;
                  }
                  if ( !v1298 )
                  {
LABEL_1322:
                    if ( v1300 != 4 )
                    {
                      v971 = v1301;
                      goto LABEL_1665;
                    }
                    v971 = *v628;
LABEL_1664:
                    if ( !v628 )
                    {
LABEL_1667:
                      v1255 = VolumeFlags;
                      if ( (VolumeFlags & 0x20000) != 0 )
                      {
                        v1256 = SHRestricted(REST_NOENCRYPTION);
                        v1257 = v1312;
                        if ( !v1256 )
                        {
                          if ( v1305 )
                          {
                            *((_BYTE *)v1312 + 40) = 1;
                          }
                          if ( v971 )
                          {
                            *((_BYTE *)v1257 + 41) = 1;
                          }
                        }
                      }
                      else
                      {
                        v1257 = v1312;
                      }
                      *((_BYTE *)v1257 + 42) = 0;
                      if ( *((_BYTE *)v1257 + 40)
                        || *((_BYTE *)v1257 + 41)
                        || *(_DWORD *)(*((_QWORD *)v1257 + 161) + 660LL) )
                      {
                        *((_BYTE *)v1257 + 42) = 1;
                      }
                      if ( (v1255 & 0x40) != 0 )
                      {
                        *((_DWORD *)v1257 + 11) = 1;
                      }
                      return 0LL;
                    }
LABEL_1665:
                    LocalFree(v628);
                    goto LABEL_1667;
                  }
                  v947 = 0LL;
                  v948 = 0LL;
                  v1262 = 0LL;
                  *(_OWORD *)v1292 = 0LL;
                  v949 = GetProcessHeap();
                  v950 = HeapAlloc(v949, 8u, 0xA0uLL);
                  v1295 = (SIZE_T)v950;
                  v951 = v950;
                  if ( !v950 )
                  {
                    v952 = 0LL;
LABEL_1314:
                    v966 = *(void **)&v1292[2];
                    v1292[1] = 0;
                    v1292[0] = 0;
                    if ( *(_QWORD *)&v1292[2] )
                    {
                      v967 = GetProcessHeap();
                      HeapFree(v967, 0, v966);
                      *(_QWORD *)&v1292[2] = 0LL;
                    }
                    if ( v948 )
                    {
                      v968 = GetProcessHeap();
                      HeapFree(v968, 0, v948);
                    }
                    if ( v952 )
                    {
                      v969 = GetProcessHeap();
                      HeapFree(v969, 0, v952);
                    }
                    if ( v947 )
                    {
                      v970 = GetProcessHeap();
                      HeapFree(v970, 0, v947);
                    }
                    goto LABEL_1322;
                  }
                  *v950 = xmmword_180724110;
                  v950[1] = xmmword_180724120;
                  v950[2] = xmmword_180724130;
                  v950[3] = xmmword_180724140;
                  v950[4] = xmmword_180724150;
                  v950[5] = xmmword_180724160;
                  v950[6] = xmmword_180724170;
                  v950[7] = xmmword_180724180;
                  v950[8] = xmmword_180724190;
                  v950[9] = xmmword_1807241A0;
                  v953 = GetProcessHeap();
                  v954 = HeapAlloc(v953, 8u, 8uLL);
                  v1275 = v954;
                  v955 = v954;
                  if ( !v954 )
                  {
LABEL_1312:
                    v952 = v951;
LABEL_1313:
                    v948 = (_DWORD *)v1262;
                    goto LABEL_1314;
                  }
                  *v954 = qword_180724108;
                  v1269 = __rdtsc();
                  puResult = 0;
                  v1260 = 0;
                  if ( RtlUIntAdd(4u, 4u, &puResult) >= 0 && RtlUIntAdd(0, puResult, &v1260) >= 0 )
                  {
                    puResult = v956;
                    if ( RtlUIntAdd(4u, 0xA0u, &puResult) >= 0 )
                    {
                      v957 = RtlUIntAdd(v1260, puResult, &v1260);
                      if ( (v958 | v957) >= 0 )
                      {
                        puResult = 0;
                        if ( RtlUIntAdd(4u, 8u, &puResult) >= 0 )
                        {
                          v959 = RtlUIntAdd(v1260, puResult, &v1260);
                          if ( (v960 | v959) >= 0 )
                          {
                            puResult = 0;
                            if ( RtlUIntAdd(4u, 8u, &puResult) >= 0 )
                            {
                              v961 = RtlUIntAdd(v1260, puResult, &v1260);
                              if ( (v962 | v961) >= 0 )
                              {
                                v1292[1] = v1260;
                                v963 = v1260;
                                v964 = GetProcessHeap();
                                v965 = HeapAlloc(v964, 8u, v963);
                                if ( v965 )
                                {
                                  *(_QWORD *)&v1292[2] = v965;
                                  v1287 = 0LL;
                                  v1292[0] = 0;
                                  LODWORD(v1288) = 0;
                                  v1279 = (ULONGLONG)v965;
                                  if ( RtlULongLongAdd((ULONGLONG)v965, 4uLL, &v1288) >= 0
                                    && (unsigned __int64)(v972 + 2) <= *(_QWORD *)&v1292[2] + (unsigned __int64)v1292[1] )
                                  {
                                    v973 = (_DWORD *)v1288;
                                    *v972 = 4;
                                    *v973 = 4;
                                    v974 = 0;
                                    v975 = *(UINT **)&v1292[2];
                                    v976 = ++v1292[0];
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( *(_QWORD *)&v1292[2] )
                                    {
                                      v1279 = *(_QWORD *)&v1292[2];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v974;
                                        if ( v974 >= v976 )
                                        {
                                          break;
                                        }
                                        v977 = *v975;
                                        puResult = 0;
                                        v947 = v955;
                                        v952 = v951;
                                        if ( RtlUIntAdd(4u, v977, &puResult) < 0
                                          || RtlULongLongAdd(v978, puResult, &v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v975 = (UINT *)v1279;
                                        v974 = HIDWORD(v1263) + 1;
                                      }
                                      if ( RtlULongLongAdd((ULONGLONG)v975, 4uLL, &v1288) < 0
                                        || (unsigned __int64)(v979 + 41) > *(_QWORD *)&v1292[2]
                                                                         + (unsigned __int64)v1292[1] )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v980 = (_OWORD *)v1288;
                                      *v979 = 160;
                                      *v980 = *v951;
                                      v980[1] = v951[1];
                                      v980[2] = v951[2];
                                      v980[3] = v951[3];
                                      v980[4] = v951[4];
                                      v980[5] = v951[5];
                                      v980[6] = v951[6];
                                      v980[7] = v951[7];
                                      v980[8] = v951[8];
                                      v980[9] = v951[9];
                                    }
                                    else
                                    {
                                      puResult = 0;
                                      if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0
                                        || RtlUIntAdd(v1292[1], puResult, &v1292[1]) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    v981 = 0;
                                    v982 = *(UINT **)&v1292[2];
                                    v983 = ++v1292[0];
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( *(_QWORD *)&v1292[2] )
                                    {
                                      v1279 = *(_QWORD *)&v1292[2];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v981;
                                        if ( v981 >= v983 )
                                        {
                                          break;
                                        }
                                        v984 = *v982;
                                        puResult = 0;
                                        v947 = v955;
                                        v952 = v951;
                                        if ( RtlUIntAdd(4u, v984, &puResult) < 0
                                          || RtlULongLongAdd(v985, puResult, &v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v982 = (UINT *)v1279;
                                        v981 = HIDWORD(v1263) + 1;
                                      }
                                      if ( RtlULongLongAdd((ULONGLONG)v982, 4uLL, &v1288) < 0
                                        || (unsigned __int64)(v986 + 3) > *(_QWORD *)&v1292[2]
                                                                        + (unsigned __int64)v1292[1] )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v987 = (_QWORD *)v1288;
                                      *v986 = 8;
                                      *v987 = *v955;
                                    }
                                    else
                                    {
                                      puResult = 0;
                                      if ( RtlUIntAdd(4u, 8u, &puResult) < 0
                                        || RtlUIntAdd(v1292[1], puResult, &v1292[1]) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    v988 = 0;
                                    v989 = *(UINT **)&v1292[2];
                                    v990 = ++v1292[0];
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( *(_QWORD *)&v1292[2] )
                                    {
                                      v1279 = *(_QWORD *)&v1292[2];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v988;
                                        if ( v988 >= v990 )
                                        {
                                          break;
                                        }
                                        v991 = *v989;
                                        puResult = 0;
                                        v947 = v955;
                                        v952 = v951;
                                        if ( RtlUIntAdd(4u, v991, &puResult) < 0
                                          || RtlULongLongAdd(v992, puResult, &v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v989 = (UINT *)v1279;
                                        v988 = HIDWORD(v1263) + 1;
                                      }
                                      if ( RtlULongLongAdd((ULONGLONG)v989, 4uLL, &v1288) < 0
                                        || (unsigned __int64)(v993 + 3) > *(_QWORD *)&v1292[2]
                                                                        + (unsigned __int64)v1292[1] )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v994 = (_QWORD *)v1288;
                                      v995 = v1269;
                                      *v993 = 8;
                                      *v994 = v995;
                                    }
                                    else
                                    {
                                      puResult = 0;
                                      if ( RtlUIntAdd(4u, 8u, &puResult) < 0
                                        || RtlUIntAdd(v1292[1], puResult, &v1292[1]) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    ++v1292[0];
                                    puResult = 0;
                                    if ( RtlUIntAdd(4u, 4u, &puResult) >= 0 )
                                    {
                                      HIDWORD(v1263) = puResult;
                                      puResult = 0;
                                      if ( RtlUIntAdd(v996, 8u, &puResult) >= 0
                                        && RtlUIntAdd(v997, puResult, (UINT *)&v1263 + 1) >= 0 )
                                      {
                                        v998 = HIDWORD(v1263);
                                        v999 = 0LL;
                                        v1278 = 0LL;
                                        v1261 = HIDWORD(v1263);
                                        v1269 = __rdtsc();
                                        v1297 = 8;
                                        LODWORD(v1263) = 0;
                                        v1000 = RtlUIntAdd(8u, v1292[1], &v1297);
                                        if ( v1000 < 0 )
                                        {
                                          v1261 = v998;
                                          goto LABEL_1373;
                                        }
                                        v1002 = (v1297 + 7) & 0xFFFFFFF8;
                                        if ( v1002 >= v1297 )
                                        {
                                          v1297 = (v1297 + 7) & 0xFFFFFFF8;
                                          v1003 = v1002;
                                          v1004 = GetProcessHeap();
                                          v1005 = HeapAlloc(v1004, 8u, v1003);
                                          v1279 = (ULONGLONG)v1005;
                                          if ( v1005 )
                                          {
                                            ullAugend = (ULONGLONG)v1005;
                                            *v1005 = v1292[0];
                                            puResult = RtlULongLongAdd((ULONGLONG)v1005, 4uLL, &ullAugend);
                                            if ( (puResult & 0x80000000) != 0
                                              || (v1007 = ullAugend,
                                                  *(_DWORD *)ullAugend = v1292[1],
                                                  puResult = RtlULongLongAdd(v1007, v1006, &ullAugend),
                                                  (puResult & 0x80000000) != 0) )
                                            {
                                              v1261 = v998;
                                              v1009 = GetProcessHeap();
                                              HeapFree(v1009, 0, (LPVOID)v1279);
                                              v999 = (unsigned __int8 *)v1278;
                                              v1000 = puResult;
                                              v1001 = (unsigned int)v1278;
                                            }
                                            else
                                            {
                                              *(_QWORD *)(v1297 + v1008 - 8) = v1269;
                                              memcpy_0((void *)ullAugend, *(const void **)&v1292[2], v1292[1]);
                                              v999 = (unsigned __int8 *)v1279;
                                              v1001 = v1297;
                                              v1000 = puResult;
                                              v1278 = (LPVOID)v1279;
                                              LODWORD(v1263) = v1297;
                                            }
LABEL_1373:
                                            v1010 = 0LL;
                                            HIDWORD(v1263) = 0;
                                            ullAugend = 0LL;
                                            v1011 = 0LL;
                                            v1274 = 0LL;
                                            v1012 = v1000 | 0x10000000;
                                            v1273 = 0LL;
                                            v1266 = 0LL;
                                            v1268 = 0LL;
                                            if ( v1012 < 0 )
                                            {
                                              v1099 = 0LL;
                                              goto LABEL_1621;
                                            }
                                            if ( !v999 )
                                            {
                                              v947 = v1275;
                                              goto LABEL_1312;
                                            }
                                            if ( !v1001
                                              || (pullResult = v1001,
                                                  lpMem = (LPVOID)(v1001 + 8LL),
                                                  (Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem)) == 0) )
                                            {
                                              v1277 = -805306367;
                                              v1099 = 0LL;
                                              goto LABEL_1623;
                                            }
                                            v1013 = 0;
                                            v1014 = 0LL;
                                            v1264 = 0LL;
                                            v1267 = 0;
                                            if ( (_DWORD)v1263 )
                                            {
                                              do
                                              {
                                                v1013 ^= v999[v1014++];
                                              }
                                              while ( v1014 < pullResult );
                                              v1267 = v1013;
                                            }
                                            v1276 = 0xC81ECB17B1B54A58uLL;
                                            Src = (void *)Size;
                                            v1015 = v999;
                                            v1016 = pullResult & 7;
                                            if ( (pullResult & 7) != 0 )
                                            {
                                              v1017 = 0;
                                              v1018 = 0;
                                              LODWORD(v1263) = 0;
                                              puResult = 0;
                                              do
                                              {
                                                v1019 = *v1015++;
                                                LODWORD(v1263) = 8 * v1018;
                                                if ( v1018 >= 4 )
                                                {
                                                  v1020 = puResult;
                                                  v1017 |= v1019 << (56 - v1263);
                                                }
                                                else
                                                {
                                                  v1020 = (v1019 << (24 - v1263)) | puResult;
                                                  puResult = v1020;
                                                }
                                                ++v1018;
                                              }
                                              while ( (int)v1018 < (int)v1016 );
                                              LODWORD(v1263) = v1017;
                                              v1021 = v1020 ^ 0xB17A307A;
                                              v1022 = v1017 ^ 0x42F6B18D;
                                              v1023 = v1020 ^ 0xB17A307A;
                                              v1024 = v1017 ^ 0x42F6B18D;
                                              if ( (pullResult & 7) != 0 )
                                              {
                                                v1025 = Src;
                                                v1026 = 0;
                                                do
                                                {
                                                  v1269 = (ULONGLONG)(v1025 + 1);
                                                  if ( v1026 >= 4 )
                                                  {
                                                    v1024 = __ROR4__(v1024, 24);
                                                    v1027 = v1024;
                                                  }
                                                  else
                                                  {
                                                    v1023 = __ROR4__(v1023, 24);
                                                    v1027 = v1023;
                                                  }
                                                  *v1025 = v1027;
                                                  ++v1026;
                                                  v1025 = (_BYTE *)v1269;
                                                }
                                                while ( (int)v1026 < (int)v1016 );
                                                Src = (void *)v1269;
                                                v628 = (int *)dwBytes;
                                              }
                                              if ( v1016 <= 4 )
                                              {
                                                v1028 = 0;
                                                if ( v1016 < 4 )
                                                {
                                                  v1021 = v1021 >> (32 - 8 * v1016) << (32 - 8 * v1016);
                                                }
                                              }
                                              else
                                              {
                                                v1028 = v1022 >> (64 - 8 * v1016) << (64 - 8 * v1016);
                                              }
                                            }
                                            else
                                            {
                                              v1021 = 0;
                                              v1028 = -1;
                                              puResult = 0;
                                              LODWORD(v1263) = 0;
                                            }
                                            v1029 = pullResult;
                                            v1269 = pullResult >> 3;
                                            if ( pullResult >> 3 )
                                            {
                                              v1030 = Src;
                                              v1031 = v1269;
                                              v1032 = v1263;
                                              v1033 = puResult;
                                              v1260 = WORD1(v1276);
                                              v1265 = HIWORD(v1276);
                                              v1034 = HIDWORD(v1276) ^ 0xB1B54A58;
                                              do
                                              {
                                                v1035 = v1015[3] | ((v1015[2] | (((*v1015 << 8) | v1015[1]) << 8)) << 8);
                                                v1036 = v1015[7] | ((v1015[6] | ((v1015[5] | (v1015[4] << 8)) << 8)) << 8);
                                                v1269 = (ULONGLONG)(v1015 + 8);
                                                v1037 = v1028 ^ v1036;
                                                v1038 = (v1028 ^ v1036) - 19032;
                                                v1039 = __ROR4__(v1021 ^ v1035 ^ v1038, 15);
                                                v1040 = v1021 ^ v1035 ^ HIDWORD(v1276) ^ v1038;
                                                v1041 = v1037 ^ (__ROR4__(v1040, 7) + WORD1(v1276) * v1039);
                                                v1042 = v1040 ^ (WORD2(v1276) * __ROR4__(v1041 - 1313519016, 9)
                                                               - __ROR4__(v1041, 10));
                                                v1043 = v1041 ^ (__ROR4__(v1042, 27)
                                                               + HIWORD(v1276) * __ROR4__(WORD2(v1276) ^ v1042, 28));
                                                v1044 = v1042 ^ (HIDWORD(v1276) - (v1043 ^ 0xB1B54A58));
                                                v1045 = v1043 ^ (WORD1(v1276) * (v1044 - 19032) - (v1044 >> 6));
                                                v1046 = v1044 ^ (19032 * (WORD2(v1276) ^ __ROR4__(v1045, 15)));
                                                v1047 = v1045 ^ (WORD2(v1276) * (HIWORD(v1276) + __ROR4__(~v1046, 3)));
                                                v1048 = v1046 ^ (v1047 - HIDWORD(v1276) - 19032);
                                                v1049 = v1047 ^ (v1260 * (v1265 ^ v1048)) ^ __ROR4__(v1048, 10);
                                                v1050 = v1048 ^ __ROR4__(v1049, 3) ^ (WORD2(v1276)
                                                                                    * __ROR4__(v1049 ^ 0x4A58, 26));
                                                v1051 = v1049 ^ (19032 * (__ROR4__(v1050, 15) - HIWORD(v1276)));
                                                v1052 = v1050 ^ ((v1051 ^ (v1051 >> 14)) >> 1) ^ (19032 * (v1265 ^ v1051)) ^ (19032 * __ROR4__(v1051 - WORD2(v1276), 29));
                                                v1053 = v1051 ^ (WORD1(v1276) * (v1052 - WORD2(v1276)) - (v1052 >> 13));
                                                v1054 = v1052 ^ __ROR4__(v1053, 11) ^ (WORD2(v1276)
                                                                                     * __ROR4__(-1313519016 - v1053, 9));
                                                v1055 = v1053 ^ (v1054 + 1313519016 - HIWORD(v1276));
                                                v1056 = v1054 ^ (19032 * (v1055 ^ WORD1(v1276)) - __ROR4__(v1055, 7));
                                                v1057 = v1055 ^ (WORD1(v1276) * __ROR4__(v1056 ^ HIWORD(v1276), 28)
                                                               - __ROR4__(v1056, 16));
                                                v1058 = v1056 ^ (__ROR4__(v1057, 4)
                                                               + WORD2(v1276) * __ROR4__(-1313519016 - v1057, 10));
                                                v1059 = v1057 ^ __ROR4__(v1058, 9) ^ (HIWORD(v1276)
                                                                                    * __ROR4__(v1058 + 1313519016, 4));
                                                v1060 = v1058 ^ (19032 * __ROR4__(v1059 ^ HIDWORD(v1276), 24)
                                                               - __ROR4__(v1059, 30));
                                                v1061 = v1059 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) - v1060, 11)
                                                               - __ROR4__(v1060, 12));
                                                v1015 = (unsigned __int8 *)v1269;
                                                v1062 = v1060 ^ (v1061 >> 8) ^ (WORD2(v1276) * (v1061 ^ WORD1(v1276)));
                                                v1063 = v1062 ^ v1033;
                                                LODWORD(v1270) = v1063;
                                                v1028 = v1062 ^ v1061 ^ v1032 ^ v1034;
                                                v1021 = v1063;
                                                v1030[3] = v1063;
                                                v1032 = v1036;
                                                v1030[7] = v1028;
                                                v1030[2] = __ROR4__(v1063, 8);
                                                v1030[6] = __ROR4__(v1028, 8);
                                                v1030[1] = __ROR4__(v1063, 16);
                                                v1030[5] = __ROR4__(v1028, 16);
                                                LOBYTE(v1046) = __ROR4__(v1063, 24);
                                                v1033 = v1035;
                                                *v1030 = v1046;
                                                v1030[4] = __ROR4__(v1028, 24);
                                                v1030 += 8;
                                                --v1031;
                                              }
                                              while ( v1031 );
                                              v1011 = (unsigned int *)v1273;
                                              v1013 = v1267;
                                              v1010 = (unsigned int *)v1273;
                                              v628 = (int *)dwBytes;
                                              v951 = (_OWORD *)v1295;
                                              v999 = (unsigned __int8 *)v1278;
                                              v1029 = pullResult;
                                            }
                                            *(_QWORD *)(Size + v1029) = v1013;
                                            v1064 = GetProcessHeap();
                                            v1065 = HeapAlloc(v1064, 8u, 0x30uLL);
                                            if ( !v1065 )
                                            {
                                              v1260 = -1073741801;
LABEL_1405:
                                              v1066 = (ULONGLONG *)v1264;
                                              goto LABEL_1406;
                                            }
                                            *(_DWORD *)v1065 = (_DWORD)lpMem;
                                            v1083 = GetProcessHeap();
                                            v1084 = HeapAlloc(v1083, 8u, (unsigned int)lpMem);
                                            if ( !v1084 )
                                            {
                                              goto LABEL_1431;
                                            }
                                            v1065[1] = v1084;
                                            memcpy_0(v1084, (const void *)Size, (unsigned int)lpMem);
                                            *((_DWORD *)v1065 + 4) = 160;
                                            v1085 = GetProcessHeap();
                                            v1086 = HeapAlloc(v1085, 8u, 0xA0uLL);
                                            if ( !v1086 )
                                            {
                                              goto LABEL_1431;
                                            }
                                            v1065[3] = v1086;
                                            *v1086 = xmmword_1807241B0;
                                            v1086[1] = xmmword_1807241C0;
                                            v1086[2] = xmmword_1807241D0;
                                            v1086[3] = xmmword_1807241E0;
                                            v1086[4] = xmmword_1807241F0;
                                            v1086[5] = xmmword_180724200;
                                            v1086[6] = xmmword_180724210;
                                            v1086[7] = xmmword_180724220;
                                            v1086[8] = xmmword_180724230;
                                            v1086[9] = xmmword_180724240;
                                            *((_DWORD *)v1065 + 8) = 8;
                                            v1087 = GetProcessHeap();
                                            v1088 = HeapAlloc(v1087, 8u, 8uLL);
                                            if ( v1088 )
                                            {
                                              v1065[5] = v1088;
                                              *v1088 = qword_180724250;
                                              v1260 = 0;
                                              v1094 = (ULONGLONG)v1065;
                                            }
                                            else
                                            {
LABEL_1431:
                                              v1089 = v1065[1];
                                              v1260 = -1073741801;
                                              v1269 = v1089;
                                              if ( v1089 )
                                              {
                                                v1090 = GetProcessHeap();
                                                HeapFree(v1090, 0, (LPVOID)v1269);
                                                v1065[1] = 0LL;
                                              }
                                              v1269 = v1065[3];
                                              if ( v1269 )
                                              {
                                                v1091 = GetProcessHeap();
                                                HeapFree(v1091, 0, (LPVOID)v1269);
                                                v1065[3] = 0LL;
                                              }
                                              v1269 = v1065[5];
                                              if ( v1269 )
                                              {
                                                v1092 = GetProcessHeap();
                                                HeapFree(v1092, 0, (LPVOID)v1269);
                                                v1065[5] = 0LL;
                                              }
                                              v1093 = GetProcessHeap();
                                              HeapFree(v1093, 0, v1065);
                                              if ( (v1260 & 0x80000000) != 0 )
                                              {
                                                goto LABEL_1405;
                                              }
                                              v1094 = v1264;
                                            }
                                            v1010 = (unsigned int *)v1094;
                                            v1066 = 0LL;
LABEL_1406:
                                            v1067 = GetProcessHeap();
                                            HeapFree(v1067, 0, (LPVOID)Size);
                                            if ( v1066 )
                                            {
                                              v1269 = v1066[1];
                                              if ( v1269 )
                                              {
                                                v1068 = GetProcessHeap();
                                                HeapFree(v1068, 0, (LPVOID)v1269);
                                                v1066[1] = 0LL;
                                              }
                                              v1269 = v1066[3];
                                              if ( v1269 )
                                              {
                                                v1069 = GetProcessHeap();
                                                HeapFree(v1069, 0, (LPVOID)v1269);
                                                v1066[3] = 0LL;
                                              }
                                              v1269 = v1066[5];
                                              if ( v1269 )
                                              {
                                                v1070 = GetProcessHeap();
                                                HeapFree(v1070, 0, (LPVOID)v1269);
                                                v1066[5] = 0LL;
                                              }
                                              v1071 = GetProcessHeap();
                                              HeapFree(v1071, 0, v1066);
                                            }
                                            v1072 = v1260 | 0x10000000;
                                            if ( (v1260 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_1616;
                                            }
                                            v1073 = *v1010;
                                            puResult = 0;
                                            v1260 = 4;
                                            v1074 = RtlUIntAdd(4u, v1073, &v1260);
                                            if ( v1074 >= 0 )
                                            {
                                              v1074 = RtlUIntAdd(v1260, v1075, &v1260);
                                              if ( v1074 >= 0 )
                                              {
                                                v1074 = RtlUIntAdd(v1260, v1010[4], &v1260);
                                                if ( v1074 >= 0 )
                                                {
                                                  v1074 = RtlUIntAdd(v1260, v1076, &v1260);
                                                  if ( v1074 >= 0 )
                                                  {
                                                    v1074 = RtlUIntAdd(v1260, v1010[8], &v1260);
                                                    if ( v1074 >= 0 )
                                                    {
                                                      v1077 = v1260;
                                                      v1078 = GetProcessHeap();
                                                      v1079 = HeapAlloc(v1078, 8u, v1077);
                                                      v1279 = (ULONGLONG)v1079;
                                                      if ( !v1079 )
                                                      {
LABEL_1491:
                                                        v1099 = (unsigned __int64)v1268;
                                                        goto LABEL_1622;
                                                      }
                                                      v1264 = (ULONGLONG)v1079;
                                                      *v1079 = *v1010;
                                                      v1074 = RtlULongLongAdd((ULONGLONG)v1079, 4uLL, &v1264);
                                                      if ( v1074 < 0 )
                                                      {
                                                        goto LABEL_1441;
                                                      }
                                                      memcpy_0((void *)v1264, *((const void **)v1010 + 1), *v1010);
                                                      v1074 = RtlULongLongAdd(v1264, *v1010, &v1264);
                                                      if ( v1074 < 0 )
                                                      {
                                                        goto LABEL_1441;
                                                      }
                                                      v1080 = v1264;
                                                      *(_DWORD *)v1264 = v1010[4];
                                                      v1074 = RtlULongLongAdd(v1080, 4uLL, &v1264);
                                                      if ( v1074 < 0
                                                        || (memcpy_0(
                                                              (void *)v1264,
                                                              *((const void **)v1010 + 3),
                                                              v1010[4]),
                                                            v1074 = RtlULongLongAdd(v1264, v1010[4], &v1264),
                                                            v1074 < 0)
                                                        || (v1081 = v1264,
                                                            *(_DWORD *)v1264 = v1010[8],
                                                            v1074 = RtlULongLongAdd(v1081, 4uLL, &v1264),
                                                            v1074 < 0) )
                                                      {
LABEL_1441:
                                                        v1082 = v1261;
                                                      }
                                                      else
                                                      {
                                                        memcpy_0((void *)v1264, *((const void **)v1010 + 5), v1010[8]);
                                                        v1074 = RtlULongLongAdd(v1264, v1010[8], &v1264);
                                                        v1082 = v1261;
                                                        if ( v1074 >= 0 )
                                                        {
                                                          v1274 = (LPVOID)v1279;
                                                          puResult = v1260;
LABEL_1444:
                                                          v1096 = v1074 | 0x10000000;
                                                          if ( v1096 < 0 )
                                                          {
                                                            v1277 = v1096;
                                                            goto LABEL_1491;
                                                          }
                                                          v1299 = 8;
                                                          v1097 = RtlUIntAdd(8u, v1082, &v1299) | 0x10000000;
                                                          if ( v1097 < 0 )
                                                          {
LABEL_1448:
                                                            v1012 = v1097;
LABEL_1449:
                                                            v1099 = (unsigned __int64)v1268;
LABEL_1621:
                                                            v1277 = v1012;
LABEL_1622:
                                                            if ( !v999 )
                                                            {
LABEL_1624:
                                                              if ( v1010 )
                                                              {
                                                                v1229 = (void *)*((_QWORD *)v1010 + 1);
                                                                if ( v1229 )
                                                                {
                                                                  v1230 = GetProcessHeap();
                                                                  HeapFree(v1230, 0, v1229);
                                                                  *((_QWORD *)v1010 + 1) = 0LL;
                                                                }
                                                                v1231 = (void *)*((_QWORD *)v1010 + 3);
                                                                if ( v1231 )
                                                                {
                                                                  v1232 = GetProcessHeap();
                                                                  HeapFree(v1232, 0, v1231);
                                                                  *((_QWORD *)v1010 + 3) = 0LL;
                                                                }
                                                                v1233 = (void *)*((_QWORD *)v1010 + 5);
                                                                if ( v1233 )
                                                                {
                                                                  v1234 = GetProcessHeap();
                                                                  HeapFree(v1234, 0, v1233);
                                                                  *((_QWORD *)v1010 + 5) = 0LL;
                                                                }
                                                                v1235 = GetProcessHeap();
                                                                HeapFree(v1235, 0, v1010);
                                                              }
                                                              v1236 = v1274;
                                                              if ( v1274 )
                                                              {
                                                                v1237 = GetProcessHeap();
                                                                HeapFree(v1237, 0, v1236);
                                                              }
                                                              if ( v1011 )
                                                              {
                                                                v1238 = GetProcessHeap();
                                                                HeapFree(v1238, 0, v1011);
                                                              }
                                                              v1239 = v1266;
                                                              if ( v1266 )
                                                              {
                                                                v1240 = (void *)*((_QWORD *)v1266 + 1);
                                                                if ( v1240 )
                                                                {
                                                                  v1241 = GetProcessHeap();
                                                                  HeapFree(v1241, 0, v1240);
                                                                  v1239[1] = 0LL;
                                                                }
                                                                v1242 = (void *)v1239[3];
                                                                if ( v1242 )
                                                                {
                                                                  v1243 = GetProcessHeap();
                                                                  HeapFree(v1243, 0, v1242);
                                                                  v1239[3] = 0LL;
                                                                }
                                                                v1244 = (void *)v1239[5];
                                                                if ( v1244 )
                                                                {
                                                                  v1245 = GetProcessHeap();
                                                                  HeapFree(v1245, 0, v1244);
                                                                  v1239[5] = 0LL;
                                                                }
                                                                v1246 = GetProcessHeap();
                                                                HeapFree(v1246, 0, v1239);
                                                              }
                                                              if ( v1099 )
                                                              {
                                                                v1247 = GetProcessHeap();
                                                                HeapFree(v1247, 0, (LPVOID)v1099);
                                                              }
                                                              v948 = (_DWORD *)v1262;
                                                              if ( v1277 >= 0 )
                                                              {
                                                                if ( HIDWORD(v1263) )
                                                                {
                                                                  if ( v1262 )
                                                                  {
                                                                    v1279 = v1262;
                                                                    if ( RtlULongLongAdd(v1262, 4uLL, &v1279) >= 0 )
                                                                    {
                                                                      v1250 = (int *)v1279;
                                                                      if ( !*v948 )
                                                                      {
                                                                        v1250 = 0LL;
                                                                      }
                                                                      if ( *v948 == (_DWORD)v1248
                                                                        && *v1250 >= 0
                                                                        && v1249 > 1 )
                                                                      {
                                                                        v1251 = (ULONGLONG)v948;
                                                                        v1252 = 0;
                                                                        ullAugend = (ULONGLONG)v948;
                                                                        while ( !v1252 )
                                                                        {
                                                                          if ( RtlULongLongAdd(v1251, v1248, &ullAugend) < 0
                                                                            || RtlULongLongAdd(
                                                                                 ullAugend,
                                                                                 v1253,
                                                                                 &ullAugend) < 0 )
                                                                          {
                                                                            goto LABEL_1653;
                                                                          }
                                                                          v1251 = ullAugend;
                                                                          v1252 = v1254 + 1;
                                                                          v1248 = 4LL;
                                                                        }
                                                                        RtlULongLongAdd(v1251, v1248, &ullAugend);
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
LABEL_1653:
                                                              v947 = v1275;
                                                              v952 = v951;
                                                              goto LABEL_1314;
                                                            }
LABEL_1623:
                                                            v1228 = GetProcessHeap();
                                                            HeapFree(v1228, 0, v999);
                                                            goto LABEL_1624;
                                                          }
                                                          v1098 = ((unsigned __int64)v1299 + 7) >> 3;
                                                          if ( 8 * (int)v1098 < v1299 )
                                                          {
                                                            v1097 = STATUS_INTEGER_OVERFLOW;
                                                            goto LABEL_1448;
                                                          }
                                                          v1306 = 8 * v1098;
                                                          v1097 = RtlUIntAdd(8 * v1098, 8u, &v1306);
                                                          if ( v1097 < 0 )
                                                          {
                                                            goto LABEL_1448;
                                                          }
                                                          v1102 = *(UINT **)&v1292[2];
                                                          v1274 = v1100;
                                                          v1278 = v999;
                                                          ullAugend = (ULONGLONG)v1010;
                                                          if ( !*(_QWORD *)&v1292[2] )
                                                          {
                                                            goto LABEL_1452;
                                                          }
                                                          ullAugend = (ULONGLONG)v1010;
                                                          v1278 = v999;
                                                          v1274 = v1100;
                                                          puResult = v1101;
                                                          if ( v1292[0] <= 1 )
                                                          {
                                                            goto LABEL_1452;
                                                          }
                                                          v1106 = 0;
                                                          v1264 = *(_QWORD *)&v1292[2];
                                                          v1107 = 4LL;
                                                          while ( !v1106 )
                                                          {
                                                            v1103 = RtlULongLongAdd((ULONGLONG)v1102, v1107, &v1264);
                                                            if ( v1103 < 0 )
                                                            {
                                                              goto LABEL_1453;
                                                            }
                                                            v1103 = RtlULongLongAdd(v1264, v1108, &v1264);
                                                            if ( v1103 < 0 )
                                                            {
                                                              goto LABEL_1453;
                                                            }
                                                            v1102 = (UINT *)v1264;
                                                            v1106 = 1;
                                                          }
                                                          v1109 = *v1102;
                                                          v1103 = RtlULongLongAdd((ULONGLONG)v1102, v1107, &v1264);
                                                          if ( v1103 < 0 )
                                                          {
                                                            goto LABEL_1453;
                                                          }
                                                          v1110 = *(_QWORD *)&v1292[2];
                                                          if ( *(_QWORD *)&v1292[2] && v1292[0] > 2 )
                                                          {
                                                            v1264 = *(_QWORD *)&v1292[2];
                                                            for ( i5 = 0; i5 < 2; i5 = v1113 + 1 )
                                                            {
                                                              v1103 = RtlULongLongAdd(v1110, 4uLL, &v1264);
                                                              if ( v1103 < 0 )
                                                              {
                                                                goto LABEL_1453;
                                                              }
                                                              v1103 = RtlULongLongAdd(v1264, v1112, &v1264);
                                                              if ( v1103 < 0 )
                                                              {
                                                                goto LABEL_1453;
                                                              }
                                                              v1110 = v1264;
                                                            }
                                                            v1103 = RtlULongLongAdd(v1110, 4uLL, &v1264);
                                                            if ( v1103 >= 0 )
                                                            {
                                                              v1260 = v1114;
                                                              v1012 = RtlUIntAdd(v1114, v1306, &v1260);
                                                              if ( v1012 < 0
                                                                || (v1012 = RtlUIntAdd(v1260, v1115, &v1260), v1012 < 0)
                                                                || (v1012 = RtlUIntAdd(v1260, v1109, &v1260), v1012 < 0)
                                                                || (v1012 = RtlUIntAdd(v1260, v1116, &v1260), v1012 < 0)
                                                                || (v1012 = RtlUIntAdd(v1260, v1117, &v1260), v1012 < 0) )
                                                              {
                                                                LODWORD(v1263) = 0;
                                                                goto LABEL_1449;
                                                              }
                                                              LODWORD(v1263) = v1260;
                                                              if ( v1260 > 0x400000 )
                                                              {
                                                                v1012 = -2147418113;
                                                                goto LABEL_1449;
                                                              }
                                                              v1104 = v1260;
                                                              v1105 = GetProcessHeap();
                                                              v1011 = (unsigned int *)HeapAlloc(v1105, 8u, v1104);
                                                              if ( !v1011 )
                                                              {
                                                                v1011 = 0LL;
                                                                v1277 = -805306345;
                                                                v1099 = 0LL;
                                                                goto LABEL_1622;
                                                              }
                                                              v1315 = 0LL;
                                                              v1324 = 0LL;
                                                              v1325 = 0LL;
                                                              if ( !v1274 )
                                                              {
                                                                v1277 = -2147024809;
                                                                goto LABEL_1491;
                                                              }
                                                              LODWORD(v1325) = puResult;
                                                              *(_QWORD *)((char *)&v1325 + 4) = (unsigned int)v1263;
                                                              *(_QWORD *)&v1324 = v1274;
                                                              *((_QWORD *)&v1324 + 1) = v1011;
                                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1315)
                                                                && (v1119 = GetProcAddress(
                                                                              v1315,
                                                                              "NtQuerySystemInformation")) != 0LL )
                                                              {
                                                                v1072 = v1119(134LL, &v1324) | 0x10000000;
                                                                if ( v1072 >= 0 )
                                                                {
                                                                  v1120 = DWORD1(v1325);
LABEL_1494:
                                                                  v1261 = 0;
                                                                  v1264 = (ULONGLONG)v1011;
                                                                  if ( v1120 < 4 )
                                                                  {
LABEL_1495:
                                                                    v1277 = -805306306;
                                                                    goto LABEL_1491;
                                                                  }
                                                                  v1121 = RtlULongLongAdd(
                                                                            (ULONGLONG)v1011,
                                                                            4uLL,
                                                                            &v1264);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  v1121 = RtlUIntAdd(0, v1122, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    v1140 = v1123;
                                                                    goto LABEL_1541;
                                                                  }
                                                                  v1125 = *v1011;
                                                                  LODWORD(v1270) = v1125;
                                                                  if ( v1124 - v1261 < (unsigned int)v1125 )
                                                                  {
                                                                    v1277 = -805306306;
                                                                    v1099 = (unsigned int)v1123;
                                                                    goto LABEL_1622;
                                                                  }
                                                                  v1287 = v1264;
                                                                  v1279 = v1125;
                                                                  v1121 = RtlULongLongAdd(v1264, v1125, &v1264);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  v1121 = RtlUIntAdd(v1261, v1126, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  if ( v1127 - v1261 < 4 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  puResult = *(_DWORD *)v1264;
                                                                  v1121 = RtlULongLongAdd(v1264, 4uLL, &v1264);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  v1121 = RtlUIntAdd(v1261, v1128, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  if ( v1129 - v1261 < (unsigned int)v1130 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  Size = v1264;
                                                                  v1281 = v1130;
                                                                  v1121 = RtlULongLongAdd(
                                                                            v1264,
                                                                            (unsigned int)v1130,
                                                                            &v1264);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  v1121 = RtlUIntAdd(v1261, v1131, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  if ( v1132 - v1261 < 4 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  LODWORD(v1263) = *(_DWORD *)v1264;
                                                                  v1121 = RtlULongLongAdd(v1264, 4uLL, &v1264);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  v1121 = RtlUIntAdd(v1261, v1133, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
                                                                    goto LABEL_1540;
                                                                  }
                                                                  if ( v1134 - v1261 < v1135 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  v1121 = RtlUIntAdd(v1261, v1135, &v1261);
                                                                  if ( v1121 < 0 )
                                                                  {
LABEL_1540:
                                                                    v1140 = (unsigned int *)v1266;
                                                                    goto LABEL_1541;
                                                                  }
                                                                  if ( v1136 != v1261
                                                                    || v1137 + (unsigned int)v1125 + puResult + 12LL != v1136 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  v1138 = GetProcessHeap();
                                                                  v1139 = HeapAlloc(v1138, 8u, 0x30uLL);
                                                                  pullResult = (ULONGLONG)v1139;
                                                                  if ( !v1139 )
                                                                  {
                                                                    v1277 = -805306345;
                                                                    goto LABEL_1491;
                                                                  }
                                                                  v1140 = 0LL;
                                                                  v1266 = 0LL;
                                                                  if ( v1287 )
                                                                  {
                                                                    *(_DWORD *)v1139 = (_DWORD)v1270;
                                                                    v1141 = GetProcessHeap();
                                                                    v1142 = HeapAlloc(v1141, 8u, v1279);
                                                                    if ( !v1142 )
                                                                    {
                                                                      goto LABEL_1527;
                                                                    }
                                                                    *(_QWORD *)(pullResult + 8) = v1142;
                                                                    memcpy_0(v1142, (const void *)v1287, v1279);
                                                                    v1139 = (_QWORD *)pullResult;
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v1139 = 0;
                                                                    v1139[1] = 0LL;
                                                                  }
                                                                  if ( Size )
                                                                  {
                                                                    *((_DWORD *)v1139 + 4) = puResult;
                                                                    v1143 = GetProcessHeap();
                                                                    v1144 = HeapAlloc(v1143, 8u, v1281);
                                                                    if ( !v1144 )
                                                                    {
                                                                      goto LABEL_1527;
                                                                    }
                                                                    *(_QWORD *)(pullResult + 24) = v1144;
                                                                    memcpy_0(v1144, (const void *)Size, v1281);
                                                                    v1139 = (_QWORD *)pullResult;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v1139 + 4) = 0;
                                                                    v1139[3] = 0LL;
                                                                  }
                                                                  if ( v1264 )
                                                                  {
                                                                    v1145 = (unsigned int)v1263;
                                                                    *((_DWORD *)v1139 + 8) = v1263;
                                                                    v1279 = v1145;
                                                                    v1146 = GetProcessHeap();
                                                                    v1147 = HeapAlloc(v1146, 8u, v1279);
                                                                    if ( !v1147 )
                                                                    {
LABEL_1527:
                                                                      v1148 = pullResult;
                                                                      puResult = -1073741801;
                                                                      v1273 = (ULONGLONG)v1011;
                                                                      v1269 = *(_QWORD *)(pullResult + 8);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1149 = GetProcessHeap();
                                                                        HeapFree(v1149, 0, (LPVOID)v1269);
                                                                        v1148 = pullResult;
                                                                        *(_QWORD *)(pullResult + 8) = 0LL;
                                                                      }
                                                                      v1269 = *(_QWORD *)(v1148 + 24);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1150 = GetProcessHeap();
                                                                        HeapFree(v1150, 0, (LPVOID)v1269);
                                                                        v1148 = pullResult;
                                                                        *(_QWORD *)(pullResult + 24) = 0LL;
                                                                      }
                                                                      v1269 = *(_QWORD *)(v1148 + 40);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1151 = GetProcessHeap();
                                                                        HeapFree(v1151, 0, (LPVOID)v1269);
                                                                        *(_QWORD *)(pullResult + 40) = 0LL;
                                                                      }
                                                                      v1152 = GetProcessHeap();
                                                                      HeapFree(v1152, 0, (LPVOID)pullResult);
                                                                      v1121 = puResult;
                                                                      if ( (puResult & 0x80000000) != 0 )
                                                                      {
                                                                        v1266 = 0LL;
                                                                        ullAugend = (ULONGLONG)v1010;
                                                                        v1278 = v999;
LABEL_1541:
                                                                        v1273 = (ULONGLONG)v1011;
LABEL_1542:
                                                                        v1277 = v1121 | 0x10000000;
                                                                        if ( v1121 < 0 )
                                                                        {
                                                                          goto LABEL_1491;
                                                                        }
                                                                        if ( !v1140
                                                                          || (Size = *((_QWORD *)v1140 + 1)) == 0
                                                                          || !*v1140 )
                                                                        {
                                                                          v1277 = -805306355;
LABEL_1575:
                                                                          v1099 = 0LL;
                                                                          goto LABEL_1622;
                                                                        }
                                                                        v1281 = *v1140 - 8LL;
                                                                        v1268 = DirectUI::HAlloc((DirectUI *)v1281);
                                                                        v1153 = (DirectUI *)v1268;
                                                                        if ( !v1268 )
                                                                        {
LABEL_1574:
                                                                          v1277 = -805306367;
                                                                          goto LABEL_1575;
                                                                        }
                                                                        v1154 = v1281;
                                                                        v1155 = 0;
                                                                        v1156 = (unsigned __int8 *)Size;
                                                                        v1267 = 0;
                                                                        v1264 = 0x7F1137FAB69605ELL;
                                                                        v1279 = Size;
                                                                        v1287 = (ULONGLONG)v1268;
                                                                        v1157 = v1281 & 7;
                                                                        if ( (v1281 & 7) != 0 )
                                                                        {
                                                                          v1289 = 0;
                                                                          puResult = 0;
                                                                          LODWORD(v1263) = 0;
                                                                          v1158 = 0;
                                                                          v1159 = 0;
                                                                          v1160 = 0;
                                                                          do
                                                                          {
                                                                            v1161 = *v1156;
                                                                            v1162 = 8 * v1158;
                                                                            ++v1156;
                                                                            if ( (unsigned int)v1158 >= 4 )
                                                                            {
                                                                              v1160 |= v1161 << (56 - v1162);
                                                                            }
                                                                            else
                                                                            {
                                                                              v1159 |= v1161 << (24 - v1162);
                                                                            }
                                                                            v1158 = v1263 + 1;
                                                                            LODWORD(v1263) = v1158;
                                                                          }
                                                                          while ( v1158 < (int)v1157 );
                                                                          v951 = (_OWORD *)v1295;
                                                                          v1163 = v1268;
                                                                          v1289 = v1160;
                                                                          v628 = (int *)dwBytes;
                                                                          puResult = v1159;
                                                                          v1279 = (ULONGLONG)v1156;
                                                                          LODWORD(v1270) = 0;
                                                                          v1164 = v1159 ^ 0x92F65A5;
                                                                          v1165 = v1289 ^ 0x699A899C;
                                                                          if ( (v1281 & 7) != 0 )
                                                                          {
                                                                            v1166 = (int)v1270;
                                                                            v1167 = v1159 ^ 0x92F65A5;
                                                                            v1168 = v1289 ^ 0x699A899C;
                                                                            do
                                                                            {
                                                                              v1269 = (ULONGLONG)(v1163 + 1);
                                                                              if ( (unsigned int)v1166 >= 4 )
                                                                              {
                                                                                v1168 = __ROR4__(v1168, 24);
                                                                                v1169 = v1168;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1167 = __ROR4__(v1167, 24);
                                                                                v1169 = v1167;
                                                                              }
                                                                              *v1163 = v1169;
                                                                              ++v1166;
                                                                              v1163 = (_BYTE *)v1269;
                                                                            }
                                                                            while ( v1166 < (int)v1157 );
                                                                            v628 = (int *)dwBytes;
                                                                            v951 = (_OWORD *)v1295;
                                                                            v1287 = v1269;
                                                                            v1140 = (unsigned int *)v1266;
                                                                          }
                                                                          if ( (unsigned int)v1157 <= 4 )
                                                                          {
                                                                            v1170 = 0;
                                                                            if ( (unsigned int)v1157 < 4 )
                                                                            {
                                                                              v1157 = (unsigned int)(8 * v1157);
                                                                              v1164 = v1164 >> (32 - v1157) << (32 - v1157);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1157 = (unsigned int)(8 * v1157);
                                                                            v1170 = v1165 >> (64 - v1157) << (64 - v1157);
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1170 = 0;
                                                                          puResult = 0;
                                                                          v1164 = 0;
                                                                        }
                                                                        if ( v1154 >> 3 )
                                                                        {
                                                                          v1171 = HIDWORD(v1264);
                                                                          v1172 = v1154 >> 3;
                                                                          v1173 = (unsigned __int8 *)v1279;
                                                                          v1174 = (_BYTE *)v1287;
                                                                          v1260 = 24670;
                                                                          v1175 = WORD2(v1264);
                                                                          LODWORD(v1270) = HIDWORD(v1264) ^ 0xAB69605E;
                                                                          v1176 = puResult;
                                                                          LODWORD(v1263) = WORD2(v1264);
                                                                          do
                                                                          {
                                                                            v1177 = *v1173;
                                                                            v1178 = v1173[1];
                                                                            v1179 = v1173[4];
                                                                            v1173 += 8;
                                                                            v1180 = *(v1173 - 5) | ((*(v1173 - 6) | (((v1177 << 8) | v1178) << 8)) << 8);
                                                                            v1181 = *(v1173 - 1) | ((*(v1173 - 2) | ((*(v1173 - 3) | (v1179 << 8)) << 8)) << 8);
                                                                            v1182 = v1171 ^ v1170 ^ v1181 ^ v1164 ^ v1180 ^ 0xAB69605E;
                                                                            v1183 = v1164 ^ v1180 ^ (__ROR4__(v1182, 22) + v1175 * __ROR4__(v1182 + 1419157410, 27));
                                                                            v1184 = v1182 ^ (WORD1(v1264)
                                                                                           * __ROR4__(v1171 + v1183, 9)
                                                                                           - __ROR4__(v1183, 30));
                                                                            v1185 = v1183 ^ (v1260 * (v1184 - v1175)
                                                                                           - (v1184 >> 13));
                                                                            v1186 = v1184 ^ (HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               WORD1(v1264) ^ v1185,
                                                                                               26)
                                                                                           - __ROR4__(v1185, 30));
                                                                            v1187 = v1185 ^ (v1171 - (v1186 ^ 0xAB69605E));
                                                                            v1188 = v1186 ^ (WORD1(v1264)
                                                                                           * (v1187 ^ v1175)) ^ __ROR4__(v1187, 6);
                                                                            v1189 = v1187 ^ (__ROR4__(v1188, 30)
                                                                                           + v1260
                                                                                           * __ROR4__(v1171 + v1188, 15));
                                                                            v1190 = v1188 ^ (HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               v1189 + 1419157410,
                                                                                               14)
                                                                                           - __ROR4__(v1189, 24));
                                                                            v1191 = v1189 ^ __ROR4__(v1190, 10) ^ (v1263 * __ROR4__(v1190 ^ 0xAB69605E, 12));
                                                                            v1192 = v1190 ^ (v1191 >> 10) ^ (WORD1(v1264) * (v1191 ^ HIWORD(v1264)));
                                                                            v1175 = v1263;
                                                                            v1193 = v1191 ^ (HIWORD(v1264)
                                                                                           * (v1260 + __ROR4__(~v1192, 5)));
                                                                            v1194 = v1192 ^ (v1193 - HIWORD(v1264)) ^ 0xAB69605E;
                                                                            v1195 = v1193 ^ ((v1194 >> 2)
                                                                                           + v1263
                                                                                           * __ROR4__(
                                                                                               v1194 ^ HIWORD(v1264),
                                                                                               30));
                                                                            v1196 = v1194 ^ (__ROR4__(v1195, 25)
                                                                                           + WORD1(v1264)
                                                                                           * __ROR4__(v1195 - v1171, 6));
                                                                            v1197 = v1195 ^ (v1260 * (v1263 ^ v1196)
                                                                                           + __ROR4__(v1196, 9));
                                                                            v1198 = v1196 ^ (__ROR4__(v1197, 25)
                                                                                           + HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               WORD1(v1264) ^ v1197,
                                                                                               27));
                                                                            v1199 = v1197 ^ v1198 ^ (unsigned int)v1270;
                                                                            v1200 = v1198 ^ (v1263
                                                                                           * (__ROR4__(v1199, 3)
                                                                                            - WORD1(v1264)));
                                                                            v1201 = v1199 ^ (v1260
                                                                                           * __ROR4__(v1200 - v1171, 1)
                                                                                           - __ROR4__(v1200, 6));
                                                                            v1157 = v1200 ^ (__ROR4__(v1201, 18)
                                                                                           + (unsigned int)HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               v1201 - 1419157410,
                                                                                               29));
                                                                            v1202 = v1201 ^ (v1263
                                                                                           * __ROR4__(
                                                                                               v1157 - 1419157410,
                                                                                               17)
                                                                                           - __ROR4__(v1157, 14));
                                                                            v1203 = v1157 ^ (v1202 >> 3) ^ (WORD1(v1264) * (v1202 ^ v1260));
                                                                            v1204 = v1203 ^ v1171;
                                                                            v1170 = v1289 ^ v1203;
                                                                            v1289 = v1181;
                                                                            v1164 = v1176 ^ v1202 ^ __ROR4__(v1157 ^ (v1202 >> 3) ^ (WORD1(v1264) * (v1202 ^ v1260)), 30) ^ (v1260 * __ROR4__(v1204, 28));
                                                                            v1176 = v1180;
                                                                            v1174[3] = v1164;
                                                                            v1174[7] = v1170;
                                                                            v1174[2] = __ROR4__(v1164, 8);
                                                                            v1174[6] = __ROR4__(v1170, 8);
                                                                            v1174[1] = __ROR4__(v1164, 16);
                                                                            v1174[5] = __ROR4__(v1170, 16);
                                                                            *v1174 = __ROR4__(v1164, 24);
                                                                            v1174[4] = __ROR4__(v1170, 24);
                                                                            v1174 += 8;
                                                                            --v1172;
                                                                          }
                                                                          while ( v1172 );
                                                                          v1155 = v1267;
                                                                          v628 = (int *)dwBytes;
                                                                          v1011 = (unsigned int *)v1273;
                                                                          v951 = (_OWORD *)v1295;
                                                                          v1010 = (unsigned int *)ullAugend;
                                                                          v999 = (unsigned __int8 *)v1278;
                                                                          v1140 = (unsigned int *)v1266;
                                                                          v1153 = (DirectUI *)v1268;
                                                                        }
                                                                        v1205 = v1281;
                                                                        for ( i6 = 0LL; i6 < v1281; ++i6 )
                                                                        {
                                                                          v1155 ^= *((_BYTE *)v1153 + i6);
                                                                        }
                                                                        if ( v1155 != *(_QWORD *)(v1281 + Size) )
                                                                        {
                                                                          DirectUI::HFree(v1153, (void *)v1157);
                                                                          goto LABEL_1574;
                                                                        }
                                                                        v1266 = v1140;
                                                                        v1289 = 0;
                                                                        ullAugend = (ULONGLONG)v1153;
                                                                        if ( (unsigned int)v1281 < 4 )
                                                                        {
LABEL_1577:
                                                                          v1207 = STATUS_DATA_ERROR;
LABEL_1615:
                                                                          v1072 = v1207 | 0x10000000;
                                                                          goto LABEL_1616;
                                                                        }
                                                                        v1207 = RtlULongLongAdd(
                                                                                  (ULONGLONG)v1153,
                                                                                  4uLL,
                                                                                  &ullAugend);
                                                                        if ( v1207 >= 0 )
                                                                        {
                                                                          v1207 = RtlUIntAdd(0, v1208, &v1289);
                                                                          if ( v1207 >= 0 )
                                                                          {
                                                                            if ( v1205 - v1289 < v1211 )
                                                                            {
                                                                              goto LABEL_1613;
                                                                            }
                                                                            v1265 = *(_DWORD *)ullAugend;
                                                                            v1207 = RtlULongLongAdd(
                                                                                      ullAugend,
                                                                                      4uLL,
                                                                                      &ullAugend);
                                                                            if ( v1207 < 0 )
                                                                            {
                                                                              goto LABEL_1614;
                                                                            }
                                                                            v1207 = RtlUIntAdd(v1289, v1212, &v1289);
                                                                            if ( v1207 < 0 )
                                                                            {
                                                                              goto LABEL_1614;
                                                                            }
                                                                            if ( v1205 - v1289 < v1265 )
                                                                            {
                                                                              goto LABEL_1613;
                                                                            }
                                                                            v1207 = RtlUIntAdd(v1289, v1265, &v1289);
                                                                            if ( v1207 >= 0 )
                                                                            {
                                                                              v1214 = (unsigned int)v1213;
                                                                              Size = v1213;
                                                                              v1215 = v1205;
                                                                              v1216 = (UINT *)ullAugend;
                                                                              if ( (unsigned __int64)v1210 + v1215 >= v1214 + ullAugend
                                                                                && (unsigned __int64)v1210
                                                                                 + v1215
                                                                                 - v1214
                                                                                 - ullAugend < 8 )
                                                                              {
                                                                                LODWORD(v1270) = *v1210;
                                                                                v1279 = 0LL;
                                                                                v1287 = 0LL;
                                                                                v1281 = 0LL;
                                                                                puResult = 0;
                                                                                if ( ullAugend )
                                                                                {
                                                                                  v1207 = RtlULongLongAdd(
                                                                                            ullAugend,
                                                                                            (unsigned int)v1214,
                                                                                            &v1279);
                                                                                  v1277 = v1207;
                                                                                  v1268 = v1217;
                                                                                  v1266 = v1140;
                                                                                  v1274 = v1218;
                                                                                  if ( v1207 < 0 )
                                                                                  {
LABEL_1609:
                                                                                    v1227 = HIDWORD(v1263);
LABEL_1610:
                                                                                    if ( v1207 < 0
                                                                                      || (_DWORD)v1270 == v1227 )
                                                                                    {
                                                                                      goto LABEL_1615;
                                                                                    }
                                                                                    goto LABEL_1577;
                                                                                  }
                                                                                  v1219 = v1279;
                                                                                  v1220 = 4LL;
                                                                                  while ( (unsigned __int64)v1216 < v1219 )
                                                                                  {
                                                                                    v1207 = RtlULongLongAdd(
                                                                                              (ULONGLONG)v1216,
                                                                                              v1220,
                                                                                              &v1287);
                                                                                    if ( v1207 < 0 )
                                                                                    {
                                                                                      goto LABEL_1609;
                                                                                    }
                                                                                    if ( v1287 > v1222 )
                                                                                    {
                                                                                      goto LABEL_1597;
                                                                                    }
                                                                                    v1223 = *v1216;
                                                                                    LODWORD(v1263) = 0;
                                                                                    v1207 = RtlUIntAdd(
                                                                                              v1221,
                                                                                              v1223,
                                                                                              (UINT *)&v1263);
                                                                                    if ( v1207 < 0 )
                                                                                    {
                                                                                      goto LABEL_1615;
                                                                                    }
                                                                                    v1207 = RtlULongLongAdd(
                                                                                              (ULONGLONG)v1216,
                                                                                              (unsigned int)v1263,
                                                                                              &v1281);
                                                                                    v1277 = v1207;
                                                                                    if ( v1207 < 0 )
                                                                                    {
                                                                                      goto LABEL_1609;
                                                                                    }
                                                                                    v1216 = (UINT *)v1281;
                                                                                    if ( v1281 > v1219 )
                                                                                    {
                                                                                      goto LABEL_1597;
                                                                                    }
                                                                                    ++puResult;
                                                                                  }
                                                                                  if ( v1216 != (UINT *)v1219 )
                                                                                  {
LABEL_1597:
                                                                                    v1207 = STATUS_INVALID_PARAMETER;
                                                                                    goto LABEL_1615;
                                                                                  }
                                                                                  v1216 = (UINT *)ullAugend;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1207 = 0;
                                                                                  v1268 = v1210;
                                                                                  v1277 = 0;
                                                                                  v1266 = v1140;
                                                                                  v1274 = v1209;
                                                                                }
                                                                                v1224 = 0LL;
                                                                                v1279 = 0LL;
                                                                                if ( v1265 )
                                                                                {
                                                                                  v1225 = GetProcessHeap();
                                                                                  v1226 = Size;
                                                                                  v1279 = (ULONGLONG)HeapAlloc(v1225, 8u, Size);
                                                                                  v1224 = (void *)v1279;
                                                                                  if ( !v1279 )
                                                                                  {
                                                                                    v1207 = STATUS_NO_MEMORY;
                                                                                    goto LABEL_1615;
                                                                                  }
                                                                                  v1207 = 0;
                                                                                  v1277 = 0;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1226 = Size;
                                                                                }
                                                                                if ( v1216 )
                                                                                {
                                                                                  memcpy_0(v1224, v1216, v1226);
                                                                                  v1207 = v1277;
                                                                                }
                                                                                v1262 = v1279;
                                                                                v1227 = puResult;
                                                                                HIDWORD(v1263) = puResult;
                                                                                goto LABEL_1610;
                                                                              }
LABEL_1613:
                                                                              v1207 = STATUS_DATA_ERROR;
                                                                            }
                                                                          }
                                                                        }
LABEL_1614:
                                                                        v1268 = v1210;
                                                                        v1274 = v1209;
                                                                        v1266 = v1140;
                                                                        goto LABEL_1615;
                                                                      }
LABEL_1538:
                                                                      v1140 = (unsigned int *)v1266;
                                                                      goto LABEL_1542;
                                                                    }
                                                                    *(_QWORD *)(pullResult + 40) = v1147;
                                                                    memcpy_0(v1147, (const void *)v1264, v1279);
                                                                    v1139 = (_QWORD *)pullResult;
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v1139 + 8) = 0;
                                                                    v1139[5] = 0LL;
                                                                  }
                                                                  v1266 = v1139;
                                                                  v1121 = 0;
                                                                  v1273 = (ULONGLONG)v1011;
                                                                  goto LABEL_1538;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1072 = GetLastError();
                                                                v1118 = v1072 < 0;
                                                                if ( v1072 > 0 )
                                                                {
                                                                  v1072 = (unsigned __int16)v1072 | 0x80070000;
                                                                  v1118 = v1072 < 0;
                                                                }
                                                                if ( !v1118 )
                                                                {
                                                                  v1277 = -2147467259;
                                                                  goto LABEL_1491;
                                                                }
                                                              }
                                                              if ( v1072 == -805306333 )
                                                              {
                                                                v1277 = -2147024774;
                                                                goto LABEL_1491;
                                                              }
                                                              if ( v1072 < 0 )
                                                              {
LABEL_1616:
                                                                v1277 = v1072;
                                                                goto LABEL_1491;
                                                              }
                                                              v1120 = v1263;
                                                              goto LABEL_1494;
                                                            }
                                                          }
                                                          else
                                                          {
LABEL_1452:
                                                            v1103 = STATUS_INVALID_PARAMETER;
                                                          }
LABEL_1453:
                                                          v1012 = v1103;
                                                          LODWORD(v1263) = 0;
                                                          goto LABEL_1449;
                                                        }
                                                      }
                                                      v1261 = v1082;
                                                      v1095 = GetProcessHeap();
                                                      HeapFree(v1095, 0, (LPVOID)v1279);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1082 = v1261;
                                            goto LABEL_1444;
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
LABEL_1311:
                  v947 = v955;
                  goto LABEL_1312;
                }
LABEL_1286:
                v19 = v663;
                goto LABEL_1288;
              }
            }
          }
          else
          {
            v663 = -1073741811;
          }
          v664 = STATUS_INTEGER_OVERFLOW;
          goto LABEL_921;
        }
      }
LABEL_1281:
      v640 = STATUS_INTEGER_OVERFLOW;
      goto LABEL_1282;
    }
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
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    v1279 = (ULONGLONG)v26;
    if ( !v26 )
    {
      LODWORD(v1274) = 0;
      goto LABEL_26;
    }
    *v26 = qword_180724108;
    v1262 = (ULONGLONG)v26;
    v1281 = __rdtsc();
    pcchLength = 0LL;
    if ( StringLengthWorkerW(L"feclient-EfsEnabled", (unsigned __int64)HIDWORD(v1281) << 32, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
      v23 = -1073741762;
LABEL_478:
      v24 = 0;
      LODWORD(v1274) = 0;
      goto LABEL_479;
    }
    if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
    {
      v23 = -1073741675;
      goto LABEL_478;
    }
    v28 = 2 * pcchLength + 200;
    v1260 = 0;
    v29 = -1;
    LODWORD(v1274) = 0;
    v24 = 0;
    if ( v28 >= 0xC4 )
    {
      v29 = 2 * pcchLength + 200;
    }
    v23 = v28 < 0xC4 ? -805306219 : 0x10000000;
    if ( v28 < 0xC4
      || ((v30 = v29 + 8, v29 + 8 < v29) ? (v31 = -1, v32 = 7) : (v31 = v29 + 8, v32 = v29 + 16),
          v23 = v30 < v29 ? -805306219 : 0x10000000,
          v30 < v29) )
    {
      LODWORD(v1274) = 0;
      goto LABEL_473;
    }
    v33 = -1;
    if ( v32 >= v31 )
    {
      v33 = v32;
    }
    v23 = v32 < v31 ? -805306219 : 0x10000000;
    if ( v32 < v31 )
    {
      goto LABEL_473;
    }
    uAugend[1] = v33;
    v34 = v33;
    v35 = GetProcessHeap();
    v36 = HeapAlloc(v35, 8u, v34);
    if ( !v36 )
    {
      LODWORD(v1274) = 0;
      v23 = -1073741801;
      v37 = v1279;
LABEL_44:
      v1262 = v37;
      goto LABEL_480;
    }
    *(_QWORD *)&uAugend[2] = v36;
    uAugend[0] = 0;
    v38 = 4;
    LODWORD(v1274) = 0;
    if ( v36 + 1 >= v36 )
    {
      if ( (unsigned __int64)(v36 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
LABEL_47:
        v23 = -1073741789;
        goto LABEL_474;
      }
      *v36 = 4;
      v36[1] = 0;
      v39 = *(_QWORD *)&uAugend[2];
      v40 = ++uAugend[0];
      if ( *(_QWORD *)&uAugend[2] )
      {
        for ( i7 = 0; i7 < v40; ++i7 )
        {
          v42 = *(_DWORD *)v39 + 4;
          if ( v42 < 4 || v39 + v42 < v39 )
          {
            goto LABEL_470;
          }
          v39 += v42;
        }
        if ( v39 + 4 < v39 )
        {
          goto LABEL_470;
        }
        if ( v39 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_47;
        }
        *(_DWORD *)v39 = 160;
        *(_OWORD *)(v39 + 4) = *v22;
        *(_OWORD *)(v39 + 20) = v22[1];
        *(_OWORD *)(v39 + 36) = v22[2];
        *(_OWORD *)(v39 + 52) = v22[3];
        *(_OWORD *)(v39 + 68) = v22[4];
        *(_OWORD *)(v39 + 84) = v22[5];
        *(_OWORD *)(v39 + 100) = v22[6];
        *(_OWORD *)(v39 + 116) = v22[7];
        *(_OWORD *)(v39 + 132) = v22[8];
        *(_OWORD *)(v39 + 148) = v22[9];
      }
      else
      {
        puResult = 0;
        v23 = RtlUIntAdd(4u, 0xA0u, &puResult);
        if ( v23 < 0 || (v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]), v23 < 0) )
        {
LABEL_474:
          if ( v23 < 0 )
          {
            goto LABEL_480;
          }
LABEL_475:
          if ( v1260 )
          {
            v23 = v1260;
          }
          goto LABEL_480;
        }
      }
      v43 = *(_QWORD *)&uAugend[2];
      v44 = ++uAugend[0];
      if ( !*(_QWORD *)&uAugend[2] )
      {
        puResult = 0;
        v23 = RtlUIntAdd(v38, 8u, &puResult);
        if ( v23 < 0 )
        {
          goto LABEL_474;
        }
        v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
        if ( v23 < 0 )
        {
          goto LABEL_474;
        }
        v27 = (_QWORD *)v1262;
        goto LABEL_72;
      }
      for ( i8 = 0; i8 < v44; ++i8 )
      {
        v46 = *(_DWORD *)v43 + 4;
        if ( v46 < v38 || v43 + v46 < v43 )
        {
          goto LABEL_470;
        }
        v43 += v46;
      }
      if ( v43 + 4 >= v43 )
      {
        if ( v43 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_47;
        }
        v27 = (_QWORD *)v1262;
        *(_DWORD *)v43 = 8;
        *(_QWORD *)(v43 + 4) = *v27;
LABEL_72:
        v47 = *(_QWORD *)&uAugend[2];
        v48 = ++uAugend[0];
        if ( !*(_QWORD *)&uAugend[2] )
        {
          puResult = 0;
          v23 = RtlUIntAdd(v38, 8u, &puResult);
          if ( v23 < 0 )
          {
            goto LABEL_473;
          }
          v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
          if ( v23 < 0 )
          {
            goto LABEL_473;
          }
LABEL_85:
          ++uAugend[0];
          v1303 = 0LL;
          if ( StringLengthWorkerW(L"feclient-EfsEnabled", v47, &v1303) < 0 )
          {
            v1303 = 0LL;
            v23 = -1073741762;
LABEL_479:
            v1262 = (ULONGLONG)v27;
            goto LABEL_480;
          }
          v52 = v1303 + 1;
          if ( v1303 + 1 < v1303 )
          {
            v1303 = -1LL;
            v23 = -1073741675;
            goto LABEL_479;
          }
          ++v1303;
          v53 = (unsigned int)(2 * v52);
          if ( (_DWORD)v53 )
          {
            v54 = *(_DWORD **)&uAugend[2];
            if ( *(_QWORD *)&uAugend[2] )
            {
              for ( i9 = 0; i9 < uAugend[0]; ++i9 )
              {
                v57 = *v54 + 4;
                if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v57) < v54 )
                {
                  goto LABEL_102;
                }
                v54 = (_DWORD *)((char *)v54 + v57);
              }
              if ( v54 + 1 < v54 )
              {
LABEL_102:
                v55 = -1073741675;
                v23 = -1073741675;
                goto LABEL_105;
              }
              if ( (unsigned __int64)v54 + v53 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
              {
                *v54 = v53;
                v23 = 0;
                memcpy_0(v54 + 1, L"feclient-EfsEnabled", (unsigned int)v53);
                ++uAugend[0];
              }
              else
              {
                v23 = -1073741789;
              }
            }
            else
            {
              puResult = 0;
              v23 = RtlUIntAdd(4u, v53, &puResult);
              if ( v23 >= 0 )
              {
                v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
                v55 = -1073741675;
                if ( v23 >= 0 )
                {
                  ++uAugend[0];
                  v23 = 0;
                }
LABEL_105:
                if ( v23 < 0 )
                {
                  v27 = (_QWORD *)v1262;
                  goto LABEL_479;
                }
                v58 = *(_DWORD **)&uAugend[2];
                if ( *(_QWORD *)&uAugend[2] )
                {
                  for ( i10 = 0; i10 < uAugend[0]; ++i10 )
                  {
                    v60 = *v58 + 4;
                    if ( *v58 >= 0xFFFFFFFC || (_DWORD *)((char *)v58 + v60) < v58 )
                    {
                      goto LABEL_466;
                    }
                    v58 = (_DWORD *)((char *)v58 + v60);
                  }
                  if ( v58 + 1 < v58 )
                  {
                    goto LABEL_466;
                  }
                  if ( (unsigned __int64)(v58 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                  {
                    goto LABEL_47;
                  }
                  *v58 = 4;
                  v58[1] = 0;
                }
                else
                {
                  puResult = 0;
                  v23 = RtlUIntAdd(4u, 4u, &puResult);
                  if ( v23 < 0 )
                  {
                    goto LABEL_474;
                  }
                  v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
                  if ( v23 < 0 )
                  {
                    goto LABEL_474;
                  }
                }
                v61 = *(_DWORD **)&uAugend[2];
                v62 = ++uAugend[0];
                if ( !*(_QWORD *)&uAugend[2] )
                {
                  puResult = 0;
                  v23 = RtlUIntAdd(4u, 4u, &puResult);
                  if ( v23 < 0 )
                  {
                    goto LABEL_474;
                  }
                  v23 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
                  if ( v23 < 0 )
                  {
                    goto LABEL_474;
                  }
LABEL_130:
                  ++uAugend[0];
                  v1287 = __rdtsc();
                  v65 = uAugend[1] + 8;
                  if ( uAugend[1] < 0xFFFFFFF8 )
                  {
                    v66 = 8 * (((unsigned __int64)v65 + 7) >> 3);
                    HIDWORD(v1263) = v66;
                    if ( v66 >= v65 )
                    {
                      v67 = 8 * (((unsigned __int64)v65 + 7) >> 3);
                      v1279 = v66;
                      v68 = GetProcessHeap();
                      v1266 = HeapAlloc(v68, 8u, v67);
                      v69 = (unsigned __int8 *)v1266;
                      if ( !v1266 )
                      {
                        v23 = -805306345;
LABEL_465:
                        v37 = v1262;
                        goto LABEL_44;
                      }
                      v70 = (unsigned __int8 *)v1266 + 4;
                      *(_DWORD *)v1266 = uAugend[0];
                      if ( v69 + 4 >= v69 )
                      {
                        *(_DWORD *)v70 = uAugend[1];
                        if ( v69 + 8 >= v70 )
                        {
                          puResult = 0;
                          v71 = 0LL;
                          v1283 = 0LL;
                          v1268 = 0LL;
                          v1276 = 0LL;
                          v1270 = 0LL;
                          v1275 = 0LL;
                          *(_QWORD *)&v69[v1279 - 8] = v1287;
                          memcpy_0(v69 + 8, *(const void **)&uAugend[2], uAugend[1]);
                          ullAugend = HIDWORD(v1263);
                          dwBytes = HIDWORD(v1263) + 8LL;
                          lpMem = DirectUI::HAlloc((DirectUI *)dwBytes);
                          if ( !lpMem )
                          {
                            v23 = -805306367;
LABEL_369:
                            v280 = GetProcessHeap();
                            HeapFree(v280, 0, v1266);
LABEL_370:
                            v281 = v1283;
                            if ( v1283 )
                            {
                              v1279 = *((_QWORD *)v1283 + 1);
                              if ( v1279 )
                              {
                                v282 = GetProcessHeap();
                                HeapFree(v282, 0, (LPVOID)v1279);
                                v281 = v1283;
                                *((_QWORD *)v1283 + 1) = 0LL;
                              }
                              v1279 = v281[3];
                              if ( v1279 )
                              {
                                v283 = GetProcessHeap();
                                HeapFree(v283, 0, (LPVOID)v1279);
                                v281 = v1283;
                                *((_QWORD *)v1283 + 3) = 0LL;
                              }
                              v1279 = v281[5];
                              if ( v1279 )
                              {
                                v284 = GetProcessHeap();
                                HeapFree(v284, 0, (LPVOID)v1279);
                                *((_QWORD *)v1283 + 5) = 0LL;
                              }
                              v285 = GetProcessHeap();
                              HeapFree(v285, 0, v1283);
                            }
                            if ( v1268 )
                            {
                              v286 = GetProcessHeap();
                              HeapFree(v286, 0, v1268);
                            }
                            if ( v71 )
                            {
                              v287 = GetProcessHeap();
                              HeapFree(v287, 0, v71);
                            }
                            v288 = v1270;
                            if ( v1270 )
                            {
                              v1279 = *((_QWORD *)v1270 + 1);
                              if ( v1279 )
                              {
                                v289 = GetProcessHeap();
                                HeapFree(v289, 0, (LPVOID)v1279);
                                v288[1] = 0LL;
                              }
                              v1279 = v288[3];
                              if ( v1279 )
                              {
                                v290 = GetProcessHeap();
                                HeapFree(v290, 0, (LPVOID)v1279);
                                v288[3] = 0LL;
                              }
                              v1279 = v288[5];
                              if ( v1279 )
                              {
                                v291 = GetProcessHeap();
                                HeapFree(v291, 0, (LPVOID)v1279);
                                v288[5] = 0LL;
                              }
                              v292 = GetProcessHeap();
                              HeapFree(v292, 0, v288);
                            }
                            v293 = v1275;
                            if ( v1275 )
                            {
                              v294 = GetProcessHeap();
                              HeapFree(v294, 0, v293);
                            }
                            if ( v23 < 0 )
                            {
                              v22 = (_OWORD *)v1264;
                              goto LABEL_465;
                            }
                            if ( !puResult )
                            {
                              v23 = -1073425151;
LABEL_395:
                              v22 = (_OWORD *)v1264;
                              goto LABEL_480;
                            }
                            v295 = v1273;
                            if ( !v1273 )
                            {
                              v23 = -1073741811;
                              goto LABEL_395;
                            }
                            if ( v1273 + 4 < v1273 )
                            {
                              v23 = -1073741675;
                              goto LABEL_395;
                            }
                            v296 = 0LL;
                            if ( *(_DWORD *)v1273 )
                            {
                              v296 = (signed int *)(v1273 + 4);
                            }
                            if ( *(_DWORD *)v1273 != 4 )
                            {
LABEL_402:
                              v23 = -1073741789;
                              goto LABEL_395;
                            }
                            v23 = *v296;
                            if ( v23 == -805306333 )
                            {
                              v23 = -2147024774;
                              v1260 = -2147024774;
                            }
                            else
                            {
                              v1260 = v23;
                              if ( v23 != -2147024774 && v23 < 0 )
                              {
                                v27 = (_QWORD *)v1262;
                                v22 = (_OWORD *)v1264;
                                goto LABEL_479;
                              }
                            }
                            if ( puResult != 6 )
                            {
LABEL_409:
                              v23 = -1073425151;
                              goto LABEL_395;
                            }
                            v297 = (_DWORD *)v1273;
                            for ( i11 = 0; ; i11 = 1 )
                            {
                              v299 = v297 + 1;
                              if ( i11 )
                              {
                                break;
                              }
                              if ( v299 < v297 )
                              {
                                goto LABEL_460;
                              }
                              v297 = (_DWORD *)((char *)v297 + (unsigned int)*v297 + 4);
                              if ( v297 < v299 )
                              {
                                goto LABEL_460;
                              }
                            }
                            if ( v299 >= v297 )
                            {
                              v300 = 0LL;
                              if ( *v297 )
                              {
                                v300 = (ULONGLONG *)(v297 + 1);
                              }
                              if ( *v297 != 8 )
                              {
                                goto LABEL_402;
                              }
                              v301 = (_DWORD *)v1273;
                              v1279 = *v300;
                              for ( i12 = 0; ; ++i12 )
                              {
                                v303 = v301 + 1;
                                if ( i12 >= 2 )
                                {
                                  break;
                                }
                                if ( v303 < v301 )
                                {
                                  goto LABEL_460;
                                }
                                v301 = (_DWORD *)((char *)v301 + (unsigned int)*v301 + 4);
                                if ( v301 < v303 )
                                {
                                  goto LABEL_460;
                                }
                              }
                              if ( v303 >= v301 )
                              {
                                v304 = 0LL;
                                if ( *v301 )
                                {
                                  v304 = v301 + 1;
                                }
                                if ( *v301 != 4 )
                                {
                                  goto LABEL_402;
                                }
                                v305 = (unsigned int *)v1273;
                                puResult = *v304;
                                v306 = 0;
                                v1260 = v23;
                                while ( 1 )
                                {
                                  v307 = *v305;
                                  v308 = v305 + 1;
                                  if ( v306 >= 3 )
                                  {
                                    break;
                                  }
                                  if ( v308 < v305 )
                                  {
                                    goto LABEL_459;
                                  }
                                  v305 = (unsigned int *)((char *)v305 + v307 + 4);
                                  if ( v305 < v308 )
                                  {
                                    goto LABEL_459;
                                  }
                                  ++v306;
                                }
                                if ( v308 < v305 )
                                {
LABEL_459:
                                  v23 = -1073741675;
                                  v22 = (_OWORD *)v1264;
                                  goto LABEL_474;
                                }
                                v309 = 0LL;
                                if ( (_DWORD)v307 )
                                {
                                  v309 = v305 + 1;
                                }
                                v310 = (_DWORD *)v1273;
                                for ( i13 = 0; ; ++i13 )
                                {
                                  v312 = v310 + 1;
                                  if ( i13 >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v312 < v310 )
                                  {
                                    goto LABEL_460;
                                  }
                                  v310 = (_DWORD *)((char *)v310 + (unsigned int)*v310 + 4);
                                  if ( v310 < v312 )
                                  {
                                    goto LABEL_460;
                                  }
                                }
                                if ( v312 >= v310 )
                                {
                                  v313 = 0LL;
                                  if ( *v310 )
                                  {
                                    v313 = v310 + 1;
                                  }
                                  if ( *v310 != 4 )
                                  {
                                    goto LABEL_402;
                                  }
                                  v314 = (_DWORD *)v1273;
                                  HIDWORD(v1263) = *v313;
                                  v315 = 0;
                                  v1260 = v23;
                                  while ( 1 )
                                  {
                                    v316 = v314 + 1;
                                    if ( v315 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v316 < v314 )
                                    {
                                      goto LABEL_460;
                                    }
                                    v314 = (_DWORD *)((char *)v314 + (unsigned int)*v314 + 4);
                                    if ( v314 < v316 )
                                    {
                                      goto LABEL_460;
                                    }
                                    ++v315;
                                  }
                                  if ( v316 >= v314 )
                                  {
                                    v317 = 0LL;
                                    if ( *v314 )
                                    {
                                      v317 = v314 + 1;
                                    }
                                    if ( *v314 == 4 )
                                    {
                                      if ( v1281 != v1279 )
                                      {
                                        goto LABEL_409;
                                      }
                                      v24 = *v317;
                                      LODWORD(v1274) = puResult;
                                      if ( HIDWORD(v1263) > 4 || (unsigned int)v307 > 4 )
                                      {
                                        v23 = -2147024774;
                                        goto LABEL_395;
                                      }
                                      memcpy_0((void *)v1269, v309, v307);
                                      v23 = 0;
                                      v1273 = v295;
                                      v22 = (_OWORD *)v1264;
                                      goto LABEL_475;
                                    }
                                    goto LABEL_402;
                                  }
                                }
                              }
                            }
LABEL_460:
                            v23 = -1073741675;
                            goto LABEL_395;
                          }
                          v72 = 0;
                          v73 = 0LL;
                          v74 = v69;
                          do
                          {
                            v72 ^= v69[v73++];
                            v1266 = v69;
                          }
                          while ( v73 < ullAugend );
                          v1267 = v72;
                          pullResult = 0xC81ECB17B1B54A58uLL;
                          v1295 = (SIZE_T)lpMem;
                          v1278 = v18;
                          v1260 = 0;
                          v75 = ullAugend & 7;
                          if ( (ullAugend & 7) != 0 )
                          {
                            v76 = 0;
                            v77 = 0;
                            v78 = 0;
                            v1263 = 0LL;
                            do
                            {
                              v79 = *v74++;
                              HIDWORD(v1263) = 8 * v78;
                              if ( v78 >= 4 )
                              {
                                v76 |= v79 << (56 - BYTE4(v1263));
                              }
                              else
                              {
                                v77 |= v79 << (24 - BYTE4(v1263));
                              }
                              ++v78;
                            }
                            while ( (int)v78 < (int)v75 );
                            v1263 = __PAIR64__(v76, v77);
                            v80 = v77 ^ 0xB17A307A;
                            v81 = v76 ^ 0x42F6B18D;
                            v82 = 0;
                            v83 = v80;
                            v84 = v76 ^ 0x42F6B18D;
                            if ( (ullAugend & 7) != 0 )
                            {
                              v85 = (_BYTE *)v1295;
                              do
                              {
                                v1279 = (ULONGLONG)(v85 + 1);
                                if ( v82 >= 4 )
                                {
                                  v84 = __ROR4__(v84, 24);
                                  v86 = v84;
                                }
                                else
                                {
                                  v83 = __ROR4__(v83, 24);
                                  v86 = v83;
                                }
                                *v85 = v86;
                                ++v82;
                                v85 = (_BYTE *)v1279;
                              }
                              while ( (int)v82 < (int)v75 );
                              v1295 = v1279;
                            }
                            if ( v75 <= 4 )
                            {
                              v87 = 0;
                              if ( v75 < 4 )
                              {
                                v80 = v80 >> (32 - 8 * v75) << (32 - 8 * v75);
                              }
                            }
                            else
                            {
                              v87 = v81 >> (64 - 8 * v75) << (64 - 8 * v75);
                            }
                          }
                          else
                          {
                            v80 = 0;
                            v1266 = v69;
                            v87 = -1;
                            v1263 = 0LL;
                          }
                          if ( ullAugend >> 3 )
                          {
                            v88 = (_BYTE *)v1295;
                            v89 = ullAugend >> 3;
                            v90 = HIDWORD(v1263);
                            v91 = WORD2(pullResult);
                            v1265 = 19032;
                            v1261 = WORD1(pullResult);
                            v92 = v1263;
                            do
                            {
                              v93 = v74[3] | ((v74[2] | ((v74[1] | (*v74 << 8)) << 8)) << 8);
                              v94 = v74[7] | ((v74[6] | ((v74[5] | (v74[4] << 8)) << 8)) << 8);
                              v1279 = (ULONGLONG)(v74 + 8);
                              v95 = v80 ^ v93 ^ ((v87 ^ v94) - 19032);
                              v96 = __ROR4__(v95, 15);
                              v97 = HIDWORD(pullResult) ^ v95;
                              v98 = v87 ^ v94 ^ (__ROR4__(v97, 7) + WORD1(pullResult) * v96);
                              v99 = v97 ^ (v91 * __ROR4__(v98 - 1313519016, 9) - __ROR4__(v98, 10));
                              v100 = v98 ^ (__ROR4__(v99, 27) + HIWORD(pullResult) * __ROR4__(v99 ^ v91, 28));
                              v101 = HIDWORD(pullResult);
                              v102 = v99 ^ (HIDWORD(pullResult) - (v100 ^ 0xB1B54A58));
                              v103 = v100 ^ (WORD1(pullResult) * (v102 - 19032) - (v102 >> 6));
                              v104 = v102 ^ (19032 * (v91 ^ __ROR4__(v103, 15)));
                              v105 = v103 ^ (v91 * (HIWORD(pullResult) + __ROR4__(~v104, 3)));
                              v106 = v104 ^ (v105 - 19032 - HIDWORD(pullResult));
                              v107 = v105 ^ (v1261 * (v106 ^ HIWORD(pullResult))) ^ __ROR4__(v106, 10);
                              v108 = v106 ^ __ROR4__(v107, 3) ^ (v91 * __ROR4__(v107 ^ 0x4A58, 26));
                              v109 = v107 ^ (19032 * (__ROR4__(v108, 15) - HIWORD(pullResult)));
                              v110 = v108 ^ ((v109 ^ (v109 >> 14)) >> 1) ^ (19032 * (v109 ^ HIWORD(pullResult))) ^ (19032 * __ROR4__(v109 - v91, 29));
                              v111 = v109 ^ (WORD1(pullResult) * (v110 - v91) - (v110 >> 13));
                              v112 = v110 ^ __ROR4__(v111, 11) ^ (v91 * __ROR4__(-1313519016 - v111, 9));
                              v113 = v111 ^ (v112 - HIWORD(pullResult) + 1313519016);
                              v114 = v112 ^ (19032 * (v113 ^ WORD1(pullResult)) - __ROR4__(v113, 7));
                              v115 = v113 ^ (WORD1(pullResult) * __ROR4__(v114 ^ HIWORD(pullResult), 28)
                                           - __ROR4__(v114, 16));
                              v116 = v114 ^ (__ROR4__(v115, 4) + v91 * __ROR4__(-1313519016 - v115, 10));
                              v117 = v115 ^ __ROR4__(v116, 9) ^ (HIWORD(pullResult) * __ROR4__(v116 + 1313519016, 4));
                              v118 = v116 ^ (19032 * __ROR4__(HIDWORD(pullResult) ^ v117, 24) - __ROR4__(v117, 30));
                              v119 = v117 ^ (WORD1(pullResult) * __ROR4__(HIDWORD(pullResult) - v118, 11)
                                           - __ROR4__(v118, 12));
                              v120 = v118 ^ (v119 >> 8) ^ (v91 * (v119 ^ WORD1(pullResult)));
                              v80 = v92 ^ v120;
                              v88[3] = v92 ^ v120;
                              v87 = v101 ^ v90 ^ v120 ^ v119 ^ 0xB1B54A58;
                              v121 = v92 ^ v120;
                              v74 = (unsigned __int8 *)v1279;
                              v92 = v93;
                              v90 = v94;
                              v88[7] = v87;
                              v88[2] = __ROR4__(v121, 8);
                              v88[6] = __ROR4__(v87, 8);
                              v88[1] = __ROR4__(v80, 16);
                              v88[5] = __ROR4__(v87, 16);
                              *v88 = __ROR4__(v80, 24);
                              v88[4] = __ROR4__(v87, 24);
                              v88 += 8;
                              --v89;
                            }
                            while ( v89 );
                            v72 = v1267;
                            v18 = (int *)v1278;
                            v19 = -805306219;
                            v71 = (unsigned int *)v1276;
                            v24 = v1260;
                          }
                          *(_QWORD *)((char *)lpMem + ullAugend) = v72;
                          v122 = GetProcessHeap();
                          v123 = HeapAlloc(v122, 8u, 0x30uLL);
                          pullResult = (ULONGLONG)v123;
                          v124 = v123;
                          if ( v123 )
                          {
                            ullAugend = (ULONGLONG)v123;
                            *v123 = dwBytes;
                            v134 = GetProcessHeap();
                            v135 = HeapAlloc(v134, 8u, (unsigned int)dwBytes);
                            if ( v135 )
                            {
                              *((_QWORD *)v124 + 1) = v135;
                              memcpy_0(v135, lpMem, (unsigned int)dwBytes);
                              v124[4] = 160;
                              v136 = GetProcessHeap();
                              v137 = HeapAlloc(v136, 8u, 0xA0uLL);
                              if ( v137 )
                              {
                                *((_QWORD *)v124 + 3) = v137;
                                *v137 = xmmword_1807241B0;
                                v137[1] = xmmword_1807241C0;
                                v137[2] = xmmword_1807241D0;
                                v137[3] = xmmword_1807241E0;
                                v137[4] = xmmword_1807241F0;
                                v137[5] = xmmword_180724200;
                                v137[6] = xmmword_180724210;
                                v137[7] = xmmword_180724220;
                                v137[8] = xmmword_180724230;
                                v137[9] = xmmword_180724240;
                                v124[8] = 8;
                                v138 = GetProcessHeap();
                                v139 = HeapAlloc(v138, 8u, 8uLL);
                                if ( v139 )
                                {
                                  *((_QWORD *)v124 + 5) = v139;
                                  v125 = 0;
                                  *v139 = qword_180724250;
                                  v126 = (void *)pullResult;
                                  pullResult = 0LL;
LABEL_165:
                                  v1283 = v126;
                                  v127 = GetProcessHeap();
                                  HeapFree(v127, 0, lpMem);
                                  v128 = pullResult;
                                  if ( pullResult )
                                  {
                                    v1279 = *(_QWORD *)(pullResult + 8);
                                    if ( v1279 )
                                    {
                                      v129 = GetProcessHeap();
                                      HeapFree(v129, 0, (LPVOID)v1279);
                                      v128 = pullResult;
                                      *(_QWORD *)(pullResult + 8) = 0LL;
                                    }
                                    v1279 = *(_QWORD *)(v128 + 24);
                                    if ( v1279 )
                                    {
                                      v130 = GetProcessHeap();
                                      HeapFree(v130, 0, (LPVOID)v1279);
                                      v128 = pullResult;
                                      *(_QWORD *)(pullResult + 24) = 0LL;
                                    }
                                    v1279 = *(_QWORD *)(v128 + 40);
                                    if ( v1279 )
                                    {
                                      v131 = GetProcessHeap();
                                      HeapFree(v131, 0, (LPVOID)v1279);
                                      *(_QWORD *)(pullResult + 40) = 0LL;
                                    }
                                    v132 = GetProcessHeap();
                                    HeapFree(v132, 0, (LPVOID)pullResult);
                                    v133 = (UINT *)v1283;
                                  }
                                  else
                                  {
                                    v133 = (UINT *)v1283;
                                  }
                                  v23 = v125 | 0x10000000;
                                  if ( v23 < 0 )
                                  {
                                    goto LABEL_368;
                                  }
                                  v145 = *v133;
                                  LODWORD(v1263) = 0;
                                  v1260 = 4;
                                  v146 = RtlUIntAdd(4u, v145, &v1260);
                                  if ( v146 >= 0 )
                                  {
                                    v146 = RtlUIntAdd(v1260, v147, &v1260);
                                    if ( v146 >= 0 )
                                    {
                                      v146 = RtlUIntAdd(v1260, *(_DWORD *)(v148 + 16), &v1260);
                                      if ( v146 >= 0 )
                                      {
                                        v146 = RtlUIntAdd(v1260, v149, &v1260);
                                        if ( v146 >= 0 )
                                        {
                                          v146 = RtlUIntAdd(v1260, *(_DWORD *)(v150 + 32), &v1260);
                                          if ( v146 >= 0 )
                                          {
                                            v151 = v1260;
                                            v152 = GetProcessHeap();
                                            v153 = HeapAlloc(v152, 8u, v151);
                                            Size = (SIZE_T)v153;
                                            if ( !v153 )
                                            {
LABEL_192:
                                              v23 = -805306345;
                                              goto LABEL_368;
                                            }
                                            pullResult = (ULONGLONG)v153;
                                            *v153 = *(_DWORD *)v1283;
                                            v146 = RtlULongLongAdd((ULONGLONG)v153, 4uLL, &pullResult);
                                            if ( v146 < 0 )
                                            {
                                              goto LABEL_200;
                                            }
                                            memcpy_0((void *)pullResult, v154[1], *(unsigned int *)v154);
                                            v146 = RtlULongLongAdd(pullResult, *(unsigned int *)v1283, &pullResult);
                                            if ( v146 < 0 )
                                            {
                                              goto LABEL_200;
                                            }
                                            v156 = pullResult;
                                            *(_DWORD *)pullResult = *(_DWORD *)(v155 + 16);
                                            v146 = RtlULongLongAdd(v156, 4uLL, &pullResult);
                                            if ( v146 < 0
                                              || (memcpy_0(
                                                    (void *)pullResult,
                                                    *(const void **)(v157 + 24),
                                                    *(unsigned int *)(v157 + 16)),
                                                  v146 = RtlULongLongAdd(
                                                           pullResult,
                                                           *((unsigned int *)v1283 + 4),
                                                           &pullResult),
                                                  v146 < 0)
                                              || (v159 = pullResult,
                                                  *(_DWORD *)pullResult = *(_DWORD *)(v158 + 32),
                                                  v146 = RtlULongLongAdd(v159, 4uLL, &pullResult),
                                                  v146 < 0) )
                                            {
LABEL_200:
                                              v1278 = v18;
                                            }
                                            else
                                            {
                                              memcpy_0(
                                                (void *)pullResult,
                                                *(const void **)(v160 + 40),
                                                *(unsigned int *)(v160 + 32));
                                              v161 = RtlULongLongAdd(
                                                       pullResult,
                                                       *((unsigned int *)v1283 + 8),
                                                       &pullResult);
                                              v1278 = v18;
                                              v146 = v161;
                                              if ( v161 >= 0 )
                                              {
                                                v1268 = (LPVOID)Size;
                                                LODWORD(v1263) = v1260;
LABEL_203:
                                                v1260 = v24;
LABEL_204:
                                                v23 = v146 | 0x10000000;
                                                if ( v23 < 0 )
                                                {
                                                  goto LABEL_368;
                                                }
                                                uAddend = 64;
                                                v23 = RtlUIntAdd(0x40u, 8u, &uAddend);
                                                if ( v23 < 0 )
                                                {
                                                  goto LABEL_368;
                                                }
                                                v163 = *(_DWORD **)&uAugend[2];
                                                if ( !*(_QWORD *)&uAugend[2] || uAugend[0] <= 1 )
                                                {
                                                  goto LABEL_220;
                                                }
                                                for ( i14 = 0; !i14; i14 = 1 )
                                                {
                                                  v165 = v163 + 1;
                                                  if ( v163 + 1 >= v163 )
                                                  {
                                                    v163 = (_DWORD *)((char *)v163 + (unsigned int)*v163 + 4);
                                                    if ( v163 >= v165 )
                                                    {
                                                      continue;
                                                    }
                                                  }
                                                  v23 = -1073741675;
                                                  goto LABEL_214;
                                                }
                                                HIDWORD(v1263) = *v163;
                                                v23 = RtlULongLongAdd((ULONGLONG)v163, 4uLL, &v1279);
                                                if ( v23 < 0 )
                                                {
                                                  goto LABEL_214;
                                                }
                                                v168 = *(_QWORD *)&uAugend[2];
                                                if ( *(_QWORD *)&uAugend[2] && uAugend[0] > 2 )
                                                {
                                                  ullAugend = *(_QWORD *)&uAugend[2];
                                                  for ( i15 = 0; i15 < 2; i15 = v171 + 1 )
                                                  {
                                                    v23 = RtlULongLongAdd(v168, 4uLL, &ullAugend);
                                                    if ( v23 < 0 )
                                                    {
                                                      goto LABEL_214;
                                                    }
                                                    v23 = RtlULongLongAdd(ullAugend, v170, &ullAugend);
                                                    if ( v23 < 0 )
                                                    {
                                                      goto LABEL_214;
                                                    }
                                                    v168 = ullAugend;
                                                  }
                                                  v23 = RtlULongLongAdd(v168, 4uLL, &ullAugend);
                                                  if ( v23 >= 0 )
                                                  {
                                                    v1261 = v172;
                                                    v23 = RtlUIntAdd(v172, uAddend, &v1261);
                                                    if ( v23 < 0
                                                      || (v23 = RtlUIntAdd(v1261, v173, &v1261), v23 < 0)
                                                      || (v23 = RtlUIntAdd(v1261, HIDWORD(v1263), &v1261), v23 < 0)
                                                      || (v23 = RtlUIntAdd(v1261, v174, &v1261), v23 < 0)
                                                      || (v23 = RtlUIntAdd(v1261, v175, &v1261), v23 < 0) )
                                                    {
                                                      HIDWORD(v1263) = 0;
                                                      goto LABEL_368;
                                                    }
                                                    HIDWORD(v1263) = v1261;
                                                    if ( v1261 > 0x400000 )
                                                    {
                                                      v23 = -2147418113;
                                                      goto LABEL_368;
                                                    }
                                                    v166 = v1261;
                                                    v167 = GetProcessHeap();
                                                    v71 = (unsigned int *)HeapAlloc(v167, 8u, v166);
                                                    if ( v71 )
                                                    {
                                                      phModule = 0LL;
                                                      v1318 = 0LL;
                                                      v1319 = 0LL;
                                                      if ( !v1268 )
                                                      {
                                                        v23 = -2147024809;
                                                        goto LABEL_368;
                                                      }
                                                      *(_QWORD *)&v1318 = v1268;
                                                      *(_QWORD *)&v1319 = v1263;
                                                      *((_QWORD *)&v1318 + 1) = v71;
                                                      DWORD2(v1319) = 0;
                                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                        && (v177 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                                      {
                                                        v178 = v177(134LL, &v1318);
                                                        v23 = v178 | 0x10000000;
                                                        if ( v178 >= 0 )
                                                        {
                                                          v179 = DWORD1(v1319);
LABEL_249:
                                                          v1261 = 0;
                                                          pullResult = (ULONGLONG)v71;
                                                          if ( v179 < 4 )
                                                          {
LABEL_250:
                                                            v23 = -805306306;
                                                            goto LABEL_368;
                                                          }
                                                          v181 = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          v181 = RtlUIntAdd(0, v180, &v1261);
                                                          if ( v181 < 0 )
                                                          {
                                                            v211 = v182;
                                                            goto LABEL_291;
                                                          }
                                                          v184 = *v71;
                                                          HIDWORD(v1263) = v184;
                                                          if ( v183 - v1261 < (unsigned int)v184 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          Src = (void *)pullResult;
                                                          Size = v184;
                                                          v181 = RtlULongLongAdd(
                                                                   pullResult,
                                                                   (unsigned int)v184,
                                                                   &pullResult);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          v181 = RtlUIntAdd(v1261, v185, &v1261);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          if ( v186 - v1261 < 4 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          LODWORD(v1263) = *(_DWORD *)pullResult;
                                                          v181 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          v181 = RtlUIntAdd(v1261, v187, &v1261);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          if ( v188 - v1261 < (unsigned int)v189 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          v1295 = pullResult;
                                                          lpMem = v189;
                                                          v181 = RtlULongLongAdd(
                                                                   pullResult,
                                                                   (unsigned int)v189,
                                                                   &pullResult);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          v181 = RtlUIntAdd(v1261, v190, &v1261);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          if ( v191 - v1261 < 4 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          v1265 = *(_DWORD *)pullResult;
                                                          v181 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          v181 = RtlUIntAdd(v1261, v192, &v1261);
                                                          if ( v181 < 0 )
                                                          {
                                                            goto LABEL_292;
                                                          }
                                                          if ( v193 - v1261 < v194 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          v181 = RtlUIntAdd(v1261, v194, &v1261);
                                                          if ( v181 < 0 )
                                                          {
LABEL_292:
                                                            v1276 = (unsigned __int64)v71;
                                                            v211 = (unsigned int *)v1270;
                                                            goto LABEL_293;
                                                          }
                                                          if ( v195 != v1261
                                                            || (unsigned int)(v196 + HIDWORD(v1263) + v1263) + 12LL != v195 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          v197 = GetProcessHeap();
                                                          v198 = HeapAlloc(v197, 8u, 0x30uLL);
                                                          ullAugend = (ULONGLONG)v198;
                                                          if ( !v198 )
                                                          {
                                                            goto LABEL_192;
                                                          }
                                                          v1270 = 0LL;
                                                          if ( Src )
                                                          {
                                                            *(_DWORD *)v198 = HIDWORD(v1263);
                                                            v199 = GetProcessHeap();
                                                            v200 = HeapAlloc(v199, 8u, Size);
                                                            if ( !v200 )
                                                            {
                                                              goto LABEL_280;
                                                            }
                                                            v198[1] = v200;
                                                            memcpy_0(v200, Src, Size);
                                                          }
                                                          else
                                                          {
                                                            *(_DWORD *)v198 = 0;
                                                            v198[1] = 0LL;
                                                          }
                                                          if ( !v1295 )
                                                          {
                                                            *((_DWORD *)v198 + 4) = 0;
                                                            v198[3] = 0LL;
                                                            goto LABEL_278;
                                                          }
                                                          *((_DWORD *)v198 + 4) = v1263;
                                                          v201 = GetProcessHeap();
                                                          v202 = HeapAlloc(v201, 8u, (SIZE_T)lpMem);
                                                          if ( v202 )
                                                          {
                                                            v198[3] = v202;
                                                            memcpy_0(v202, (const void *)v1295, (size_t)lpMem);
LABEL_278:
                                                            if ( pullResult )
                                                            {
                                                              v203 = v1265;
                                                              *((_DWORD *)v198 + 8) = v1265;
                                                              Size = v203;
                                                              v204 = GetProcessHeap();
                                                              v205 = HeapAlloc(v204, 8u, Size);
                                                              if ( !v205 )
                                                              {
                                                                goto LABEL_280;
                                                              }
                                                              v198[5] = v205;
                                                              memcpy_0(v205, (const void *)pullResult, Size);
                                                            }
                                                            else
                                                            {
                                                              *((_DWORD *)v198 + 8) = 0;
                                                              v198[5] = 0LL;
                                                            }
                                                            v211 = (unsigned int *)v198;
                                                            v1270 = v198;
                                                            v181 = 0;
LABEL_291:
                                                            v1276 = (unsigned __int64)v71;
                                                            goto LABEL_293;
                                                          }
LABEL_280:
                                                          v181 = STATUS_NO_MEMORY;
                                                          v206 = ullAugend;
                                                          v1276 = (unsigned __int64)v71;
                                                          v1260 = v24;
                                                          v1279 = *(_QWORD *)(ullAugend + 8);
                                                          if ( v1279 )
                                                          {
                                                            v207 = GetProcessHeap();
                                                            HeapFree(v207, 0, (LPVOID)v1279);
                                                            v206 = ullAugend;
                                                            *(_QWORD *)(ullAugend + 8) = 0LL;
                                                          }
                                                          v1279 = *(_QWORD *)(v206 + 24);
                                                          if ( v1279 )
                                                          {
                                                            v208 = GetProcessHeap();
                                                            HeapFree(v208, 0, (LPVOID)v1279);
                                                            v206 = ullAugend;
                                                            *(_QWORD *)(ullAugend + 24) = 0LL;
                                                          }
                                                          v1279 = *(_QWORD *)(v206 + 40);
                                                          if ( v1279 )
                                                          {
                                                            v209 = GetProcessHeap();
                                                            HeapFree(v209, 0, (LPVOID)v1279);
                                                            *(_QWORD *)(ullAugend + 40) = 0LL;
                                                          }
                                                          v210 = GetProcessHeap();
                                                          HeapFree(v210, 0, (LPVOID)ullAugend);
                                                          v211 = 0LL;
                                                          v1270 = 0LL;
                                                          v1276 = (unsigned __int64)v71;
                                                          v1278 = v18;
                                                          v1260 = v24;
LABEL_293:
                                                          v23 = v181 | 0x10000000;
                                                          if ( v23 < 0 )
                                                          {
                                                            goto LABEL_368;
                                                          }
                                                          if ( !v211
                                                            || (Src = (void *)*((_QWORD *)v211 + 1)) == 0LL
                                                            || !*v211 )
                                                          {
                                                            v23 = -805306355;
LABEL_324:
                                                            v1275 = 0LL;
                                                            goto LABEL_368;
                                                          }
                                                          dwBytes = *v211 - 8LL;
                                                          v212 = dwBytes;
                                                          v1275 = DirectUI::HAlloc((DirectUI *)dwBytes);
                                                          v213 = (DirectUI *)v1275;
                                                          if ( !v1275 )
                                                          {
LABEL_323:
                                                            v23 = -805306367;
                                                            goto LABEL_324;
                                                          }
                                                          v214 = (unsigned __int8 *)Src;
                                                          v215 = 0;
                                                          v1267 = 0;
                                                          pullResult = 0x7F1137FAB69605ELL;
                                                          ullAugend = (ULONGLONG)Src;
                                                          Size = (SIZE_T)v1275;
                                                          v216 = v212 & 7;
                                                          if ( (v212 & 7) != 0 )
                                                          {
                                                            v217 = 0;
                                                            v1265 = 0;
                                                            LODWORD(v1263) = 0;
                                                            v218 = 0;
                                                            do
                                                            {
                                                              v219 = *v214++;
                                                              HIDWORD(v1263) = 8 * v217;
                                                              if ( (unsigned int)v217 >= 4 )
                                                              {
                                                                v220 = (v219 << (56 - BYTE4(v1263))) | v1265;
                                                                v1265 = v220;
                                                              }
                                                              else
                                                              {
                                                                v220 = v1265;
                                                                v218 |= v219 << (24 - BYTE4(v1263));
                                                              }
                                                              ++v217;
                                                            }
                                                            while ( v217 < (int)v216 );
                                                            v1263 = v218;
                                                            ullAugend = (ULONGLONG)v214;
                                                            v221 = v220 ^ 0x699A899C;
                                                            v222 = v218 ^ 0x92F65A5;
                                                            v223 = v218 ^ 0x92F65A5;
                                                            v224 = v221;
                                                            if ( (v212 & 7) != 0 )
                                                            {
                                                              v225 = v1275;
                                                              do
                                                              {
                                                                v1279 = (ULONGLONG)(v225 + 1);
                                                                if ( HIDWORD(v1263) >= 4 )
                                                                {
                                                                  v224 = __ROR4__(v224, 24);
                                                                  v226 = v224;
                                                                }
                                                                else
                                                                {
                                                                  v223 = __ROR4__(v223, 24);
                                                                  v226 = v223;
                                                                }
                                                                *v225 = v226;
                                                                ++HIDWORD(v1263);
                                                                v225 = (_BYTE *)v1279;
                                                              }
                                                              while ( SHIDWORD(v1263) < (int)v216 );
                                                              Size = v1279;
                                                            }
                                                            if ( (unsigned int)v216 <= 4 )
                                                            {
                                                              v227 = 0;
                                                              if ( (unsigned int)v216 < 4 )
                                                              {
                                                                v216 = (unsigned int)(8 * v216);
                                                                v222 = v222 >> (32 - v216) << (32 - v216);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v216 = (unsigned int)(8 * v216);
                                                              v227 = v221 >> (64 - v216) << (64 - v216);
                                                            }
                                                            v214 = (unsigned __int8 *)ullAugend;
                                                          }
                                                          else
                                                          {
                                                            v227 = 0;
                                                            LODWORD(v1263) = 0;
                                                            v222 = 0;
                                                            v1265 = -1;
                                                          }
                                                          if ( v212 >> 3 )
                                                          {
                                                            v228 = HIDWORD(pullResult);
                                                            v229 = v212 >> 3;
                                                            v230 = (_BYTE *)Size;
                                                            v231 = v1263;
                                                            HIDWORD(v1263) = WORD2(pullResult);
                                                            v1261 = 24670;
                                                            v232 = v1265;
                                                            do
                                                            {
                                                              v233 = v214[3] | ((v214[2] | (((*v214 << 8) | v214[1]) << 8)) << 8);
                                                              v234 = v222 ^ v233;
                                                              v235 = v214[7] | ((v214[6] | ((v214[5] | (v214[4] << 8)) << 8)) << 8);
                                                              ullAugend = (ULONGLONG)(v214 + 8);
                                                              v236 = v228 ^ v222 ^ v233 ^ v227 ^ v235 ^ 0xAB69605E;
                                                              v237 = v234 ^ (__ROR4__(v236, 22)
                                                                           + HIDWORD(v1263)
                                                                           * __ROR4__(v236 + 1419157410, 27));
                                                              v238 = v236 ^ (WORD1(pullResult)
                                                                           * __ROR4__(v237 + v228, 9)
                                                                           - __ROR4__(v237, 30));
                                                              v239 = v237 ^ (v1261 * (v238 - HIDWORD(v1263))
                                                                           - (v238 >> 13));
                                                              v240 = v238 ^ (HIWORD(pullResult)
                                                                           * __ROR4__(WORD1(pullResult) ^ v239, 26)
                                                                           - __ROR4__(v239, 30));
                                                              v241 = v239 ^ (v228 - (v240 ^ 0xAB69605E));
                                                              v242 = v240 ^ (WORD1(pullResult) * (v241 ^ HIDWORD(v1263))) ^ __ROR4__(v241, 6);
                                                              v243 = v241 ^ (__ROR4__(v242, 30)
                                                                           + v1261 * __ROR4__(v242 + v228, 15));
                                                              v244 = v242 ^ (HIWORD(pullResult)
                                                                           * __ROR4__(v243 + 1419157410, 14)
                                                                           - __ROR4__(v243, 24));
                                                              v245 = v243 ^ __ROR4__(v244, 10) ^ (HIDWORD(v1263)
                                                                                                * __ROR4__(
                                                                                                    v244 ^ 0xAB69605E,
                                                                                                    12));
                                                              v246 = v245 ^ (HIWORD(pullResult)
                                                                           * (v1261
                                                                            + __ROR4__(
                                                                                ~(v244 ^ (v245 >> 10) ^ (WORD1(pullResult) * (HIWORD(pullResult) ^ v245))),
                                                                                5)));
                                                              v247 = v244 ^ (v245 >> 10) ^ (WORD1(pullResult)
                                                                                          * (HIWORD(pullResult) ^ v245)) ^ (v246 - HIWORD(pullResult)) ^ 0xAB69605E;
                                                              v248 = v246 ^ ((v247 >> 2)
                                                                           + HIDWORD(v1263)
                                                                           * __ROR4__(v247 ^ HIWORD(pullResult), 30));
                                                              v249 = v247 ^ (__ROR4__(v248, 25)
                                                                           + WORD1(pullResult)
                                                                           * __ROR4__(v248 - v228, 6));
                                                              v250 = v248 ^ (v1261 * (v249 ^ HIDWORD(v1263))
                                                                           + __ROR4__(v249, 9));
                                                              v251 = v249 ^ (__ROR4__(v250, 25)
                                                                           + HIWORD(pullResult)
                                                                           * __ROR4__(v250 ^ WORD1(pullResult), 27));
                                                              v252 = v228 ^ v250 ^ v251 ^ 0xAB69605E;
                                                              v253 = v251 ^ (HIDWORD(v1263)
                                                                           * (__ROR4__(v252, 3) - WORD1(pullResult)));
                                                              v254 = v252 ^ (v1261 * __ROR4__(v253 - v228, 1)
                                                                           - __ROR4__(v253, 6));
                                                              v255 = v253 ^ (__ROR4__(v254, 18)
                                                                           + HIWORD(pullResult)
                                                                           * __ROR4__(v254 - 1419157410, 29));
                                                              v214 = (unsigned __int8 *)ullAugend;
                                                              v216 = v254 ^ (HIDWORD(v1263)
                                                                           * __ROR4__(v255 - 1419157410, 17)
                                                                           - __ROR4__(v255, 14));
                                                              v256 = v255 ^ ((unsigned int)v216 >> 3) ^ (WORD1(pullResult) * (v216 ^ v1261));
                                                              v257 = __ROR4__(v256, 30);
                                                              v258 = v228 ^ v256;
                                                              v227 = v232 ^ v256;
                                                              v232 = v235;
                                                              v222 = v231 ^ v216 ^ v257 ^ (v1261 * __ROR4__(v258, 28));
                                                              v231 = v233;
                                                              v230[3] = v222;
                                                              v230[7] = v227;
                                                              v230[2] = __ROR4__(v222, 8);
                                                              v230[6] = __ROR4__(v227, 8);
                                                              v230[1] = __ROR4__(v222, 16);
                                                              v230[5] = __ROR4__(v227, 16);
                                                              *v230 = __ROR4__(v222, 24);
                                                              v230[4] = __ROR4__(v227, 24);
                                                              v230 += 8;
                                                              --v229;
                                                            }
                                                            while ( v229 );
                                                            v215 = v1267;
                                                            v18 = (int *)v1278;
                                                            v19 = -805306219;
                                                            v71 = (unsigned int *)v1276;
                                                            v24 = v1260;
                                                            v213 = (DirectUI *)v1275;
                                                            v212 = dwBytes;
                                                          }
                                                          for ( i16 = 0LL; i16 < v212; ++i16 )
                                                          {
                                                            v215 ^= *((_BYTE *)v213 + i16);
                                                          }
                                                          if ( v215 != *(_QWORD *)((char *)Src + v212) )
                                                          {
                                                            DirectUI::HFree(v213, (void *)v216);
                                                            goto LABEL_323;
                                                          }
                                                          v1260 = 0;
                                                          ullAugend = (ULONGLONG)v213;
                                                          if ( (unsigned int)v212 < 4 )
                                                          {
                                                            goto LABEL_329;
                                                          }
                                                          v260 = RtlULongLongAdd((ULONGLONG)v213, 4uLL, &ullAugend);
                                                          if ( v260 >= 0 )
                                                          {
                                                            v260 = RtlUIntAdd(0, v261, &v1260);
                                                            if ( v260 >= 0 )
                                                            {
                                                              if ( (unsigned int)dwBytes - v1260 >= (unsigned int)v264 )
                                                              {
                                                                HIDWORD(v1263) = *(_DWORD *)ullAugend;
                                                                v260 = RtlULongLongAdd(ullAugend, v264, &ullAugend);
                                                                if ( v260 < 0 )
                                                                {
                                                                  goto LABEL_365;
                                                                }
                                                                v260 = RtlUIntAdd(v1260, v265, &v1260);
                                                                if ( v260 < 0 )
                                                                {
                                                                  goto LABEL_365;
                                                                }
                                                                if ( (unsigned int)dwBytes - v1260 >= HIDWORD(v1263) )
                                                                {
                                                                  v260 = RtlUIntAdd(v1260, HIDWORD(v1263), &v1260);
                                                                  if ( v260 < 0 )
                                                                  {
                                                                    goto LABEL_365;
                                                                  }
                                                                  if ( (unsigned __int64)v1275 + (unsigned int)dwBytes >= v266 + ullAugend
                                                                    && (unsigned __int64)v1275
                                                                     + (unsigned int)dwBytes
                                                                     - (unsigned __int64)v266
                                                                     - ullAugend < 8 )
                                                                  {
                                                                    v1260 = *(_DWORD *)v1275;
                                                                    Size = 0LL;
                                                                    Src = 0LL;
                                                                    lpMem = 0LL;
                                                                    LODWORD(v1263) = 0;
                                                                    if ( ullAugend )
                                                                    {
                                                                      v1279 = ullAugend;
                                                                      v267 = RtlULongLongAdd(
                                                                               ullAugend,
                                                                               HIDWORD(v1263),
                                                                               &Size);
                                                                      v1266 = v268;
                                                                      v260 = v267;
                                                                      LODWORD(v1274) = v269;
                                                                      if ( v267 >= 0 )
                                                                      {
                                                                        v270 = Size;
                                                                        v271 = v1279;
                                                                        while ( v271 < v270 )
                                                                        {
                                                                          v260 = RtlULongLongAdd(
                                                                                   v271,
                                                                                   4uLL,
                                                                                   (ULONGLONG *)&Src);
                                                                          if ( v260 < 0 )
                                                                          {
                                                                            goto LABEL_352;
                                                                          }
                                                                          if ( (unsigned __int64)Src > v273 )
                                                                          {
                                                                            goto LABEL_351;
                                                                          }
                                                                          v274 = *v272;
                                                                          v1265 = 0;
                                                                          v260 = RtlUIntAdd(4u, v274, &v1265);
                                                                          if ( v260 < 0 )
                                                                          {
                                                                            goto LABEL_366;
                                                                          }
                                                                          v260 = RtlULongLongAdd(
                                                                                   v275,
                                                                                   v1265,
                                                                                   (ULONGLONG *)&lpMem);
                                                                          if ( v260 < 0 )
                                                                          {
                                                                            goto LABEL_352;
                                                                          }
                                                                          v271 = (ULONGLONG)lpMem;
                                                                          if ( (unsigned __int64)lpMem > v270 )
                                                                          {
                                                                            goto LABEL_351;
                                                                          }
                                                                          LODWORD(v1263) = v1263 + 1;
                                                                        }
                                                                        if ( v271 == v270 )
                                                                        {
                                                                          goto LABEL_357;
                                                                        }
LABEL_351:
                                                                        v260 = STATUS_INVALID_PARAMETER;
                                                                        goto LABEL_366;
                                                                      }
LABEL_352:
                                                                      v276 = puResult;
                                                                    }
                                                                    else
                                                                    {
                                                                      v260 = 0;
                                                                      v1266 = v263;
                                                                      LODWORD(v1274) = v262;
LABEL_357:
                                                                      v277 = HIDWORD(v1263);
                                                                      v278 = 0LL;
                                                                      Size = 0LL;
                                                                      if ( HIDWORD(v1263) )
                                                                      {
                                                                        v279 = GetProcessHeap();
                                                                        Size = (SIZE_T)HeapAlloc(
                                                                                         v279,
                                                                                         8u,
                                                                                         HIDWORD(v1263));
                                                                        v278 = (void *)Size;
                                                                        if ( !Size )
                                                                        {
                                                                          v260 = STATUS_NO_MEMORY;
                                                                          goto LABEL_366;
                                                                        }
                                                                        v277 = HIDWORD(v1263);
                                                                        v260 = 0;
                                                                      }
                                                                      if ( ullAugend )
                                                                      {
                                                                        memcpy_0(v278, (const void *)ullAugend, v277);
                                                                      }
                                                                      v1273 = Size;
                                                                      v276 = v1263;
                                                                      puResult = v1263;
                                                                    }
                                                                    if ( v260 < 0 || v1260 == v276 )
                                                                    {
                                                                      goto LABEL_366;
                                                                    }
LABEL_329:
                                                                    v260 = STATUS_DATA_ERROR;
LABEL_366:
                                                                    v23 = v260 | 0x10000000;
                                                                    goto LABEL_368;
                                                                  }
                                                                }
                                                              }
                                                              v260 = STATUS_DATA_ERROR;
                                                            }
                                                          }
LABEL_365:
                                                          LODWORD(v1274) = v262;
                                                          v1266 = v263;
                                                          goto LABEL_366;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v176 = GetLastError();
                                                        v23 = v176;
                                                        if ( v176 > 0 )
                                                        {
                                                          v23 = (unsigned __int16)v176 | 0x80070000;
                                                        }
                                                        if ( v23 >= 0 )
                                                        {
                                                          v23 = -2147467259;
                                                          goto LABEL_368;
                                                        }
                                                      }
                                                      if ( v23 == -805306333 )
                                                      {
                                                        v23 = -2147024774;
                                                        goto LABEL_368;
                                                      }
                                                      if ( v23 >= 0 )
                                                      {
                                                        v179 = HIDWORD(v1263);
                                                        goto LABEL_249;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v23 = -805306345;
                                                      v71 = 0LL;
                                                    }
LABEL_368:
                                                    if ( !v1266 )
                                                    {
                                                      goto LABEL_370;
                                                    }
                                                    goto LABEL_369;
                                                  }
                                                }
                                                else
                                                {
LABEL_220:
                                                  v23 = -1073741811;
                                                }
LABEL_214:
                                                HIDWORD(v1263) = 0;
                                                goto LABEL_368;
                                              }
                                            }
                                            v1260 = v24;
                                            v162 = GetProcessHeap();
                                            HeapFree(v162, 0, (LPVOID)Size);
                                            goto LABEL_204;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1278 = v18;
                                  goto LABEL_203;
                                }
                              }
                            }
                            v125 = -1073741801;
                            v140 = ullAugend;
                            pullResult = 0LL;
                            v1279 = *(_QWORD *)(ullAugend + 8);
                            if ( v1279 )
                            {
                              v141 = GetProcessHeap();
                              HeapFree(v141, 0, (LPVOID)v1279);
                              v140 = ullAugend;
                              *(_QWORD *)(ullAugend + 8) = 0LL;
                            }
                            v1279 = *(_QWORD *)(v140 + 24);
                            if ( v1279 )
                            {
                              v142 = GetProcessHeap();
                              HeapFree(v142, 0, (LPVOID)v1279);
                              v140 = ullAugend;
                              *(_QWORD *)(ullAugend + 24) = 0LL;
                            }
                            v1279 = *(_QWORD *)(v140 + 40);
                            if ( v1279 )
                            {
                              v143 = GetProcessHeap();
                              HeapFree(v143, 0, (LPVOID)v1279);
                              *(_QWORD *)(ullAugend + 40) = 0LL;
                            }
                            v144 = GetProcessHeap();
                            HeapFree(v144, 0, (LPVOID)ullAugend);
                          }
                          else
                          {
                            v125 = -1073741801;
                            pullResult = 0LL;
                          }
                          v126 = v1283;
                          goto LABEL_165;
                        }
                      }
                      v318 = GetProcessHeap();
                      HeapFree(v318, 0, v69);
                    }
                  }
                  v23 = -805306219;
                  goto LABEL_465;
                }
                for ( i17 = 0; i17 < v62; ++i17 )
                {
                  v64 = *v61 + 4;
                  if ( *v61 >= 0xFFFFFFFC || (_DWORD *)((char *)v61 + v64) < v61 )
                  {
                    goto LABEL_466;
                  }
                  v61 = (_DWORD *)((char *)v61 + v64);
                }
                if ( v61 + 1 >= v61 )
                {
                  if ( (unsigned __int64)(v61 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                  {
                    goto LABEL_47;
                  }
                  *v61 = 4;
                  v61[1] = 4;
                  goto LABEL_130;
                }
LABEL_466:
                v23 = v55;
                goto LABEL_474;
              }
            }
          }
          else
          {
            v23 = -1073741811;
          }
          v55 = -1073741675;
          goto LABEL_105;
        }
        for ( i18 = 0; i18 < v48; ++i18 )
        {
          v50 = *(_DWORD *)v47 + 4;
          if ( v50 < v38 || v47 + v50 < v47 )
          {
            goto LABEL_469;
          }
          v47 += v50;
        }
        if ( v47 + 4 < v47 )
        {
LABEL_469:
          v23 = -1073741675;
        }
        else
        {
          if ( v47 + 12 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            v51 = v1281;
            *(_DWORD *)v47 = 8;
            *(_QWORD *)(v47 + 4) = v51;
            goto LABEL_85;
          }
          v23 = -1073741789;
        }
LABEL_473:
        v1262 = (ULONGLONG)v27;
        goto LABEL_474;
      }
    }
LABEL_470:
    v23 = -1073741675;
    goto LABEL_474;
  }
  return 0LL;
}
