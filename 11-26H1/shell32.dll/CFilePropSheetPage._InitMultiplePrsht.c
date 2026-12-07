/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEBAPEBGXZ
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetVolumeFlags
 *     HIDA_FillFindData
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     SetDlgItemTextWithToolTip
 *     StringCchLengthW
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(CFilePropSheetPage *this)
{
  CFilePropSheetPage *v1; // rdi
  BOOL v2; // r13d
  UINT v3; // r14d
  int v4; // r12d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // esi
  void **v8; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // edi
  void *v11; // rax
  unsigned __int16 *v12; // rax
  int v13; // ecx
  int v14; // r8d
  void **v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  void **v18; // rax
  UINT v19; // r11d
  HLOCAL v20; // rax
  HANDLE ProcessHeap; // rax
  _OWORD *v22; // rax
  signed int v23; // esi
  HANDLE v24; // rax
  _QWORD *v25; // rax
  void *v26; // r11
  NTSTATUS v27; // eax
  UINT v28; // ecx
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  size_t v32; // rdx
  void *v33; // r11
  void *v34; // rcx
  NTSTATUS v35; // eax
  UINT v36; // r10d
  NTSTATUS v37; // eax
  UINT v38; // r10d
  NTSTATUS v39; // eax
  UINT v40; // esi
  HANDLE v41; // rax
  LPVOID v42; // r10
  int v43; // edx
  _DWORD *v44; // r10
  int v45; // esi
  UINT v46; // r11d
  UINT v47; // eax
  UINT *v48; // r10
  ULONGLONG v49; // r10
  _DWORD *v50; // r10
  _OWORD *v51; // rax
  _OWORD *v52; // r11
  UINT v53; // eax
  UINT v54; // ecx
  UINT *v55; // r10
  void *v56; // r11
  ULONGLONG v57; // r10
  _DWORD *v58; // r10
  UINT v59; // ecx
  UINT *v60; // rax
  void *v61; // r10
  void *v62; // r11
  size_t v63; // rdx
  UINT v64; // edx
  int v65; // esi
  UINT *v66; // rax
  UINT v67; // eax
  UINT v68; // ecx
  UINT v69; // r10d
  size_t v70; // r8
  UINT *v71; // r10
  UINT v72; // r11d
  ULONGLONG v73; // r10
  int v74; // r11d
  int v75; // edx
  _DWORD *v76; // r10
  UINT v77; // r11d
  UINT v78; // eax
  UINT *v79; // r10
  UINT v80; // r11d
  ULONGLONG v81; // r10
  UINT *v82; // r10
  UINT v83; // ecx
  UINT v84; // r10d
  UINT v85; // r11d
  UINT v86; // r11d
  UINT v87; // r11d
  UINT v88; // r11d
  NTSTATUS v89; // esi
  size_t v90; // r10
  UINT v91; // r11d
  UINT v92; // eax
  UINT v93; // esi
  HANDLE v94; // rax
  _DWORD *v95; // rax
  ULONGLONG v96; // rdx
  size_t v97; // rcx
  __int64 v98; // r10
  UINT v99; // ecx
  HANDLE v100; // rax
  void *v101; // r8
  unsigned __int8 v102; // al
  unsigned int v103; // r9d
  unsigned __int64 v104; // rcx
  unsigned __int8 *v105; // r10
  unsigned __int64 v106; // rsi
  int v107; // edx
  UINT v108; // r11d
  int v109; // r8d
  UINT v110; // ecx
  unsigned int v111; // r8d
  unsigned int v112; // ecx
  int v113; // r10d
  unsigned int v114; // r11d
  _BYTE *v115; // rdi
  char v116; // bl
  UINT v117; // edi
  unsigned __int64 v118; // rax
  _BYTE *v119; // r15
  UINT v120; // r12d
  UINT v121; // r14d
  int v122; // esi
  int v123; // r11d
  int v124; // r8d
  int v125; // r9d
  int v126; // edx
  int v127; // r10d
  int v128; // r8d
  unsigned int v129; // r10d
  int v130; // r8d
  int v131; // r10d
  int v132; // r8d
  int v133; // r10d
  int v134; // r8d
  int v135; // r10d
  unsigned int v136; // r8d
  unsigned int v137; // r9d
  int v138; // edx
  int v139; // r8d
  int v140; // r9d
  int v141; // edx
  int v142; // r8d
  int v143; // r9d
  int v144; // edx
  int v145; // r8d
  unsigned int v146; // edi
  HANDLE v147; // rax
  _QWORD *v148; // rsi
  int v149; // esi
  HANDLE v150; // rax
  void *v151; // rax
  HANDLE v152; // rax
  _OWORD *v153; // rax
  HANDLE v154; // rax
  _QWORD *v155; // rax
  size_t v156; // rax
  HANDLE v157; // rax
  HANDLE v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  ULONGLONG v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  NTSTATUS v167; // esi
  UINT *v168; // r10
  UINT v169; // r11d
  UINT v170; // r11d
  UINT v171; // esi
  HANDLE v172; // rax
  _DWORD *v173; // rax
  const void **v174; // r10
  ULONGLONG v175; // rcx
  ULONGLONG v176; // rcx
  void *v177; // r10
  HANDLE v178; // rax
  NTSTATUS v179; // eax
  unsigned __int64 v180; // rax
  int v181; // esi
  UINT *v182; // rax
  UINT v183; // ecx
  ULONGLONG v184; // rdx
  _DWORD *v185; // rax
  UINT v186; // ecx
  UINT v187; // esi
  HANDLE v188; // rax
  LPVOID v189; // rsi
  int v190; // esi
  UINT v191; // edx
  UINT v192; // ecx
  void *v193; // r10
  void *v194; // r11
  signed int v195; // eax
  int v196; // esi
  bool v197; // sf
  FARPROC v198; // rax
  int v199; // eax
  UINT v200; // r11d
  unsigned int *v201; // r10
  UINT v202; // edx
  NTSTATUS v203; // esi
  unsigned int *v204; // rcx
  int v205; // r11d
  size_t v206; // rcx
  UINT v207; // edx
  int v208; // r11d
  UINT v209; // edx
  int v210; // r11d
  int v211; // r11d
  UINT v212; // edx
  int v213; // r11d
  int v214; // edx
  int v215; // r11d
  HANDLE v216; // rax
  _QWORD *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  void *v221; // rax
  size_t v222; // rax
  HANDLE v223; // rax
  void *v224; // rax
  size_t v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  unsigned int *v230; // rdx
  int v231; // esi
  unsigned __int64 v232; // rsi
  void *v233; // r9
  unsigned __int8 v234; // al
  unsigned __int8 *v235; // r11
  signed int v236; // edx
  unsigned int v237; // r10d
  int v238; // ebx
  int v239; // r8d
  UINT v240; // ecx
  UINT v241; // r10d
  unsigned int v242; // r8d
  int v243; // ecx
  unsigned int v244; // r11d
  _BYTE *v245; // rbx
  char v246; // di
  int v247; // r12d
  int v248; // r9d
  UINT v249; // ebx
  _BYTE *v250; // rax
  unsigned __int64 v251; // r13
  UINT v252; // r15d
  int v253; // r14d
  int v254; // esi
  int v255; // r11d
  int v256; // r9d
  UINT v257; // r10d
  unsigned int v258; // edx
  UINT v259; // r8d
  int v260; // r9d
  unsigned int v261; // edx
  UINT v262; // r8d
  UINT v263; // r9d
  int v264; // r10d
  UINT v265; // r8d
  int v266; // edx
  UINT v267; // r10d
  unsigned int v268; // ebx
  UINT v269; // r10d
  int v270; // ebx
  UINT v271; // r10d
  int v272; // ebx
  int v273; // r10d
  UINT v274; // ebx
  UINT v275; // r10d
  UINT v276; // ebx
  UINT v277; // r10d
  UINT v278; // ebx
  unsigned __int64 m; // rcx
  void *v280; // rsi
  HANDLE v281; // rax
  LPVOID v282; // rsi
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  void *v289; // rsi
  HANDLE v290; // rax
  LPVOID v291; // rsi
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  void *v296; // rsi
  HANDLE v297; // rax
  NTSTATUS v298; // esi
  UINT v299; // edx
  void *v300; // r10
  void *v301; // r11
  ULONGLONG v302; // rdx
  UINT v303; // edx
  unsigned int v304; // edx
  void *v305; // r10
  void *v306; // r11
  size_t v307; // r11
  ULONGLONG v308; // r10
  UINT *v309; // r10
  unsigned __int64 v310; // r11
  int v311; // eax
  ULONGLONG v312; // r10
  void *v313; // rcx
  size_t v314; // r8
  HANDLE v315; // rax
  int v316; // edx
  size_t v317; // rcx
  _DWORD *v318; // r10
  int v319; // r11d
  signed int *v320; // rsi
  int v321; // r11d
  unsigned int *v322; // rcx
  int v323; // r11d
  ULONGLONG v324; // r10
  int v325; // r11d
  LPVOID *v326; // rdx
  size_t v327; // rcx
  unsigned int v328; // r11d
  unsigned int *v329; // rcx
  int v330; // r11d
  ULONGLONG v331; // r10
  int v332; // r11d
  UINT *v333; // rdx
  _DWORD *v334; // rcx
  unsigned int v335; // r11d
  unsigned int *v336; // rcx
  int v337; // r11d
  ULONGLONG v338; // rdx
  size_t v339; // r10
  int v340; // r11d
  size_t v341; // rcx
  unsigned int v342; // r11d
  unsigned int *v343; // rcx
  int v344; // r11d
  ULONGLONG v345; // r10
  int v346; // r11d
  UINT *v347; // rdx
  size_t v348; // rcx
  unsigned int v349; // r11d
  unsigned int v350; // r10d
  int v351; // r11d
  int v352; // r10d
  int *v353; // rcx
  void *v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  HANDLE v357; // rax
  HANDLE v358; // rax
  HANDLE v359; // rax
  _OWORD *v360; // rax
  HANDLE v361; // rax
  _QWORD *v362; // rax
  void *v363; // r10
  UINT v364; // ecx
  UINT v365; // r11d
  UINT v366; // r11d
  UINT v367; // r11d
  UINT v368; // esi
  HANDLE v369; // rax
  _DWORD *v370; // rsi
  _OWORD *v371; // r10
  _QWORD *v372; // r11
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  HANDLE v376; // rax
  int v377; // edx
  UINT v378; // eax
  UINT v379; // ecx
  UINT *v380; // rsi
  NTSTATUS v381; // eax
  void *v382; // r11
  ULONGLONG v383; // r10
  _OWORD *v384; // rax
  UINT v385; // eax
  UINT v386; // ecx
  UINT *v387; // rsi
  NTSTATUS v388; // eax
  void *v389; // r11
  ULONGLONG v390; // r10
  UINT v391; // eax
  UINT v392; // ecx
  UINT *v393; // rsi
  NTSTATUS v394; // eax
  void *v395; // r11
  ULONGLONG v396; // r10
  UINT v397; // ecx
  UINT v398; // esi
  NTSTATUS v399; // esi
  ULONGLONG v400; // r11
  UINT v401; // eax
  UINT v402; // esi
  HANDLE v403; // rax
  _DWORD *v404; // rax
  ULONGLONG v405; // rdx
  ULONGLONG v406; // rcx
  __int64 v407; // r10
  __int64 v408; // rax
  HANDLE v409; // rax
  int LastError; // esi
  SIZE_T v411; // rsi
  unsigned __int8 v412; // al
  unsigned int v413; // r9d
  unsigned __int64 v414; // rdx
  unsigned __int8 *v415; // r10
  int v416; // edx
  UINT v417; // r11d
  int v418; // r8d
  int v419; // ecx
  unsigned int v420; // r8d
  unsigned int v421; // r9d
  unsigned int v422; // ecx
  int v423; // r10d
  unsigned int v424; // r11d
  _BYTE *v425; // rdi
  char v426; // bl
  unsigned int v427; // r9d
  int v428; // r12d
  _BYTE *v429; // rdi
  __int64 v430; // rax
  UINT v431; // r13d
  int v432; // r15d
  int v433; // esi
  int v434; // r11d
  int v435; // r10d
  int v436; // r8d
  int v437; // r9d
  unsigned int v438; // edx
  int v439; // r8d
  int v440; // ecx
  int v441; // edx
  int v442; // r9d
  int v443; // r10d
  unsigned int v444; // r8d
  unsigned int v445; // r9d
  int v446; // edx
  int v447; // r8d
  int v448; // r9d
  int v449; // edx
  int v450; // r8d
  int v451; // r9d
  int v452; // edx
  int v453; // r8d
  unsigned int v454; // r9d
  int v455; // edx
  HANDLE v456; // rax
  _DWORD *v457; // rsi
  int v458; // esi
  void *v459; // rax
  HANDLE v460; // rax
  ULONGLONG v461; // rax
  HANDLE v462; // rax
  HANDLE v463; // rax
  HANDLE v464; // rax
  HANDLE v465; // rax
  UINT *v466; // r10
  HANDLE v467; // rax
  void *v468; // rax
  HANDLE v469; // rax
  _OWORD *v470; // rax
  HANDLE v471; // rax
  _QWORD *v472; // rax
  LPVOID v473; // rax
  HANDLE v474; // rax
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  NTSTATUS v478; // esi
  UINT v479; // r11d
  __int64 v480; // r10
  UINT v481; // r11d
  __int64 v482; // r10
  UINT v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  LPVOID v486; // rcx
  HANDLE v487; // rax
  LPVOID v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  LPVOID v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  HANDLE v498; // rax
  HANDLE v499; // rax
  HANDLE v500; // rax
  NTSTATUS v501; // eax
  int v502; // edx
  _DWORD *v503; // r10
  unsigned int v504; // r11d
  int *v505; // rcx
  ULONGLONG v506; // rcx
  int v507; // r10d
  unsigned int v508; // r11d
  int v509; // r10d
  const void **v510; // r10
  __int64 v511; // r10
  ULONGLONG v512; // rcx
  __int64 v513; // r10
  __int64 v514; // r10
  ULONGLONG v515; // rcx
  __int64 v516; // r10
  NTSTATUS v517; // eax
  unsigned __int64 v518; // rax
  HANDLE v519; // rax
  void *v520; // r10
  void *v521; // r11
  UINT *v522; // rcx
  UINT v523; // edx
  UINT v524; // r11d
  UINT v525; // esi
  HANDLE v526; // rax
  unsigned int *v527; // rax
  unsigned int *v528; // r10
  unsigned int v529; // r10d
  ULONGLONG v530; // rdx
  ULONGLONG v531; // rcx
  unsigned int v532; // r10d
  unsigned int v533; // r11d
  int v534; // r10d
  UINT v535; // edx
  UINT v536; // ecx
  UINT v537; // r11d
  UINT v538; // r10d
  bool v539; // sf
  FARPROC ProcAddress; // rax
  int v541; // eax
  UINT v542; // r11d
  UINT v543; // edx
  NTSTATUS v544; // esi
  unsigned int *v545; // rcx
  int v546; // r11d
  ULONGLONG v547; // rcx
  UINT v548; // edx
  int v549; // r11d
  UINT v550; // edx
  int v551; // r11d
  int v552; // r11d
  UINT v553; // edx
  int v554; // r11d
  int v555; // edx
  int v556; // r11d
  HANDLE v557; // rax
  unsigned int *v558; // rax
  unsigned int *v559; // rsi
  HANDLE v560; // rax
  void *v561; // rax
  HANDLE v562; // rax
  void *v563; // rax
  ULONGLONG v564; // rax
  HANDLE v565; // rax
  void *v566; // rax
  LPVOID v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  unsigned int *v572; // rdx
  unsigned __int64 v573; // rsi
  void *v574; // r9
  unsigned __int8 v575; // al
  unsigned __int64 v576; // rdx
  UINT v577; // r11d
  unsigned int v578; // r10d
  unsigned __int8 *v579; // rbx
  int v580; // r8d
  int v581; // ecx
  unsigned int v582; // r11d
  int v583; // ecx
  unsigned int v584; // r8d
  _BYTE *v585; // rdi
  char v586; // bl
  unsigned __int8 *v587; // rbx
  _BYTE *v588; // rax
  char *v589; // r13
  UINT v590; // r12d
  int v591; // r15d
  int v592; // r14d
  int v593; // esi
  int v594; // r8d
  unsigned int v595; // r10d
  UINT v596; // r9d
  unsigned int v597; // edx
  UINT v598; // r8d
  int v599; // r9d
  unsigned int v600; // edx
  UINT v601; // r8d
  UINT v602; // r10d
  int v603; // r11d
  UINT v604; // r9d
  UINT v605; // r8d
  unsigned int v606; // r9d
  UINT v607; // edx
  UINT v608; // r8d
  UINT v609; // r9d
  int v610; // edx
  UINT v611; // r8d
  UINT v612; // r9d
  UINT v613; // r10d
  int v614; // r8d
  UINT v615; // r9d
  UINT v616; // r11d
  unsigned __int64 j; // rcx
  NTSTATUS v618; // esi
  UINT v619; // edx
  ULONGLONG v620; // r10
  void *v621; // r11
  ULONGLONG v622; // rdx
  UINT v623; // edx
  ULONGLONG v624; // rdx
  const void *v625; // rcx
  void *v626; // rcx
  ULONGLONG v627; // r10
  void *v628; // r11
  ULONGLONG v629; // r11
  void *v630; // r10
  UINT *v631; // r10
  size_t v632; // r11
  ULONGLONG v633; // r10
  void *v634; // r9
  UINT v635; // edx
  HANDLE v636; // rax
  int v637; // eax
  int v638; // esi
  HLOCAL v639; // rax
  HANDLE v640; // rax
  _OWORD *v641; // rax
  _OWORD *v642; // rsi
  HANDLE v643; // rax
  _QWORD *v644; // rax
  signed int v645; // eax
  void *v646; // r11
  UINT v647; // ecx
  void *v648; // r10
  size_t v649; // rdx
  void *v650; // r11
  NTSTATUS v651; // eax
  NTSTATUS v652; // eax
  UINT v653; // r10d
  void *v654; // r11
  UINT v655; // r10d
  UINT v656; // esi
  HANDLE v657; // rax
  LPVOID v658; // r10
  void *v659; // rax
  UINT v660; // esi
  NTSTATUS v661; // eax
  int v662; // edx
  _DWORD *v663; // r10
  UINT v664; // r11d
  UINT *v665; // r10
  UINT v666; // r11d
  ULONGLONG v667; // r10
  _DWORD *v668; // r10
  _OWORD *v669; // rax
  UINT *v670; // r10
  NTSTATUS v671; // eax
  UINT v672; // eax
  ULONGLONG v673; // r10
  _DWORD *v674; // r10
  UINT v675; // eax
  UINT *v676; // r10
  NTSTATUS v677; // eax
  void *v678; // r11
  UINT v679; // ecx
  ULONGLONG v680; // r10
  _DWORD *v681; // r10
  UINT *v682; // rax
  UINT v683; // eax
  UINT v684; // ecx
  UINT v685; // r10d
  size_t v686; // r8
  UINT *v687; // r10
  UINT v688; // r11d
  ULONGLONG v689; // r10
  int v690; // r11d
  _DWORD *v691; // r10
  UINT v692; // r11d
  UINT *v693; // r10
  UINT v694; // r10d
  UINT v695; // r11d
  UINT v696; // eax
  ULONGLONG v697; // r10
  UINT v698; // edx
  UINT *v699; // r10
  UINT v700; // r11d
  UINT v701; // r10d
  UINT v702; // r11d
  UINT v703; // r10d
  UINT v704; // r11d
  UINT v705; // r10d
  UINT v706; // r11d
  UINT v707; // r10d
  UINT v708; // r11d
  int v709; // eax
  LPVOID v710; // r10
  UINT v711; // r11d
  UINT v712; // eax
  int v713; // esi
  UINT v714; // esi
  HANDLE v715; // rax
  char *v716; // rax
  char *v717; // rsi
  ULONGLONG v718; // rdx
  size_t v719; // rcx
  UINT v720; // ecx
  HANDLE v721; // rax
  size_t v722; // rsi
  UINT v723; // r10d
  unsigned __int8 v724; // al
  size_t v725; // rdx
  unsigned int v726; // edx
  int v727; // r11d
  unsigned int v728; // r9d
  unsigned __int8 *v729; // rdi
  int v730; // r8d
  unsigned int v731; // r9d
  UINT v732; // ecx
  int v733; // r8d
  unsigned int v734; // r11d
  _BYTE *v735; // rbx
  char v736; // di
  int v737; // r9d
  UINT v738; // r8d
  unsigned __int8 *v739; // rdi
  _BYTE *v740; // rax
  size_t v741; // r13
  int v742; // r15d
  UINT v743; // r14d
  unsigned int v744; // r12d
  int v745; // esi
  int v746; // r11d
  int v747; // edx
  int v748; // r9d
  int v749; // r10d
  int v750; // r8d
  int v751; // r9d
  unsigned int v752; // edx
  UINT v753; // r8d
  UINT v754; // ecx
  UINT v755; // edx
  int v756; // r9d
  UINT v757; // r10d
  UINT v758; // r8d
  unsigned int v759; // r9d
  int v760; // edx
  int v761; // r8d
  int v762; // r9d
  UINT v763; // edx
  int v764; // r8d
  int v765; // r10d
  int v766; // edx
  UINT v767; // r9d
  unsigned int v768; // r8d
  int v769; // edx
  HANDLE v770; // rax
  _QWORD *v771; // rsi
  int v772; // esi
  void *v773; // rax
  HANDLE v774; // rax
  size_t v775; // rax
  HANDLE v776; // rax
  HANDLE v777; // rax
  HANDLE v778; // rax
  HANDLE v779; // rax
  UINT *v780; // r10
  HANDLE v781; // rax
  void *v782; // rax
  HANDLE v783; // rax
  _OWORD *v784; // rax
  HANDLE v785; // rax
  _QWORD *v786; // rax
  ULONGLONG v787; // rax
  HANDLE v788; // rax
  HANDLE v789; // rax
  HANDLE v790; // rax
  HANDLE v791; // rax
  __int64 v792; // r10
  __int64 v793; // r10
  UINT v794; // esi
  HANDLE v795; // rax
  _DWORD *v796; // rax
  LPVOID v797; // rcx
  HANDLE v798; // rax
  _QWORD *v799; // rax
  HANDLE v800; // rax
  HANDLE v801; // rax
  HANDLE v802; // rax
  HANDLE v803; // rax
  HANDLE v804; // rax
  HANDLE v805; // rax
  _QWORD *v806; // rax
  HANDLE v807; // rax
  HANDLE v808; // rax
  HANDLE v809; // rax
  HANDLE v810; // rax
  HANDLE v811; // rax
  const void **v812; // rsi
  ULONGLONG v813; // rcx
  ULONGLONG v814; // rcx
  NTSTATUS v815; // eax
  unsigned __int64 v816; // rax
  HANDLE v817; // rax
  void *v818; // r10
  void *v819; // r11
  UINT *v820; // rcx
  int v821; // esi
  unsigned int v822; // r10d
  size_t v823; // rcx
  unsigned int v824; // r10d
  unsigned int v825; // r11d
  int v826; // r10d
  UINT v827; // r11d
  UINT v828; // r11d
  UINT v829; // r11d
  UINT v830; // r10d
  UINT v831; // esi
  HANDLE v832; // rax
  unsigned int *v833; // rax
  unsigned int *v834; // r10
  signed int v835; // eax
  FARPROC v836; // rax
  int v837; // eax
  UINT v838; // r11d
  UINT v839; // edx
  NTSTATUS v840; // esi
  void *v841; // rcx
  int v842; // r11d
  size_t v843; // rcx
  UINT v844; // edx
  int v845; // r11d
  UINT v846; // edx
  int v847; // r11d
  int v848; // r11d
  UINT v849; // edx
  int v850; // r11d
  int v851; // edx
  int v852; // r11d
  HANDLE v853; // rax
  unsigned int *v854; // rax
  unsigned int *v855; // rsi
  HANDLE v856; // rax
  void *v857; // rax
  HANDLE v858; // rax
  void *v859; // rax
  size_t v860; // rax
  HANDLE v861; // rax
  void *v862; // rax
  size_t v863; // rax
  HANDLE v864; // rax
  HANDLE v865; // rax
  HANDLE v866; // rax
  HANDLE v867; // rax
  unsigned int *v868; // rdx
  unsigned __int64 v869; // rsi
  void *v870; // r9
  unsigned __int8 v871; // al
  int v872; // edx
  UINT v873; // r11d
  unsigned int v874; // r10d
  unsigned __int8 *v875; // rbx
  int v876; // r8d
  UINT v877; // ecx
  UINT v878; // r10d
  unsigned int v879; // r11d
  int v880; // ecx
  unsigned int v881; // r8d
  _BYTE *v882; // rdi
  char v883; // bl
  int v884; // r11d
  int v885; // edx
  unsigned __int8 *v886; // rbx
  _BYTE *v887; // rax
  unsigned __int64 v888; // r13
  UINT v889; // r15d
  UINT v890; // r12d
  int v891; // r14d
  int v892; // esi
  int v893; // r8d
  unsigned int v894; // r10d
  int v895; // r9d
  unsigned int v896; // edx
  int v897; // r8d
  int v898; // r9d
  unsigned int v899; // edx
  int v900; // r8d
  UINT v901; // r10d
  int v902; // r11d
  unsigned int v903; // r9d
  UINT v904; // r8d
  unsigned int v905; // r9d
  int v906; // edx
  UINT v907; // r8d
  int v908; // r9d
  int v909; // edx
  UINT v910; // r8d
  int v911; // r9d
  UINT v912; // r10d
  int v913; // r8d
  unsigned int v914; // r9d
  UINT v915; // r11d
  unsigned __int64 n; // rcx
  NTSTATUS v917; // esi
  UINT v918; // edx
  ULONGLONG v919; // r10
  void *v920; // r11
  ULONGLONG v921; // rdx
  UINT v922; // edx
  ULONGLONG v923; // rdx
  const void *v924; // rcx
  size_t v925; // rcx
  ULONGLONG v926; // r10
  void *v927; // r11
  size_t v928; // r11
  size_t v929; // r10
  UINT *v930; // r10
  ULONGLONG v931; // r11
  ULONGLONG v932; // r10
  void *v933; // r9
  UINT v934; // edx
  HANDLE v935; // rax
  int v936; // eax
  NTSTATUS v937; // eax
  int v938; // edx
  unsigned int *v939; // r10
  int v940; // r11d
  signed int *v941; // rcx
  HANDLE v942; // rax
  HANDLE v943; // rax
  HANDLE v944; // rax
  void *v945; // rsi
  HANDLE v946; // rax
  HANDLE v947; // rax
  _OWORD *v948; // rax
  void *v949; // rsi
  void *v950; // rbx
  unsigned int *v951; // rcx
  int v952; // r11d
  unsigned int v953; // esi
  int v954; // r11d
  ULONGLONG v955; // r10
  int v956; // r11d
  ULONGLONG *v957; // rdx
  unsigned int *v958; // rcx
  unsigned int v959; // r11d
  unsigned int v960; // esi
  int v961; // r11d
  ULONGLONG v962; // r10
  int v963; // r11d
  _DWORD *v964; // rdx
  unsigned int *v965; // rcx
  size_t v966; // rsi
  ULONGLONG v967; // rdx
  size_t v968; // r10
  unsigned int v969; // r11d
  unsigned int v970; // r11d
  size_t v971; // rcx
  NTSTATUS v972; // eax
  unsigned int *v973; // rcx
  int v974; // r11d
  ULONGLONG v975; // r10
  int v976; // r11d
  UINT *v977; // rdx
  size_t v978; // rcx
  unsigned int v979; // r11d
  NTSTATUS v980; // eax
  unsigned int v981; // r10d
  int v982; // r11d
  int v983; // r10d
  int *v984; // rcx
  HANDLE v985; // rax
  _QWORD *v986; // rax
  void *v987; // r10
  UINT v988; // ecx
  UINT v989; // r11d
  UINT v990; // r11d
  UINT v991; // r11d
  UINT v992; // esi
  HANDLE v993; // rax
  _DWORD *v994; // rax
  _DWORD *v995; // rsi
  _QWORD *v996; // r11
  void *v997; // rdi
  HANDLE v998; // rax
  void *v999; // rdi
  HANDLE v1000; // rax
  HANDLE v1001; // rax
  HANDLE v1002; // rax
  int v1003; // edx
  _OWORD *v1004; // r10
  UINT v1005; // eax
  UINT v1006; // ecx
  UINT *v1007; // rsi
  NTSTATUS v1008; // eax
  void *v1009; // r10
  _OWORD *v1010; // rax
  UINT v1011; // eax
  UINT v1012; // ecx
  UINT *v1013; // rsi
  NTSTATUS v1014; // eax
  void *v1015; // r10
  UINT v1016; // eax
  UINT v1017; // ecx
  UINT *v1018; // rsi
  NTSTATUS v1019; // eax
  void *v1020; // r10
  UINT v1021; // ecx
  UINT v1022; // esi
  UINT v1023; // esi
  int v1024; // ecx
  void *v1025; // r10
  LPVOID v1026; // r11
  UINT v1027; // eax
  UINT v1028; // esi
  HANDLE v1029; // rax
  char *v1030; // rax
  char *v1031; // rsi
  ULONGLONG v1032; // rdx
  size_t v1033; // rcx
  UINT v1034; // edx
  HANDLE v1035; // rax
  UINT v1036; // r10d
  unsigned int *v1037; // rsi
  int v1038; // ecx
  LPVOID v1039; // r8
  unsigned __int8 v1040; // al
  ULONGLONG v1041; // rdx
  unsigned __int8 *v1042; // r10
  unsigned int v1043; // edx
  int v1044; // r11d
  unsigned int v1045; // r9d
  int v1046; // r8d
  UINT v1047; // ecx
  unsigned int v1048; // r9d
  unsigned int v1049; // r8d
  unsigned int v1050; // ecx
  int v1051; // r11d
  _BYTE *v1052; // rdi
  unsigned int v1053; // ebx
  char v1054; // si
  UINT v1055; // r8d
  ULONGLONG v1056; // rdx
  _BYTE *v1057; // rdi
  ULONGLONG v1058; // rax
  int v1059; // r14d
  UINT v1060; // r13d
  unsigned int v1061; // r15d
  int v1062; // esi
  int v1063; // r11d
  int v1064; // r10d
  int v1065; // r8d
  int v1066; // r9d
  int v1067; // edx
  int v1068; // r10d
  UINT v1069; // r8d
  unsigned int v1070; // r10d
  int v1071; // r8d
  int v1072; // r10d
  int v1073; // r8d
  int v1074; // r10d
  int v1075; // r8d
  int v1076; // r10d
  unsigned int v1077; // r8d
  unsigned int v1078; // r9d
  int v1079; // edx
  int v1080; // r8d
  int v1081; // r9d
  int v1082; // edx
  int v1083; // r8d
  int v1084; // r10d
  int v1085; // edx
  int v1086; // r9d
  unsigned int v1087; // r8d
  int v1088; // edx
  HANDLE v1089; // rax
  _QWORD *v1090; // rbx
  const void **v1091; // rbx
  HANDLE v1092; // rax
  size_t v1093; // rax
  HANDLE v1094; // rax
  HANDLE v1095; // rax
  HANDLE v1096; // rax
  HANDLE v1097; // rax
  HANDLE v1098; // rax
  void *v1099; // rax
  HANDLE v1100; // rax
  _OWORD *v1101; // rax
  HANDLE v1102; // rax
  _QWORD *v1103; // rax
  HANDLE v1104; // rax
  HANDLE v1105; // rax
  HANDLE v1106; // rax
  HANDLE v1107; // rax
  size_t v1108; // rax
  UINT v1109; // r11d
  UINT v1110; // r11d
  UINT v1111; // ebx
  HANDLE v1112; // rax
  _DWORD *v1113; // rax
  void *v1114; // rdi
  ULONGLONG v1115; // rcx
  ULONGLONG v1116; // rcx
  signed int v1117; // eax
  HANDLE v1118; // rax
  int v1119; // eax
  NTSTATUS v1120; // eax
  unsigned __int64 v1121; // rax
  NTSTATUS v1122; // ecx
  void *v1123; // r10
  void *v1124; // r11
  UINT v1125; // edx
  UINT *v1126; // rcx
  NTSTATUS v1127; // eax
  UINT v1128; // ebx
  HANDLE v1129; // rax
  unsigned int *v1130; // rax
  unsigned int v1131; // r10d
  UINT v1132; // ebx
  ULONGLONG v1133; // rdx
  size_t v1134; // rcx
  unsigned int v1135; // r11d
  int v1136; // r10d
  UINT v1137; // edx
  UINT v1138; // r10d
  unsigned int *v1139; // rbx
  int v1140; // eax
  bool v1141; // sf
  FARPROC v1142; // rax
  UINT v1143; // r10d
  UINT v1144; // edx
  int v1145; // r8d
  unsigned int *v1146; // rcx
  int v1147; // r10d
  unsigned int *v1148; // r11
  ULONGLONG v1149; // rbx
  UINT v1150; // edx
  int v1151; // r10d
  UINT v1152; // edx
  int v1153; // r10d
  ULONGLONG v1154; // r11
  UINT v1155; // edx
  int v1156; // r10d
  UINT v1157; // edx
  int v1158; // r10d
  UINT v1159; // r11d
  int v1160; // r10d
  int v1161; // r11d
  HANDLE v1162; // rax
  _DWORD *v1163; // rax
  HANDLE v1164; // rax
  void *v1165; // rcx
  HANDLE v1166; // rax
  void *v1167; // rcx
  ULONGLONG v1168; // rcx
  HANDLE v1169; // rax
  void *v1170; // rcx
  _QWORD *v1171; // rax
  HANDLE v1172; // rax
  HANDLE v1173; // rax
  HANDLE v1174; // rax
  HANDLE v1175; // rax
  DirectUI *v1176; // r9
  unsigned __int8 v1177; // al
  unsigned __int8 *v1178; // r8
  ULONGLONG v1179; // rdx
  unsigned int v1180; // r11d
  unsigned int v1181; // ecx
  UINT v1182; // edi
  UINT v1183; // ebx
  int v1184; // r10d
  char v1185; // dl
  _BYTE *v1186; // rcx
  UINT v1187; // r8d
  int v1188; // edi
  UINT v1189; // ebx
  UINT v1190; // eax
  char v1191; // r9
  UINT v1192; // r8d
  int v1193; // r15d
  UINT v1194; // r11d
  unsigned __int8 *v1195; // rax
  _BYTE *v1196; // r14
  UINT v1197; // r13d
  ULONGLONG v1198; // r12
  int v1199; // esi
  UINT v1200; // ebx
  unsigned int v1201; // r9d
  int v1202; // r8d
  unsigned int v1203; // edx
  UINT v1204; // r9d
  int v1205; // r8d
  unsigned int v1206; // edx
  int v1207; // r9d
  UINT v1208; // r10d
  int v1209; // r11d
  UINT v1210; // r8d
  UINT v1211; // r10d
  unsigned int v1212; // r8d
  UINT v1213; // r10d
  int v1214; // r8d
  UINT v1215; // r10d
  int v1216; // r8d
  UINT v1217; // r10d
  UINT v1218; // r8d
  UINT v1219; // r10d
  int v1220; // r8d
  UINT v1221; // r10d
  UINT v1222; // r8d
  ULONGLONG ii; // rcx
  void *v1224; // rdi
  NTSTATUS v1225; // r8d
  UINT v1226; // edx
  void *v1227; // r10
  void *v1228; // r11
  ULONGLONG v1229; // rdx
  UINT v1230; // edx
  size_t v1231; // rdx
  const void *v1232; // rcx
  ULONGLONG v1233; // rcx
  void *v1234; // r10
  void *v1235; // r11
  ULONGLONG v1236; // r11
  ULONGLONG v1237; // r10
  UINT *v1238; // r10
  size_t v1239; // r11
  ULONGLONG v1240; // r10
  void *v1241; // rdi
  HANDLE v1242; // rax
  size_t v1243; // rbx
  UINT v1244; // eax
  LPVOID v1245; // rcx
  HANDLE v1246; // rax
  _QWORD *v1247; // rbx
  HANDLE v1248; // rax
  HANDLE v1249; // rax
  HANDLE v1250; // rax
  HANDLE v1251; // rax
  void *v1252; // rbx
  HANDLE v1253; // rax
  HANDLE v1254; // rax
  _QWORD *v1255; // rbx
  void *v1256; // rsi
  HANDLE v1257; // rax
  void *v1258; // rsi
  HANDLE v1259; // rax
  void *v1260; // rsi
  HANDLE v1261; // rax
  HANDLE v1262; // rax
  HANDLE v1263; // rax
  NTSTATUS v1264; // eax
  _DWORD *v1265; // rcx
  unsigned int v1266; // r10d
  int *v1267; // rdx
  int v1268; // r10d
  unsigned int v1269; // r11d
  int v1270; // r10d
  int v1271; // ebx
  CFilePropSheetPage *v1272; // rax
  CFilePropSheetPage *v1273; // rsi
  char *not_null; // rbx
  __int64 v1275; // r8
  const char *v1276; // r9
  HWND DlgItem; // rax
  HWND v1278; // rcx
  HWND v1279; // rax
  HWND v1280; // rax
  UINT puResult; // [rsp+30h] [rbp-D0h] BYREF
  UINT uAugend; // [rsp+34h] [rbp-CCh] BYREF
  UINT v1284; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v1285; // [rsp+40h] [rbp-C0h]
  ULONGLONG v1286; // [rsp+48h] [rbp-B8h]
  ULONGLONG v1287; // [rsp+50h] [rbp-B0h]
  LPVOID v1288; // [rsp+58h] [rbp-A8h]
  UINT v1289; // [rsp+60h] [rbp-A0h] BYREF
  size_t k; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v1291; // [rsp+70h] [rbp-90h]
  UINT v1292; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v1293; // [rsp+80h] [rbp-80h]
  UINT v1294; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG i; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v1296; // [rsp+98h] [rbp-68h]
  unsigned __int8 v1297; // [rsp+A0h] [rbp-60h]
  UINT v1298; // [rsp+A4h] [rbp-5Ch] BYREF
  LPVOID v1299; // [rsp+A8h] [rbp-58h]
  size_t Size; // [rsp+B0h] [rbp-50h]
  size_t v1301; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v1302; // [rsp+C0h] [rbp-40h]
  signed int v1303; // [rsp+C8h] [rbp-38h]
  int v1304; // [rsp+CCh] [rbp-34h]
  int v1305; // [rsp+D0h] [rbp-30h]
  BOOL v1306; // [rsp+D4h] [rbp-2Ch]
  LPVOID v1307; // [rsp+D8h] [rbp-28h]
  ULONGLONG v1308; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-18h]
  ULONGLONG pullResult; // [rsp+F0h] [rbp-10h] BYREF
  signed int v1311; // [rsp+F8h] [rbp-8h]
  UINT v1312[2]; // [rsp+100h] [rbp+0h]
  size_t pcchLength; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v1314; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v1315; // [rsp+118h] [rbp+18h] BYREF
  ULONGLONG v1316; // [rsp+120h] [rbp+20h] BYREF
  void *Src; // [rsp+128h] [rbp+28h] BYREF
  ULONGLONG ullAddend; // [rsp+130h] [rbp+30h]
  ULONGLONG v1319; // [rsp+138h] [rbp+38h] BYREF
  ULONGLONG v1320; // [rsp+140h] [rbp+40h] BYREF
  UINT uAddend[4]; // [rsp+148h] [rbp+48h] BYREF
  UINT v1322[4]; // [rsp+158h] [rbp+58h] BYREF
  size_t v1323; // [rsp+168h] [rbp+68h] BYREF
  UINT v1324[4]; // [rsp+170h] [rbp+70h] BYREF
  UINT v1325[4]; // [rsp+180h] [rbp+80h] BYREF
  UINT v1326; // [rsp+190h] [rbp+90h] BYREF
  SIZE_T dwBytes; // [rsp+198h] [rbp+98h] BYREF
  ULONGLONG ullAugend; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1329; // [rsp+1A8h] [rbp+A8h] BYREF
  UINT v1330; // [rsp+1ACh] [rbp+ACh]
  UINT v1331; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1332; // [rsp+1B4h] [rbp+B4h] BYREF
  UINT v1333; // [rsp+1B8h] [rbp+B8h] BYREF
  int v1334; // [rsp+1BCh] [rbp+BCh]
  int v1335; // [rsp+1C0h] [rbp+C0h]
  int v1336; // [rsp+1C4h] [rbp+C4h]
  UINT v1337; // [rsp+1C8h] [rbp+C8h] BYREF
  CFilePropSheetPage *v1338; // [rsp+1D0h] [rbp+D0h]
  UINT v1339; // [rsp+1D8h] [rbp+D8h] BYREF
  UINT v1340; // [rsp+1DCh] [rbp+DCh] BYREF
  UINT v1341; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1342; // [rsp+1E4h] [rbp+E4h] BYREF
  int v1343; // [rsp+1E8h] [rbp+E8h]
  int v1344; // [rsp+1ECh] [rbp+ECh]
  UINT v1345; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1346; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1347; // [rsp+1F8h] [rbp+F8h] BYREF
  PCWSTR psz1; // [rsp+200h] [rbp+100h] BYREF
  int *v1349; // [rsp+208h] [rbp+108h] BYREF
  int *v1350; // [rsp+210h] [rbp+110h] BYREF
  HMODULE v1351; // [rsp+218h] [rbp+118h] BYREF
  HMODULE v1352; // [rsp+220h] [rbp+120h] BYREF
  HMODULE phModule; // [rsp+228h] [rbp+128h] BYREF
  HMODULE hModule; // [rsp+230h] [rbp+130h] BYREF
  __int128 v1355; // [rsp+238h] [rbp+138h] BYREF
  __int128 v1356; // [rsp+248h] [rbp+148h]
  __int128 v1357; // [rsp+258h] [rbp+158h] BYREF
  __int128 v1358; // [rsp+268h] [rbp+168h]
  __int128 v1359; // [rsp+278h] [rbp+178h] BYREF
  __int128 v1360; // [rsp+288h] [rbp+188h]
  __int128 v1361; // [rsp+298h] [rbp+198h] BYREF
  __int128 v1362; // [rsp+2A8h] [rbp+1A8h]
  LPCWSTR lpFileName; // [rsp+308h] [rbp+208h] BYREF
  int v1364; // [rsp+310h] [rbp+210h] BYREF
  __int64 v1365; // [rsp+318h] [rbp+218h] BYREF
  LPCITEMIDLIST pidl; // [rsp+320h] [rbp+220h] BYREF
  void *v1367; // [rsp+328h] [rbp+228h] BYREF
  SHFILEINFOW psfi; // [rsp+330h] [rbp+230h] BYREF
  WCHAR v1369[128]; // [rsp+5F0h] [rbp+4F0h] BYREF
  unsigned __int16 v1370[256]; // [rsp+6F0h] [rbp+5F0h] BYREF
  WCHAR Buffer[384]; // [rsp+8F0h] [rbp+7F0h] BYREF

  v1 = this;
  v1338 = this;
  v2 = 0;
  v3 = 1;
  v4 = 0;
  v1326 = -1;
  v5 = -1;
  v6 = -1;
  memset_0(v1370, 0, sizeof(v1370));
  psz1 = 0LL;
  lpFileName = 0LL;
  v1365 = 0LL;
  v7 = 0;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpFileName);
  if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)v1 + 161) + 640LL), 0LL, (LPCWSTR *)v8, 0LL, 0) )
  {
    goto LABEL_24;
  }
  do
  {
    FileAttributesW = GetFileAttributesW(lpFileName);
    v10 = 0;
    if ( FileAttributesW != -1 )
    {
      v10 = FileAttributesW;
    }
    v5 &= v10;
    v4 |= v10;
    if ( !v2 )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v11 = (void *)HIDA_ILClone(*(_QWORD *)(*((_QWORD *)v1338 + 161) + 640LL), v7);
      v1367 = v11;
      if ( v11 )
      {
        SHGetFileInfoW((LPCWSTR)v11, 0, &psfi, 0x2B8u, 0x408u);
      }
      if ( v1370[0] )
      {
        v12 = v1370;
        do
        {
          v13 = *(v12 - 212);
          v14 = *v12 - v13;
          if ( v14 )
          {
            break;
          }
          ++v12;
        }
        while ( v13 );
        v2 = v14 != 0;
      }
      else
      {
        StringCchCopyW(v1370, 0x100uLL, psfi.szTypeName);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v1367,
        0LL);
    }
    pidl = (LPCITEMIDLIST)HIDA_ILClone(*(_QWORD *)(*((_QWORD *)v1338 + 161) + 640LL), v7);
    if ( pidl && !v1365 && (v10 & 0x4000) != 0 )
    {
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v1365);
      GetSourceEnterpriseId(pidl, (unsigned __int16 **)v15);
    }
    v1 = v1338;
    v6 &= GetVolumeFlags((unsigned __int16 *)lpFileName, (LPWSTR)v1338 + 594, 0x30u);
    if ( v3 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName);
      if ( psz1 )
      {
        v3 = StrCmpIW(psz1, lpFileName) == 0;
      }
      else
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)&psz1,
          (char *)lpFileName,
          v16,
          v17);
      }
    }
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidl,
      0LL);
    ++v7;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpFileName);
  }
  while ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)v1338 + 161) + 640LL), v7, (LPCWSTR *)v18, 0LL, 0) );
  if ( (v6 & 0x40) != 0 )
  {
LABEL_24:
    *((_DWORD *)v1 + 11) = 1;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *((_DWORD *)v1 + 325) = 1;
  }
  CFilePropSheetPage::_SetInitialFileAttribs(v1, v5, v4);
  *(_OWORD *)((char *)v1 + 1332) = *(_OWORD *)((char *)v1 + 1304);
  *((_OWORD *)v1 + 84) = *(_OWORD *)((char *)v1 + 1316);
  v1343 = 0;
  v1344 = 0;
  v1349 = 0LL;
  v1284 = 0;
  v1323 = 0LL;
  v20 = LocalAlloc(v19, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v1323, v20);
  v1311 = -805306345;
  v1303 = -1073425151;
  v1301 = v1323;
  if ( v1323 )
  {
    v1330 = 0;
    v1334 = 0;
    v1285 = 0LL;
    *(_OWORD *)uAddend = 0LL;
    v1308 = 0LL;
    ProcessHeap = GetProcessHeap();
    v22 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1288 = v22;
    if ( !v22 )
    {
      v1288 = 0LL;
LABEL_30:
      v23 = -1073741801;
      LODWORD(v1287) = -1073741801;
      goto LABEL_522;
    }
    *v22 = xmmword_180724110;
    v22[1] = xmmword_180724120;
    v22[2] = xmmword_180724130;
    v22[3] = xmmword_180724140;
    v22[4] = xmmword_180724150;
    v22[5] = xmmword_180724160;
    v22[6] = xmmword_180724170;
    v22[7] = xmmword_180724180;
    v22[8] = xmmword_180724190;
    v22[9] = xmmword_1807241A0;
    v24 = GetProcessHeap();
    v25 = HeapAlloc(v24, 8u, 8uLL);
    lpMem = v25;
    if ( !v25 )
    {
      goto LABEL_30;
    }
    *v25 = qword_180724108;
    v1285 = v25;
    v1315 = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v23 = RtlUIntAdd(4u, 4u, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_521;
    }
    v27 = RtlUIntAdd(0, puResult, &uAugend);
    v23 = v27 | 0x10000000;
    LODWORD(v1287) = v27 | 0x10000000;
    if ( v27 < 0 )
    {
      goto LABEL_521;
    }
    puResult = v28;
    v23 = RtlUIntAdd(4u, 0xA0u, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_521;
    }
    v29 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v29 | 0x10000000;
    LODWORD(v1287) = v29 | 0x10000000;
    if ( v29 < 0 )
    {
      goto LABEL_521;
    }
    puResult = 0;
    v23 = RtlUIntAdd(4u, 8u, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_521;
    }
    v30 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v30 | 0x10000000;
    LODWORD(v1287) = v30 | 0x10000000;
    if ( v30 < 0 )
    {
      goto LABEL_521;
    }
    puResult = 0;
    v23 = RtlUIntAdd(4u, 8u, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_521;
    }
    v31 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v31 | 0x10000000;
    LODWORD(v1287) = v31 | 0x10000000;
    if ( v31 < 0 )
    {
      goto LABEL_521;
    }
    pcchLength = 0LL;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v32, &pcchLength) < 0 )
    {
      v23 = -1073741762;
      LODWORD(v1287) = -1073741762;
LABEL_42:
      v34 = v33;
LABEL_448:
      v1285 = v34;
      goto LABEL_522;
    }
    puResult = 0;
    v23 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_42;
    }
    v35 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v35 | 0x10000000;
    LODWORD(v1287) = v35 | 0x10000000;
    if ( v35 < 0 )
    {
      goto LABEL_521;
    }
    puResult = 0;
    v23 = RtlUIntAdd(v36, v36, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_42;
    }
    v37 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v37 | 0x10000000;
    LODWORD(v1287) = v37 | 0x10000000;
    if ( v37 < 0 )
    {
      goto LABEL_521;
    }
    puResult = 0;
    v23 = RtlUIntAdd(v38, v38, &puResult);
    LODWORD(v1287) = v23;
    if ( v23 < 0 )
    {
      goto LABEL_42;
    }
    v39 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v23 = v39 | 0x10000000;
    LODWORD(v1287) = v39 | 0x10000000;
    if ( v39 < 0 )
    {
LABEL_521:
      v1285 = v26;
      goto LABEL_522;
    }
    uAddend[1] = uAugend;
    v40 = uAugend;
    v41 = GetProcessHeap();
    v42 = HeapAlloc(v41, 8u, v40);
    if ( !v42 )
    {
      v23 = -1073741801;
      LODWORD(v1287) = -1073741801;
      v1285 = lpMem;
      goto LABEL_522;
    }
    v1289 = 0;
    *(_QWORD *)&uAddend[2] = v42;
    uAddend[0] = 0;
    lpMem = 0LL;
    LODWORD(pullResult) = 0;
    pcchLength = (size_t)v42;
    LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v42, 4uLL, &pullResult);
    if ( (v1287 & 0x80000000) != 0LL )
    {
      goto LABEL_52;
    }
    if ( (unsigned __int64)(v44 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_57;
    }
    *v44 = v43;
    *(_DWORD *)pullResult = 0;
    v46 = ++uAddend[0];
    v47 = 0;
    lpMem = 0LL;
    LODWORD(pullResult) = 0;
    v48 = *(UINT **)&uAddend[2];
    if ( *(_QWORD *)&uAddend[2] )
    {
      for ( pcchLength = *(_QWORD *)&uAddend[2]; ; v48 = (UINT *)pcchLength )
      {
        v1292 = v47;
        if ( v47 >= v46 )
        {
          break;
        }
        puResult = 0;
        LODWORD(v1287) = RtlUIntAdd(4u, *v48, &puResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        LODWORD(v1287) = RtlULongLongAdd(v49, puResult, &pcchLength);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        v47 = v1292 + 1;
      }
      LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v48, 4uLL, &pullResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      if ( (unsigned __int64)(v50 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_57;
      }
      *v50 = 160;
      v51 = (_OWORD *)pullResult;
      v52 = v1288;
      *(_OWORD *)pullResult = *(_OWORD *)v1288;
      v51[1] = v52[1];
      v51[2] = v52[2];
      v51[3] = v52[3];
      v51[4] = v52[4];
      v51[5] = v52[5];
      v51[6] = v52[6];
      v51[7] = v52[7];
      v51[8] = v52[8];
      v51[9] = v52[9];
    }
    else
    {
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(4u, 0xA0u, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
    }
    v53 = ++uAddend[0];
    v54 = 0;
    lpMem = 0LL;
    LODWORD(pullResult) = 0;
    v55 = *(UINT **)&uAddend[2];
    if ( *(_QWORD *)&uAddend[2] )
    {
      pcchLength = *(_QWORD *)&uAddend[2];
      while ( 1 )
      {
        v1292 = v54;
        if ( v54 >= v53 )
        {
          break;
        }
        puResult = 0;
        LODWORD(v1287) = RtlUIntAdd(4u, *v55, &puResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_520;
        }
        LODWORD(v1287) = RtlULongLongAdd(v57, puResult, &pcchLength);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_520;
        }
        v54 = v1292 + 1;
        v55 = (UINT *)pcchLength;
        v53 = uAddend[0];
      }
      LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v55, 4uLL, &pullResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
      if ( (unsigned __int64)(v58 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_111;
      }
      *v58 = 8;
      *(_QWORD *)pullResult = *(_QWORD *)v1285;
    }
    else
    {
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(4u, 8u, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
      LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
    }
    v59 = ++uAddend[0];
    lpMem = 0LL;
    LODWORD(pullResult) = 0;
    v60 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( *(_QWORD *)&uAddend[2] )
    {
      pcchLength = *(_QWORD *)&uAddend[2];
      v64 = 0;
      while ( 1 )
      {
        v1292 = v64;
        if ( v64 >= v59 )
        {
          break;
        }
        puResult = 0;
        LODWORD(v1287) = RtlUIntAdd(4u, *v60, &puResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_86;
        }
        LODWORD(v1287) = RtlULongLongAdd(ullAugend, puResult, &pcchLength);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_86;
        }
        v64 = v1292 + 1;
        v60 = (UINT *)pcchLength;
        ullAugend = pcchLength;
        v59 = uAddend[0];
      }
      LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v60, 4uLL, &pullResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_86;
      }
      if ( ullAugend + 12 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        LODWORD(v1287) = -1073741789;
LABEL_86:
        v1285 = v61;
        v1288 = v62;
        goto LABEL_52;
      }
      *(_DWORD *)ullAugend = 8;
      *(_QWORD *)pullResult = v1315;
    }
    else
    {
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(4u, 8u, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_86;
      }
      LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_86;
      }
    }
    ++uAddend[0];
    k = 0LL;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v63, &k) < 0 )
    {
      v65 = -1073741762;
LABEL_519:
      LODWORD(v1287) = v65;
      goto LABEL_520;
    }
    LODWORD(v1287) = RtlULongLongAdd(k, 1uLL, &k);
    if ( (v1287 & 0x80000000) != 0LL )
    {
LABEL_520:
      v1288 = v56;
      goto LABEL_52;
    }
    lpMem = 0LL;
    LODWORD(pullResult) = 0;
    LODWORD(Size) = 2 * k;
    if ( !(2 * (_DWORD)k) )
    {
      v65 = -1073741811;
      goto LABEL_519;
    }
    v66 = *(UINT **)&uAddend[2];
    ullAugend = *(_QWORD *)&uAddend[2];
    if ( !*(_QWORD *)&uAddend[2] )
    {
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(4u, 2 * k, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
      LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
LABEL_103:
      v67 = ++uAddend[0];
      lpMem = 0LL;
      LODWORD(pullResult) = 0;
      v71 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        v72 = 0;
        while ( v72 < v67 )
        {
          puResult = 0;
          LODWORD(v1287) = RtlUIntAdd(4u, *v71, &puResult);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          LODWORD(v1287) = RtlULongLongAdd(v73, puResult, &pcchLength);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          v72 = v74 + 1;
          v71 = (UINT *)pcchLength;
          v67 = uAddend[0];
        }
        LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        if ( (unsigned __int64)(v76 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_57;
        }
        *v76 = v75;
        *(_DWORD *)pullResult = 0;
      }
      else
      {
        puResult = 0;
        LODWORD(v1287) = RtlUIntAdd(4u, 4u, &puResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
      }
      v77 = ++uAddend[0];
      v78 = 0;
      lpMem = 0LL;
      LODWORD(pullResult) = 0;
      v79 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        for ( pcchLength = *(_QWORD *)&uAddend[2]; ; v79 = (UINT *)pcchLength )
        {
          v1292 = v78;
          if ( v78 >= v77 )
          {
            break;
          }
          puResult = 0;
          LODWORD(v1287) = RtlUIntAdd(4u, *v79, &puResult);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          LODWORD(v1287) = RtlULongLongAdd(v81, puResult, &pcchLength);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          v78 = v1292 + 1;
        }
        LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v79, 4uLL, &pullResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        if ( (unsigned __int64)(v82 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_57;
        }
        *v82 = v80;
        *(_DWORD *)pullResult = v80;
      }
      else
      {
        puResult = 0;
        LODWORD(v1287) = RtlUIntAdd(4u, 4u, &puResult);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
        LODWORD(v1287) = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_52;
        }
      }
      ++uAddend[0];
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v80, v80, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      uAugend = puResult;
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v83, 8u, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(v84, puResult, &uAugend);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v85, v85, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(uAugend, puResult, &uAugend);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v86, v86, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(uAugend, puResult, &uAugend);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v87, v87, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(uAugend, puResult, &uAugend);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(v88, v88, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      LODWORD(v1287) = RtlUIntAdd(uAugend, puResult, &uAugend);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_52;
      }
      v1299 = 0LL;
      lpMem = (LPVOID)__rdtsc();
      puResult = 0;
      v1329 = 8;
      v89 = RtlUIntAdd(8u, uAddend[1], &v1329);
      if ( v89 < 0 )
      {
        uAugend = v91;
      }
      else
      {
        v92 = (v1329 + 7) & 0xFFFFFFF8;
        if ( v92 < v1329 )
        {
          v23 = -805306219;
LABEL_446:
          LODWORD(v1287) = v23;
LABEL_447:
          v34 = v1285;
          goto LABEL_448;
        }
        v1329 = (v1329 + 7) & 0xFFFFFFF8;
        v93 = v92;
        v94 = GetProcessHeap();
        v95 = HeapAlloc(v94, 8u, v93);
        pcchLength = (size_t)v95;
        if ( !v95 )
        {
          v23 = -805306345;
          goto LABEL_446;
        }
        k = (size_t)v95;
        *v95 = uAddend[0];
        v89 = RtlULongLongAdd((ULONGLONG)v95, 4uLL, &k);
        if ( v89 >= 0 )
        {
          v97 = k;
          *(_DWORD *)k = uAddend[1];
          v89 = RtlULongLongAdd(v97, v96, &k);
          if ( v89 >= 0 )
          {
            *(_QWORD *)(v1329 + v98 - 8) = lpMem;
            memcpy_0((void *)k, *(const void **)&uAddend[2], uAddend[1]);
            v90 = pcchLength;
            v1299 = (LPVOID)pcchLength;
            v99 = v1329;
            puResult = v1329;
            goto LABEL_160;
          }
        }
        v100 = GetProcessHeap();
        HeapFree(v100, 0, (LPVOID)pcchLength);
        v90 = (size_t)v1299;
      }
      v99 = v90;
LABEL_160:
      LODWORD(Size) = 0;
      v1296 = 0LL;
      v1291 = 0LL;
      v1286 = 0LL;
      v1293 = 0LL;
      v1307 = 0LL;
      LODWORD(v1287) = v89 | 0x10000000;
      if ( v89 < 0 )
      {
        goto LABEL_362;
      }
      if ( !v90 )
      {
        v23 = -805306355;
        goto LABEL_446;
      }
      if ( !v99
        || (*(_QWORD *)v1312 = v99,
            dwBytes = v99 + 8LL,
            v101 = DirectUI::HAlloc((DirectUI *)dwBytes),
            Src = v101,
            v102 = 0,
            !v101) )
      {
        v181 = -805306367;
        goto LABEL_434;
      }
      v1304 = v6;
      v1305 = v4;
      v1294 = v3;
      v1306 = v2;
      i = 0LL;
      v1297 = 0;
      v103 = 0;
      v104 = 0LL;
      if ( puResult )
      {
        do
        {
          v102 ^= *((_BYTE *)v1299 + v104++);
        }
        while ( v104 < *(_QWORD *)v1312 );
        v1297 = v102;
      }
      v1302 = (LPVOID)0xC81ECB17B1B54A58LL;
      v105 = (unsigned __int8 *)v1299;
      k = (size_t)v1299;
      ullAugend = (ULONGLONG)v101;
      v106 = *(_QWORD *)v1312;
      v107 = v1312[0] & 7;
      if ( (v1312[0] & 7) != 0 )
      {
        v108 = 0;
        v1292 = 0;
        v1298 = 0;
        do
        {
          v109 = *v105++;
          puResult = 8 * v103;
          if ( v103 >= 4 )
          {
            v108 |= v109 << (56 - puResult);
            v110 = v1298;
          }
          else
          {
            v110 = (v109 << (24 - puResult)) | v1298;
            v1298 = v110;
          }
          ++v103;
        }
        while ( (int)v103 < v107 );
        v1292 = v108;
        k = (size_t)v105;
        v103 = v110 ^ 0xB17A307A;
        v111 = v108 ^ 0x42F6B18D;
        v112 = v110 ^ 0xB17A307A;
        v113 = v108 ^ 0x42F6B18D;
        v114 = 0;
        if ( (v1312[0] & 7) != 0 )
        {
          v115 = (_BYTE *)ullAugend;
          do
          {
            lpMem = v115 + 1;
            if ( v114 >= 4 )
            {
              v113 = __ROR4__(v113, 24);
              v116 = v113;
            }
            else
            {
              v112 = __ROR4__(v112, 24);
              v116 = v112;
            }
            *v115 = v116;
            ++v114;
            v115 = lpMem;
          }
          while ( (int)v114 < v107 );
          ullAugend = (ULONGLONG)lpMem;
        }
        if ( (unsigned int)v107 <= 4 )
        {
          puResult = 0;
          if ( (unsigned int)v107 < 4 )
          {
            v103 = v103 >> (32 - 8 * v107) << (32 - 8 * v107);
          }
        }
        else
        {
          puResult = v111 >> (64 - 8 * v107) << (64 - 8 * v107);
        }
        v105 = (unsigned __int8 *)k;
      }
      else
      {
        puResult = -1;
        v1298 = 0;
        v1292 = 0;
      }
      if ( v106 >> 3 )
      {
        LODWORD(ullAddend) = WORD1(v1302);
        LODWORD(v1287) = HIWORD(v1302);
        v117 = puResult;
        v118 = v106 >> 3;
        v119 = (_BYTE *)ullAugend;
        v120 = v1292;
        v121 = v1298;
        do
        {
          v122 = v105[3] | ((v105[2] | ((v105[1] | (*v105 << 8)) << 8)) << 8);
          v123 = v105[7] | ((v105[6] | ((v105[5] | (v105[4] << 8)) << 8)) << 8);
          k += 8LL;
          v124 = v103 ^ v122;
          v125 = HIDWORD(v1302) ^ ((v117 ^ v123) - 19032) ^ v103 ^ v122;
          v126 = v117 ^ v123 ^ (WORD1(v1302) * __ROR4__(((v117 ^ v123) - 19032) ^ v124, 15) + __ROR4__(v125, 7));
          v127 = v125 ^ (WORD2(v1302) * __ROR4__(v126 - 1313519016, 9) - __ROR4__(v126, 10));
          v128 = v126 ^ (v1287 * __ROR4__(v127 ^ WORD2(v1302), 28) + __ROR4__(v127, 27));
          v129 = (HIDWORD(v1302) - (v128 ^ 0xB1B54A58)) ^ v127;
          v130 = (WORD1(v1302) * (v129 - 19032) - (v129 >> 6)) ^ v128;
          v131 = (19032 * (WORD2(v1302) ^ __ROR4__(v130, 15))) ^ v129;
          v132 = (WORD2(v1302) * (HIWORD(v1302) + __ROR4__(~v131, 3))) ^ v130;
          v133 = (v132 - HIDWORD(v1302) - 19032) ^ v131;
          v134 = (ullAddend * (v133 ^ HIWORD(v1302))) ^ __ROR4__(v133, 10) ^ v132;
          v135 = (WORD2(v1302) * __ROR4__(v134 ^ 0x4A58, 26)) ^ __ROR4__(v134, 3) ^ v133;
          v136 = (19032 * (__ROR4__(v135, 15) - HIWORD(v1302))) ^ v134;
          v137 = v135 ^ ((v136 ^ (v136 >> 14)) >> 1) ^ (19032 * (v136 ^ HIWORD(v1302))) ^ (19032
                                                                                         * __ROR4__(
                                                                                             v136 - WORD2(v1302),
                                                                                             29));
          v138 = v136 ^ (WORD1(v1302) * (v137 - WORD2(v1302)) - (v137 >> 13));
          v139 = v137 ^ __ROR4__(v138, 11) ^ (WORD2(v1302) * __ROR4__(-1313519016 - v138, 9));
          v140 = v138 ^ (v139 - HIWORD(v1302) + 1313519016);
          v141 = v139 ^ (19032 * (v140 ^ WORD1(v1302)) - __ROR4__(v140, 7));
          v142 = v140 ^ (WORD1(v1302) * __ROR4__(v141 ^ HIWORD(v1302), 28) - __ROR4__(v141, 16));
          v143 = v141 ^ (__ROR4__(v142, 4) + WORD2(v1302) * __ROR4__(-1313519016 - v142, 10));
          v144 = v142 ^ __ROR4__(v143, 9) ^ (HIWORD(v1302) * __ROR4__(v143 + 1313519016, 4));
          v145 = v143 ^ (19032 * __ROR4__(v144 ^ HIDWORD(v1302), 24) - __ROR4__(v144, 30));
          v146 = v144 ^ (WORD1(v1302) * __ROR4__(HIDWORD(v1302) - v145, 11) - __ROR4__(v145, 12));
          v103 = v121 ^ v145 ^ (v146 >> 8) ^ (WORD2(v1302) * (v146 ^ WORD1(v1302)));
          v117 = HIDWORD(v1302) ^ v120 ^ v145 ^ (v146 >> 8) ^ (WORD2(v1302) * (v146 ^ WORD1(v1302))) ^ v146 ^ 0xB1B54A58;
          v119[3] = v103;
          v119[7] = v117;
          v119[2] = __ROR4__(v103, 8);
          v119[6] = __ROR4__(v117, 8);
          v119[1] = __ROR4__(v103, 16);
          v119[5] = __ROR4__(v117, 16);
          *v119 = __ROR4__(v103, 24);
          v119[4] = __ROR4__(v117, 24);
          v121 = v122;
          v120 = v123;
          v119 += 8;
          --v118;
          v105 = (unsigned __int8 *)k;
        }
        while ( v118 );
        v102 = v1297;
        v6 = v1304;
        v4 = v1305;
        v2 = v1306;
        v3 = v1294;
        v106 = *(_QWORD *)v1312;
      }
      *(_QWORD *)((char *)Src + v106) = v102;
      v147 = GetProcessHeap();
      v148 = HeapAlloc(v147, 8u, 0x30uLL);
      k = (size_t)v148;
      if ( v148 )
      {
        *(_DWORD *)v148 = dwBytes;
        v150 = GetProcessHeap();
        v151 = HeapAlloc(v150, 8u, (unsigned int)dwBytes);
        if ( !v151 )
        {
          goto LABEL_196;
        }
        v148[1] = v151;
        memcpy_0(v151, Src, (unsigned int)dwBytes);
        *((_DWORD *)v148 + 4) = 160;
        v152 = GetProcessHeap();
        v153 = HeapAlloc(v152, 8u, 0xA0uLL);
        if ( !v153 )
        {
          goto LABEL_196;
        }
        v148[3] = v153;
        *v153 = xmmword_1807241B0;
        v153[1] = xmmword_1807241C0;
        v153[2] = xmmword_1807241D0;
        v153[3] = xmmword_1807241E0;
        v153[4] = xmmword_1807241F0;
        v153[5] = xmmword_180724200;
        v153[6] = xmmword_180724210;
        v153[7] = xmmword_180724220;
        v153[8] = xmmword_180724230;
        v153[9] = xmmword_180724240;
        *((_DWORD *)v148 + 8) = 8;
        v154 = GetProcessHeap();
        v155 = HeapAlloc(v154, 8u, 8uLL);
        if ( v155 )
        {
          v148[5] = v155;
          *v155 = qword_180724250;
          i = (ULONGLONG)v148;
          v149 = 0;
          v1296 = (LPVOID)i;
          i = 0LL;
        }
        else
        {
LABEL_196:
          v149 = -1073741801;
          v156 = k;
          lpMem = *(LPVOID *)(k + 8);
          if ( lpMem )
          {
            v157 = GetProcessHeap();
            HeapFree(v157, 0, lpMem);
            v156 = k;
            *(_QWORD *)(k + 8) = 0LL;
          }
          lpMem = *(LPVOID *)(v156 + 24);
          if ( lpMem )
          {
            v158 = GetProcessHeap();
            HeapFree(v158, 0, lpMem);
            v156 = k;
            *(_QWORD *)(k + 24) = 0LL;
          }
          lpMem = *(LPVOID *)(v156 + 40);
          if ( lpMem )
          {
            v159 = GetProcessHeap();
            HeapFree(v159, 0, lpMem);
            *(_QWORD *)(k + 40) = 0LL;
          }
          v160 = GetProcessHeap();
          HeapFree(v160, 0, (LPVOID)k);
        }
      }
      else
      {
        v149 = -1073741801;
      }
      v161 = GetProcessHeap();
      HeapFree(v161, 0, Src);
      v162 = i;
      if ( i )
      {
        lpMem = *(LPVOID *)(i + 8);
        if ( lpMem )
        {
          v163 = GetProcessHeap();
          HeapFree(v163, 0, lpMem);
          v162 = i;
          *(_QWORD *)(i + 8) = 0LL;
        }
        lpMem = *(LPVOID *)(v162 + 24);
        if ( lpMem )
        {
          v164 = GetProcessHeap();
          HeapFree(v164, 0, lpMem);
          v162 = i;
          *(_QWORD *)(i + 24) = 0LL;
        }
        lpMem = *(LPVOID *)(v162 + 40);
        if ( lpMem )
        {
          v165 = GetProcessHeap();
          HeapFree(v165, 0, lpMem);
          *(_QWORD *)(i + 40) = 0LL;
        }
        v166 = GetProcessHeap();
        HeapFree(v166, 0, (LPVOID)i);
      }
      LODWORD(v1287) = v149 | 0x10000000;
      if ( v149 < 0 )
      {
        goto LABEL_435;
      }
      v1292 = 0;
      v1294 = 4;
      v167 = RtlUIntAdd(4u, *(_DWORD *)v1296, &v1294);
      if ( v167 < 0
        || (v167 = RtlUIntAdd(v1294, v169, &v1294), v167 < 0)
        || (v167 = RtlUIntAdd(v1294, v168[4], &v1294), v167 < 0)
        || (v167 = RtlUIntAdd(v1294, v170, &v1294), v167 < 0)
        || (v167 = RtlUIntAdd(v1294, v168[8], &v1294), v167 < 0) )
      {
        v1296 = v168;
      }
      else
      {
        v171 = v1294;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v171);
        pcchLength = (size_t)v173;
        if ( !v173 )
        {
          LODWORD(v1287) = -805306345;
LABEL_435:
          v280 = v1299;
LABEL_363:
          v281 = GetProcessHeap();
          HeapFree(v281, 0, v280);
LABEL_364:
          v282 = v1296;
          if ( v1296 )
          {
            lpMem = (LPVOID)*((_QWORD *)v1296 + 1);
            if ( lpMem )
            {
              v283 = GetProcessHeap();
              HeapFree(v283, 0, lpMem);
              *((_QWORD *)v282 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v282 + 3);
            if ( lpMem )
            {
              v284 = GetProcessHeap();
              HeapFree(v284, 0, lpMem);
              *((_QWORD *)v282 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v282 + 5);
            if ( lpMem )
            {
              v285 = GetProcessHeap();
              HeapFree(v285, 0, lpMem);
              *((_QWORD *)v282 + 5) = 0LL;
            }
            v286 = GetProcessHeap();
            HeapFree(v286, 0, v282);
          }
          v287 = v1291;
          if ( v1291 )
          {
            v288 = GetProcessHeap();
            HeapFree(v288, 0, v287);
          }
          v289 = (void *)v1286;
          if ( v1286 )
          {
            v290 = GetProcessHeap();
            HeapFree(v290, 0, v289);
          }
          v291 = v1293;
          if ( v1293 )
          {
            lpMem = (LPVOID)*((_QWORD *)v1293 + 1);
            if ( lpMem )
            {
              v292 = GetProcessHeap();
              HeapFree(v292, 0, lpMem);
              *((_QWORD *)v291 + 1) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v291 + 3);
            if ( lpMem )
            {
              v293 = GetProcessHeap();
              HeapFree(v293, 0, lpMem);
              *((_QWORD *)v291 + 3) = 0LL;
            }
            lpMem = (LPVOID)*((_QWORD *)v291 + 5);
            if ( lpMem )
            {
              v294 = GetProcessHeap();
              HeapFree(v294, 0, lpMem);
              *((_QWORD *)v291 + 5) = 0LL;
            }
            v295 = GetProcessHeap();
            HeapFree(v295, 0, v291);
          }
          v296 = v1307;
          if ( v1307 )
          {
            v297 = GetProcessHeap();
            HeapFree(v297, 0, v296);
          }
          v23 = v1287;
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_447;
          }
          if ( !(_DWORD)Size )
          {
            v23 = -1073425151;
            LODWORD(v1287) = -1073425151;
            goto LABEL_522;
          }
          if ( !v1308 )
          {
            v45 = -1073741811;
            goto LABEL_58;
          }
          pcchLength = v1308;
          LODWORD(v1287) = RtlULongLongAdd(v1308, 4uLL, &pcchLength);
          v1308 = (ULONGLONG)v318;
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          v320 = (signed int *)pcchLength;
          if ( !*v318 )
          {
            v320 = 0LL;
          }
          if ( *v318 != v316 )
          {
LABEL_57:
            v45 = -1073741789;
LABEL_58:
            LODWORD(v1287) = v45;
LABEL_52:
            v1330 = 0;
            v1334 = 0;
            v23 = v1287;
            goto LABEL_522;
          }
          v23 = *v320;
          LODWORD(v1287) = v23;
          if ( v23 == -805306333 )
          {
            v1289 = -2147024774;
          }
          else
          {
            v1289 = v23;
            if ( v23 != -2147024774 && v23 < 0 )
            {
              goto LABEL_522;
            }
          }
          v1308 = (ULONGLONG)v318;
          if ( v319 != 6 )
          {
LABEL_445:
            v23 = -1073425151;
            goto LABEL_446;
          }
          k = v317;
          v321 = 0;
          while ( !v321 )
          {
            LODWORD(v1287) = RtlULongLongAdd(v317, 4uLL, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            LODWORD(v1287) = RtlULongLongAdd(k, *v322, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            v321 = v323 + 1;
            v317 = k;
          }
          LODWORD(v1287) = RtlULongLongAdd(v317, 4uLL, &k);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          v326 = (LPVOID *)k;
          if ( !v325 )
          {
            v326 = 0LL;
          }
          if ( v325 != 8 )
          {
            goto LABEL_57;
          }
          v1308 = v324;
          if ( !v324 )
          {
            goto LABEL_476;
          }
          v327 = v324;
          k = v324;
          v328 = 0;
          lpMem = *v326;
          while ( v328 < 2 )
          {
            LODWORD(v1287) = RtlULongLongAdd(v327, 4uLL, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            LODWORD(v1287) = RtlULongLongAdd(k, *v329, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            v328 = v330 + 1;
            v327 = k;
          }
          LODWORD(v1287) = RtlULongLongAdd(v327, 4uLL, &k);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          v333 = (UINT *)k;
          if ( !v332 )
          {
            v333 = 0LL;
          }
          if ( v332 != 4 )
          {
            goto LABEL_57;
          }
          v1308 = v331;
          if ( !v331 )
          {
LABEL_476:
            LODWORD(v1287) = -1073741811;
            goto LABEL_52;
          }
          v334 = (_DWORD *)v331;
          k = v331;
          v335 = 0;
          puResult = *v333;
          while ( v335 < 3 )
          {
            LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v334, 4uLL, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            LODWORD(v1287) = RtlULongLongAdd(k, *v336, &k);
            if ( (v1287 & 0x80000000) != 0LL )
            {
              goto LABEL_52;
            }
            v335 = v337 + 1;
            v334 = (_DWORD *)k;
          }
          LODWORD(ullAddend) = *v334;
          LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v334, 4uLL, &k);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_52;
          }
          if ( v340 )
          {
            pcchLength = k;
          }
          else
          {
            pcchLength = 0LL;
          }
          v341 = v339;
          k = v339;
          v342 = 0;
          while ( v342 < (unsigned int)v338 )
          {
            v23 = RtlULongLongAdd(v341, v338, &k);
            LODWORD(v1287) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_498;
            }
            v23 = RtlULongLongAdd(k, *v343, &k);
            LODWORD(v1287) = v23;
            if ( v23 < 0 )
            {
              goto LABEL_498;
            }
            v342 = v344 + 1;
            v341 = k;
            v338 = 4LL;
          }
          v23 = RtlULongLongAdd(v341, v338, &k);
          LODWORD(v1287) = v23;
          if ( v23 < 0 )
          {
LABEL_498:
            v1330 = 0;
            v1334 = 0;
            goto LABEL_522;
          }
          v347 = (UINT *)k;
          if ( !v346 )
          {
            v347 = 0LL;
          }
          if ( v346 != 4 )
          {
            v23 = -1073741789;
            LODWORD(v1287) = -1073741789;
            goto LABEL_498;
          }
          v1308 = v345;
          if ( !v345 )
          {
            v23 = -1073741811;
            goto LABEL_446;
          }
          v348 = v345;
          k = v345;
          v349 = 0;
          v1312[0] = *v347;
          while ( v349 < 5 )
          {
            v23 = RtlULongLongAdd(v348, 4uLL, &k);
            if ( v23 < 0 )
            {
              goto LABEL_446;
            }
            v23 = RtlULongLongAdd(k, v350, &k);
            if ( v23 < 0 )
            {
              goto LABEL_446;
            }
            v349 = v351 + 1;
            v348 = k;
          }
          v23 = RtlULongLongAdd(v348, 4uLL, &k);
          LODWORD(v1287) = v23;
          if ( v23 < 0 )
          {
            goto LABEL_446;
          }
          v353 = (int *)k;
          if ( !v352 )
          {
            v353 = 0LL;
          }
          if ( v352 != 4 )
          {
            v23 = -1073741789;
            goto LABEL_446;
          }
          if ( (LPVOID)v1315 != lpMem )
          {
            goto LABEL_445;
          }
          v1334 = *v353;
          if ( v1312[0] > 4 || (unsigned int)ullAddend > 4 )
          {
            v23 = -2147024774;
            v1330 = puResult;
            goto LABEL_446;
          }
          memcpy_0((void *)v1301, (const void *)pcchLength, (unsigned int)ullAddend);
          v1330 = puResult;
          if ( v1289 )
          {
            v23 = v1289;
            LODWORD(v1287) = v1289;
          }
LABEL_522:
          uAddend[1] = 0;
          uAddend[0] = 0;
          v354 = *(void **)&uAddend[2];
          lpMem = *(LPVOID *)&uAddend[2];
          if ( *(_QWORD *)&uAddend[2] )
          {
            v355 = GetProcessHeap();
            HeapFree(v355, 0, lpMem);
            v354 = 0LL;
            *(_QWORD *)&uAddend[2] = 0LL;
          }
          if ( (void *)v1308 != v354 )
          {
            v356 = GetProcessHeap();
            HeapFree(v356, 0, (LPVOID)v1308);
            v354 = 0LL;
          }
          if ( v1288 != v354 )
          {
            v357 = GetProcessHeap();
            HeapFree(v357, 0, v1288);
            v354 = 0LL;
          }
          if ( v1285 != v354 )
          {
            v358 = GetProcessHeap();
            HeapFree(v358, 0, v1285);
            v354 = 0LL;
          }
          if ( v23 < 0 )
          {
            goto LABEL_894;
          }
          if ( v1334 == (_DWORD)v354 )
          {
            goto LABEL_557;
          }
          v1285 = v354;
          *(_OWORD *)v1324 = 0LL;
          k = (size_t)v354;
          v359 = GetProcessHeap();
          v360 = HeapAlloc(v359, 8u, 0xA0uLL);
          v1307 = v360;
          if ( !v360 )
          {
            v1286 = 0LL;
LABEL_549:
            v1324[1] = 0;
            v1324[0] = 0;
            lpMem = *(LPVOID *)&v1324[2];
            if ( *(_QWORD *)&v1324[2] )
            {
              v373 = GetProcessHeap();
              HeapFree(v373, 0, lpMem);
              *(_QWORD *)&v1324[2] = 0LL;
            }
            if ( k )
            {
              v374 = GetProcessHeap();
              HeapFree(v374, 0, (LPVOID)k);
            }
            if ( v1286 )
            {
              v375 = GetProcessHeap();
              HeapFree(v375, 0, (LPVOID)v1286);
            }
            if ( v1285 )
            {
              v376 = GetProcessHeap();
              HeapFree(v376, 0, v1285);
            }
LABEL_557:
            v1284 = v1330;
            v1323 = 0LL;
            v1349 = (int *)v1301;
            goto LABEL_894;
          }
          *v360 = xmmword_180724110;
          v360[1] = xmmword_180724120;
          v360[2] = xmmword_180724130;
          v360[3] = xmmword_180724140;
          v360[4] = xmmword_180724150;
          v360[5] = xmmword_180724160;
          v360[6] = xmmword_180724170;
          v360[7] = xmmword_180724180;
          v360[8] = xmmword_180724190;
          v360[9] = xmmword_1807241A0;
          v361 = GetProcessHeap();
          v362 = HeapAlloc(v361, 8u, 8uLL);
          v1308 = (ULONGLONG)v362;
          if ( !v362 )
          {
LABEL_535:
            v1286 = (ULONGLONG)v1307;
            goto LABEL_549;
          }
          *v362 = qword_180724108;
          lpMem = (LPVOID)__rdtsc();
          v1289 = 0;
          puResult = 0;
          if ( RtlUIntAdd(4u, 4u, &puResult) < 0
            || RtlUIntAdd(0, puResult, &v1289) < 0
            || (puResult = v364, RtlUIntAdd(v365, 0xA0u, &puResult) < 0)
            || RtlUIntAdd(v1289, puResult, &v1289) < 0
            || (puResult = 0, RtlUIntAdd(v366, v366 + 4, &puResult) < 0)
            || RtlUIntAdd(v1289, puResult, &v1289) < 0
            || (puResult = 0, RtlUIntAdd(v367, v367 + 4, &puResult) < 0)
            || RtlUIntAdd(v1289, puResult, &v1289) < 0 )
          {
            v1285 = v363;
            goto LABEL_535;
          }
          v1324[1] = v1289;
          v368 = v1289;
          v369 = GetProcessHeap();
          v370 = HeapAlloc(v369, 8u, v368);
          if ( !v370 )
          {
            goto LABEL_545;
          }
          *(_QWORD *)&v1324[2] = v370;
          v1324[0] = 0;
          v1319 = 0LL;
          LODWORD(v1320) = 0;
          v1315 = (ULONGLONG)v370;
          v1292 = 0;
          if ( RtlULongLongAdd((ULONGLONG)v370, 4uLL, &v1320) >= 0
            && (unsigned __int64)(v370 + 2) <= *(_QWORD *)&v1324[2] + (unsigned __int64)v1324[1] )
          {
            *v370 = v377;
            *(_DWORD *)v1320 = v377;
            v378 = ++v1324[0];
            v379 = 0;
            v1319 = 0LL;
            LODWORD(v1320) = 0;
            v380 = *(UINT **)&v1324[2];
            if ( *(_QWORD *)&v1324[2] )
            {
              v1315 = *(_QWORD *)&v1324[2];
              while ( 1 )
              {
                v1292 = v379;
                if ( v379 >= v378 )
                {
                  break;
                }
                puResult = 0;
                v381 = RtlUIntAdd(4u, *v380, &puResult);
                v1285 = v382;
                v1286 = v383;
                if ( v381 < 0 || RtlULongLongAdd((ULONGLONG)v380, puResult, &v1315) < 0 )
                {
                  goto LABEL_548;
                }
                v379 = v1292 + 1;
                v380 = (UINT *)v1315;
                v378 = v1324[0];
              }
              if ( RtlULongLongAdd((ULONGLONG)v380, 4uLL, &v1320) < 0
                || (unsigned __int64)(v380 + 41) > *(_QWORD *)&v1324[2] + (unsigned __int64)v1324[1] )
              {
                goto LABEL_547;
              }
              *v380 = 160;
              v384 = (_OWORD *)v1320;
              *(_OWORD *)v1320 = *v371;
              v384[1] = v371[1];
              v384[2] = v371[2];
              v384[3] = v371[3];
              v384[4] = v371[4];
              v384[5] = v371[5];
              v384[6] = v371[6];
              v384[7] = v371[7];
              v384[8] = v371[8];
              v384[9] = v371[9];
            }
            else
            {
              puResult = 0;
              if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 || RtlUIntAdd(v1324[1], puResult, &v1324[1]) < 0 )
              {
                goto LABEL_547;
              }
            }
            v385 = ++v1324[0];
            v386 = 0;
            v1319 = 0LL;
            LODWORD(v1320) = 0;
            v387 = *(UINT **)&v1324[2];
            if ( *(_QWORD *)&v1324[2] )
            {
              v1315 = *(_QWORD *)&v1324[2];
              while ( 1 )
              {
                v1292 = v386;
                if ( v386 >= v385 )
                {
                  break;
                }
                puResult = 0;
                v388 = RtlUIntAdd(4u, *v387, &puResult);
                v1285 = v389;
                v1286 = v390;
                if ( v388 < 0 || RtlULongLongAdd((ULONGLONG)v387, puResult, &v1315) < 0 )
                {
                  goto LABEL_548;
                }
                v386 = v1292 + 1;
                v387 = (UINT *)v1315;
                v385 = v1324[0];
              }
              if ( RtlULongLongAdd((ULONGLONG)v387, 4uLL, &v1320) < 0
                || (unsigned __int64)(v387 + 3) > *(_QWORD *)&v1324[2] + (unsigned __int64)v1324[1] )
              {
                goto LABEL_547;
              }
              *v387 = 8;
              *(_QWORD *)v1320 = *v372;
            }
            else
            {
              puResult = 0;
              if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v1324[1], puResult, &v1324[1]) < 0 )
              {
                goto LABEL_547;
              }
            }
            v391 = ++v1324[0];
            v392 = 0;
            v1319 = 0LL;
            LODWORD(v1320) = 0;
            v393 = *(UINT **)&v1324[2];
            if ( !*(_QWORD *)&v1324[2] )
            {
              puResult = 0;
              if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v1324[1], puResult, &v1324[1]) < 0 )
              {
                goto LABEL_547;
              }
LABEL_596:
              ++v1324[0];
              puResult = 0;
              if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
              {
                goto LABEL_547;
              }
              v398 = puResult;
              v1292 = puResult;
              puResult = 0;
              if ( RtlUIntAdd(v397, v397 + 4, &puResult) < 0 || RtlUIntAdd(v398, puResult, &v1292) < 0 )
              {
                goto LABEL_547;
              }
              uAugend = v1292;
              v1288 = 0LL;
              lpMem = (LPVOID)__rdtsc();
              puResult = 0;
              v1333 = 8;
              v399 = RtlUIntAdd(8u, v1324[1], &v1333);
              if ( v399 < 0 )
              {
                v408 = puResult;
              }
              else
              {
                v401 = (v1333 + 7) & 0xFFFFFFF8;
                if ( v401 < v1333 )
                {
                  goto LABEL_546;
                }
                v1333 = (v1333 + 7) & 0xFFFFFFF8;
                v402 = v401;
                v403 = GetProcessHeap();
                v404 = HeapAlloc(v403, 8u, v402);
                v1315 = (ULONGLONG)v404;
                if ( !v404 )
                {
                  goto LABEL_545;
                }
                i = (ULONGLONG)v404;
                *v404 = v1324[0];
                v399 = RtlULongLongAdd((ULONGLONG)v404, 4uLL, &i);
                if ( v399 < 0 || (v406 = i, *(_DWORD *)i = v1324[1], v399 = RtlULongLongAdd(v406, v405, &i), v399 < 0) )
                {
                  v1304 = v6;
                  v1305 = v4;
                  v1294 = v3;
                  v1306 = v2;
                  v409 = GetProcessHeap();
                  HeapFree(v409, 0, (LPVOID)v1315);
                  v400 = (ULONGLONG)v1288;
                  v408 = puResult;
                  goto LABEL_608;
                }
                *(_QWORD *)(v1333 + v407 - 8) = lpMem;
                memcpy_0((void *)i, *(const void **)&v1324[2], v1324[1]);
                v400 = v1315;
                v1288 = (LPVOID)v1315;
                v408 = v1333;
                puResult = v1333;
              }
              v1304 = v6;
              v1305 = v4;
              v1294 = v3;
              v1306 = v2;
LABEL_608:
              v1292 = 0;
              v1291 = 0LL;
              v1293 = 0LL;
              v1286 = 0LL;
              v1285 = 0LL;
              v1296 = 0LL;
              LastError = v399 | 0x10000000;
              if ( LastError < 0 )
              {
LABEL_669:
                v486 = v1288;
                goto LABEL_670;
              }
              if ( v400 )
              {
                if ( !(_DWORD)v408
                  || (*(_QWORD *)v1312 = v408,
                      Src = (void *)(v408 + 8),
                      v411 = (SIZE_T)DirectUI::HAlloc((DirectUI *)(v408 + 8)),
                      dwBytes = v411,
                      v412 = 0,
                      !v411) )
                {
                  LastError = -805306367;
LABEL_671:
                  v487 = GetProcessHeap();
                  HeapFree(v487, 0, v1288);
LABEL_672:
                  v488 = v1291;
                  if ( v1291 )
                  {
                    lpMem = (LPVOID)*((_QWORD *)v1291 + 1);
                    if ( lpMem )
                    {
                      v489 = GetProcessHeap();
                      HeapFree(v489, 0, lpMem);
                      v488 = v1291;
                      *((_QWORD *)v1291 + 1) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v488 + 3);
                    if ( lpMem )
                    {
                      v490 = GetProcessHeap();
                      HeapFree(v490, 0, lpMem);
                      v488 = v1291;
                      *((_QWORD *)v1291 + 3) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v488 + 5);
                    if ( lpMem )
                    {
                      v491 = GetProcessHeap();
                      HeapFree(v491, 0, lpMem);
                      *((_QWORD *)v1291 + 5) = 0LL;
                    }
                    v492 = GetProcessHeap();
                    HeapFree(v492, 0, v1291);
                  }
                  if ( v1293 )
                  {
                    v493 = GetProcessHeap();
                    HeapFree(v493, 0, v1293);
                  }
                  if ( v1286 )
                  {
                    v494 = GetProcessHeap();
                    HeapFree(v494, 0, (LPVOID)v1286);
                  }
                  v495 = v1285;
                  if ( v1285 )
                  {
                    lpMem = (LPVOID)*((_QWORD *)v1285 + 1);
                    if ( lpMem )
                    {
                      v496 = GetProcessHeap();
                      HeapFree(v496, 0, lpMem);
                      v495 = v1285;
                      *((_QWORD *)v1285 + 1) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v495 + 3);
                    if ( lpMem )
                    {
                      v497 = GetProcessHeap();
                      HeapFree(v497, 0, lpMem);
                      v495 = v1285;
                      *((_QWORD *)v1285 + 3) = 0LL;
                    }
                    lpMem = (LPVOID)*((_QWORD *)v495 + 5);
                    if ( lpMem )
                    {
                      v498 = GetProcessHeap();
                      HeapFree(v498, 0, lpMem);
                      *((_QWORD *)v1285 + 5) = 0LL;
                    }
                    v499 = GetProcessHeap();
                    HeapFree(v499, 0, v1285);
                  }
                  if ( v1296 )
                  {
                    v500 = GetProcessHeap();
                    HeapFree(v500, 0, v1296);
                  }
                  if ( LastError >= 0 )
                  {
                    if ( v1292 )
                    {
                      if ( k )
                      {
                        v1315 = k;
                        v501 = RtlULongLongAdd(k, 4uLL, &v1315);
                        k = (size_t)v503;
                        if ( v501 >= 0 )
                        {
                          v505 = (int *)v1315;
                          if ( !*v503 )
                          {
                            v505 = 0LL;
                          }
                          if ( *v503 == v502 )
                          {
                            if ( *v505 < 0 || v504 <= 1 )
                            {
                              k = (size_t)v503;
                            }
                            else
                            {
                              v506 = (ULONGLONG)v503;
                              i = (ULONGLONG)v503;
                              v507 = 0;
                              while ( !v507 )
                              {
                                if ( RtlULongLongAdd(v506, 4uLL, &i) < 0 || RtlULongLongAdd(i, v508, &i) < 0 )
                                {
                                  goto LABEL_545;
                                }
                                v507 = v509 + 1;
                                v506 = i;
                              }
                              RtlULongLongAdd(v506, 4uLL, &i);
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_545;
                }
                i = 0LL;
                v1297 = 0;
                v413 = 0;
                v414 = 0LL;
                if ( puResult )
                {
                  do
                  {
                    v412 ^= *((_BYTE *)v1288 + v414++);
                  }
                  while ( v414 < *(_QWORD *)v1312 );
                  v1297 = v412;
                }
                v1302 = (LPVOID)0xC81ECB17B1B54A58LL;
                v415 = (unsigned __int8 *)v1288;
                v1299 = v1288;
                v1315 = v411;
                v416 = v1312[0] & 7;
                if ( (v1312[0] & 7) != 0 )
                {
                  v417 = 0;
                  puResult = 0;
                  LODWORD(Size) = 0;
                  do
                  {
                    v418 = *v415++;
                    puResult = 8 * v413;
                    if ( v413 >= 4 )
                    {
                      v417 |= v418 << (56 - puResult);
                      v419 = Size;
                    }
                    else
                    {
                      v419 = (v418 << (24 - puResult)) | Size;
                      LODWORD(Size) = v419;
                    }
                    ++v413;
                  }
                  while ( (int)v413 < v416 );
                  puResult = v417;
                  v1299 = v415;
                  v420 = v419 ^ 0xB17A307A;
                  v421 = v417 ^ 0x42F6B18D;
                  v422 = v419 ^ 0xB17A307A;
                  v423 = v417 ^ 0x42F6B18D;
                  v424 = 0;
                  if ( (v1312[0] & 7) != 0 )
                  {
                    v425 = (_BYTE *)v411;
                    do
                    {
                      lpMem = v425 + 1;
                      if ( v424 >= 4 )
                      {
                        v423 = __ROR4__(v423, 24);
                        v426 = v423;
                      }
                      else
                      {
                        v422 = __ROR4__(v422, 24);
                        v426 = v422;
                      }
                      *v425 = v426;
                      ++v424;
                      v425 = lpMem;
                    }
                    while ( (int)v424 < v416 );
                    v1315 = (ULONGLONG)lpMem;
                  }
                  if ( (unsigned int)v416 <= 4 )
                  {
                    v427 = 0;
                    if ( (unsigned int)v416 < 4 )
                    {
                      v420 = v420 >> (32 - 8 * v416) << (32 - 8 * v416);
                    }
                  }
                  else
                  {
                    v427 = v421 >> (64 - 8 * v416) << (64 - 8 * v416);
                  }
                  v415 = (unsigned __int8 *)v1299;
                }
                else
                {
                  v420 = 0;
                  v427 = -1;
                  LODWORD(Size) = 0;
                  puResult = 0;
                }
                if ( *(_QWORD *)v1312 >> 3 )
                {
                  v428 = WORD2(v1302);
                  v429 = (_BYTE *)v1315;
                  v430 = *(_QWORD *)v1312 >> 3;
                  v431 = puResult;
                  v432 = Size;
                  do
                  {
                    v433 = v415[3] | ((v415[2] | ((v415[1] | (*v415 << 8)) << 8)) << 8);
                    v434 = v415[7] | ((v415[6] | ((v415[5] | (v415[4] << 8)) << 8)) << 8);
                    v1299 = v415 + 8;
                    v435 = v427 ^ v434 ^ (WORD1(v1302) * __ROR4__(v420 ^ v433 ^ ((v427 ^ v434) - 19032), 15)
                                        + __ROR4__(v420 ^ v433 ^ HIDWORD(v1302) ^ ((v427 ^ v434) - 19032), 7));
                    v436 = v420 ^ v433 ^ HIDWORD(v1302) ^ ((v427 ^ v434) - 19032) ^ (__ROR4__(v435 - 1313519016, 9)
                                                                                   * v428
                                                                                   - __ROR4__(v435, 10));
                    v437 = v435 ^ (__ROR4__(v436 ^ v428, 28) * HIWORD(v1302) + __ROR4__(v436, 27));
                    v438 = v436 ^ (HIDWORD(v1302) - (v437 ^ 0xB1B54A58));
                    v439 = v437 ^ (WORD1(v1302) * (v438 - 19032) - (v438 >> 6));
                    v440 = v438 ^ (19032 * (v428 ^ __ROR4__(v439, 15)));
                    v441 = v439 ^ (v428 * (HIWORD(v1302) + __ROR4__(~v440, 3)));
                    v442 = v441 ^ (WORD1(v1302) * (HIWORD(v1302) ^ v440 ^ (v441 - HIDWORD(v1302) - 19032))) ^ __ROR4__(v440 ^ (v441 - HIDWORD(v1302) - 19032), 10);
                    v443 = v440 ^ (v441 - HIDWORD(v1302) - 19032) ^ (__ROR4__(v442 ^ 0x4A58, 26) * v428) ^ __ROR4__(v442, 3);
                    v444 = v442 ^ (19032 * (__ROR4__(v443, 15) - HIWORD(v1302)));
                    v445 = v443 ^ (19032 * (v444 ^ HIWORD(v1302))) ^ ((v444 ^ (v444 >> 14)) >> 1) ^ (19032 * __ROR4__(v444 - v428, 29));
                    v446 = v444 ^ (WORD1(v1302) * (v445 - v428) - (v445 >> 13));
                    v447 = v445 ^ __ROR4__(v446, 11) ^ (v428 * __ROR4__(-1313519016 - v446, 9));
                    v448 = v446 ^ (v447 + 1313519016 - HIWORD(v1302));
                    v449 = v447 ^ (19032 * (v448 ^ WORD1(v1302)) - __ROR4__(v448, 7));
                    v450 = v448 ^ (WORD1(v1302) * __ROR4__(v449 ^ HIWORD(v1302), 28) - __ROR4__(v449, 16));
                    v451 = v449 ^ (__ROR4__(v450, 4) + v428 * __ROR4__(-1313519016 - v450, 10));
                    v452 = v450 ^ __ROR4__(v451, 9) ^ (HIWORD(v1302) * __ROR4__(v451 + 1313519016, 4));
                    v453 = v451 ^ (19032 * __ROR4__(v452 ^ HIDWORD(v1302), 24) - __ROR4__(v452, 30));
                    v454 = v452 ^ (WORD1(v1302) * __ROR4__(HIDWORD(v1302) - v453, 11) - __ROR4__(v453, 12));
                    v455 = v453 ^ (v454 >> 8) ^ (v428 * (v454 ^ WORD1(v1302)));
                    v420 = v432 ^ v455;
                    v427 = v431 ^ HIDWORD(v1302) ^ v455 ^ v454 ^ 0xB1B54A58;
                    v429[3] = v432 ^ v455;
                    v429[7] = v427;
                    v429[2] = __ROR4__(v432 ^ v455, 8);
                    v429[6] = __ROR4__(v427, 8);
                    v429[1] = __ROR4__(v432 ^ v455, 16);
                    v429[5] = __ROR4__(v427, 16);
                    *v429 = __ROR4__(v432 ^ v455, 24);
                    v429[4] = __ROR4__(v427, 24);
                    v432 = v433;
                    v431 = v434;
                    v429 += 8;
                    --v430;
                    v415 = (unsigned __int8 *)v1299;
                  }
                  while ( v430 );
                  v412 = v1297;
                  v6 = v1304;
                  v4 = v1305;
                  v2 = v1306;
                  v3 = v1294;
                  v411 = dwBytes;
                }
                *(_QWORD *)(v411 + *(_QWORD *)v1312) = v412;
                v456 = GetProcessHeap();
                v457 = HeapAlloc(v456, 8u, 0x30uLL);
                v1302 = v457;
                if ( v457 )
                {
                  *v457 = (_DWORD)Src;
                  v467 = GetProcessHeap();
                  v468 = HeapAlloc(v467, 8u, (unsigned int)Src);
                  if ( v468 )
                  {
                    *((_QWORD *)v457 + 1) = v468;
                    memcpy_0(v468, (const void *)dwBytes, (unsigned int)Src);
                    v457[4] = 160;
                    v469 = GetProcessHeap();
                    v470 = HeapAlloc(v469, 8u, 0xA0uLL);
                    if ( v470 )
                    {
                      *((_QWORD *)v457 + 3) = v470;
                      *v470 = xmmword_1807241B0;
                      v470[1] = xmmword_1807241C0;
                      v470[2] = xmmword_1807241D0;
                      v470[3] = xmmword_1807241E0;
                      v470[4] = xmmword_1807241F0;
                      v470[5] = xmmword_180724200;
                      v470[6] = xmmword_180724210;
                      v470[7] = xmmword_180724220;
                      v470[8] = xmmword_180724230;
                      v470[9] = xmmword_180724240;
                      v457[8] = 8;
                      v471 = GetProcessHeap();
                      v472 = HeapAlloc(v471, 8u, 8uLL);
                      if ( v472 )
                      {
                        *((_QWORD *)v457 + 5) = v472;
                        *v472 = qword_180724250;
                        v459 = v457;
                        v458 = 0;
                        i = 0LL;
LABEL_638:
                        v1291 = v459;
                        v460 = GetProcessHeap();
                        HeapFree(v460, 0, (LPVOID)dwBytes);
                        v461 = i;
                        if ( i )
                        {
                          lpMem = *(LPVOID *)(i + 8);
                          if ( lpMem )
                          {
                            v462 = GetProcessHeap();
                            HeapFree(v462, 0, lpMem);
                            v461 = i;
                            *(_QWORD *)(i + 8) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v461 + 24);
                          if ( lpMem )
                          {
                            v463 = GetProcessHeap();
                            HeapFree(v463, 0, lpMem);
                            v461 = i;
                            *(_QWORD *)(i + 24) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v461 + 40);
                          if ( lpMem )
                          {
                            v464 = GetProcessHeap();
                            HeapFree(v464, 0, lpMem);
                            *(_QWORD *)(i + 40) = 0LL;
                          }
                          v465 = GetProcessHeap();
                          HeapFree(v465, 0, (LPVOID)i);
                          v466 = (UINT *)v1291;
                        }
                        else
                        {
                          v466 = (UINT *)v1291;
                        }
                        LastError = v458 | 0x10000000;
                        if ( LastError < 0 )
                        {
                          v486 = v1288;
LABEL_670:
                          if ( !v486 )
                          {
                            goto LABEL_672;
                          }
                          goto LABEL_671;
                        }
                        v1298 = 0;
                        v1289 = 4;
                        v478 = RtlUIntAdd(4u, *v466, &v1289);
                        if ( v478 >= 0 )
                        {
                          v478 = RtlUIntAdd(v1289, v479, &v1289);
                          if ( v478 >= 0 )
                          {
                            v478 = RtlUIntAdd(v1289, *(_DWORD *)(v480 + 16), &v1289);
                            if ( v478 >= 0 )
                            {
                              v478 = RtlUIntAdd(v1289, v481, &v1289);
                              if ( v478 >= 0 )
                              {
                                v478 = RtlUIntAdd(v1289, *(_DWORD *)(v482 + 32), &v1289);
                                if ( v478 >= 0 )
                                {
                                  v483 = v1289;
                                  v484 = GetProcessHeap();
                                  v485 = HeapAlloc(v484, 8u, v483);
                                  v1315 = (ULONGLONG)v485;
                                  if ( !v485 )
                                  {
                                    LastError = -805306345;
                                    goto LABEL_669;
                                  }
                                  i = (ULONGLONG)v485;
                                  *v485 = *(_DWORD *)v1291;
                                  v478 = RtlULongLongAdd((ULONGLONG)v485, 4uLL, &i);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_719;
                                  }
                                  memcpy_0((void *)i, v510[1], *(unsigned int *)v510);
                                  v478 = RtlULongLongAdd(i, *(unsigned int *)v1291, &i);
                                  if ( v478 < 0 )
                                  {
                                    goto LABEL_719;
                                  }
                                  v512 = i;
                                  *(_DWORD *)i = *(_DWORD *)(v511 + 16);
                                  v478 = RtlULongLongAdd(v512, 4uLL, &i);
                                  if ( v478 < 0
                                    || (memcpy_0((void *)i, *(const void **)(v513 + 24), *(unsigned int *)(v513 + 16)),
                                        v478 = RtlULongLongAdd(i, *((unsigned int *)v1291 + 4), &i),
                                        v478 < 0)
                                    || (v515 = i,
                                        *(_DWORD *)i = *(_DWORD *)(v514 + 32),
                                        v478 = RtlULongLongAdd(v515, 4uLL, &i),
                                        v478 < 0)
                                    || (memcpy_0((void *)i, *(const void **)(v516 + 40), *(unsigned int *)(v516 + 32)),
                                        v478 = RtlULongLongAdd(i, *((unsigned int *)v1291 + 8), &i),
                                        v478 < 0) )
                                  {
LABEL_719:
                                    v519 = GetProcessHeap();
                                    HeapFree(v519, 0, (LPVOID)v1315);
                                  }
                                  else
                                  {
                                    v1293 = (LPVOID)v1315;
                                    v1298 = v1289;
                                  }
                                }
                              }
                            }
                          }
                        }
                        LastError = v478 | 0x10000000;
                        if ( LastError < 0 )
                        {
                          goto LABEL_669;
                        }
                        v1340 = 8;
                        v517 = RtlUIntAdd(8u, uAugend, &v1340);
                        LastError = v517 | 0x10000000;
                        if ( v517 < 0 )
                        {
                          goto LABEL_669;
                        }
                        v518 = ((unsigned __int64)v1340 + 7) >> 3;
                        if ( 8 * (int)v518 < v1340 )
                        {
                          LastError = -1073741675;
                          goto LABEL_669;
                        }
                        v1347 = 8 * v518;
                        LastError = RtlUIntAdd(8 * v518, 8u, &v1347);
                        if ( LastError < 0 )
                        {
                          goto LABEL_669;
                        }
                        v1304 = v6;
                        v1305 = v4;
                        v1294 = v3;
                        v1306 = v2;
                        v1288 = v521;
                        v1291 = v520;
                        v522 = *(UINT **)&v1324[2];
                        v523 = 0;
                        if ( !*(_QWORD *)&v1324[2] )
                        {
                          LastError = -1073741811;
LABEL_723:
                          v524 = 0;
LABEL_724:
                          puResult = v524;
                          goto LABEL_669;
                        }
                        v1291 = v520;
                        v1288 = v521;
                        v1306 = v2;
                        v1294 = v3;
                        v1305 = v4;
                        v1304 = v6;
                        if ( v1324[0] <= 1 )
                        {
                          LastError = -1073741811;
                          goto LABEL_723;
                        }
                        for ( i = *(_QWORD *)&v1324[2]; ; v522 = (UINT *)i )
                        {
                          puResult = v523;
                          if ( v523 )
                          {
                            break;
                          }
                          LastError = RtlULongLongAdd((ULONGLONG)v522, 4uLL, &i);
                          if ( LastError < 0 )
                          {
                            goto LABEL_723;
                          }
                          LastError = RtlULongLongAdd(i, v529, &i);
                          v524 = 0;
                          if ( LastError < 0 )
                          {
                            goto LABEL_724;
                          }
                          v523 = puResult + 1;
                        }
                        v1312[0] = *v522;
                        LastError = RtlULongLongAdd((ULONGLONG)v522, 4uLL, &i);
                        v524 = 0;
                        if ( LastError < 0 )
                        {
                          goto LABEL_724;
                        }
                        v531 = *(_QWORD *)&v1324[2];
                        if ( !*(_QWORD *)&v1324[2] || v1324[0] <= 2 )
                        {
                          LastError = -1073741811;
                          goto LABEL_724;
                        }
                        i = *(_QWORD *)&v1324[2];
                        v532 = 0;
                        while ( v532 < 2 )
                        {
                          LastError = RtlULongLongAdd(v531, v530, &i);
                          if ( LastError < 0 )
                          {
                            goto LABEL_723;
                          }
                          LastError = RtlULongLongAdd(i, v533, &i);
                          v524 = 0;
                          if ( LastError < 0 )
                          {
                            goto LABEL_724;
                          }
                          v532 = v534 + 1;
                          v531 = i;
                          v530 = 4LL;
                        }
                        LastError = RtlULongLongAdd(v531, v530, &i);
                        if ( LastError < 0 )
                        {
                          goto LABEL_724;
                        }
                        v1289 = v535;
                        LastError = RtlUIntAdd(4u, v1347, &v1289);
                        if ( LastError < 0
                          || (LastError = RtlUIntAdd(v1289, v536, &v1289), LastError < 0)
                          || (LastError = RtlUIntAdd(v1289, v1312[0], &v1289), LastError < 0)
                          || (LastError = RtlUIntAdd(v1289, 4u, &v1289), LastError < 0)
                          || (LastError = RtlUIntAdd(v1289, v538, &v1289), LastError < 0) )
                        {
                          puResult = v537;
                          goto LABEL_669;
                        }
                        puResult = v1289;
                        if ( v1289 > 0x400000 )
                        {
                          LastError = -2147418113;
                          goto LABEL_669;
                        }
                        v525 = v1289;
                        v526 = GetProcessHeap();
                        v527 = (unsigned int *)HeapAlloc(v526, 8u, v525);
                        v528 = v527;
                        v1286 = (ULONGLONG)v527;
                        if ( !v527 )
                        {
                          LastError = -805306345;
                          v1286 = 0LL;
                          goto LABEL_669;
                        }
                        v1355 = 0LL;
                        v1356 = 0LL;
                        hModule = 0LL;
                        if ( !v1293 )
                        {
                          LastError = -2147024809;
LABEL_769:
                          v1286 = (ULONGLONG)v528;
                          goto LABEL_669;
                        }
                        *(_QWORD *)&v1355 = v1293;
                        LODWORD(v1356) = v1298;
                        *((_QWORD *)&v1355 + 1) = v527;
                        *(_QWORD *)((char *)&v1356 + 4) = puResult;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v541 = ProcAddress(134LL, &v1355);
                          LastError = v541 | 0x10000000;
                          if ( v541 >= 0 )
                          {
                            v542 = DWORD1(v1356);
                            goto LABEL_767;
                          }
                        }
                        else
                        {
                          LastError = GetLastError();
                          v539 = LastError < 0;
                          if ( LastError > 0 )
                          {
                            LastError = (unsigned __int16)LastError | 0x80070000;
                            v539 = LastError < 0;
                          }
                          if ( !v539 )
                          {
                            LastError = -2147467259;
                            goto LABEL_759;
                          }
                        }
                        if ( LastError == -805306333 )
                        {
                          LastError = -2147024774;
                          goto LABEL_669;
                        }
                        if ( LastError >= 0 )
                        {
                          v542 = puResult;
LABEL_767:
                          uAugend = 0;
                          v528 = (unsigned int *)v1286;
                          i = v1286;
                          if ( v542 < 4 )
                          {
LABEL_768:
                            LastError = -805306306;
                            goto LABEL_769;
                          }
                          v544 = RtlULongLongAdd(v1286, 4uLL, &i);
                          if ( v544 >= 0 )
                          {
                            v544 = RtlUIntAdd(0, v543, &uAugend);
                            if ( v544 < 0 )
                            {
                              v572 = v545;
LABEL_812:
                              v1286 = (ULONGLONG)v528;
LABEL_813:
                              LastError = v544 | 0x10000000;
                              if ( LastError < 0 )
                              {
                                goto LABEL_669;
                              }
                              if ( !v572 || (pcchLength = *((_QWORD *)v572 + 1)) == 0 || !*v572 )
                              {
                                LastError = -805306355;
LABEL_846:
                                v1296 = 0LL;
                                goto LABEL_669;
                              }
                              v573 = *v572 - 8LL;
                              v1299 = (LPVOID)v573;
                              v574 = DirectUI::HAlloc((DirectUI *)v573);
                              v1296 = v574;
                              if ( !v574 )
                              {
LABEL_845:
                                LastError = -805306367;
                                goto LABEL_846;
                              }
                              v575 = 0;
                              v1297 = 0;
                              v1302 = (LPVOID)0x7F1137FAB69605ELL;
                              Src = (void *)pcchLength;
                              v1315 = (ULONGLONG)v574;
                              v576 = v573 & 7;
                              v577 = 0;
                              v578 = 0;
                              if ( (v573 & 7) != 0 )
                              {
                                uAugend = 0;
                                LODWORD(Size) = 0;
                                v579 = (unsigned __int8 *)Src;
                                do
                                {
                                  v580 = *v579++;
                                  puResult = 8 * v578;
                                  if ( v578 >= 4 )
                                  {
                                    v577 |= v580 << (56 - puResult);
                                    v581 = Size;
                                  }
                                  else
                                  {
                                    v581 = (v580 << (24 - puResult)) | Size;
                                    LODWORD(Size) = v581;
                                  }
                                  ++v578;
                                }
                                while ( (int)v578 < (int)v576 );
                                uAugend = v577;
                                Src = v579;
                                v578 = v581 ^ 0x92F65A5;
                                v582 = v577 ^ 0x699A899C;
                                v583 = v581 ^ 0x92F65A5;
                                v584 = v582;
                                puResult = 0;
                                if ( (v573 & 7) != 0 )
                                {
                                  v585 = v574;
                                  do
                                  {
                                    lpMem = v585 + 1;
                                    if ( puResult >= 4 )
                                    {
                                      v584 = __ROR4__(v584, 24);
                                      v586 = v584;
                                    }
                                    else
                                    {
                                      v583 = __ROR4__(v583, 24);
                                      v586 = v583;
                                    }
                                    *v585 = v586;
                                    ++puResult;
                                    v585 = lpMem;
                                  }
                                  while ( (int)puResult < (int)v576 );
                                  v1315 = (ULONGLONG)lpMem;
                                }
                                if ( (unsigned int)v576 <= 4 )
                                {
                                  v577 = 0;
                                  if ( (unsigned int)v576 < 4 )
                                  {
                                    v576 = (unsigned int)(32 - 8 * v576);
                                    v578 = v578 >> v576 << v576;
                                  }
                                }
                                else
                                {
                                  v576 = (unsigned int)(64 - 8 * v576);
                                  v577 = v582 >> v576 << v576;
                                }
                              }
                              else
                              {
                                LODWORD(Size) = 0;
                                uAugend = -1;
                              }
                              lpMem = (LPVOID)(v573 >> 3);
                              if ( v573 >> 3 )
                              {
                                v1289 = WORD2(v1302);
                                v1312[0] = WORD1(v1302);
                                v1298 = 24670;
                                LODWORD(ullAddend) = HIWORD(v1302);
                                v1284 = HIDWORD(v1302) ^ 0xAB69605E;
                                v587 = (unsigned __int8 *)Src;
                                v588 = (_BYTE *)v1315;
                                v589 = (char *)lpMem;
                                v590 = uAugend;
                                v591 = Size;
                                do
                                {
                                  v592 = v587[3] | ((v587[2] | ((v587[1] | (*v587 << 8)) << 8)) << 8);
                                  v593 = v587[7] | ((v587[6] | ((v587[5] | (v587[4] << 8)) << 8)) << 8);
                                  v587 += 8;
                                  v594 = v578 ^ v592;
                                  v595 = HIDWORD(v1302) ^ v577 ^ v593 ^ v578 ^ v592 ^ 0xAB69605E;
                                  v596 = v594 ^ (__ROR4__(v595 + 1419157410, 27) * v1289 + __ROR4__(v595, 22));
                                  v597 = v595 ^ (WORD1(v1302) * __ROR4__(v596 + HIDWORD(v1302), 9) - __ROR4__(v596, 30));
                                  v598 = v596 ^ (v1298 * (v597 - v1289) - (v597 >> 13));
                                  v599 = v597 ^ (HIWORD(v1302) * __ROR4__(WORD1(v1302) ^ v598, 26) - __ROR4__(v598, 30));
                                  v600 = v598 ^ (HIDWORD(v1302) - (v599 ^ 0xAB69605E));
                                  v601 = v599 ^ (WORD1(v1302) * (v600 ^ v1289)) ^ __ROR4__(v600, 6);
                                  v602 = v600 ^ (__ROR4__(v601, 30) + v1298 * __ROR4__(v601 + HIDWORD(v1302), 15));
                                  v603 = v601 ^ (HIWORD(v1302) * __ROR4__(v602 + 1419157410, 14) - __ROR4__(v602, 24));
                                  v604 = v602 ^ __ROR4__(v603, 10) ^ (v1289 * __ROR4__(v603 ^ 0xAB69605E, 12));
                                  v605 = v604 ^ (HIWORD(v1302)
                                               * (v1298
                                                + __ROR4__(
                                                    ~(v603 ^ (v604 >> 10) ^ (WORD1(v1302) * (HIWORD(v1302) ^ v604))),
                                                    5)));
                                  v606 = v603 ^ (v604 >> 10) ^ (WORD1(v1302) * (HIWORD(v1302) ^ v604)) ^ (v605 - HIWORD(v1302)) ^ 0xAB69605E;
                                  v607 = v605 ^ ((v606 >> 2) + __ROR4__(v606 ^ HIWORD(v1302), 30) * v1289);
                                  v608 = v606 ^ (v1312[0] * __ROR4__(v607 - HIDWORD(v1302), 6) + __ROR4__(v607, 25));
                                  v609 = v607 ^ (v1298 * (v1289 ^ v608) + __ROR4__(v608, 9));
                                  v610 = v608 ^ (ullAddend * __ROR4__(WORD1(v1302) ^ v609, 27) + __ROR4__(v609, 25));
                                  v611 = v609 ^ v610 ^ v1284;
                                  v612 = v610 ^ (v1289 * (__ROR4__(v611, 3) - WORD1(v1302)));
                                  v613 = v611 ^ (v1298 * __ROR4__(v612 - HIDWORD(v1302), 1) - __ROR4__(v612, 6));
                                  v614 = v612 ^ (HIWORD(v1302) * __ROR4__(v613 - 1419157410, 29) + __ROR4__(v613, 18));
                                  v615 = v613 ^ (__ROR4__(v614 - 1419157410, 17) * v1289 - __ROR4__(v614, 14));
                                  v576 = v1298;
                                  v616 = v614 ^ (v615 >> 3) ^ (WORD1(v1302) * (v615 ^ v1298));
                                  v578 = v591 ^ v615 ^ (v1298 * __ROR4__(v616 ^ HIDWORD(v1302), 28)) ^ __ROR4__(v616, 30);
                                  v577 = v590 ^ v616;
                                  v588[3] = v578;
                                  v588[7] = v577;
                                  v588[2] = __ROR4__(v578, 8);
                                  v588[6] = __ROR4__(v577, 8);
                                  v588[1] = __ROR4__(v578, 16);
                                  v588[5] = __ROR4__(v577, 16);
                                  *v588 = __ROR4__(v578, 24);
                                  v588[4] = __ROR4__(v577, 24);
                                  v591 = v592;
                                  v590 = v593;
                                  v588 += 8;
                                  --v589;
                                }
                                while ( v589 );
                                v575 = v1297;
                                v6 = v1304;
                                v4 = v1305;
                                v2 = v1306;
                                v3 = v1294;
                                v574 = v1296;
                                v573 = (unsigned __int64)v1299;
                              }
                              for ( j = 0LL; j < v573; ++j )
                              {
                                v575 ^= *((_BYTE *)v574 + j);
                              }
                              if ( v575 != *(_QWORD *)(v573 + pcchLength) )
                              {
                                DirectUI::HFree((DirectUI *)v574, (void *)v576);
                                goto LABEL_845;
                              }
                              v1298 = 0;
                              i = (ULONGLONG)v574;
                              if ( (unsigned int)v573 < 4 )
                              {
LABEL_848:
                                v618 = STATUS_DATA_ERROR;
LABEL_886:
                                LastError = v618 | 0x10000000;
                                goto LABEL_669;
                              }
                              v618 = RtlULongLongAdd((ULONGLONG)v574, 4uLL, &i);
                              if ( v618 >= 0 )
                              {
                                v618 = RtlUIntAdd(0, v619, &v1298);
                                if ( v618 >= 0 )
                                {
                                  if ( (unsigned int)v1299 - v1298 >= (unsigned int)v622 )
                                  {
                                    puResult = *(_DWORD *)i;
                                    v618 = RtlULongLongAdd(i, v622, &i);
                                    if ( v618 < 0 )
                                    {
                                      goto LABEL_885;
                                    }
                                    v618 = RtlUIntAdd(v1298, v623, &v1298);
                                    if ( v618 < 0 )
                                    {
                                      goto LABEL_885;
                                    }
                                    if ( (unsigned int)v1299 - v1298 >= puResult )
                                    {
                                      v618 = RtlUIntAdd(v1298, puResult, &v1298);
                                      if ( v618 < 0 )
                                      {
                                        goto LABEL_885;
                                      }
                                      if ( (unsigned __int64)v1296 + (unsigned int)v1299 >= v624 + i )
                                      {
                                        v625 = (const void *)i;
                                        if ( (unsigned __int64)v1296 + (unsigned int)v1299 - v624 - i < 8 )
                                        {
                                          v1312[0] = *(_DWORD *)v1296;
                                          v1315 = 0LL;
                                          pcchLength = 0LL;
                                          Src = 0LL;
                                          LODWORD(Size) = 0;
                                          if ( i )
                                          {
                                            v618 = RtlULongLongAdd(i, v624, &v1315);
                                            v1286 = v627;
                                            v1291 = v628;
                                            if ( v618 < 0 )
                                            {
LABEL_875:
                                              v637 = 0;
LABEL_876:
                                              if ( v618 < 0 || v1312[0] == v637 )
                                              {
                                                goto LABEL_886;
                                              }
                                              goto LABEL_848;
                                            }
                                            v629 = v1315;
                                            v630 = v626;
                                            while ( (unsigned __int64)v630 < v629 )
                                            {
                                              v618 = RtlULongLongAdd((ULONGLONG)v630, 4uLL, &pcchLength);
                                              if ( v618 < 0 )
                                              {
                                                goto LABEL_875;
                                              }
                                              if ( pcchLength > v632 )
                                              {
                                                goto LABEL_869;
                                              }
                                              v1298 = 0;
                                              v618 = RtlUIntAdd(4u, *v631, &v1298);
                                              if ( v618 < 0 )
                                              {
                                                goto LABEL_886;
                                              }
                                              v618 = RtlULongLongAdd(v633, v1298, (ULONGLONG *)&Src);
                                              if ( v618 < 0 )
                                              {
                                                goto LABEL_875;
                                              }
                                              v630 = Src;
                                              if ( (unsigned __int64)Src > v629 )
                                              {
                                                goto LABEL_869;
                                              }
                                              LODWORD(Size) = Size + 1;
                                            }
                                            if ( v630 != (void *)v629 )
                                            {
LABEL_869:
                                              v618 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_886;
                                            }
                                            v625 = (const void *)i;
                                          }
                                          else
                                          {
                                            v618 = 0;
                                            v1286 = v620;
                                            v1291 = v621;
                                          }
                                          v634 = 0LL;
                                          v1315 = 0LL;
                                          v635 = puResult;
                                          if ( puResult )
                                          {
                                            v636 = GetProcessHeap();
                                            v634 = HeapAlloc(v636, 8u, puResult);
                                            v1315 = (ULONGLONG)v634;
                                            if ( !v634 )
                                            {
                                              v618 = STATUS_NO_MEMORY;
                                              goto LABEL_886;
                                            }
                                            v618 = 0;
                                            v625 = (const void *)i;
                                            v635 = puResult;
                                          }
                                          if ( v625 )
                                          {
                                            memcpy_0(v634, v625, v635);
                                          }
                                          k = v1315;
                                          v637 = Size;
                                          v1292 = Size;
                                          goto LABEL_876;
                                        }
                                      }
                                    }
                                  }
                                  v618 = STATUS_DATA_ERROR;
                                }
                              }
LABEL_885:
                              v1291 = v621;
                              v1286 = v620;
                              goto LABEL_886;
                            }
                            v547 = *v528;
                            LODWORD(Size) = v547;
                            if ( v546 - uAugend < (unsigned int)v547 )
                            {
                              goto LABEL_768;
                            }
                            pcchLength = i;
                            v1315 = v547;
                            v544 = RtlULongLongAdd(i, (unsigned int)v547, &i);
                            if ( v544 >= 0 )
                            {
                              v544 = RtlUIntAdd(uAugend, v548, &uAugend);
                              if ( v544 >= 0 )
                              {
                                if ( v549 - uAugend < 4 )
                                {
                                  goto LABEL_768;
                                }
                                puResult = *(_DWORD *)i;
                                v544 = RtlULongLongAdd(i, 4uLL, &i);
                                if ( v544 >= 0 )
                                {
                                  v544 = RtlUIntAdd(uAugend, v550, &uAugend);
                                  if ( v544 >= 0 )
                                  {
                                    if ( v551 - uAugend < puResult )
                                    {
                                      goto LABEL_768;
                                    }
                                    dwBytes = i;
                                    Src = (void *)puResult;
                                    v544 = RtlULongLongAdd(i, puResult, &i);
                                    if ( v544 >= 0 )
                                    {
                                      v544 = RtlUIntAdd(uAugend, puResult, &uAugend);
                                      if ( v544 >= 0 )
                                      {
                                        if ( v552 - uAugend < 4 )
                                        {
                                          goto LABEL_768;
                                        }
                                        v1298 = *(_DWORD *)i;
                                        v544 = RtlULongLongAdd(i, 4uLL, &i);
                                        if ( v544 >= 0 )
                                        {
                                          v544 = RtlUIntAdd(uAugend, v553, &uAugend);
                                          if ( v544 >= 0 )
                                          {
                                            if ( v554 - uAugend < v1298 )
                                            {
                                              goto LABEL_768;
                                            }
                                            v544 = RtlUIntAdd(uAugend, v1298, &uAugend);
                                            if ( v544 >= 0 )
                                            {
                                              if ( v556 != uAugend
                                                || v555 + (unsigned int)Size + puResult + 12LL != v556 )
                                              {
                                                goto LABEL_768;
                                              }
                                              v557 = GetProcessHeap();
                                              v558 = (unsigned int *)HeapAlloc(v557, 8u, 0x30uLL);
                                              v559 = v558;
                                              v1302 = v558;
                                              if ( !v558 )
                                              {
                                                LastError = -805306345;
                                                goto LABEL_669;
                                              }
                                              v1285 = 0LL;
                                              if ( pcchLength )
                                              {
                                                *v558 = Size;
                                                v560 = GetProcessHeap();
                                                v561 = HeapAlloc(v560, 8u, v1315);
                                                if ( !v561 )
                                                {
                                                  goto LABEL_800;
                                                }
                                                *((_QWORD *)v559 + 1) = v561;
                                                memcpy_0(v561, (const void *)pcchLength, v1315);
                                              }
                                              else
                                              {
                                                *v558 = 0;
                                                *((_QWORD *)v558 + 1) = 0LL;
                                              }
                                              if ( !dwBytes )
                                              {
                                                v559[4] = 0;
                                                *((_QWORD *)v559 + 3) = 0LL;
LABEL_798:
                                                if ( i )
                                                {
                                                  v564 = v1298;
                                                  v559[8] = v1298;
                                                  v1315 = v564;
                                                  v565 = GetProcessHeap();
                                                  v566 = HeapAlloc(v565, 8u, v1315);
                                                  if ( !v566 )
                                                  {
                                                    goto LABEL_800;
                                                  }
                                                  *((_QWORD *)v559 + 5) = v566;
                                                  memcpy_0(v566, (const void *)i, v1315);
                                                }
                                                else
                                                {
                                                  v559[8] = 0;
                                                  *((_QWORD *)v559 + 5) = 0LL;
                                                }
                                                v572 = v559;
                                                v1285 = v559;
                                                v544 = 0;
                                                goto LABEL_813;
                                              }
                                              v559[4] = puResult;
                                              v562 = GetProcessHeap();
                                              v563 = HeapAlloc(v562, 8u, (SIZE_T)Src);
                                              if ( v563 )
                                              {
                                                *((_QWORD *)v559 + 3) = v563;
                                                memcpy_0(v563, (const void *)dwBytes, (size_t)Src);
                                                goto LABEL_798;
                                              }
LABEL_800:
                                              v544 = STATUS_NO_MEMORY;
                                              v567 = v1302;
                                              lpMem = (LPVOID)*((_QWORD *)v1302 + 1);
                                              if ( lpMem )
                                              {
                                                v568 = GetProcessHeap();
                                                HeapFree(v568, 0, lpMem);
                                                v567 = v1302;
                                                *((_QWORD *)v1302 + 1) = 0LL;
                                              }
                                              lpMem = (LPVOID)*((_QWORD *)v567 + 3);
                                              if ( lpMem )
                                              {
                                                v569 = GetProcessHeap();
                                                HeapFree(v569, 0, lpMem);
                                                v567 = v1302;
                                                *((_QWORD *)v1302 + 3) = 0LL;
                                              }
                                              lpMem = (LPVOID)*((_QWORD *)v567 + 5);
                                              if ( lpMem )
                                              {
                                                v570 = GetProcessHeap();
                                                HeapFree(v570, 0, lpMem);
                                                *((_QWORD *)v1302 + 5) = 0LL;
                                              }
                                              v571 = GetProcessHeap();
                                              HeapFree(v571, 0, v1302);
                                              v572 = 0LL;
                                              v528 = (unsigned int *)v1286;
                                              v1285 = 0LL;
                                              v1306 = v2;
                                              v1294 = v3;
                                              v1305 = v4;
                                              v1304 = v6;
                                              goto LABEL_812;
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
                          v572 = 0LL;
                          goto LABEL_812;
                        }
LABEL_759:
                        v528 = (unsigned int *)v1286;
                        goto LABEL_769;
                      }
                    }
                  }
                  v458 = -1073741801;
                  v473 = v1302;
                  lpMem = (LPVOID)*((_QWORD *)v1302 + 1);
                  if ( lpMem )
                  {
                    v474 = GetProcessHeap();
                    HeapFree(v474, 0, lpMem);
                    v473 = v1302;
                    *((_QWORD *)v1302 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v473 + 3);
                  if ( lpMem )
                  {
                    v475 = GetProcessHeap();
                    HeapFree(v475, 0, lpMem);
                    v473 = v1302;
                    *((_QWORD *)v1302 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v473 + 5);
                  if ( lpMem )
                  {
                    v476 = GetProcessHeap();
                    HeapFree(v476, 0, lpMem);
                    *((_QWORD *)v1302 + 5) = 0LL;
                  }
                  v477 = GetProcessHeap();
                  HeapFree(v477, 0, v1302);
                }
                else
                {
                  v458 = -1073741801;
                }
                v459 = v1291;
                goto LABEL_638;
              }
LABEL_545:
              v371 = v1307;
LABEL_546:
              v372 = (_QWORD *)v1308;
              goto LABEL_547;
            }
            v1315 = *(_QWORD *)&v1324[2];
            while ( 1 )
            {
              v1292 = v392;
              if ( v392 >= v391 )
              {
                break;
              }
              puResult = 0;
              v394 = RtlUIntAdd(4u, *v393, &puResult);
              v1285 = v395;
              v1286 = v396;
              if ( v394 < 0 || RtlULongLongAdd((ULONGLONG)v393, puResult, &v1315) < 0 )
              {
                goto LABEL_548;
              }
              v392 = v1292 + 1;
              v393 = (UINT *)v1315;
              v391 = v1324[0];
            }
            if ( RtlULongLongAdd((ULONGLONG)v393, 4uLL, &v1320) >= 0
              && (unsigned __int64)(v393 + 3) <= *(_QWORD *)&v1324[2] + (unsigned __int64)v1324[1] )
            {
              *v393 = 8;
              *(_QWORD *)v1320 = lpMem;
              goto LABEL_596;
            }
          }
LABEL_547:
          v1285 = v372;
          v1286 = (ULONGLONG)v371;
LABEL_548:
          v23 = v1287;
          goto LABEL_549;
        }
        i = (ULONGLONG)v173;
        *v173 = *(_DWORD *)v1296;
        v167 = RtlULongLongAdd((ULONGLONG)v173, 4uLL, &i);
        if ( v167 < 0 )
        {
          goto LABEL_227;
        }
        memcpy_0((void *)i, v174[1], *(unsigned int *)v174);
        v167 = RtlULongLongAdd(i, *(unsigned int *)v1296, &i);
        if ( v167 < 0 )
        {
          goto LABEL_227;
        }
        v175 = i;
        *(_DWORD *)i = *((_DWORD *)v174 + 4);
        v167 = RtlULongLongAdd(v175, 4uLL, &i);
        if ( v167 < 0
          || (memcpy_0((void *)i, v174[3], *((unsigned int *)v174 + 4)),
              v167 = RtlULongLongAdd(i, *((unsigned int *)v1296 + 4), &i),
              v167 < 0)
          || (v176 = i, *(_DWORD *)i = *((_DWORD *)v174 + 8), v167 = RtlULongLongAdd(v176, 4uLL, &i), v167 < 0) )
        {
LABEL_227:
          v1296 = v174;
        }
        else
        {
          memcpy_0((void *)i, v174[5], *((unsigned int *)v174 + 8));
          v167 = RtlULongLongAdd(i, *((unsigned int *)v1296 + 8), &i);
          v1296 = v177;
          if ( v167 >= 0 )
          {
            v1291 = (LPVOID)pcchLength;
            v1292 = v1294;
            goto LABEL_230;
          }
        }
        v178 = GetProcessHeap();
        HeapFree(v178, 0, (LPVOID)pcchLength);
      }
LABEL_230:
      LODWORD(v1287) = v167 | 0x10000000;
      if ( v167 < 0 )
      {
        goto LABEL_435;
      }
      v1339 = 8;
      v179 = RtlUIntAdd(8u, uAugend, &v1339);
      LODWORD(v1287) = v179 | 0x10000000;
      if ( v179 < 0 )
      {
        goto LABEL_435;
      }
      v180 = ((unsigned __int64)v1339 + 7) >> 3;
      if ( 8 * (int)v180 < v1339 )
      {
        v181 = -1073741675;
LABEL_434:
        LODWORD(v1287) = v181;
        goto LABEL_435;
      }
      v1342 = 8 * v180;
      LODWORD(v1287) = RtlUIntAdd(8 * v180, 8u, &v1342);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_435;
      }
      v182 = *(UINT **)&uAddend[2];
      v183 = 0;
      if ( !*(_QWORD *)&uAddend[2] || uAddend[0] <= 1 )
      {
        goto LABEL_244;
      }
      for ( k = *(_QWORD *)&uAddend[2]; ; v182 = (UINT *)k )
      {
        puResult = v183;
        if ( v183 )
        {
          break;
        }
        LODWORD(ullAddend) = *v182;
        LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v182, 4uLL, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_245;
        }
        LODWORD(v1287) = RtlULongLongAdd(k, (unsigned int)ullAddend, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_245;
        }
        v183 = puResult + 1;
      }
      v1298 = *v182;
      LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v182, 4uLL, &k);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_245;
      }
      v185 = *(_DWORD **)&uAddend[2];
      v186 = 0;
      if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 2 )
      {
        k = *(_QWORD *)&uAddend[2];
        while ( 1 )
        {
          puResult = v186;
          if ( v186 >= 2 )
          {
            break;
          }
          LODWORD(ullAddend) = *v185;
          LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v185, v184, &k);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_245;
          }
          LODWORD(v1287) = RtlULongLongAdd(k, (unsigned int)ullAddend, &k);
          if ( (v1287 & 0x80000000) != 0LL )
          {
            goto LABEL_245;
          }
          v186 = puResult + 1;
          v185 = (_DWORD *)k;
          v184 = 4LL;
        }
        LODWORD(ullAddend) = *v185;
        LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v185, v184, &k);
        if ( (v1287 & 0x80000000) == 0LL )
        {
          uAugend = v191;
          LODWORD(v1287) = RtlUIntAdd(4u, v1342, &uAugend);
          if ( (v1287 & 0x80000000) != 0LL
            || (LODWORD(v1287) = RtlUIntAdd(uAugend, v192, &uAugend), (v1287 & 0x80000000) != 0LL)
            || (LODWORD(v1287) = RtlUIntAdd(uAugend, v1298, &uAugend), (v1287 & 0x80000000) != 0LL)
            || (LODWORD(v1287) = RtlUIntAdd(uAugend, 4u, &uAugend), (v1287 & 0x80000000) != 0LL)
            || (LODWORD(v1287) = RtlUIntAdd(uAugend, ullAddend, &uAugend), (v1287 & 0x80000000) != 0LL) )
          {
            puResult = 0;
LABEL_267:
            v1296 = v193;
            v1299 = v194;
            goto LABEL_435;
          }
          puResult = uAugend;
          if ( uAugend > 0x400000 )
          {
            LODWORD(v1287) = -2147418113;
            goto LABEL_267;
          }
          v1299 = v194;
          v1296 = v193;
          v187 = uAugend;
          v188 = GetProcessHeap();
          v189 = HeapAlloc(v188, 8u, v187);
          v1286 = (ULONGLONG)v189;
          if ( !v189 )
          {
            v181 = -805306345;
            v1286 = 0LL;
            goto LABEL_434;
          }
          v1361 = 0LL;
          v1362 = 0LL;
          phModule = 0LL;
          if ( !v1291 )
          {
            v190 = -2147024809;
LABEL_249:
            LODWORD(v1287) = v190;
            goto LABEL_435;
          }
          *(_QWORD *)&v1361 = v1291;
          LODWORD(v1362) = v1292;
          *((_QWORD *)&v1361 + 1) = v189;
          *(_QWORD *)((char *)&v1362 + 4) = puResult;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
          {
            v198 = GetProcAddress(phModule, "NtQuerySystemInformation");
            if ( v198 )
            {
              v199 = v198(134LL, &v1361);
              v196 = v199 | 0x10000000;
              LODWORD(v1287) = v199 | 0x10000000;
              if ( v199 >= 0 )
              {
                v200 = DWORD1(v1362);
                goto LABEL_284;
              }
LABEL_280:
              if ( v196 == -805306333 )
              {
                v181 = -2147024774;
                goto LABEL_434;
              }
              if ( v196 < 0 )
              {
                goto LABEL_435;
              }
              v200 = puResult;
LABEL_284:
              uAugend = 0;
              v201 = (unsigned int *)v1286;
              i = v1286;
              if ( v200 >= 4 )
              {
                v203 = RtlULongLongAdd(v1286, 4uLL, &i);
                if ( v203 < 0 )
                {
                  goto LABEL_329;
                }
                v203 = RtlUIntAdd(0, v202, &uAugend);
                if ( v203 < 0 )
                {
                  v1286 = (ULONGLONG)v201;
                  v230 = v204;
                  goto LABEL_328;
                }
                v206 = *v201;
                v1292 = v206;
                if ( v205 - uAugend >= (unsigned int)v206 )
                {
                  Src = (void *)i;
                  pcchLength = v206;
                  v203 = RtlULongLongAdd(i, (unsigned int)v206, &i);
                  if ( v203 < 0 )
                  {
                    goto LABEL_329;
                  }
                  v203 = RtlUIntAdd(uAugend, v207, &uAugend);
                  if ( v203 < 0 )
                  {
                    goto LABEL_329;
                  }
                  if ( v208 - uAugend >= 4 )
                  {
                    puResult = *(_DWORD *)i;
                    v203 = RtlULongLongAdd(i, 4uLL, &i);
                    if ( v203 < 0 )
                    {
                      goto LABEL_329;
                    }
                    v203 = RtlUIntAdd(uAugend, v209, &uAugend);
                    if ( v203 < 0 )
                    {
                      goto LABEL_329;
                    }
                    if ( v210 - uAugend >= puResult )
                    {
                      ullAugend = i;
                      dwBytes = puResult;
                      v203 = RtlULongLongAdd(i, puResult, &i);
                      if ( v203 >= 0 )
                      {
                        v203 = RtlUIntAdd(uAugend, puResult, &uAugend);
                        if ( v203 >= 0 )
                        {
                          if ( v211 - uAugend < 4 )
                          {
                            goto LABEL_297;
                          }
                          v1298 = *(_DWORD *)i;
                          v203 = RtlULongLongAdd(i, 4uLL, &i);
                          if ( v203 >= 0 )
                          {
                            v203 = RtlUIntAdd(uAugend, v212, &uAugend);
                            if ( v203 >= 0 )
                            {
                              if ( v213 - uAugend < v1298 )
                              {
LABEL_301:
                                v181 = -805306306;
                                v1286 = (ULONGLONG)v201;
                                goto LABEL_434;
                              }
                              v203 = RtlUIntAdd(uAugend, v1298, &uAugend);
                              if ( v203 >= 0 )
                              {
                                if ( v215 != uAugend || v214 + v1292 + puResult + 12LL != v215 )
                                {
                                  goto LABEL_301;
                                }
                                v216 = GetProcessHeap();
                                v217 = HeapAlloc(v216, 8u, 0x30uLL);
                                k = (size_t)v217;
                                if ( !v217 )
                                {
                                  v181 = -805306345;
                                  goto LABEL_434;
                                }
                                v1293 = 0LL;
                                if ( Src )
                                {
                                  *(_DWORD *)v217 = v1292;
                                  v218 = GetProcessHeap();
                                  v219 = HeapAlloc(v218, 8u, pcchLength);
                                  if ( !v219 )
                                  {
                                    goto LABEL_317;
                                  }
                                  v217[1] = v219;
                                  memcpy_0(v219, Src, pcchLength);
                                }
                                else
                                {
                                  *(_DWORD *)v217 = 0;
                                  v217[1] = 0LL;
                                }
                                if ( !ullAugend )
                                {
                                  *((_DWORD *)v217 + 4) = 0;
                                  v217[3] = 0LL;
                                  goto LABEL_315;
                                }
                                *((_DWORD *)v217 + 4) = puResult;
                                v220 = GetProcessHeap();
                                v221 = HeapAlloc(v220, 8u, dwBytes);
                                if ( v221 )
                                {
                                  v217[3] = v221;
                                  memcpy_0(v221, (const void *)ullAugend, dwBytes);
LABEL_315:
                                  if ( i )
                                  {
                                    v222 = v1298;
                                    *((_DWORD *)v217 + 8) = v1298;
                                    pcchLength = v222;
                                    v223 = GetProcessHeap();
                                    v224 = HeapAlloc(v223, 8u, pcchLength);
                                    if ( !v224 )
                                    {
                                      goto LABEL_317;
                                    }
                                    v217[5] = v224;
                                    memcpy_0(v224, (const void *)i, pcchLength);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v217 + 8) = 0;
                                    v217[5] = 0LL;
                                  }
                                  v230 = (unsigned int *)v217;
                                  v1293 = v217;
                                  v203 = 0;
LABEL_328:
                                  v1304 = v6;
                                  v1305 = v4;
                                  v1294 = v3;
                                  v1306 = v2;
                                  goto LABEL_330;
                                }
LABEL_317:
                                v203 = STATUS_NO_MEMORY;
                                v1306 = v2;
                                v1294 = v3;
                                v1305 = v4;
                                v1304 = v6;
                                v225 = k;
                                lpMem = *(LPVOID *)(k + 8);
                                if ( lpMem )
                                {
                                  v226 = GetProcessHeap();
                                  HeapFree(v226, 0, lpMem);
                                  v225 = k;
                                  *(_QWORD *)(k + 8) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v225 + 24);
                                if ( lpMem )
                                {
                                  v227 = GetProcessHeap();
                                  HeapFree(v227, 0, lpMem);
                                  v225 = k;
                                  *(_QWORD *)(k + 24) = 0LL;
                                }
                                lpMem = *(LPVOID *)(v225 + 40);
                                if ( lpMem )
                                {
                                  v228 = GetProcessHeap();
                                  HeapFree(v228, 0, lpMem);
                                  *(_QWORD *)(k + 40) = 0LL;
                                }
                                v229 = GetProcessHeap();
                                HeapFree(v229, 0, (LPVOID)k);
                                v230 = 0LL;
                                v1293 = 0LL;
                                v1306 = v2;
                                v1294 = v3;
                                v1305 = v4;
                                v1304 = v6;
LABEL_330:
                                LODWORD(v1287) = v203 | 0x10000000;
                                if ( v203 < 0 )
                                {
                                  goto LABEL_435;
                                }
                                if ( !v230 || (Src = (void *)*((_QWORD *)v230 + 1)) == 0LL || !*v230 )
                                {
                                  v231 = -805306355;
LABEL_361:
                                  LODWORD(v1287) = v231;
                                  v1307 = 0LL;
                                  goto LABEL_362;
                                }
                                v232 = *v230 - 8LL;
                                v1302 = (LPVOID)v232;
                                v233 = DirectUI::HAlloc((DirectUI *)v232);
                                v1307 = v233;
                                v234 = 0;
                                if ( !v233 )
                                {
LABEL_360:
                                  v231 = -805306367;
                                  goto LABEL_361;
                                }
                                v1297 = 0;
                                i = 0x7F1137FAB69605ELL;
                                v235 = (unsigned __int8 *)Src;
                                k = (size_t)Src;
                                pcchLength = (size_t)v233;
                                v236 = v232 & 7;
                                if ( (v232 & 7) != 0 )
                                {
                                  v237 = 0;
                                  v1298 = 0;
                                  LODWORD(v1287) = 0;
                                  v238 = 0;
                                  do
                                  {
                                    v239 = *v235++;
                                    puResult = 8 * v237;
                                    if ( v237 >= 4 )
                                    {
                                      v240 = (v239 << (56 - puResult)) | v1298;
                                      v1298 = v240;
                                    }
                                    else
                                    {
                                      v238 |= v239 << (24 - puResult);
                                      v240 = v1298;
                                    }
                                    ++v237;
                                  }
                                  while ( (int)v237 < v236 );
                                  LODWORD(v1287) = v238;
                                  k = (size_t)v235;
                                  v241 = v238 ^ 0x92F65A5;
                                  v242 = v240 ^ 0x699A899C;
                                  v243 = v238 ^ 0x92F65A5;
                                  v244 = v242;
                                  puResult = 0;
                                  if ( (v232 & 7) != 0 )
                                  {
                                    v245 = v233;
                                    do
                                    {
                                      lpMem = v245 + 1;
                                      if ( puResult >= 4 )
                                      {
                                        v244 = __ROR4__(v244, 24);
                                        v246 = v244;
                                      }
                                      else
                                      {
                                        v243 = __ROR4__(v243, 24);
                                        v246 = v243;
                                      }
                                      *v245 = v246;
                                      ++puResult;
                                      v245 = lpMem;
                                    }
                                    while ( (int)puResult < v236 );
                                    pcchLength = (size_t)lpMem;
                                  }
                                  if ( (unsigned int)v236 <= 4 )
                                  {
                                    puResult = 0;
                                    if ( (unsigned int)v236 < 4 )
                                    {
                                      v241 = v241 >> (32 - 8 * v236) << (32 - 8 * v236);
                                    }
                                  }
                                  else
                                  {
                                    puResult = v242 >> (64 - 8 * v236) << (64 - 8 * v236);
                                  }
                                  v235 = (unsigned __int8 *)k;
                                }
                                else
                                {
                                  LODWORD(v1287) = 0;
                                  v1298 = -1;
                                  puResult = 0;
                                  v241 = 0;
                                }
                                if ( v232 >> 3 )
                                {
                                  v247 = HIDWORD(i);
                                  v248 = HIDWORD(i) ^ 0xAB69605E;
                                  LODWORD(ullAddend) = HIDWORD(i) ^ 0xAB69605E;
                                  v1292 = WORD2(i);
                                  uAugend = 24670;
                                  v1312[0] = HIWORD(i);
                                  v249 = puResult;
                                  v250 = (_BYTE *)pcchLength;
                                  v251 = v232 >> 3;
                                  v252 = v1298;
                                  v253 = v1287;
                                  do
                                  {
                                    v254 = v235[3] | ((v235[2] | (((*v235 << 8) | v235[1]) << 8)) << 8);
                                    v255 = *(unsigned __int8 *)(k + 7) | ((*(unsigned __int8 *)(k + 6) | ((*(unsigned __int8 *)(k + 5) | (v235[4] << 8)) << 8)) << 8);
                                    k += 8LL;
                                    v256 = v249 ^ v255 ^ v241 ^ v254 ^ v248;
                                    v257 = v241 ^ v254 ^ (__ROR4__(v256 + 1419157410, 27) * v1292 + __ROR4__(v256, 22));
                                    v258 = v256 ^ (WORD1(i) * __ROR4__(v247 + v257, 9) - __ROR4__(v257, 30));
                                    v259 = v257 ^ (uAugend * (v258 - v1292) - (v258 >> 13));
                                    v260 = v258 ^ (HIWORD(i) * __ROR4__(WORD1(i) ^ v259, 26) - __ROR4__(v259, 30));
                                    v261 = v259 ^ (v247 - (v260 ^ 0xAB69605E));
                                    v262 = v260 ^ (WORD1(i) * (v261 ^ v1292)) ^ __ROR4__(v261, 6);
                                    v263 = v261 ^ (__ROR4__(v262, 30) + uAugend * __ROR4__(v247 + v262, 15));
                                    v264 = v262 ^ (HIWORD(i) * __ROR4__(v263 + 1419157410, 14) - __ROR4__(v263, 24));
                                    v265 = v263 ^ __ROR4__(v264, 10) ^ (v1292 * __ROR4__(v264 ^ 0xAB69605E, 12));
                                    v266 = v264 ^ (v265 >> 10) ^ (WORD1(i) * (HIWORD(i) ^ v265));
                                    v267 = v265 ^ (HIWORD(i) * (uAugend + __ROR4__(~v266, 5)));
                                    v268 = v266 ^ (v267 - HIWORD(i)) ^ 0xAB69605E;
                                    v269 = ((v268 >> 2) + __ROR4__(v268 ^ HIWORD(i), 30) * v1292) ^ v267;
                                    v270 = (__ROR4__(v269 - v247, 6) * WORD1(i) + __ROR4__(v269, 25)) ^ v268;
                                    v271 = (uAugend * (v270 ^ v1292) + __ROR4__(v270, 9)) ^ v269;
                                    v272 = (HIWORD(i) * __ROR4__(WORD1(i) ^ v271, 27) + __ROR4__(v271, 25)) ^ v270;
                                    v248 = ullAddend;
                                    v273 = v272 ^ ullAddend ^ v271;
                                    v274 = (v1292 * (__ROR4__(v273, 3) - WORD1(i))) ^ v272;
                                    v275 = (uAugend * __ROR4__(v274 - v247, 1) - __ROR4__(v274, 6)) ^ v273;
                                    v276 = (v1312[0] * __ROR4__(v275 - 1419157410, 29) + __ROR4__(v275, 18)) ^ v274;
                                    v277 = (__ROR4__(v276 - 1419157410, 17) * v1292 - __ROR4__(v276, 14)) ^ v275;
                                    v278 = (v277 >> 3) ^ (WORD1(i) * (v277 ^ uAugend)) ^ v276;
                                    v241 = (uAugend * __ROR4__(v278 ^ v247, 28)) ^ __ROR4__(v278, 30) ^ v253 ^ v277;
                                    v249 = v252 ^ v278;
                                    v250[3] = v241;
                                    v250[7] = v249;
                                    v250[2] = __ROR4__(v241, 8);
                                    v250[6] = __ROR4__(v249, 8);
                                    v250[1] = __ROR4__(v241, 16);
                                    v250[5] = __ROR4__(v249, 16);
                                    *v250 = __ROR4__(v241, 24);
                                    v250[4] = __ROR4__(v249, 24);
                                    v253 = v254;
                                    v252 = v255;
                                    v250 += 8;
                                    --v251;
                                    v235 = (unsigned __int8 *)k;
                                  }
                                  while ( v251 );
                                  v234 = v1297;
                                  v6 = v1304;
                                  v4 = v1305;
                                  v2 = v1306;
                                  v3 = v1294;
                                  v233 = v1307;
                                  v232 = (unsigned __int64)v1302;
                                }
                                for ( m = 0LL; m < v232; ++m )
                                {
                                  v234 ^= *((_BYTE *)v233 + m);
                                }
                                if ( v234 != *(_QWORD *)((char *)Src + v232) )
                                {
                                  DirectUI::HFree((DirectUI *)v233, 0LL);
                                  goto LABEL_360;
                                }
                                uAugend = 0;
                                k = (size_t)v233;
                                if ( (unsigned int)v232 < 4 )
                                {
                                  goto LABEL_393;
                                }
                                v298 = RtlULongLongAdd((ULONGLONG)v233, 4uLL, &k);
                                if ( v298 >= 0 )
                                {
                                  v298 = RtlUIntAdd(0, v299, &uAugend);
                                  if ( v298 >= 0 )
                                  {
                                    if ( (unsigned int)v1302 - uAugend >= (unsigned int)v302 )
                                    {
                                      v1298 = *(_DWORD *)k;
                                      v298 = RtlULongLongAdd(k, v302, &k);
                                      if ( v298 < 0 )
                                      {
                                        goto LABEL_429;
                                      }
                                      v298 = RtlUIntAdd(uAugend, v303, &uAugend);
                                      if ( v298 < 0 )
                                      {
                                        goto LABEL_429;
                                      }
                                      if ( (unsigned int)v1302 - uAugend >= v1298 )
                                      {
                                        v298 = RtlUIntAdd(uAugend, v1298, &uAugend);
                                        if ( v298 < 0 )
                                        {
                                          goto LABEL_429;
                                        }
                                        if ( (unsigned __int64)v1307 + (unsigned int)v1302 >= v304 + k
                                          && (unsigned __int64)v1307 + (unsigned int)v1302 - (unsigned __int64)v304 - k < 8 )
                                        {
                                          v1312[0] = *(_DWORD *)v1307;
                                          pcchLength = 0LL;
                                          Src = 0LL;
                                          dwBytes = 0LL;
                                          puResult = 0;
                                          if ( k )
                                          {
                                            lpMem = (LPVOID)k;
                                            v298 = RtlULongLongAdd(k, v1298, &pcchLength);
                                            v1296 = v305;
                                            v1299 = v306;
                                            if ( v298 >= 0 )
                                            {
                                              v307 = pcchLength;
                                              v308 = (ULONGLONG)lpMem;
                                              while ( v308 < v307 )
                                              {
                                                v298 = RtlULongLongAdd(v308, 4uLL, (ULONGLONG *)&Src);
                                                v311 = 0;
                                                if ( v298 < 0 )
                                                {
                                                  goto LABEL_425;
                                                }
                                                if ( (unsigned __int64)Src > v310 )
                                                {
                                                  goto LABEL_415;
                                                }
                                                v1292 = 0;
                                                v298 = RtlUIntAdd(4u, *v309, &v1292);
                                                if ( v298 < 0 )
                                                {
                                                  goto LABEL_430;
                                                }
                                                v298 = RtlULongLongAdd(v312, v1292, &dwBytes);
                                                if ( v298 < 0 )
                                                {
                                                  goto LABEL_416;
                                                }
                                                v308 = dwBytes;
                                                if ( dwBytes > v307 )
                                                {
                                                  goto LABEL_415;
                                                }
                                                ++puResult;
                                              }
                                              if ( v308 == v307 )
                                              {
                                                goto LABEL_418;
                                              }
LABEL_415:
                                              v298 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_430;
                                            }
LABEL_416:
                                            v311 = Size;
                                          }
                                          else
                                          {
                                            v298 = 0;
                                            v1296 = v300;
                                            v1299 = v301;
LABEL_418:
                                            v313 = 0LL;
                                            pcchLength = 0LL;
                                            v314 = v1298;
                                            if ( v1298 )
                                            {
                                              v315 = GetProcessHeap();
                                              v313 = HeapAlloc(v315, 8u, v1298);
                                              pcchLength = (size_t)v313;
                                              if ( !v313 )
                                              {
                                                v298 = STATUS_NO_MEMORY;
                                                goto LABEL_430;
                                              }
                                              v298 = 0;
                                              v314 = v1298;
                                            }
                                            if ( k )
                                            {
                                              memcpy_0(v313, (const void *)k, v314);
                                            }
                                            v1308 = pcchLength;
                                            v311 = puResult;
                                            LODWORD(Size) = puResult;
                                          }
LABEL_425:
                                          if ( v298 < 0 || v1312[0] == v311 )
                                          {
                                            goto LABEL_430;
                                          }
LABEL_393:
                                          v298 = STATUS_DATA_ERROR;
LABEL_430:
                                          LODWORD(v1287) = v298 | 0x10000000;
LABEL_362:
                                          v280 = v1299;
                                          if ( !v1299 )
                                          {
                                            goto LABEL_364;
                                          }
                                          goto LABEL_363;
                                        }
                                      }
                                    }
                                    v298 = STATUS_DATA_ERROR;
                                  }
                                }
LABEL_429:
                                v1299 = v301;
                                v1296 = v300;
                                goto LABEL_430;
                              }
                            }
                          }
                        }
                      }
LABEL_329:
                      v1286 = (ULONGLONG)v201;
                      v1304 = v6;
                      v1305 = v4;
                      v1294 = v3;
                      v1306 = v2;
                      v230 = (unsigned int *)v1293;
                      goto LABEL_330;
                    }
                  }
                }
              }
LABEL_297:
              LODWORD(v1287) = -805306306;
              v1286 = (ULONGLONG)v201;
              goto LABEL_435;
            }
            v196 = GetLastError();
            LODWORD(v1287) = v196;
            v197 = v196 < 0;
            if ( v196 <= 0 )
            {
LABEL_273:
              if ( !v197 )
              {
                v190 = -2147467259;
                goto LABEL_249;
              }
              goto LABEL_280;
            }
            v196 = (unsigned __int16)v196;
          }
          else
          {
            v195 = GetLastError();
            v196 = v195;
            LODWORD(v1287) = v195;
            if ( v195 <= 0 )
            {
LABEL_272:
              v197 = v196 < 0;
              goto LABEL_273;
            }
            v196 = (unsigned __int16)v195;
          }
          v196 |= 0x80070000;
          LODWORD(v1287) = v196;
          goto LABEL_272;
        }
      }
      else
      {
LABEL_244:
        LODWORD(v1287) = -1073741811;
      }
LABEL_245:
      puResult = 0;
      goto LABEL_435;
    }
    pcchLength = *(_QWORD *)&uAddend[2];
    v68 = 0;
    v69 = uAddend[0];
    while ( 1 )
    {
      v1292 = v68;
      if ( v68 >= v69 )
      {
        break;
      }
      puResult = 0;
      LODWORD(v1287) = RtlUIntAdd(4u, *v66, &puResult);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
      LODWORD(v1287) = RtlULongLongAdd(ullAugend, puResult, &pcchLength);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_520;
      }
      v68 = v1292 + 1;
      v66 = (UINT *)pcchLength;
      ullAugend = pcchLength;
    }
    LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v66, 4uLL, &pullResult);
    if ( (v1287 & 0x80000000) != 0LL )
    {
      goto LABEL_520;
    }
    v70 = (unsigned int)Size;
    if ( (unsigned int)Size + ullAugend + 4 <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      *(_DWORD *)ullAugend = Size;
      memcpy_0((void *)pullResult, L"feclient-EfsEnabled", v70);
      goto LABEL_103;
    }
LABEL_111:
    v65 = -1073741789;
    goto LABEL_519;
  }
  v23 = -2147024882;
LABEL_894:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1323);
  if ( v23 >= 0 && v1284 == 4 )
  {
    v1343 = *v1349;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1349);
  v1350 = 0LL;
  v638 = 0;
  ullAugend = 0LL;
  v639 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&ullAugend, v639);
  lpMem = (LPVOID)ullAugend;
  if ( !ullAugend )
  {
    v1303 = -2147024882;
    goto LABEL_1786;
  }
  v1336 = 0;
  v1335 = 0;
  v1285 = 0LL;
  *(_OWORD *)v1322 = 0LL;
  i = 0LL;
  v640 = GetProcessHeap();
  v641 = HeapAlloc(v640, 8u, 0xA0uLL);
  v642 = v641;
  v1302 = v641;
  if ( !v641 )
  {
    goto LABEL_899;
  }
  *v641 = xmmword_180724110;
  v641[1] = xmmword_180724120;
  v641[2] = xmmword_180724130;
  v641[3] = xmmword_180724140;
  v641[4] = xmmword_180724150;
  v641[5] = xmmword_180724160;
  v641[6] = xmmword_180724170;
  v641[7] = xmmword_180724180;
  v641[8] = xmmword_180724190;
  v641[9] = xmmword_1807241A0;
  v643 = GetProcessHeap();
  v644 = HeapAlloc(v643, 8u, 8uLL);
  v1323 = (size_t)v644;
  if ( !v644 )
  {
LABEL_899:
    v1303 = -1073741801;
    goto LABEL_1309;
  }
  *v644 = qword_180724108;
  v1285 = v644;
  v1319 = __rdtsc();
  v1289 = 0;
  v1284 = 0;
  v645 = RtlUIntAdd(4u, 4u, &v1284);
  if ( v645 < 0 )
  {
    goto LABEL_1307;
  }
  v645 = RtlUIntAdd(0, v1284, &v1289) | 0x10000000;
  if ( v645 < 0 )
  {
    goto LABEL_1398;
  }
  v1284 = v647;
  v645 = RtlUIntAdd(4u, 0xA0u, &v1284);
  if ( v645 < 0 )
  {
    goto LABEL_1307;
  }
  v645 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v645 < 0 )
  {
    goto LABEL_1398;
  }
  v1284 = 0;
  v645 = RtlUIntAdd(4u, 8u, &v1284);
  if ( v645 < 0 )
  {
    goto LABEL_1307;
  }
  v645 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v645 < 0 )
  {
    goto LABEL_1398;
  }
  v1284 = 0;
  v645 = RtlUIntAdd(4u, 8u, &v1284);
  if ( v645 < 0 )
  {
    goto LABEL_1307;
  }
  v645 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v645 < 0 )
  {
LABEL_1398:
    v1285 = v648;
    goto LABEL_1308;
  }
  v1301 = 0LL;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v649, &v1301) < 0 )
  {
    v1303 = -1073741762;
LABEL_1397:
    v1285 = v650;
    goto LABEL_1309;
  }
  v1284 = 0;
  v651 = RtlUIntAdd(4u, 2 * (v1301 + 1), &v1284);
  if ( v651 < 0 )
  {
    v1303 = v651;
    goto LABEL_1397;
  }
  v652 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v652 < 0 )
  {
LABEL_1395:
    v1303 = v652;
    v1285 = v654;
    goto LABEL_1309;
  }
  v1284 = 0;
  v645 = RtlUIntAdd(v653, v653, &v1284);
  if ( v645 < 0 )
  {
LABEL_1307:
    v1285 = v646;
    goto LABEL_1308;
  }
  v652 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v652 < 0 )
  {
    goto LABEL_1395;
  }
  v1284 = 0;
  v645 = RtlUIntAdd(v655, v655, &v1284);
  if ( v645 < 0 )
  {
    goto LABEL_1307;
  }
  v652 = RtlUIntAdd(v1289, v1284, &v1289) | 0x10000000;
  if ( v652 < 0 )
  {
    goto LABEL_1395;
  }
  v1322[1] = v1289;
  v656 = v1289;
  v657 = GetProcessHeap();
  v658 = HeapAlloc(v657, 8u, v656);
  if ( !v658 )
  {
    v1303 = -1073741801;
    v659 = (void *)v1323;
LABEL_1325:
    v1285 = v659;
    goto LABEL_1117;
  }
  v1289 = 0;
  *(_QWORD *)&v1322[2] = v658;
  v660 = 0;
  v1322[0] = 0;
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v1301 = (size_t)v658;
  v661 = RtlULongLongAdd((ULONGLONG)v658, 4uLL, &v1316);
  if ( v661 < 0 )
  {
    goto LABEL_920;
  }
  if ( (unsigned __int64)(v663 + 2) > *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
  {
LABEL_927:
    v661 = STATUS_BUFFER_TOO_SMALL;
LABEL_920:
    v1303 = v661;
LABEL_921:
    v642 = v1302;
LABEL_922:
    v1336 = 0;
    v1335 = 0;
    goto LABEL_1309;
  }
  *v663 = v662;
  *(_DWORD *)v1316 = 0;
  v664 = ++v1322[0];
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v665 = *(UINT **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    while ( v660 < v664 )
    {
      v1284 = 0;
      v661 = RtlUIntAdd(4u, *v665, &v1284);
      if ( v661 < 0 )
      {
        goto LABEL_920;
      }
      v661 = RtlULongLongAdd(v667, v1284, &v1301);
      if ( v661 < 0 )
      {
        goto LABEL_920;
      }
      ++v660;
      v665 = (UINT *)v1301;
    }
    v661 = RtlULongLongAdd((ULONGLONG)v665, 4uLL, &v1316);
    if ( v661 < 0 )
    {
      goto LABEL_920;
    }
    if ( (unsigned __int64)(v668 + 41) > *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      goto LABEL_927;
    }
    *v668 = 160;
    v669 = (_OWORD *)v1316;
    v642 = v1302;
    *(_OWORD *)v1316 = *(_OWORD *)v1302;
    v669[1] = v642[1];
    v669[2] = v642[2];
    v669[3] = v642[3];
    v669[4] = v642[4];
    v669[5] = v642[5];
    v669[6] = v642[6];
    v669[7] = v642[7];
    v669[8] = v642[8];
    v669[9] = v642[9];
    v666 = v1322[0] + 1;
  }
  else
  {
    v1284 = 0;
    v661 = RtlUIntAdd(4u, 0xA0u, &v1284);
    if ( v661 < 0 )
    {
      goto LABEL_920;
    }
    v661 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
    if ( v661 < 0 )
    {
      goto LABEL_920;
    }
    v666 = v1322[0] + 1;
    v642 = v1302;
  }
  v1322[0] = v666;
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v670 = *(UINT **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    v672 = 0;
    while ( 1 )
    {
      puResult = v672;
      if ( v672 >= v666 )
      {
        break;
      }
      v1284 = 0;
      v671 = RtlUIntAdd(4u, *v670, &v1284);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v671 = RtlULongLongAdd(v673, v1284, &v1301);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v672 = puResult + 1;
      v670 = (UINT *)v1301;
    }
    v671 = RtlULongLongAdd((ULONGLONG)v670, 4uLL, &v1316);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
    if ( (unsigned __int64)(v674 + 3) > *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      goto LABEL_1004;
    }
    *v674 = 8;
    *(_QWORD *)v1316 = *(_QWORD *)v1285;
  }
  else
  {
    v1284 = 0;
    v671 = RtlUIntAdd(4u, 8u, &v1284);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
    v671 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
  }
  v675 = ++v1322[0];
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v676 = *(UINT **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    v679 = 0;
    while ( 1 )
    {
      puResult = v679;
      if ( v679 >= v675 )
      {
        break;
      }
      v1284 = 0;
      v677 = RtlUIntAdd(4u, *v676, &v1284);
      if ( v677 < 0 )
      {
        goto LABEL_1394;
      }
      v677 = RtlULongLongAdd(v680, v1284, &v1301);
      if ( v677 < 0 )
      {
        goto LABEL_1394;
      }
      v679 = puResult + 1;
      v676 = (UINT *)v1301;
      v675 = v1322[0];
    }
    v677 = RtlULongLongAdd((ULONGLONG)v676, 4uLL, &v1316);
    if ( v677 < 0 )
    {
      goto LABEL_1394;
    }
    if ( (unsigned __int64)(v681 + 3) > *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      goto LABEL_963;
    }
    *v681 = 8;
    *(_QWORD *)v1316 = v1319;
  }
  else
  {
    v1284 = 0;
    v677 = RtlUIntAdd(4u, 8u, &v1284);
    if ( v677 < 0 )
    {
      goto LABEL_1394;
    }
    v677 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
    if ( v677 < 0 )
    {
      goto LABEL_1394;
    }
  }
  ++v1322[0];
  v1323 = 0LL;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", 0LL, &v1323) < 0 )
  {
    v677 = STATUS_DATA_ERROR;
    goto LABEL_1394;
  }
  v677 = RtlULongLongAdd(v1323, 1uLL, &v1323);
  if ( v677 < 0 )
  {
    goto LABEL_1394;
  }
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v1312[0] = 2 * v1323;
  if ( !(2 * (_DWORD)v1323) )
  {
    v677 = STATUS_INVALID_PARAMETER;
    goto LABEL_1394;
  }
  v682 = *(UINT **)&v1322[2];
  Src = *(void **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    v684 = 0;
    v685 = v1322[0];
    while ( 1 )
    {
      puResult = v684;
      if ( v684 >= v685 )
      {
        break;
      }
      v1284 = 0;
      v677 = RtlUIntAdd(4u, *v682, &v1284);
      if ( v677 < 0 )
      {
        goto LABEL_1394;
      }
      v677 = RtlULongLongAdd((ULONGLONG)Src, v1284, &v1301);
      if ( v677 < 0 )
      {
        goto LABEL_1394;
      }
      v684 = puResult + 1;
      v682 = (UINT *)v1301;
      Src = (void *)v1301;
    }
    v677 = RtlULongLongAdd((ULONGLONG)v682, 4uLL, &v1316);
    if ( v677 < 0 )
    {
      goto LABEL_1394;
    }
    v686 = v1312[0];
    if ( (unsigned __int64)Src + v1312[0] + 4 <= *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      *(_DWORD *)Src = v1312[0];
      memcpy_0((void *)v1316, L"feclient-EfsEnabledBasic", v686);
      v683 = v1322[0] + 1;
      goto LABEL_981;
    }
LABEL_963:
    v677 = STATUS_BUFFER_TOO_SMALL;
LABEL_1394:
    v1303 = v677;
    v1285 = v678;
    goto LABEL_922;
  }
  v1284 = 0;
  v677 = RtlUIntAdd(4u, 2 * v1323, &v1284);
  if ( v677 < 0 )
  {
    goto LABEL_1394;
  }
  v677 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
  if ( v677 < 0 )
  {
    goto LABEL_1394;
  }
  v683 = v1322[0] + 1;
LABEL_981:
  v1322[0] = v683;
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v687 = *(UINT **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    v688 = 0;
    while ( v688 < v683 )
    {
      v1284 = 0;
      v671 = RtlUIntAdd(4u, *v687, &v1284);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v671 = RtlULongLongAdd(v689, v1284, &v1301);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v688 = v690 + 1;
      v687 = (UINT *)v1301;
      v683 = v1322[0];
    }
    v671 = RtlULongLongAdd((ULONGLONG)v687, 4uLL, &v1316);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
    if ( (unsigned __int64)(v691 + 2) > *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      goto LABEL_1004;
    }
    *v691 = 4;
    *(_DWORD *)v1316 = 0;
  }
  else
  {
    v1284 = 0;
    v671 = RtlUIntAdd(4u, 4u, &v1284);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
    v671 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
  }
  v692 = ++v1322[0];
  v1315 = 0LL;
  LODWORD(v1316) = 0;
  v693 = *(UINT **)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v1301 = *(_QWORD *)&v1322[2];
    v696 = 0;
    while ( 1 )
    {
      puResult = v696;
      if ( v696 >= v692 )
      {
        break;
      }
      v1284 = 0;
      v671 = RtlUIntAdd(4u, *v693, &v1284);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v671 = RtlULongLongAdd(v697, v1284, &v1301);
      if ( v671 < 0 )
      {
        goto LABEL_984;
      }
      v696 = puResult + 1;
      v693 = (UINT *)v1301;
    }
    v671 = RtlULongLongAdd((ULONGLONG)v693, 4uLL, &v1316);
    v695 = 0;
    if ( v671 < 0 )
    {
      goto LABEL_984;
    }
    if ( (unsigned __int64)(v699 + 2) <= *(_QWORD *)&v1322[2] + (unsigned __int64)v1322[1] )
    {
      *v699 = v698;
      v694 = v698;
      *(_DWORD *)v1316 = v698;
      goto LABEL_1006;
    }
LABEL_1004:
    v671 = STATUS_BUFFER_TOO_SMALL;
LABEL_984:
    v1303 = v671;
    goto LABEL_922;
  }
  v1284 = 0;
  v671 = RtlUIntAdd(4u, 4u, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(v1322[1], v1284, &v1322[1]);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
LABEL_1006:
  ++v1322[0];
  v1284 = v695;
  v671 = RtlUIntAdd(v694, v694, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  uAugend = v1284;
  v1284 = v700;
  v671 = RtlUIntAdd(4u, 8u, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(v701, v1284, &uAugend);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v1284 = v702;
  v671 = RtlUIntAdd(4u, 4u, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(uAugend, v1284, &uAugend);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v1284 = v704;
  v671 = RtlUIntAdd(v703, v703, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(uAugend, v1284, &uAugend);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v1284 = v706;
  v671 = RtlUIntAdd(v705, v705, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(uAugend, v1284, &uAugend);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v1284 = v708;
  v671 = RtlUIntAdd(v707, v707, &v1284);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v671 = RtlUIntAdd(uAugend, v1284, &uAugend);
  if ( v671 < 0 )
  {
    goto LABEL_984;
  }
  v1288 = 0LL;
  v1301 = __rdtsc();
  v1292 = 0;
  v1331 = 8;
  v709 = RtlUIntAdd(8u, v1322[1], &v1331);
  if ( v709 < 0 )
  {
    uAugend = v711;
    v720 = 0;
    goto LABEL_1029;
  }
  v712 = (v1331 + 7) & 0xFFFFFFF8;
  if ( v712 < v1331 )
  {
    v713 = -805306219;
LABEL_1020:
    v1303 = v713;
LABEL_1324:
    v659 = v1285;
    goto LABEL_1325;
  }
  v1331 = (v1331 + 7) & 0xFFFFFFF8;
  v714 = v712;
  v715 = GetProcessHeap();
  v716 = (char *)HeapAlloc(v715, 8u, v714);
  v717 = v716;
  v1315 = (ULONGLONG)v716;
  if ( !v716 )
  {
    v713 = -805306345;
    goto LABEL_1020;
  }
  v1323 = (size_t)v716;
  *(_DWORD *)v716 = v1322[0];
  puResult = RtlULongLongAdd((ULONGLONG)v716, 4uLL, &v1323);
  if ( (puResult & 0x80000000) != 0 )
  {
LABEL_1027:
    v1304 = v6;
    v1305 = v4;
    v1294 = v3;
    v1306 = v2;
    v721 = GetProcessHeap();
    HeapFree(v721, 0, v717);
    v710 = v1288;
    v709 = puResult;
    v720 = (unsigned int)v1288;
    goto LABEL_1030;
  }
  v719 = v1323;
  *(_DWORD *)v1323 = v1322[1];
  puResult = RtlULongLongAdd(v719, v718, &v1323);
  if ( (puResult & 0x80000000) != 0 )
  {
    v717 = (char *)v1315;
    goto LABEL_1027;
  }
  *(_QWORD *)&v717[v1331 - 8] = v1301;
  memcpy_0((void *)v1323, *(const void **)&v1322[2], v1322[1]);
  v710 = v717;
  v1288 = v717;
  v720 = v1331;
  v1292 = v1331;
  v709 = puResult;
LABEL_1029:
  v1304 = v6;
  v1305 = v4;
  v1294 = v3;
  v1306 = v2;
LABEL_1030:
  puResult = 0;
  v1296 = 0LL;
  v1293 = 0LL;
  v1286 = 0LL;
  v1291 = 0LL;
  v1307 = 0LL;
  v713 = v709 | 0x10000000;
  if ( v709 < 0 )
  {
LABEL_1090:
    v797 = v1288;
    goto LABEL_1091;
  }
  if ( !v710 )
  {
    v713 = -805306355;
    goto LABEL_1020;
  }
  if ( v720 )
  {
    v1323 = v720;
    dwBytes = v720 + 8LL;
    v722 = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes);
    pcchLength = v722;
    v723 = 0;
    if ( v722 )
    {
      k = 0LL;
      v724 = 0;
      v1297 = 0;
      v725 = 0LL;
      if ( v1292 )
      {
        do
        {
          v724 ^= *((_BYTE *)v1288 + v725++);
        }
        while ( v725 < v1323 );
        v1297 = v724;
      }
      v1287 = 0xC81ECB17B1B54A58uLL;
      Src = v1288;
      v1301 = v722;
      v726 = v1323 & 7;
      if ( (v1323 & 7) != 0 )
      {
        v727 = 0;
        LODWORD(Size) = 0;
        v1298 = 0;
        v728 = 0;
        v729 = (unsigned __int8 *)Src;
        do
        {
          v730 = *v729++;
          v1284 = 8 * v728;
          if ( v728 >= 4 )
          {
            v727 |= v730 << (56 - v1284);
          }
          else
          {
            v723 |= v730 << (24 - v1284);
          }
          ++v728;
        }
        while ( (int)v728 < (int)v726 );
        v1298 = v723;
        LODWORD(Size) = v727;
        Src = v729;
        v723 ^= 0xB17A307A;
        v731 = v727 ^ 0x42F6B18D;
        v732 = v723;
        v733 = v727 ^ 0x42F6B18D;
        v734 = 0;
        if ( (v1323 & 7) != 0 )
        {
          v735 = (_BYTE *)v722;
          do
          {
            v1301 = (size_t)(v735 + 1);
            if ( v734 >= 4 )
            {
              v733 = __ROR4__(v733, 24);
              v736 = v733;
            }
            else
            {
              v732 = __ROR4__(v732, 24);
              v736 = v732;
            }
            *v735 = v736;
            ++v734;
            v735 = (_BYTE *)v1301;
          }
          while ( (int)v734 < (int)v726 );
        }
        if ( v726 <= 4 )
        {
          v737 = 0;
          if ( v726 < 4 )
          {
            v723 = v723 >> (32 - 8 * v726) << (32 - 8 * v726);
          }
        }
        else
        {
          v737 = v731 >> (64 - 8 * v726) << (64 - 8 * v726);
        }
      }
      else
      {
        v737 = -1;
        v1298 = 0;
        LODWORD(Size) = 0;
      }
      if ( v1323 >> 3 )
      {
        v738 = 19032;
        v1292 = 19032;
        LODWORD(ullAddend) = WORD1(v1287);
        v1284 = HIWORD(v1287);
        v1312[0] = HIDWORD(v1287) ^ 0xB1B54A58;
        v739 = (unsigned __int8 *)Src;
        v740 = (_BYTE *)v1301;
        v741 = v1323 >> 3;
        v742 = Size;
        v743 = v1298;
        v744 = HIDWORD(v1287) ^ 0xB1B54A58;
        do
        {
          v745 = v739[3] | ((v739[2] | ((v739[1] | (*v739 << 8)) << 8)) << 8);
          v746 = v739[7] | ((v739[6] | ((v739[5] | (v739[4] << 8)) << 8)) << 8);
          v747 = v737 ^ v746;
          v739 += 8;
          v748 = v723 ^ v745 ^ HIDWORD(v1287) ^ ((v737 ^ v746) - v738);
          v749 = v747 ^ (WORD1(v1287) * __ROR4__(v723 ^ v745 ^ (v747 - v738), 15) + __ROR4__(v748, 7));
          v750 = v748 ^ (__ROR4__(v749 - 1313519016, 9) * WORD2(v1287) - __ROR4__(v749, 10));
          v751 = v749 ^ (__ROR4__(v750 ^ WORD2(v1287), 28) * HIWORD(v1287) + __ROR4__(v750, 27));
          v752 = v750 ^ (HIDWORD(v1287) - (v751 ^ 0xB1B54A58));
          v753 = v751 ^ (WORD1(v1287) * (v752 - v1292) - (v752 >> 6));
          v754 = v752 ^ (v1292 * (WORD2(v1287) ^ __ROR4__(v753, 15)));
          v755 = v753 ^ (WORD2(v1287) * (v1284 + __ROR4__(~v754, 3)));
          v756 = v755 ^ (ullAddend * (v1284 ^ v754 ^ (v755 - HIDWORD(v1287) - v1292))) ^ __ROR4__(
                                                                                           v754 ^ (v755
                                                                                                 - HIDWORD(v1287)
                                                                                                 - v1292),
                                                                                           10);
          v757 = v754 ^ (v755 - HIDWORD(v1287) - v1292) ^ (__ROR4__(v756 ^ v1292, 26) * WORD2(v1287)) ^ __ROR4__(v756, 3);
          v758 = v756 ^ (v1292 * (__ROR4__(v757, 15) - HIWORD(v1287)));
          v759 = v757 ^ ((v758 ^ (v758 >> 14)) >> 1) ^ (v1292 * (v758 ^ HIWORD(v1287))) ^ (v1292
                                                                                         * __ROR4__(
                                                                                             v758 - WORD2(v1287),
                                                                                             29));
          v760 = v758 ^ (WORD1(v1287) * (v759 - WORD2(v1287)) - (v759 >> 13));
          v761 = v759 ^ __ROR4__(v760, 11) ^ (WORD2(v1287) * __ROR4__(-1313519016 - v760, 9));
          v762 = v760 ^ (v761 + 1313519016 - HIWORD(v1287));
          v763 = v761 ^ (v1292 * (v762 ^ WORD1(v1287)) - __ROR4__(v762, 7));
          v764 = v762 ^ (WORD1(v1287) * __ROR4__(v763 ^ HIWORD(v1287), 28) - __ROR4__(v763, 16));
          v765 = v763 ^ (__ROR4__(v764, 4) + WORD2(v1287) * __ROR4__(-1313519016 - v764, 10));
          v766 = v764 ^ __ROR4__(v765, 9) ^ (HIWORD(v1287) * __ROR4__(v765 + 1313519016, 4));
          v767 = v765 ^ (v1292 * __ROR4__(HIDWORD(v1287) ^ v766, 24) - __ROR4__(v766, 30));
          v768 = v766 ^ (WORD1(v1287) * __ROR4__(HIDWORD(v1287) - v767, 11) - __ROR4__(v767, 12));
          v769 = v767 ^ (v768 >> 8) ^ (WORD2(v1287) * (v768 ^ WORD1(v1287)));
          v723 = v743 ^ v769;
          v737 = v742 ^ v769 ^ v768 ^ v744;
          v740[3] = v743 ^ v769;
          v740[7] = v742 ^ v769 ^ v768 ^ v744;
          v740[2] = __ROR4__(v743 ^ v769, 8);
          v740[6] = __ROR4__(v737, 8);
          v740[1] = __ROR4__(v743 ^ v769, 16);
          v740[5] = __ROR4__(v737, 16);
          *v740 = __ROR4__(v743 ^ v769, 24);
          v740[4] = __ROR4__(v737, 24);
          v743 = v745;
          v742 = v746;
          v740 += 8;
          --v741;
          v738 = v1292;
        }
        while ( v741 );
        v724 = v1297;
        v6 = v1304;
        v4 = v1305;
        v2 = v1306;
        v3 = v1294;
        v722 = pcchLength;
      }
      *(_QWORD *)(v722 + v1323) = v724;
      v770 = GetProcessHeap();
      v771 = HeapAlloc(v770, 8u, 0x30uLL);
      v1308 = (ULONGLONG)v771;
      if ( v771 )
      {
        *(_DWORD *)v771 = dwBytes;
        v781 = GetProcessHeap();
        v782 = HeapAlloc(v781, 8u, (unsigned int)dwBytes);
        if ( v782 )
        {
          v771[1] = v782;
          memcpy_0(v782, (const void *)pcchLength, (unsigned int)dwBytes);
          *((_DWORD *)v771 + 4) = 160;
          v783 = GetProcessHeap();
          v784 = HeapAlloc(v783, 8u, 0xA0uLL);
          if ( v784 )
          {
            v771[3] = v784;
            *v784 = xmmword_1807241B0;
            v784[1] = xmmword_1807241C0;
            v784[2] = xmmword_1807241D0;
            v784[3] = xmmword_1807241E0;
            v784[4] = xmmword_1807241F0;
            v784[5] = xmmword_180724200;
            v784[6] = xmmword_180724210;
            v784[7] = xmmword_180724220;
            v784[8] = xmmword_180724230;
            v784[9] = xmmword_180724240;
            *((_DWORD *)v771 + 8) = 8;
            v785 = GetProcessHeap();
            v786 = HeapAlloc(v785, 8u, 8uLL);
            if ( v786 )
            {
              v771[5] = v786;
              *v786 = qword_180724250;
              v773 = v771;
              v772 = 0;
              k = 0LL;
              goto LABEL_1062;
            }
          }
        }
        v772 = -1073741801;
        v787 = v1308;
        v1301 = *(_QWORD *)(v1308 + 8);
        if ( v1301 )
        {
          v788 = GetProcessHeap();
          HeapFree(v788, 0, (LPVOID)v1301);
          v787 = v1308;
          *(_QWORD *)(v1308 + 8) = 0LL;
        }
        v1301 = *(_QWORD *)(v787 + 24);
        if ( v1301 )
        {
          v789 = GetProcessHeap();
          HeapFree(v789, 0, (LPVOID)v1301);
          v787 = v1308;
          *(_QWORD *)(v1308 + 24) = 0LL;
        }
        v1301 = *(_QWORD *)(v787 + 40);
        if ( v1301 )
        {
          v790 = GetProcessHeap();
          HeapFree(v790, 0, (LPVOID)v1301);
          *(_QWORD *)(v1308 + 40) = 0LL;
        }
        v791 = GetProcessHeap();
        HeapFree(v791, 0, (LPVOID)v1308);
      }
      else
      {
        v772 = -1073741801;
      }
      v773 = v1296;
LABEL_1062:
      v1296 = v773;
      v774 = GetProcessHeap();
      HeapFree(v774, 0, (LPVOID)pcchLength);
      v775 = k;
      if ( k )
      {
        v1301 = *(_QWORD *)(k + 8);
        if ( v1301 )
        {
          v776 = GetProcessHeap();
          HeapFree(v776, 0, (LPVOID)v1301);
          v775 = k;
          *(_QWORD *)(k + 8) = 0LL;
        }
        v1301 = *(_QWORD *)(v775 + 24);
        if ( v1301 )
        {
          v777 = GetProcessHeap();
          HeapFree(v777, 0, (LPVOID)v1301);
          v775 = k;
          *(_QWORD *)(k + 24) = 0LL;
        }
        v1301 = *(_QWORD *)(v775 + 40);
        if ( v1301 )
        {
          v778 = GetProcessHeap();
          HeapFree(v778, 0, (LPVOID)v1301);
          *(_QWORD *)(k + 40) = 0LL;
        }
        v779 = GetProcessHeap();
        HeapFree(v779, 0, (LPVOID)k);
        v780 = (UINT *)v1296;
      }
      else
      {
        v780 = (UINT *)v1296;
      }
      v713 = v772 | 0x10000000;
      if ( v713 < 0 )
      {
        v797 = v1288;
LABEL_1091:
        if ( !v797 )
        {
          goto LABEL_1093;
        }
        goto LABEL_1092;
      }
      v1298 = 0;
      v1294 = 4;
      LODWORD(v1287) = RtlUIntAdd(4u, *v780, &v1294);
      if ( (v1287 & 0x80000000) == 0LL )
      {
        LODWORD(v1287) = RtlUIntAdd(v1294, 4u, &v1294);
        if ( (v1287 & 0x80000000) == 0LL )
        {
          LODWORD(v1287) = RtlUIntAdd(v1294, *(_DWORD *)(v792 + 16), &v1294);
          if ( (v1287 & 0x80000000) == 0LL )
          {
            LODWORD(v1287) = RtlUIntAdd(v1294, 4u, &v1294);
            if ( (v1287 & 0x80000000) == 0LL )
            {
              LODWORD(v1287) = RtlUIntAdd(v1294, *(_DWORD *)(v793 + 32), &v1294);
              if ( (v1287 & 0x80000000) == 0LL )
              {
                v794 = v1294;
                v795 = GetProcessHeap();
                v796 = HeapAlloc(v795, 8u, v794);
                v1301 = (size_t)v796;
                if ( !v796 )
                {
                  v713 = -805306345;
                  goto LABEL_1090;
                }
                v1308 = (ULONGLONG)v796;
                v812 = (const void **)v1296;
                *v796 = *(_DWORD *)v1296;
                LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v796, 4uLL, &v1308);
                if ( (v1287 & 0x80000000) != 0LL )
                {
                  goto LABEL_1129;
                }
                memcpy_0((void *)v1308, v812[1], *(unsigned int *)v812);
                LODWORD(v1287) = RtlULongLongAdd(v1308, *(unsigned int *)v812, &v1308);
                if ( (v1287 & 0x80000000) != 0LL )
                {
                  goto LABEL_1129;
                }
                v813 = v1308;
                *(_DWORD *)v1308 = *((_DWORD *)v812 + 4);
                LODWORD(v1287) = RtlULongLongAdd(v813, 4uLL, &v1308);
                if ( (v1287 & 0x80000000) != 0LL
                  || (memcpy_0((void *)v1308, v812[3], *((unsigned int *)v812 + 4)),
                      LODWORD(v1287) = RtlULongLongAdd(v1308, *((unsigned int *)v812 + 4), &v1308),
                      (v1287 & 0x80000000) != 0LL)
                  || (v814 = v1308,
                      *(_DWORD *)v1308 = *((_DWORD *)v812 + 8),
                      LODWORD(v1287) = RtlULongLongAdd(v814, 4uLL, &v1308),
                      (v1287 & 0x80000000) != 0LL)
                  || (memcpy_0((void *)v1308, v812[5], *((unsigned int *)v812 + 8)),
                      LODWORD(v1287) = RtlULongLongAdd(v1308, *((unsigned int *)v812 + 8), &v1308),
                      (v1287 & 0x80000000) != 0LL) )
                {
LABEL_1129:
                  v817 = GetProcessHeap();
                  HeapFree(v817, 0, (LPVOID)v1301);
                }
                else
                {
                  v1293 = (LPVOID)v1301;
                  v1298 = v1294;
                }
              }
            }
          }
        }
      }
      v713 = v1287 | 0x10000000;
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_1090;
      }
      v1337 = 8;
      v815 = RtlUIntAdd(8u, uAugend, &v1337);
      v713 = v815 | 0x10000000;
      if ( v815 < 0 )
      {
        goto LABEL_1090;
      }
      v816 = ((unsigned __int64)v1337 + 7) >> 3;
      if ( 8 * (int)v816 < v1337 )
      {
        v713 = -1073741675;
        goto LABEL_1090;
      }
      v1346 = 8 * v816;
      v713 = RtlUIntAdd(8 * v816, 8u, &v1346);
      if ( v713 < 0 )
      {
        goto LABEL_1090;
      }
      v1304 = v6;
      v1305 = v4;
      v1294 = v3;
      v1306 = v2;
      v1288 = v819;
      v1296 = v818;
      v820 = *(UINT **)&v1322[2];
      v821 = 0;
      if ( !*(_QWORD *)&v1322[2] )
      {
        goto LABEL_1141;
      }
      v1296 = v818;
      v1288 = v819;
      v1306 = v2;
      v1294 = v3;
      v1305 = v4;
      v1304 = v6;
      if ( v1322[0] <= 1 )
      {
        LODWORD(v1287) = -1073741811;
LABEL_1158:
        v1292 = 0;
        v713 = v1287;
        goto LABEL_1090;
      }
      k = *(_QWORD *)&v1322[2];
      while ( !v821 )
      {
        LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v820, 4uLL, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_1158;
        }
        LODWORD(v1287) = RtlULongLongAdd(k, v822, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_1158;
        }
        v821 = 1;
        v820 = (UINT *)k;
      }
      v1312[0] = *v820;
      LODWORD(v1287) = RtlULongLongAdd((ULONGLONG)v820, 4uLL, &k);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_1158;
      }
      v823 = *(_QWORD *)&v1322[2];
      if ( !*(_QWORD *)&v1322[2] || v1322[0] <= 2 )
      {
LABEL_1141:
        LODWORD(v1287) = -1073741811;
        goto LABEL_1158;
      }
      k = *(_QWORD *)&v1322[2];
      v824 = 0;
      while ( v824 < 2 )
      {
        LODWORD(v1287) = RtlULongLongAdd(v823, 4uLL, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_1158;
        }
        LODWORD(v1287) = RtlULongLongAdd(k, v825, &k);
        if ( (v1287 & 0x80000000) != 0LL )
        {
          goto LABEL_1158;
        }
        v824 = v826 + 1;
        v823 = k;
      }
      LODWORD(v1287) = RtlULongLongAdd(v823, 4uLL, &k);
      if ( (v1287 & 0x80000000) != 0LL )
      {
        goto LABEL_1158;
      }
      uAugend = v827;
      v713 = RtlUIntAdd(v827, v1346, &uAugend);
      if ( v713 < 0
        || (v713 = RtlUIntAdd(uAugend, v828, &uAugend), v713 < 0)
        || (v713 = RtlUIntAdd(uAugend, v1312[0], &uAugend), v713 < 0)
        || (v713 = RtlUIntAdd(uAugend, v829, &uAugend), v713 < 0)
        || (v713 = RtlUIntAdd(uAugend, v830, &uAugend), v713 < 0) )
      {
        v1292 = 0;
        goto LABEL_1090;
      }
      v1292 = uAugend;
      if ( uAugend > 0x400000 )
      {
        v713 = -2147418113;
        goto LABEL_1090;
      }
      v831 = uAugend;
      v832 = GetProcessHeap();
      v833 = (unsigned int *)HeapAlloc(v832, 8u, v831);
      v834 = v833;
      v1286 = (ULONGLONG)v833;
      if ( !v833 )
      {
        v713 = -805306345;
        v1286 = 0LL;
        goto LABEL_1090;
      }
      v1359 = 0LL;
      v1360 = 0LL;
      v1351 = 0LL;
      if ( !v1293 )
      {
        v713 = -2147024809;
LABEL_1177:
        v1286 = (ULONGLONG)v834;
        goto LABEL_1090;
      }
      *(_QWORD *)&v1359 = v1293;
      LODWORD(v1360) = v1298;
      *((_QWORD *)&v1359 + 1) = v833;
      *(_QWORD *)((char *)&v1360 + 4) = v1292;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1351)
        && (v836 = GetProcAddress(v1351, "NtQuerySystemInformation")) != 0LL )
      {
        v837 = v836(134LL, &v1359);
        v713 = v837 | 0x10000000;
        if ( v837 >= 0 )
        {
          v838 = DWORD1(v1360);
          goto LABEL_1175;
        }
      }
      else
      {
        v835 = GetLastError();
        v713 = v835;
        if ( v835 > 0 )
        {
          v713 = (unsigned __int16)v835 | 0x80070000;
        }
        if ( v713 >= 0 )
        {
          v713 = -2147467259;
          goto LABEL_1167;
        }
      }
      if ( v713 == -805306333 )
      {
        v713 = -2147024774;
        goto LABEL_1090;
      }
      if ( v713 >= 0 )
      {
        v838 = v1292;
LABEL_1175:
        uAugend = 0;
        v834 = (unsigned int *)v1286;
        v1308 = v1286;
        if ( v838 < 4 )
        {
LABEL_1176:
          v713 = -805306306;
          goto LABEL_1177;
        }
        v840 = RtlULongLongAdd(v1286, 4uLL, &v1308);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v840 = RtlUIntAdd(0, v839, &uAugend);
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v843 = *v834;
        LODWORD(Size) = v843;
        if ( v842 - uAugend < (unsigned int)v843 )
        {
          goto LABEL_1176;
        }
        v1315 = v1308;
        v1301 = v843;
        v840 = RtlULongLongAdd(v1308, (unsigned int)v843, &v1308);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v840 = RtlUIntAdd(uAugend, v844, &uAugend);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        if ( v845 - uAugend < 4 )
        {
          goto LABEL_1176;
        }
        v1292 = *(_DWORD *)v1308;
        v840 = RtlULongLongAdd(v1308, 4uLL, &v1308);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v840 = RtlUIntAdd(uAugend, v846, &uAugend);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        if ( v847 - uAugend < v1292 )
        {
          goto LABEL_1176;
        }
        Src = (void *)v1308;
        pcchLength = v1292;
        v840 = RtlULongLongAdd(v1308, v1292, &v1308);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v840 = RtlUIntAdd(uAugend, v1292, &uAugend);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        if ( v848 - uAugend < 4 )
        {
          goto LABEL_1176;
        }
        v1284 = *(_DWORD *)v1308;
        v840 = RtlULongLongAdd(v1308, 4uLL, &v1308);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        v840 = RtlUIntAdd(uAugend, v849, &uAugend);
        v841 = 0LL;
        if ( v840 < 0 )
        {
          goto LABEL_1218;
        }
        if ( v850 - uAugend < v1284 )
        {
          goto LABEL_1176;
        }
        v840 = RtlUIntAdd(uAugend, v1284, &uAugend);
        v841 = 0LL;
        if ( v840 < 0 )
        {
LABEL_1218:
          v868 = (unsigned int *)v1291;
LABEL_1219:
          v1286 = (ULONGLONG)v834;
LABEL_1220:
          v713 = v840 | 0x10000000;
          if ( v713 < 0 )
          {
            goto LABEL_1090;
          }
          if ( !v868 || (v1315 = *((_QWORD *)v868 + 1)) == 0 || *v868 == (_DWORD)v841 )
          {
            v713 = -805306355;
LABEL_1252:
            v1307 = v841;
            goto LABEL_1090;
          }
          v869 = *v868 - 8LL;
          v1323 = v869;
          v870 = DirectUI::HAlloc((DirectUI *)v869);
          v1307 = v870;
          v841 = 0LL;
          if ( !v870 )
          {
LABEL_1251:
            v713 = -805306367;
            goto LABEL_1252;
          }
          v871 = 0;
          v1297 = 0;
          v1308 = 0x7F1137FAB69605ELL;
          pcchLength = v1315;
          v1301 = (size_t)v870;
          v872 = v869 & 7;
          if ( (v869 & 7) != 0 )
          {
            v873 = 0;
            uAugend = 0;
            v1292 = 0;
            v874 = 0;
            v875 = (unsigned __int8 *)pcchLength;
            do
            {
              v876 = *v875++;
              v1284 = 8 * v874;
              if ( v874 >= 4 )
              {
                v873 |= v876 << (56 - v1284);
                v877 = v1292;
              }
              else
              {
                v877 = (v876 << (24 - v1284)) | v1292;
                v1292 = v877;
              }
              ++v874;
            }
            while ( (int)v874 < v872 );
            uAugend = v873;
            pcchLength = (size_t)v875;
            v878 = v877 ^ 0x92F65A5;
            v879 = v873 ^ 0x699A899C;
            v880 = v877 ^ 0x92F65A5;
            v881 = v879;
            LODWORD(Size) = 0;
            if ( (v869 & 7) != 0 )
            {
              v882 = v870;
              do
              {
                v1301 = (size_t)(v882 + 1);
                if ( (unsigned int)Size >= 4 )
                {
                  v881 = __ROR4__(v881, 24);
                  v883 = v881;
                }
                else
                {
                  v880 = __ROR4__(v880, 24);
                  v883 = v880;
                }
                *v882 = v883;
                LODWORD(Size) = Size + 1;
                v882 = (_BYTE *)v1301;
              }
              while ( (int)Size < v872 );
            }
            if ( (unsigned int)v872 <= 4 )
            {
              v884 = 0;
              if ( (unsigned int)v872 < 4 )
              {
                v878 = v878 >> (32 - 8 * v872) << (32 - 8 * v872);
              }
            }
            else
            {
              v884 = v879 >> (64 - 8 * v872) << (64 - 8 * v872);
            }
          }
          else
          {
            v1292 = 0;
            uAugend = -1;
            v884 = 0;
            v878 = 0;
          }
          if ( v869 >> 3 )
          {
            v885 = HIDWORD(v1308);
            LODWORD(Size) = WORD2(v1308);
            v1312[0] = WORD1(v1308);
            v1298 = 24670;
            LODWORD(ullAddend) = HIWORD(v1308);
            v1284 = HIDWORD(v1308) ^ 0xAB69605E;
            v886 = (unsigned __int8 *)pcchLength;
            v887 = (_BYTE *)v1301;
            v888 = v869 >> 3;
            v889 = uAugend;
            v890 = v1292;
            do
            {
              v891 = v886[3] | ((v886[2] | ((v886[1] | (*v886 << 8)) << 8)) << 8);
              v892 = v886[7] | ((v886[6] | ((v886[5] | (v886[4] << 8)) << 8)) << 8);
              v886 += 8;
              v893 = v878 ^ v891;
              v894 = v884 ^ v892 ^ v885 ^ v878 ^ v891 ^ 0xAB69605E;
              v895 = v893 ^ (__ROR4__(v894 + 1419157410, 27) * Size + __ROR4__(v894, 22));
              v896 = v894 ^ (WORD1(v1308) * __ROR4__(HIDWORD(v1308) + v895, 9) - __ROR4__(v895, 30));
              v897 = v895 ^ (v1298 * (v896 - Size) - (v896 >> 13));
              v898 = v896 ^ (HIWORD(v1308) * __ROR4__(WORD1(v1308) ^ v897, 26) - __ROR4__(v897, 30));
              v899 = v897 ^ (HIDWORD(v1308) - (v898 ^ 0xAB69605E));
              v900 = v898 ^ (WORD1(v1308) * (v899 ^ Size)) ^ __ROR4__(v899, 6);
              v901 = v899 ^ (__ROR4__(v900, 30) + v1298 * __ROR4__(HIDWORD(v1308) + v900, 15));
              v902 = v900 ^ (HIWORD(v1308) * __ROR4__(v901 + 1419157410, 14) - __ROR4__(v901, 24));
              v903 = v901 ^ __ROR4__(v902, 10) ^ (Size * __ROR4__(v902 ^ 0xAB69605E, 12));
              v904 = v903 ^ (HIWORD(v1308)
                           * (v1298 + __ROR4__(~(v902 ^ (v903 >> 10) ^ (WORD1(v1308) * (HIWORD(v1308) ^ v903))), 5)));
              v905 = v902 ^ (v903 >> 10) ^ (WORD1(v1308) * (HIWORD(v1308) ^ v903)) ^ (v904 - HIWORD(v1308)) ^ 0xAB69605E;
              v906 = v904 ^ ((v905 >> 2) + __ROR4__(v905 ^ HIWORD(v1308), 30) * Size);
              v907 = v905 ^ (v1312[0] * __ROR4__(v906 - HIDWORD(v1308), 6) + __ROR4__(v906, 25));
              v908 = v906 ^ (v1298 * (Size ^ v907) + __ROR4__(v907, 9));
              v909 = v907 ^ (ullAddend * __ROR4__(WORD1(v1308) ^ v908, 27) + __ROR4__(v908, 25));
              v910 = v908 ^ v909 ^ v1284;
              v911 = v909 ^ (Size * (__ROR4__(v910, 3) - WORD1(v1308)));
              v912 = v910 ^ (v1298 * __ROR4__(v911 - HIDWORD(v1308), 1) - __ROR4__(v911, 6));
              v913 = v911 ^ (HIWORD(v1308) * __ROR4__(v912 - 1419157410, 29) + __ROR4__(v912, 18));
              v914 = v912 ^ (__ROR4__(v913 - 1419157410, 17) * Size - __ROR4__(v913, 14));
              v915 = v913 ^ (v914 >> 3) ^ (WORD1(v1308) * (v914 ^ v1298));
              v885 = HIDWORD(v1308);
              v878 = v890 ^ v914 ^ (v1298 * __ROR4__(v915 ^ HIDWORD(v1308), 28)) ^ __ROR4__(v915, 30);
              v884 = v889 ^ v915;
              v887[3] = v878;
              v887[7] = v884;
              v887[2] = __ROR4__(v878, 8);
              v887[6] = __ROR4__(v884, 8);
              v887[1] = __ROR4__(v878, 16);
              v887[5] = __ROR4__(v884, 16);
              *v887 = __ROR4__(v878, 24);
              v887[4] = __ROR4__(v884, 24);
              v890 = v891;
              v889 = v892;
              v887 += 8;
              --v888;
            }
            while ( v888 );
            v871 = v1297;
            v6 = v1304;
            v4 = v1305;
            v2 = v1306;
            v3 = v1294;
            v870 = v1307;
            v869 = v1323;
          }
          for ( n = 0LL; n < v869; ++n )
          {
            v871 ^= *((_BYTE *)v870 + n);
          }
          if ( v871 != *(_QWORD *)(v869 + v1315) )
          {
            DirectUI::HFree((DirectUI *)v870, 0LL);
            v841 = 0LL;
            goto LABEL_1251;
          }
          v1298 = 0;
          k = (size_t)v870;
          if ( (unsigned int)v869 < 4 )
          {
LABEL_1254:
            v917 = STATUS_DATA_ERROR;
LABEL_1292:
            v713 = v917 | 0x10000000;
            goto LABEL_1090;
          }
          v917 = RtlULongLongAdd((ULONGLONG)v870, 4uLL, &k);
          if ( v917 >= 0 )
          {
            v917 = RtlUIntAdd(0, v918, &v1298);
            if ( v917 >= 0 )
            {
              if ( (unsigned int)v1323 - v1298 >= (unsigned int)v921 )
              {
                v1292 = *(_DWORD *)k;
                v917 = RtlULongLongAdd(k, v921, &k);
                if ( v917 < 0 )
                {
                  goto LABEL_1291;
                }
                v917 = RtlUIntAdd(v1298, v922, &v1298);
                if ( v917 < 0 )
                {
                  goto LABEL_1291;
                }
                if ( (unsigned int)v1323 - v1298 >= v1292 )
                {
                  v917 = RtlUIntAdd(v1298, v1292, &v1298);
                  if ( v917 < 0 )
                  {
                    goto LABEL_1291;
                  }
                  if ( (unsigned __int64)v1307 + (unsigned int)v1323 >= v923 + k )
                  {
                    v924 = (const void *)k;
                    if ( (unsigned __int64)v1307 + (unsigned int)v1323 - v923 - k < 8 )
                    {
                      v1312[0] = *(_DWORD *)v1307;
                      v1301 = 0LL;
                      v1315 = 0LL;
                      pcchLength = 0LL;
                      LODWORD(Size) = 0;
                      if ( k )
                      {
                        v917 = RtlULongLongAdd(k, v923, &v1301);
                        v1286 = v926;
                        v1296 = v927;
                        if ( v917 < 0 )
                        {
LABEL_1281:
                          v936 = puResult;
LABEL_1282:
                          if ( v917 < 0 || v1312[0] == v936 )
                          {
                            goto LABEL_1292;
                          }
                          goto LABEL_1254;
                        }
                        v928 = v1301;
                        v929 = v925;
                        while ( v929 < v928 )
                        {
                          v917 = RtlULongLongAdd(v929, 4uLL, &v1315);
                          if ( v917 < 0 )
                          {
                            goto LABEL_1281;
                          }
                          if ( v1315 > v931 )
                          {
                            goto LABEL_1275;
                          }
                          v1284 = 0;
                          v917 = RtlUIntAdd(4u, *v930, &v1284);
                          if ( v917 < 0 )
                          {
                            goto LABEL_1292;
                          }
                          v917 = RtlULongLongAdd(v932, v1284, &pcchLength);
                          if ( v917 < 0 )
                          {
                            goto LABEL_1281;
                          }
                          v929 = pcchLength;
                          if ( pcchLength > v928 )
                          {
                            goto LABEL_1275;
                          }
                          LODWORD(Size) = Size + 1;
                        }
                        if ( v929 != v928 )
                        {
LABEL_1275:
                          v917 = STATUS_INVALID_PARAMETER;
                          goto LABEL_1292;
                        }
                        v924 = (const void *)k;
                      }
                      else
                      {
                        v917 = 0;
                        v1286 = v919;
                        v1296 = v920;
                      }
                      v933 = 0LL;
                      v1301 = 0LL;
                      v934 = v1292;
                      if ( v1292 )
                      {
                        v935 = GetProcessHeap();
                        v933 = HeapAlloc(v935, 8u, v1292);
                        v1301 = (size_t)v933;
                        v917 = 0;
                        if ( !v933 )
                        {
                          v917 = STATUS_NO_MEMORY;
                          goto LABEL_1292;
                        }
                        v924 = (const void *)k;
                        v934 = v1292;
                      }
                      if ( v924 )
                      {
                        memcpy_0(v933, v924, v934);
                      }
                      i = v1301;
                      v936 = Size;
                      puResult = Size;
                      goto LABEL_1282;
                    }
                  }
                }
              }
              v917 = STATUS_DATA_ERROR;
            }
          }
LABEL_1291:
          v1296 = v920;
          v1286 = v919;
          goto LABEL_1292;
        }
        if ( v852 != uAugend || v851 + (unsigned int)Size + v1292 + 12LL != v852 )
        {
          goto LABEL_1176;
        }
        v853 = GetProcessHeap();
        v854 = (unsigned int *)HeapAlloc(v853, 8u, 0x30uLL);
        v855 = v854;
        k = (size_t)v854;
        v841 = 0LL;
        if ( !v854 )
        {
          v713 = -805306345;
          goto LABEL_1090;
        }
        v1291 = 0LL;
        if ( v1315 )
        {
          *v854 = Size;
          v856 = GetProcessHeap();
          v857 = HeapAlloc(v856, 8u, v1301);
          if ( !v857 )
          {
            goto LABEL_1208;
          }
          *((_QWORD *)v855 + 1) = v857;
          memcpy_0(v857, (const void *)v1315, v1301);
          v841 = 0LL;
        }
        else
        {
          *v854 = 0;
          *((_QWORD *)v854 + 1) = 0LL;
        }
        if ( !Src )
        {
          v855[4] = 0;
          *((_QWORD *)v855 + 3) = 0LL;
LABEL_1206:
          if ( v1308 )
          {
            v860 = v1284;
            v855[8] = v1284;
            v1301 = v860;
            v861 = GetProcessHeap();
            v862 = HeapAlloc(v861, 8u, v1301);
            if ( !v862 )
            {
              goto LABEL_1208;
            }
            *((_QWORD *)v855 + 5) = v862;
            memcpy_0(v862, (const void *)v1308, v1301);
            v841 = 0LL;
          }
          else
          {
            v855[8] = 0;
            *((_QWORD *)v855 + 5) = 0LL;
          }
          v868 = v855;
          v1291 = v855;
          v840 = 0;
          goto LABEL_1220;
        }
        v855[4] = v1292;
        v858 = GetProcessHeap();
        v859 = HeapAlloc(v858, 8u, pcchLength);
        if ( v859 )
        {
          *((_QWORD *)v855 + 3) = v859;
          memcpy_0(v859, Src, pcchLength);
          v841 = 0LL;
          goto LABEL_1206;
        }
LABEL_1208:
        v840 = STATUS_NO_MEMORY;
        v863 = k;
        v1301 = *(_QWORD *)(k + 8);
        if ( v1301 )
        {
          v864 = GetProcessHeap();
          HeapFree(v864, 0, (LPVOID)v1301);
          v863 = k;
          *(_QWORD *)(k + 8) = 0LL;
        }
        v1301 = *(_QWORD *)(v863 + 24);
        if ( v1301 )
        {
          v865 = GetProcessHeap();
          HeapFree(v865, 0, (LPVOID)v1301);
          v863 = k;
          *(_QWORD *)(k + 24) = 0LL;
        }
        v1301 = *(_QWORD *)(v863 + 40);
        if ( v1301 )
        {
          v866 = GetProcessHeap();
          HeapFree(v866, 0, (LPVOID)v1301);
          *(_QWORD *)(k + 40) = 0LL;
        }
        v867 = GetProcessHeap();
        HeapFree(v867, 0, (LPVOID)k);
        v834 = (unsigned int *)v1286;
        v868 = 0LL;
        v1291 = 0LL;
        v1306 = v2;
        v1294 = v3;
        v1305 = v4;
        v1304 = v6;
        v841 = 0LL;
        goto LABEL_1219;
      }
LABEL_1167:
      v834 = (unsigned int *)v1286;
      goto LABEL_1177;
    }
  }
  v713 = -805306367;
LABEL_1092:
  v798 = GetProcessHeap();
  HeapFree(v798, 0, v1288);
LABEL_1093:
  v799 = v1296;
  if ( v1296 )
  {
    v1301 = *((_QWORD *)v1296 + 1);
    if ( v1301 )
    {
      v800 = GetProcessHeap();
      HeapFree(v800, 0, (LPVOID)v1301);
      v799 = v1296;
      *((_QWORD *)v1296 + 1) = 0LL;
    }
    v1301 = v799[3];
    if ( v1301 )
    {
      v801 = GetProcessHeap();
      HeapFree(v801, 0, (LPVOID)v1301);
      v799 = v1296;
      *((_QWORD *)v1296 + 3) = 0LL;
    }
    v1301 = v799[5];
    if ( v1301 )
    {
      v802 = GetProcessHeap();
      HeapFree(v802, 0, (LPVOID)v1301);
      *((_QWORD *)v1296 + 5) = 0LL;
    }
    v803 = GetProcessHeap();
    HeapFree(v803, 0, v1296);
  }
  if ( v1293 )
  {
    v804 = GetProcessHeap();
    HeapFree(v804, 0, v1293);
  }
  if ( v1286 )
  {
    v805 = GetProcessHeap();
    HeapFree(v805, 0, (LPVOID)v1286);
  }
  v806 = v1291;
  if ( v1291 )
  {
    v1301 = *((_QWORD *)v1291 + 1);
    if ( v1301 )
    {
      v807 = GetProcessHeap();
      HeapFree(v807, 0, (LPVOID)v1301);
      v806 = v1291;
      *((_QWORD *)v1291 + 1) = 0LL;
    }
    v1301 = v806[3];
    if ( v1301 )
    {
      v808 = GetProcessHeap();
      HeapFree(v808, 0, (LPVOID)v1301);
      v806 = v1291;
      *((_QWORD *)v1291 + 3) = 0LL;
    }
    v1301 = v806[5];
    if ( v1301 )
    {
      v809 = GetProcessHeap();
      HeapFree(v809, 0, (LPVOID)v1301);
      *((_QWORD *)v1291 + 5) = 0LL;
    }
    v810 = GetProcessHeap();
    HeapFree(v810, 0, v1291);
  }
  if ( v1307 )
  {
    v811 = GetProcessHeap();
    HeapFree(v811, 0, v1307);
  }
  if ( v713 < 0 )
  {
    goto LABEL_1020;
  }
  if ( !puResult )
  {
LABEL_1117:
    v642 = v1302;
    goto LABEL_1309;
  }
  if ( !i )
  {
    v1303 = -1073741811;
    goto LABEL_921;
  }
  v1301 = i;
  v937 = RtlULongLongAdd(i, 4uLL, &v1301);
  i = (ULONGLONG)v939;
  if ( v937 < 0 )
  {
    goto LABEL_1392;
  }
  v941 = (signed int *)v1301;
  if ( !*v939 )
  {
    v941 = 0LL;
  }
  if ( *v939 != v938 )
  {
    goto LABEL_1350;
  }
  v645 = *v941;
  v1289 = v645;
  if ( v645 == -805306333 )
  {
    v1289 = -2147024774;
    goto LABEL_1322;
  }
  if ( v645 == -2147024774 )
  {
    v1289 = -2147024774;
    goto LABEL_1322;
  }
  if ( v645 < 0 )
  {
    v646 = v1285;
    v642 = v1302;
    goto LABEL_1307;
  }
LABEL_1322:
  i = (ULONGLONG)v939;
  if ( v940 != 6 )
  {
LABEL_1323:
    v1303 = -1073425151;
    goto LABEL_1324;
  }
  v951 = v939;
  k = (size_t)v939;
  v952 = 0;
  while ( !v952 )
  {
    v953 = *v951;
    v937 = RtlULongLongAdd((ULONGLONG)v951, 4uLL, &k);
    if ( v937 < 0 )
    {
      goto LABEL_1392;
    }
    v937 = RtlULongLongAdd(k, v953, &k);
    if ( v937 < 0 )
    {
      goto LABEL_1392;
    }
    v952 = v954 + 1;
    v951 = (unsigned int *)k;
  }
  v937 = RtlULongLongAdd((ULONGLONG)v951, 4uLL, &k);
  if ( v937 < 0 )
  {
    goto LABEL_1392;
  }
  v957 = (ULONGLONG *)k;
  if ( !v956 )
  {
    v957 = 0LL;
  }
  if ( v956 != 8 )
  {
    goto LABEL_1350;
  }
  i = v955;
  if ( !v955 )
  {
    v1303 = -1073741811;
    goto LABEL_921;
  }
  v958 = (unsigned int *)v955;
  k = v955;
  v959 = 0;
  v1315 = *v957;
  while ( v959 < 2 )
  {
    v960 = *v958;
    v937 = RtlULongLongAdd((ULONGLONG)v958, 4uLL, &k);
    if ( v937 < 0 )
    {
      goto LABEL_1392;
    }
    v937 = RtlULongLongAdd(k, v960, &k);
    if ( v937 < 0 )
    {
      goto LABEL_1392;
    }
    v959 = v961 + 1;
    v958 = (unsigned int *)k;
  }
  v937 = RtlULongLongAdd((ULONGLONG)v958, 4uLL, &k);
  if ( v937 < 0 )
  {
LABEL_1392:
    v1303 = v937;
    goto LABEL_921;
  }
  v964 = (_DWORD *)k;
  if ( !v963 )
  {
    v964 = 0LL;
  }
  if ( v963 != 4 )
  {
LABEL_1350:
    v1303 = -1073741789;
    goto LABEL_921;
  }
  i = v962;
  if ( !v962 )
  {
    v661 = STATUS_INVALID_PARAMETER;
    goto LABEL_920;
  }
  v965 = (unsigned int *)v962;
  k = v962;
  LODWORD(ullAddend) = *v964;
  while ( 1 )
  {
    v966 = *v965;
    v661 = RtlULongLongAdd((ULONGLONG)v965, 4uLL, &k);
    if ( v969 >= 3 )
    {
      break;
    }
    if ( v661 < 0 )
    {
      goto LABEL_920;
    }
    v661 = RtlULongLongAdd(k, (unsigned int)v966, &k);
    if ( v661 < 0 )
    {
      goto LABEL_920;
    }
    v965 = (unsigned int *)k;
  }
  v970 = 0;
  if ( v661 < 0 )
  {
    goto LABEL_920;
  }
  if ( (_DWORD)v966 )
  {
    v1301 = k;
  }
  else
  {
    v1301 = 0LL;
  }
  v971 = v968;
  k = v968;
  while ( v970 < (unsigned int)v967 )
  {
    v972 = RtlULongLongAdd(v971, v967, &k);
    if ( v972 < 0 )
    {
      goto LABEL_1390;
    }
    v972 = RtlULongLongAdd(k, *v973, &k);
    if ( v972 < 0 )
    {
      goto LABEL_1390;
    }
    v970 = v974 + 1;
    v971 = k;
    v967 = 4LL;
  }
  v972 = RtlULongLongAdd(v971, v967, &k);
  if ( v972 < 0 )
  {
LABEL_1390:
    v1303 = v972;
    goto LABEL_1391;
  }
  v977 = (UINT *)k;
  if ( !v976 )
  {
    v977 = 0LL;
  }
  if ( v976 != 4 )
  {
    v1303 = -1073741789;
LABEL_1391:
    v642 = v1302;
    v1336 = 0;
    v1335 = 0;
    goto LABEL_1309;
  }
  i = v975;
  if ( !v975 )
  {
    v1303 = -1073741811;
    goto LABEL_1324;
  }
  v978 = v975;
  k = v975;
  v979 = 0;
  v1312[0] = *v977;
  while ( v979 < 5 )
  {
    v980 = RtlULongLongAdd(v978, 4uLL, &k);
    if ( v980 < 0 )
    {
      goto LABEL_1389;
    }
    v980 = RtlULongLongAdd(k, v981, &k);
    if ( v980 < 0 )
    {
      goto LABEL_1389;
    }
    v979 = v982 + 1;
    v978 = k;
  }
  v980 = RtlULongLongAdd(v978, 4uLL, &k);
  v1284 = v980;
  if ( v980 < 0 )
  {
LABEL_1389:
    v1303 = v980;
    goto LABEL_1324;
  }
  v984 = (int *)k;
  if ( !v983 )
  {
    v984 = 0LL;
  }
  if ( v983 != 4 )
  {
    v1303 = -1073741789;
    goto LABEL_1324;
  }
  if ( v1319 != v1315 )
  {
    goto LABEL_1323;
  }
  v1335 = *v984;
  v1336 = ullAddend;
  if ( v1312[0] > 4 || (unsigned int)v966 > 4 )
  {
    v1303 = -2147024774;
    goto LABEL_1324;
  }
  memcpy_0(lpMem, (const void *)v1301, v966);
  v642 = v1302;
  v1303 = v1284;
  v645 = v1289;
  if ( v1289 )
  {
LABEL_1308:
    v1303 = v645;
  }
LABEL_1309:
  v1322[1] = 0;
  v1322[0] = 0;
  v1319 = *(_QWORD *)&v1322[2];
  if ( *(_QWORD *)&v1322[2] )
  {
    v942 = GetProcessHeap();
    HeapFree(v942, 0, (LPVOID)v1319);
    *(_QWORD *)&v1322[2] = 0LL;
  }
  if ( i )
  {
    v943 = GetProcessHeap();
    HeapFree(v943, 0, (LPVOID)i);
  }
  if ( v642 )
  {
    v944 = GetProcessHeap();
    HeapFree(v944, 0, v642);
  }
  v945 = v1285;
  if ( v1285 )
  {
    v946 = GetProcessHeap();
    HeapFree(v946, 0, v945);
  }
  v638 = 0;
  if ( v1303 >= 0 )
  {
    if ( !v1335 )
    {
LABEL_1784:
      v638 = v1336;
      ullAugend = 0LL;
      v1350 = (int *)lpMem;
      goto LABEL_1786;
    }
    v1293 = 0LL;
    *(_OWORD *)v1325 = 0LL;
    v1287 = 0LL;
    v947 = GetProcessHeap();
    v948 = HeapAlloc(v947, 8u, 0xA0uLL);
    v949 = v948;
    v1296 = v948;
    if ( !v948 )
    {
      v950 = 0LL;
LABEL_1412:
      v1325[1] = 0;
      v1325[0] = 0;
      v997 = *(void **)&v1325[2];
      if ( *(_QWORD *)&v1325[2] )
      {
        v998 = GetProcessHeap();
        HeapFree(v998, 0, v997);
        *(_QWORD *)&v1325[2] = 0LL;
      }
      v999 = (void *)v1287;
      if ( v1287 )
      {
        v1000 = GetProcessHeap();
        HeapFree(v1000, 0, v999);
      }
      if ( v949 )
      {
        v1001 = GetProcessHeap();
        HeapFree(v1001, 0, v949);
      }
      if ( v950 )
      {
        v1002 = GetProcessHeap();
        HeapFree(v1002, 0, v950);
      }
      goto LABEL_1784;
    }
    *v948 = xmmword_180724110;
    v948[1] = xmmword_180724120;
    v948[2] = xmmword_180724130;
    v948[3] = xmmword_180724140;
    v948[4] = xmmword_180724150;
    v948[5] = xmmword_180724160;
    v948[6] = xmmword_180724170;
    v948[7] = xmmword_180724180;
    v948[8] = xmmword_180724190;
    v948[9] = xmmword_1807241A0;
    v985 = GetProcessHeap();
    v986 = HeapAlloc(v985, 8u, 8uLL);
    v1308 = (ULONGLONG)v986;
    if ( !v986 )
    {
      v950 = v1293;
      goto LABEL_1412;
    }
    *v986 = qword_180724108;
    v1315 = __rdtsc();
    v1289 = 0;
    v1284 = 0;
    if ( RtlUIntAdd(4u, 4u, &v1284) < 0
      || RtlUIntAdd(0, v1284, &v1289) < 0
      || (v1284 = v988, RtlUIntAdd(v989, 0xA0u, &v1284) < 0)
      || RtlUIntAdd(v1289, v1284, &v1289) < 0
      || (v1284 = 0, RtlUIntAdd(v990, v990 + 4, &v1284) < 0)
      || RtlUIntAdd(v1289, v1284, &v1289) < 0
      || (v1284 = 0, RtlUIntAdd(v991, v991 + 4, &v1284) < 0)
      || RtlUIntAdd(v1289, v1284, &v1289) < 0 )
    {
      v950 = v987;
      goto LABEL_1412;
    }
    v1325[1] = v1289;
    v992 = v1289;
    v993 = GetProcessHeap();
    v994 = HeapAlloc(v993, 8u, v992);
    v995 = v994;
    v1301 = (size_t)v994;
    if ( !v994 )
    {
      v996 = (_QWORD *)v1308;
      v949 = v1296;
LABEL_1411:
      v950 = v996;
      goto LABEL_1412;
    }
    *(_QWORD *)&v1325[2] = v994;
    v1325[0] = 0;
    pcchLength = 0LL;
    LODWORD(v1314) = 0;
    v1319 = (ULONGLONG)v994;
    puResult = 0;
    if ( RtlULongLongAdd((ULONGLONG)v994, 4uLL, &v1314) < 0
      || (unsigned __int64)(v995 + 2) > *(_QWORD *)&v1325[2] + (unsigned __int64)v1325[1] )
    {
      goto LABEL_1422;
    }
    *v995 = v1003;
    *(_DWORD *)v1314 = v1003;
    v1005 = ++v1325[0];
    v1006 = 0;
    pcchLength = 0LL;
    LODWORD(v1314) = 0;
    v1007 = *(UINT **)&v1325[2];
    v1301 = *(_QWORD *)&v1325[2];
    if ( *(_QWORD *)&v1325[2] )
    {
      v1319 = *(_QWORD *)&v1325[2];
      while ( 1 )
      {
        puResult = v1006;
        if ( v1006 >= v1005 )
        {
          break;
        }
        v1284 = 0;
        v1008 = RtlUIntAdd(4u, *v1007, &v1284);
        v949 = v1009;
        if ( v1008 < 0 || RtlULongLongAdd(v1301, v1284, &v1319) < 0 )
        {
          goto LABEL_1411;
        }
        v1006 = puResult + 1;
        v1007 = (UINT *)v1319;
        v1301 = v1319;
        v1005 = v1325[0];
      }
      if ( RtlULongLongAdd((ULONGLONG)v1007, 4uLL, &v1314) < 0
        || (unsigned __int64)(v1007 + 41) > *(_QWORD *)&v1325[2] + (unsigned __int64)v1325[1] )
      {
        goto LABEL_1422;
      }
      *v1007 = 160;
      v1010 = (_OWORD *)v1314;
      *(_OWORD *)v1314 = *v1004;
      v1010[1] = v1004[1];
      v1010[2] = v1004[2];
      v1010[3] = v1004[3];
      v1010[4] = v1004[4];
      v1010[5] = v1004[5];
      v1010[6] = v1004[6];
      v1010[7] = v1004[7];
      v1010[8] = v1004[8];
      v1010[9] = v1004[9];
    }
    else
    {
      v1284 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v1284) < 0 || RtlUIntAdd(v1325[1], v1284, &v1325[1]) < 0 )
      {
        goto LABEL_1422;
      }
    }
    v1011 = ++v1325[0];
    v1012 = 0;
    pcchLength = 0LL;
    LODWORD(v1314) = 0;
    v1013 = *(UINT **)&v1325[2];
    v1301 = *(_QWORD *)&v1325[2];
    if ( *(_QWORD *)&v1325[2] )
    {
      v1319 = *(_QWORD *)&v1325[2];
      while ( 1 )
      {
        puResult = v1012;
        if ( v1012 >= v1011 )
        {
          break;
        }
        v1284 = 0;
        v1014 = RtlUIntAdd(4u, *v1013, &v1284);
        v949 = v1015;
        if ( v1014 < 0 || RtlULongLongAdd(v1301, v1284, &v1319) < 0 )
        {
          goto LABEL_1411;
        }
        v1012 = puResult + 1;
        v1013 = (UINT *)v1319;
        v1301 = v1319;
        v1011 = v1325[0];
      }
      if ( RtlULongLongAdd((ULONGLONG)v1013, 4uLL, &v1314) < 0
        || (unsigned __int64)(v1013 + 3) > *(_QWORD *)&v1325[2] + (unsigned __int64)v1325[1] )
      {
        goto LABEL_1422;
      }
      *v1013 = 8;
      *(_QWORD *)v1314 = *v996;
    }
    else
    {
      v1284 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1284) < 0 || RtlUIntAdd(v1325[1], v1284, &v1325[1]) < 0 )
      {
        goto LABEL_1422;
      }
    }
    v1016 = ++v1325[0];
    v1017 = 0;
    pcchLength = 0LL;
    LODWORD(v1314) = 0;
    v1018 = *(UINT **)&v1325[2];
    v1301 = *(_QWORD *)&v1325[2];
    if ( *(_QWORD *)&v1325[2] )
    {
      v1319 = *(_QWORD *)&v1325[2];
      while ( 1 )
      {
        puResult = v1017;
        if ( v1017 >= v1016 )
        {
          break;
        }
        v1284 = 0;
        v1019 = RtlUIntAdd(4u, *v1018, &v1284);
        v949 = v1020;
        if ( v1019 < 0 || RtlULongLongAdd(v1301, v1284, &v1319) < 0 )
        {
          goto LABEL_1411;
        }
        v1017 = puResult + 1;
        v1018 = (UINT *)v1319;
        v1301 = v1319;
        v1016 = v1325[0];
      }
      if ( RtlULongLongAdd((ULONGLONG)v1018, 4uLL, &v1314) < 0
        || (unsigned __int64)(v1018 + 3) > *(_QWORD *)&v1325[2] + (unsigned __int64)v1325[1] )
      {
        goto LABEL_1422;
      }
      *v1018 = 8;
      *(_QWORD *)v1314 = v1315;
      ++v1325[0];
      LODWORD(v1018) = 0;
    }
    else
    {
      v1284 = 0;
      if ( RtlUIntAdd(4u, 8u, &v1284) < 0 || RtlUIntAdd(v1325[1], v1284, &v1325[1]) < 0 )
      {
        goto LABEL_1422;
      }
      ++v1325[0];
    }
    v1284 = (unsigned int)v1018;
    if ( RtlUIntAdd(4u, 4u, &v1284) < 0
      || (v1022 = v1284, puResult = v1284, v1284 = 0, RtlUIntAdd(v1021, v1021 + 4, &v1284) < 0)
      || RtlUIntAdd(v1022, v1284, &puResult) < 0 )
    {
LABEL_1422:
      v949 = v1004;
      goto LABEL_1411;
    }
    v1023 = puResult;
    uAugend = puResult;
    v1285 = 0LL;
    v1319 = __rdtsc();
    puResult = 0;
    v1332 = 8;
    v1024 = RtlUIntAdd(8u, v1325[1], &v1332);
    if ( v1024 >= 0 )
    {
      v1027 = (v1332 + 7) & 0xFFFFFFF8;
      if ( v1027 < v1332 )
      {
        v950 = (void *)v1308;
        v949 = v1025;
        goto LABEL_1412;
      }
      v1332 = (v1332 + 7) & 0xFFFFFFF8;
      v1028 = v1027;
      v1029 = GetProcessHeap();
      v1030 = (char *)HeapAlloc(v1029, 8u, v1028);
      v1031 = v1030;
      v1301 = (size_t)v1030;
      if ( !v1030 )
      {
        goto LABEL_1772;
      }
      v1323 = (size_t)v1030;
      *(_DWORD *)v1030 = v1325[0];
      v1292 = RtlULongLongAdd((ULONGLONG)v1030, 4uLL, &v1323);
      if ( (v1292 & 0x80000000) == 0 )
      {
        v1033 = v1323;
        *(_DWORD *)v1323 = v1325[1];
        v1292 = RtlULongLongAdd(v1033, v1032, &v1323);
        if ( (v1292 & 0x80000000) == 0 )
        {
          *(_QWORD *)&v1031[v1332 - 8] = v1319;
          memcpy_0((void *)v1323, *(const void **)&v1325[2], v1325[1]);
          v1026 = v1031;
          v1285 = v1031;
          v1034 = v1332;
          puResult = v1332;
          v1024 = v1292;
LABEL_1472:
          v1304 = v6;
          v1305 = v4;
          v1294 = v3;
          v1306 = v2;
LABEL_1473:
          v1036 = 0;
          v1292 = 0;
          v1307 = 0LL;
          v1288 = 0LL;
          v1037 = 0LL;
          v1302 = 0LL;
          v1293 = 0LL;
          v1286 = 0LL;
          v1038 = v1024 | 0x10000000;
          if ( v1038 < 0 )
          {
            v1311 = v1038;
            goto LABEL_1739;
          }
          if ( v1026 )
          {
            if ( !v1034
              || (i = v1034,
                  Src = (void *)(v1034 + 8LL),
                  v1039 = DirectUI::HAlloc((DirectUI *)Src),
                  (dwBytes = (SIZE_T)v1039) == 0) )
            {
              v1311 = -805306367;
              v1114 = 0LL;
LABEL_1742:
              v1246 = GetProcessHeap();
              HeapFree(v1246, 0, v1285);
              v1036 = 0;
LABEL_1743:
              v1247 = v1307;
              if ( v1307 )
              {
                v1319 = *((_QWORD *)v1307 + 1);
                if ( v1319 )
                {
                  v1248 = GetProcessHeap();
                  HeapFree(v1248, 0, (LPVOID)v1319);
                  v1247[1] = 0LL;
                }
                v1319 = v1247[3];
                if ( v1319 )
                {
                  v1249 = GetProcessHeap();
                  HeapFree(v1249, 0, (LPVOID)v1319);
                  v1247[3] = 0LL;
                }
                v1319 = v1247[5];
                if ( v1319 )
                {
                  v1250 = GetProcessHeap();
                  HeapFree(v1250, 0, (LPVOID)v1319);
                  v1247[5] = 0LL;
                }
                v1251 = GetProcessHeap();
                HeapFree(v1251, 0, v1247);
                v1036 = 0;
              }
              v1252 = v1288;
              if ( v1288 )
              {
                v1253 = GetProcessHeap();
                HeapFree(v1253, 0, v1252);
                v1036 = 0;
              }
              if ( v1037 )
              {
                v1254 = GetProcessHeap();
                HeapFree(v1254, 0, v1037);
                v1036 = 0;
              }
              v1255 = v1293;
              if ( v1293 )
              {
                v1256 = (void *)*((_QWORD *)v1293 + 1);
                if ( v1256 )
                {
                  v1257 = GetProcessHeap();
                  HeapFree(v1257, 0, v1256);
                  v1255[1] = 0LL;
                }
                v1258 = (void *)v1255[3];
                if ( v1258 )
                {
                  v1259 = GetProcessHeap();
                  HeapFree(v1259, 0, v1258);
                  v1255[3] = 0LL;
                }
                v1260 = (void *)v1255[5];
                if ( v1260 )
                {
                  v1261 = GetProcessHeap();
                  HeapFree(v1261, 0, v1260);
                  v1255[5] = 0LL;
                }
                v1262 = GetProcessHeap();
                HeapFree(v1262, 0, v1255);
                v1036 = 0;
              }
              if ( v1114 )
              {
                v1263 = GetProcessHeap();
                HeapFree(v1263, 0, v1114);
                v1036 = 0;
              }
              if ( v1311 >= (int)v1036 )
              {
                if ( v1292 )
                {
                  if ( v1287 )
                  {
                    v1319 = v1287;
                    v1264 = RtlULongLongAdd(v1287, 4uLL, &v1319);
                    v1287 = (ULONGLONG)v1265;
                    if ( v1264 >= 0 )
                    {
                      v1267 = (int *)v1319;
                      if ( !*v1265 )
                      {
                        v1267 = 0LL;
                      }
                      if ( *v1265 == 4 )
                      {
                        if ( *v1267 < 0 )
                        {
                          v950 = (void *)v1308;
                          v949 = v1296;
                          v1287 = (ULONGLONG)v1265;
                          goto LABEL_1412;
                        }
                        if ( v1266 <= 1 )
                        {
                          v1287 = (ULONGLONG)v1265;
                        }
                        else
                        {
                          k = (size_t)v1265;
                          v1268 = 0;
                          while ( !v1268 )
                          {
                            if ( RtlULongLongAdd((ULONGLONG)v1265, 4uLL, &k) < 0 || RtlULongLongAdd(k, v1269, &k) < 0 )
                            {
                              goto LABEL_1772;
                            }
                            v1268 = v1270 + 1;
                            v1265 = (_DWORD *)k;
                          }
                          RtlULongLongAdd((ULONGLONG)v1265, 4uLL, &k);
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_1772;
            }
            k = 0LL;
            v1040 = 0;
            v1297 = 0;
            v1041 = 0LL;
            if ( puResult )
            {
              do
              {
                v1040 ^= *((_BYTE *)v1285 + v1041++);
              }
              while ( v1041 < i );
              v1297 = v1040;
            }
            v1291 = (LPVOID)0xC81ECB17B1B54A58LL;
            v1042 = (unsigned __int8 *)v1285;
            v1323 = (size_t)v1285;
            pcchLength = (size_t)v1039;
            v1043 = i & 7;
            if ( (i & 7) != 0 )
            {
              v1044 = 0;
              LODWORD(Size) = 0;
              puResult = 0;
              v1045 = 0;
              do
              {
                v1046 = *v1042++;
                v1284 = 8 * v1045;
                if ( v1045 >= 4 )
                {
                  v1044 |= v1046 << (56 - v1284);
                  v1047 = puResult;
                }
                else
                {
                  v1047 = (v1046 << (24 - v1284)) | puResult;
                  puResult = v1047;
                }
                ++v1045;
              }
              while ( (int)v1045 < (int)v1043 );
              LODWORD(Size) = v1044;
              v1323 = (size_t)v1042;
              v1048 = v1047 ^ 0xB17A307A;
              v1049 = v1044 ^ 0x42F6B18D;
              v1050 = v1047 ^ 0xB17A307A;
              v1051 = v1044 ^ 0x42F6B18D;
              if ( (i & 7) != 0 )
              {
                v1052 = (_BYTE *)pcchLength;
                v1053 = 0;
                do
                {
                  v1319 = (ULONGLONG)(v1052 + 1);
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
                  *v1052 = v1054;
                  ++v1053;
                  v1052 = (_BYTE *)v1319;
                }
                while ( (int)v1053 < (int)v1043 );
                pcchLength = v1319;
                v1037 = (unsigned int *)v1302;
              }
              if ( v1043 <= 4 )
              {
                v1055 = 0;
                if ( v1043 < 4 )
                {
                  v1048 = v1048 >> (32 - 8 * v1043) << (32 - 8 * v1043);
                }
              }
              else
              {
                v1055 = v1049 >> (64 - 8 * v1043) << (64 - 8 * v1043);
              }
            }
            else
            {
              v1048 = 0;
              v1055 = -1;
              puResult = 0;
              LODWORD(Size) = 0;
            }
            v1056 = i;
            if ( i >> 3 )
            {
              LODWORD(ullAddend) = WORD1(v1291);
              v1284 = HIWORD(v1291);
              v1312[0] = HIDWORD(v1291) ^ 0xB1B54A58;
              v1057 = (_BYTE *)pcchLength;
              v1058 = i >> 3;
              v1059 = Size;
              v1060 = puResult;
              v1061 = HIDWORD(v1291) ^ 0xB1B54A58;
              do
              {
                v1062 = v1042[3] | ((v1042[2] | (((*v1042 << 8) | v1042[1]) << 8)) << 8);
                v1063 = v1042[7] | ((v1042[6] | ((v1042[5] | (v1042[4] << 8)) << 8)) << 8);
                v1064 = v1055 ^ v1063;
                v1323 += 8LL;
                v1065 = v1048 ^ v1062;
                v1066 = HIDWORD(v1291) ^ (v1064 - 19032) ^ v1048 ^ v1062;
                v1067 = v1064 ^ (WORD1(v1291) * __ROR4__((v1064 - 19032) ^ v1065, 15) + __ROR4__(v1066, 7));
                v1068 = v1066 ^ (WORD2(v1291) * __ROR4__(v1067 - 1313519016, 9) - __ROR4__(v1067, 10));
                v1069 = v1067 ^ (v1284 * __ROR4__(v1068 ^ WORD2(v1291), 28) + __ROR4__(v1068, 27));
                v1070 = (HIDWORD(v1291) - (v1069 ^ 0xB1B54A58)) ^ v1068;
                v1071 = (WORD1(v1291) * (v1070 - 19032) - (v1070 >> 6)) ^ v1069;
                v1072 = (19032 * (WORD2(v1291) ^ __ROR4__(v1071, 15))) ^ v1070;
                v1073 = (WORD2(v1291) * (HIWORD(v1291) + __ROR4__(~v1072, 3))) ^ v1071;
                v1074 = (v1073 - HIDWORD(v1291) - 19032) ^ v1072;
                v1075 = (ullAddend * (v1284 ^ v1074)) ^ __ROR4__(v1074, 10) ^ v1073;
                v1076 = (WORD2(v1291) * __ROR4__(v1075 ^ 0x4A58, 26)) ^ __ROR4__(v1075, 3) ^ v1074;
                v1077 = (19032 * (__ROR4__(v1076, 15) - HIWORD(v1291))) ^ v1075;
                v1078 = v1076 ^ (19032 * (HIWORD(v1291) ^ v1077)) ^ ((v1077 ^ (v1077 >> 14)) >> 1) ^ (19032 * __ROR4__(v1077 - WORD2(v1291), 29));
                v1079 = v1077 ^ (WORD1(v1291) * (v1078 - WORD2(v1291)) - (v1078 >> 13));
                v1080 = v1078 ^ __ROR4__(v1079, 11) ^ (WORD2(v1291) * __ROR4__(-1313519016 - v1079, 9));
                v1081 = v1079 ^ (v1080 - HIWORD(v1291) + 1313519016);
                v1082 = v1080 ^ (19032 * (v1081 ^ WORD1(v1291)) - __ROR4__(v1081, 7));
                v1083 = v1081 ^ (WORD1(v1291) * __ROR4__(v1082 ^ HIWORD(v1291), 28) - __ROR4__(v1082, 16));
                v1084 = v1082 ^ (__ROR4__(v1083, 4) + WORD2(v1291) * __ROR4__(-1313519016 - v1083, 10));
                v1085 = v1083 ^ __ROR4__(v1084, 9) ^ (HIWORD(v1291) * __ROR4__(v1084 + 1313519016, 4));
                v1086 = v1084 ^ (19032 * __ROR4__(HIDWORD(v1291) ^ v1085, 24) - __ROR4__(v1085, 30));
                v1087 = v1085 ^ (WORD1(v1291) * __ROR4__(HIDWORD(v1291) - v1086, 11) - __ROR4__(v1086, 12));
                v1088 = v1086 ^ (v1087 >> 8) ^ (WORD2(v1291) * (v1087 ^ WORD1(v1291)));
                v1048 = v1088 ^ v1060;
                v1312[0] = v1087 ^ v1059 ^ v1061;
                v1055 = v1088 ^ v1312[0];
                v1057[3] = v1088 ^ v1060;
                v1057[7] = v1055;
                v1057[2] = __ROR4__(v1088 ^ v1060, 8);
                v1057[6] = __ROR4__(v1055, 8);
                v1057[1] = __ROR4__(v1088 ^ v1060, 16);
                v1057[5] = __ROR4__(v1055, 16);
                *v1057 = __ROR4__(v1088 ^ v1060, 24);
                v1057[4] = __ROR4__(v1055, 24);
                v1060 = v1062;
                v1059 = v1063;
                v1057 += 8;
                --v1058;
                v1042 = (unsigned __int8 *)v1323;
              }
              while ( v1058 );
              v1040 = v1297;
              v6 = v1304;
              v4 = v1305;
              v2 = v1306;
              v3 = v1294;
              v1037 = (unsigned int *)v1302;
              v1056 = i;
            }
            *(_QWORD *)(dwBytes + v1056) = v1040;
            v1089 = GetProcessHeap();
            v1090 = HeapAlloc(v1089, 8u, 0x30uLL);
            if ( !v1090 )
            {
              v1289 = -1073741801;
LABEL_1504:
              v1091 = (const void **)v1307;
              goto LABEL_1505;
            }
            *(_DWORD *)v1090 = (_DWORD)Src;
            v1098 = GetProcessHeap();
            v1099 = HeapAlloc(v1098, 8u, (unsigned int)Src);
            if ( !v1099 )
            {
              goto LABEL_1516;
            }
            v1090[1] = v1099;
            memcpy_0(v1099, (const void *)dwBytes, (unsigned int)Src);
            *((_DWORD *)v1090 + 4) = 160;
            v1100 = GetProcessHeap();
            v1101 = HeapAlloc(v1100, 8u, 0xA0uLL);
            if ( !v1101 )
            {
              goto LABEL_1516;
            }
            v1090[3] = v1101;
            *v1101 = xmmword_1807241B0;
            v1101[1] = xmmword_1807241C0;
            v1101[2] = xmmword_1807241D0;
            v1101[3] = xmmword_1807241E0;
            v1101[4] = xmmword_1807241F0;
            v1101[5] = xmmword_180724200;
            v1101[6] = xmmword_180724210;
            v1101[7] = xmmword_180724220;
            v1101[8] = xmmword_180724230;
            v1101[9] = xmmword_180724240;
            *((_DWORD *)v1090 + 8) = 8;
            v1102 = GetProcessHeap();
            v1103 = HeapAlloc(v1102, 8u, 8uLL);
            if ( v1103 )
            {
              v1090[5] = v1103;
              *v1103 = qword_180724250;
              v1108 = (size_t)v1090;
              v1289 = 0;
            }
            else
            {
LABEL_1516:
              v1289 = -1073741801;
              v1319 = v1090[1];
              if ( v1319 )
              {
                v1104 = GetProcessHeap();
                HeapFree(v1104, 0, (LPVOID)v1319);
                v1090[1] = 0LL;
              }
              v1319 = v1090[3];
              if ( v1319 )
              {
                v1105 = GetProcessHeap();
                HeapFree(v1105, 0, (LPVOID)v1319);
                v1090[3] = 0LL;
              }
              v1319 = v1090[5];
              if ( v1319 )
              {
                v1106 = GetProcessHeap();
                HeapFree(v1106, 0, (LPVOID)v1319);
                v1090[5] = 0LL;
              }
              v1107 = GetProcessHeap();
              HeapFree(v1107, 0, v1090);
              if ( (v1289 & 0x80000000) != 0 )
              {
                goto LABEL_1504;
              }
              v1108 = k;
            }
            v1091 = (const void **)v1108;
            k = 0LL;
LABEL_1505:
            v1307 = v1091;
            v1092 = GetProcessHeap();
            HeapFree(v1092, 0, (LPVOID)dwBytes);
            v1093 = k;
            v1036 = 0;
            if ( k )
            {
              v1319 = *(_QWORD *)(k + 8);
              if ( v1319 )
              {
                v1094 = GetProcessHeap();
                HeapFree(v1094, 0, (LPVOID)v1319);
                v1093 = k;
                *(_QWORD *)(k + 8) = 0LL;
              }
              v1319 = *(_QWORD *)(v1093 + 24);
              if ( v1319 )
              {
                v1095 = GetProcessHeap();
                HeapFree(v1095, 0, (LPVOID)v1319);
                v1093 = k;
                *(_QWORD *)(k + 24) = 0LL;
              }
              v1319 = *(_QWORD *)(v1093 + 40);
              if ( v1319 )
              {
                v1096 = GetProcessHeap();
                HeapFree(v1096, 0, (LPVOID)v1319);
                *(_QWORD *)(k + 40) = 0LL;
              }
              v1097 = GetProcessHeap();
              HeapFree(v1097, 0, (LPVOID)k);
              v1036 = 0;
            }
            else
            {
              v1307 = v1091;
            }
            if ( (v1289 & 0x80000000) != 0 )
            {
              v1245 = v1285;
              v1311 = v1289 | 0x10000000;
              v1114 = (void *)v1286;
              goto LABEL_1741;
            }
            v1298 = 0;
            v1294 = 4;
            v1289 = RtlUIntAdd(4u, *(_DWORD *)v1091, &v1294);
            if ( (v1289 & 0x80000000) != 0
              || (v1289 = RtlUIntAdd(v1294, v1109, &v1294), (v1289 & 0x80000000) != 0)
              || (v1289 = RtlUIntAdd(v1294, *((_DWORD *)v1091 + 4), &v1294), (v1289 & 0x80000000) != 0)
              || (v1289 = RtlUIntAdd(v1294, v1110, &v1294), (v1289 & 0x80000000) != 0)
              || (v1289 = RtlUIntAdd(v1294, *((_DWORD *)v1091 + 8), &v1294), (v1289 & 0x80000000) != 0) )
            {
              v1117 = v1289;
            }
            else
            {
              v1111 = v1294;
              v1112 = GetProcessHeap();
              v1113 = HeapAlloc(v1112, 8u, v1111);
              v1319 = (ULONGLONG)v1113;
              v1036 = 0;
              if ( !v1113 )
              {
LABEL_1534:
                v1114 = 0LL;
LABEL_1740:
                v1245 = v1285;
LABEL_1741:
                if ( !v1245 )
                {
                  goto LABEL_1743;
                }
                goto LABEL_1742;
              }
              i = (ULONGLONG)v1113;
              v1091 = (const void **)v1307;
              *v1113 = *(_DWORD *)v1307;
              v1289 = RtlULongLongAdd((ULONGLONG)v1113, 4uLL, &i);
              if ( (v1289 & 0x80000000) != 0 )
              {
                goto LABEL_1542;
              }
              memcpy_0((void *)i, v1091[1], *(unsigned int *)v1091);
              v1289 = RtlULongLongAdd(i, *(unsigned int *)v1091, &i);
              if ( (v1289 & 0x80000000) != 0 )
              {
                goto LABEL_1542;
              }
              v1115 = i;
              *(_DWORD *)i = *((_DWORD *)v1091 + 4);
              v1289 = RtlULongLongAdd(v1115, 4uLL, &i);
              if ( (v1289 & 0x80000000) != 0 )
              {
                goto LABEL_1542;
              }
              memcpy_0((void *)i, v1091[3], *((unsigned int *)v1091 + 4));
              v1289 = RtlULongLongAdd(i, *((unsigned int *)v1091 + 4), &i);
              if ( (v1289 & 0x80000000) != 0
                || (v1116 = i,
                    *(_DWORD *)i = *((_DWORD *)v1091 + 8),
                    v1289 = RtlULongLongAdd(v1116, 4uLL, &i),
                    (v1289 & 0x80000000) != 0)
                || (memcpy_0((void *)i, v1091[5], *((unsigned int *)v1091 + 8)),
                    v1117 = RtlULongLongAdd(i, *((unsigned int *)v1091 + 8), &i),
                    v1289 = v1117,
                    v1117 < 0) )
              {
LABEL_1542:
                v1118 = GetProcessHeap();
                HeapFree(v1118, 0, (LPVOID)v1319);
                v1117 = v1289;
              }
              else
              {
                v1288 = (LPVOID)v1319;
                v1298 = v1294;
              }
            }
            v1119 = v1117 | 0x10000000;
            if ( v1119 < 0 )
            {
              v1311 = v1119;
              goto LABEL_1614;
            }
            v1341 = 8;
            v1120 = RtlUIntAdd(8u, uAugend, &v1341) | 0x10000000;
            if ( v1120 < 0 )
            {
LABEL_1548:
              v1036 = 0;
              v1122 = v1120;
LABEL_1549:
              v1311 = v1122;
LABEL_1550:
              v1114 = (void *)v1286;
              goto LABEL_1740;
            }
            v1121 = ((unsigned __int64)v1341 + 7) >> 3;
            if ( 8 * (int)v1121 < v1341 )
            {
              v1120 = STATUS_INTEGER_OVERFLOW;
              goto LABEL_1548;
            }
            v1345 = 8 * v1121;
            v1120 = RtlUIntAdd(8 * v1121, 8u, &v1345);
            v1125 = 0;
            if ( v1120 < 0 )
            {
              goto LABEL_1548;
            }
            v1288 = v1124;
            v1304 = v6;
            v1305 = v4;
            v1294 = v3;
            v1306 = v2;
            v1285 = v1123;
            v1307 = v1091;
            v1126 = *(UINT **)&v1325[2];
            if ( !*(_QWORD *)&v1325[2] )
            {
              v1127 = STATUS_INVALID_PARAMETER;
              goto LABEL_1554;
            }
            v1307 = v1091;
            v1285 = v1123;
            v1306 = v2;
            v1294 = v3;
            v1305 = v4;
            v1304 = v6;
            v1288 = v1124;
            if ( v1325[0] <= 1 )
            {
              v1127 = STATUS_INVALID_PARAMETER;
              goto LABEL_1554;
            }
            for ( k = *(_QWORD *)&v1325[2]; ; v1126 = (UINT *)k )
            {
              v1284 = v1125;
              if ( v1125 )
              {
                break;
              }
              v1127 = RtlULongLongAdd((ULONGLONG)v1126, 4uLL, &k);
              if ( v1127 < 0 )
              {
                goto LABEL_1554;
              }
              v1127 = RtlULongLongAdd(k, v1131, &k);
              v1036 = 0;
              if ( v1127 < 0 )
              {
                goto LABEL_1555;
              }
              v1125 = v1284 + 1;
            }
            v1132 = *v1126;
            v1127 = RtlULongLongAdd((ULONGLONG)v1126, 4uLL, &k);
            if ( v1127 < 0 )
            {
              goto LABEL_1555;
            }
            v1134 = *(_QWORD *)&v1325[2];
            if ( !*(_QWORD *)&v1325[2] || v1325[0] <= 2 )
            {
              v1127 = STATUS_INVALID_PARAMETER;
              goto LABEL_1555;
            }
            k = *(_QWORD *)&v1325[2];
            while ( v1036 < 2 )
            {
              v1127 = RtlULongLongAdd(v1134, v1133, &k);
              if ( v1127 < 0 )
              {
                goto LABEL_1554;
              }
              v1127 = RtlULongLongAdd(k, v1135, &k);
              if ( v1127 < 0 )
              {
                goto LABEL_1554;
              }
              v1036 = v1136 + 1;
              v1134 = k;
              v1133 = 4LL;
            }
            v1127 = RtlULongLongAdd(v1134, v1133, &k);
            if ( v1127 < 0 )
            {
LABEL_1554:
              v1036 = 0;
LABEL_1555:
              v1122 = v1127;
              puResult = v1036;
              goto LABEL_1549;
            }
            v1289 = v1137;
            v1122 = RtlUIntAdd(4u, v1345, &v1289);
            if ( v1122 < 0
              || (v1122 = RtlUIntAdd(v1289, 4u, &v1289), v1122 < 0)
              || (v1122 = RtlUIntAdd(v1289, v1132, &v1289), v1122 < 0)
              || (v1122 = RtlUIntAdd(v1289, 4u, &v1289), v1122 < 0) )
            {
              v1036 = 0;
            }
            else
            {
              v1122 = RtlUIntAdd(v1289, v1138, &v1289);
              v1036 = 0;
              if ( v1122 >= 0 )
              {
                puResult = v1289;
                if ( v1289 > 0x400000 )
                {
                  v1122 = -2147418113;
                  goto LABEL_1549;
                }
                v1128 = v1289;
                v1129 = GetProcessHeap();
                v1130 = (unsigned int *)HeapAlloc(v1129, 8u, v1128);
                v1037 = v1130;
                v1036 = 0;
                if ( v1130 )
                {
                  v1357 = 0LL;
                  v1358 = 0LL;
                  v1352 = 0LL;
                  if ( !v1288 )
                  {
                    v1311 = -2147024809;
                    goto LABEL_1550;
                  }
                  *(_QWORD *)&v1357 = v1288;
                  LODWORD(v1358) = v1298;
                  *((_QWORD *)&v1357 + 1) = v1130;
                  *(_QWORD *)((char *)&v1358 + 4) = puResult;
                  v1139 = 0LL;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1352)
                    && (v1142 = GetProcAddress(v1352, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1140 = v1142(134LL, &v1357) | 0x10000000;
                    if ( v1140 >= 0 )
                    {
                      v1143 = DWORD1(v1358);
                      goto LABEL_1599;
                    }
                    v1036 = 0;
                  }
                  else
                  {
                    v1140 = GetLastError();
                    v1036 = 0;
                    v1141 = v1140 < 0;
                    if ( v1140 > 0 )
                    {
                      v1140 = (unsigned __int16)v1140 | 0x80070000;
                      v1141 = v1140 < 0;
                    }
                    if ( !v1141 )
                    {
                      v1311 = -2147467259;
                      goto LABEL_1550;
                    }
                  }
                  if ( v1140 == -805306333 )
                  {
                    v1311 = -2147024774;
                    v1114 = 0LL;
                    goto LABEL_1740;
                  }
                  if ( v1140 < 0 )
                  {
                    v1311 = v1140;
                    goto LABEL_1550;
                  }
                  v1143 = puResult;
LABEL_1599:
                  uAugend = 0;
                  i = (ULONGLONG)v1037;
                  if ( v1143 < 4 )
                  {
                    v1114 = 0LL;
LABEL_1601:
                    v1311 = -805306306;
LABEL_1602:
                    v1036 = 0;
                    goto LABEL_1740;
                  }
                  v1145 = RtlULongLongAdd((ULONGLONG)v1037, 4uLL, &i);
                  if ( v1145 >= 0 )
                  {
                    v1145 = RtlUIntAdd(0, v1144, &uAugend);
                    if ( v1145 < 0 )
                    {
                      v1139 = v1146;
                    }
                    else
                    {
                      v1149 = *v1037;
                      if ( v1147 - uAugend < (unsigned int)v1149 )
                      {
LABEL_1606:
                        v1114 = v1148;
                        goto LABEL_1601;
                      }
                      v1301 = i;
                      v1145 = RtlULongLongAdd(i, v1149, &i);
                      if ( v1145 < 0 || (v1145 = RtlUIntAdd(uAugend, v1150, &uAugend), v1145 < 0) )
                      {
                        v1139 = v1148;
                      }
                      else
                      {
                        if ( v1151 - uAugend < 4 )
                        {
                          goto LABEL_1606;
                        }
                        v1284 = *(_DWORD *)i;
                        v1145 = RtlULongLongAdd(i, 4uLL, &i);
                        if ( v1145 >= 0 )
                        {
                          v1145 = RtlUIntAdd(uAugend, v1152, &uAugend);
                          if ( v1145 >= 0 )
                          {
                            if ( v1153 - uAugend < (unsigned int)v1154 )
                            {
LABEL_1613:
                              v1311 = -805306306;
LABEL_1614:
                              v1114 = (void *)v1286;
                              goto LABEL_1602;
                            }
                            pcchLength = i;
                            v1315 = v1154;
                            v1145 = RtlULongLongAdd(i, v1154, &i);
                            if ( v1145 >= 0 )
                            {
                              v1145 = RtlUIntAdd(uAugend, v1155, &uAugend);
                              if ( v1145 >= 0 )
                              {
                                if ( v1156 - uAugend < 4 )
                                {
                                  goto LABEL_1613;
                                }
                                LODWORD(ullAddend) = *(_DWORD *)i;
                                v1145 = RtlULongLongAdd(i, 4uLL, &i);
                                if ( v1145 >= 0 )
                                {
                                  v1145 = RtlUIntAdd(uAugend, v1157, &uAugend);
                                  if ( v1145 >= 0 )
                                  {
                                    if ( v1158 - uAugend < v1159 )
                                    {
                                      goto LABEL_1613;
                                    }
                                    v1145 = RtlUIntAdd(uAugend, v1159, &uAugend);
                                    if ( v1145 >= 0 )
                                    {
                                      if ( v1160 != uAugend || v1161 + (unsigned int)v1149 + v1284 + 12LL != v1160 )
                                      {
                                        goto LABEL_1613;
                                      }
                                      v1162 = GetProcessHeap();
                                      v1163 = HeapAlloc(v1162, 8u, 0x30uLL);
                                      v1291 = v1163;
                                      v1036 = 0;
                                      if ( !v1163 )
                                      {
                                        v1311 = -805306345;
                                        goto LABEL_1534;
                                      }
                                      v1293 = 0LL;
                                      if ( v1301 )
                                      {
                                        *v1163 = v1149;
                                        v1164 = GetProcessHeap();
                                        v1165 = HeapAlloc(v1164, 8u, v1149);
                                        if ( !v1165 )
                                        {
                                          goto LABEL_1636;
                                        }
                                        *((_QWORD *)v1291 + 1) = v1165;
                                        memcpy_0(v1165, (const void *)v1301, v1149);
                                        v1163 = v1291;
                                        v1036 = 0;
                                      }
                                      else
                                      {
                                        *v1163 = 0;
                                        *((_QWORD *)v1163 + 1) = 0LL;
                                      }
                                      if ( pcchLength )
                                      {
                                        v1163[4] = v1284;
                                        v1166 = GetProcessHeap();
                                        v1167 = HeapAlloc(v1166, 8u, v1315);
                                        if ( !v1167 )
                                        {
                                          goto LABEL_1636;
                                        }
                                        *((_QWORD *)v1291 + 3) = v1167;
                                        memcpy_0(v1167, (const void *)pcchLength, v1315);
                                        v1163 = v1291;
                                        v1036 = 0;
                                      }
                                      else
                                      {
                                        v1163[4] = 0;
                                        *((_QWORD *)v1163 + 3) = 0LL;
                                      }
                                      if ( i )
                                      {
                                        v1168 = (unsigned int)ullAddend;
                                        v1163[8] = ullAddend;
                                        v1319 = v1168;
                                        v1169 = GetProcessHeap();
                                        v1170 = HeapAlloc(v1169, 8u, v1319);
                                        if ( !v1170 )
                                        {
LABEL_1636:
                                          puResult = -1073741801;
                                          v1302 = v1037;
                                          v1171 = v1291;
                                          v1319 = *((_QWORD *)v1291 + 1);
                                          if ( v1319 )
                                          {
                                            v1172 = GetProcessHeap();
                                            HeapFree(v1172, 0, (LPVOID)v1319);
                                            v1171 = v1291;
                                            *((_QWORD *)v1291 + 1) = 0LL;
                                          }
                                          v1319 = v1171[3];
                                          if ( v1319 )
                                          {
                                            v1173 = GetProcessHeap();
                                            HeapFree(v1173, 0, (LPVOID)v1319);
                                            v1171 = v1291;
                                            *((_QWORD *)v1291 + 3) = 0LL;
                                          }
                                          v1319 = v1171[5];
                                          if ( v1319 )
                                          {
                                            v1174 = GetProcessHeap();
                                            HeapFree(v1174, 0, (LPVOID)v1319);
                                            *((_QWORD *)v1291 + 5) = 0LL;
                                          }
                                          v1175 = GetProcessHeap();
                                          HeapFree(v1175, 0, v1291);
                                          v1145 = puResult;
                                          v1036 = 0;
                                          if ( (puResult & 0x80000000) != 0 )
                                          {
                                            v1139 = 0LL;
                                            v1293 = 0LL;
                                            v1306 = v2;
                                            v1294 = v3;
                                            v1305 = v4;
                                            v1304 = v6;
LABEL_1652:
                                            v1302 = v1037;
                                            goto LABEL_1653;
                                          }
LABEL_1647:
                                          v1139 = (unsigned int *)v1293;
LABEL_1653:
                                          v1311 = v1145 | 0x10000000;
                                          if ( v1145 < 0 )
                                          {
                                            goto LABEL_1550;
                                          }
                                          if ( !v1139 || (v1315 = *((_QWORD *)v1139 + 1)) == 0 || !*v1139 )
                                          {
                                            v1311 = -805306355;
                                            goto LABEL_1534;
                                          }
                                          i = *v1139 - 8LL;
                                          v1176 = (DirectUI *)DirectUI::HAlloc((DirectUI *)i);
                                          v1286 = (ULONGLONG)v1176;
                                          v1036 = 0;
                                          if ( !v1176 )
                                          {
LABEL_1685:
                                            v1311 = -805306367;
                                            goto LABEL_1534;
                                          }
                                          v1177 = 0;
                                          v1297 = 0;
                                          k = 0x7F1137FAB69605ELL;
                                          v1178 = (unsigned __int8 *)v1315;
                                          v1319 = v1315;
                                          v1301 = (size_t)v1176;
                                          v1179 = i;
                                          v1180 = i & 7;
                                          puResult = 0;
                                          if ( (i & 7) != 0 )
                                          {
                                            v1326 = 0;
                                            LODWORD(Size) = 0;
                                            v1181 = 0;
                                            v1182 = 0;
                                            v1183 = 0;
                                            do
                                            {
                                              v1184 = *v1178++;
                                              v1185 = 8 * v1181;
                                              if ( v1181 >= 4 )
                                              {
                                                v1183 |= v1184 << (56 - v1185);
                                              }
                                              else
                                              {
                                                v1182 |= v1184 << (24 - v1185);
                                              }
                                              v1181 = Size + 1;
                                              LODWORD(Size) = v1181;
                                            }
                                            while ( (int)v1181 < (int)v1180 );
                                            v1326 = v1183;
                                            puResult = v1182;
                                            v1319 = (ULONGLONG)v1178;
                                            v1139 = (unsigned int *)v1293;
                                            v1179 = i;
                                            v1186 = v1176;
                                            v1036 = v1182 ^ 0x92F65A5;
                                            v1187 = v1326 ^ 0x699A899C;
                                            v1312[0] = 0;
                                            if ( (i & 7) != 0 )
                                            {
                                              v1188 = v1182 ^ 0x92F65A5;
                                              v1189 = v1326 ^ 0x699A899C;
                                              v1190 = v1312[0];
                                              do
                                              {
                                                v1301 = (size_t)(v1186 + 1);
                                                if ( v1190 >= 4 )
                                                {
                                                  v1189 = __ROR4__(v1189, 24);
                                                  v1191 = v1189;
                                                }
                                                else
                                                {
                                                  v1188 = __ROR4__(v1188, 24);
                                                  v1191 = v1188;
                                                }
                                                *v1186 = v1191;
                                                ++v1190;
                                                v1186 = (_BYTE *)v1301;
                                              }
                                              while ( (int)v1190 < (int)v1180 );
                                              v1177 = v1297;
                                              v1139 = (unsigned int *)v1293;
                                              v1176 = (DirectUI *)v1286;
                                            }
                                            if ( v1180 <= 4 )
                                            {
                                              v1192 = 0;
                                              if ( v1180 < 4 )
                                              {
                                                v1036 = v1036 >> (32 - 8 * v1180) << (32 - 8 * v1180);
                                              }
                                            }
                                            else
                                            {
                                              v1192 = v1187 >> (64 - 8 * v1180) << (64 - 8 * v1180);
                                            }
                                          }
                                          else
                                          {
                                            v1192 = 0;
                                          }
                                          if ( v1179 >> 3 )
                                          {
                                            v1193 = HIDWORD(k);
                                            v1194 = WORD2(k);
                                            v1284 = WORD2(k);
                                            v1289 = 24670;
                                            LODWORD(Size) = HIWORD(k);
                                            v1312[0] = HIDWORD(k) ^ 0xAB69605E;
                                            v1195 = (unsigned __int8 *)v1319;
                                            v1196 = (_BYTE *)v1301;
                                            v1197 = puResult;
                                            v1198 = v1179 >> 3;
                                            do
                                            {
                                              v1199 = v1195[3] | ((v1195[2] | ((v1195[1] | (*v1195 << 8)) << 8)) << 8);
                                              v1200 = v1195[7] | ((v1195[6] | ((v1195[5] | (v1195[4] << 8)) << 8)) << 8);
                                              v1195 += 8;
                                              v1201 = v1036 ^ v1199 ^ v1193 ^ v1192 ^ v1200 ^ 0xAB69605E;
                                              v1202 = v1036 ^ v1199 ^ (v1194 * __ROR4__(v1201 + 1419157410, 27)
                                                                     + __ROR4__(v1201, 22));
                                              v1203 = v1201 ^ (WORD1(k) * __ROR4__(v1193 + v1202, 9)
                                                             - __ROR4__(v1202, 30));
                                              v1204 = v1202 ^ (v1289 * (v1203 - v1194) - (v1203 >> 13));
                                              v1205 = v1203 ^ (HIWORD(k) * __ROR4__(WORD1(k) ^ v1204, 26)
                                                             - __ROR4__(v1204, 30));
                                              v1206 = v1204 ^ (v1193 - (v1205 ^ 0xAB69605E));
                                              v1207 = v1205 ^ (WORD1(k) * (v1206 ^ v1194)) ^ __ROR4__(v1206, 6);
                                              v1208 = v1206 ^ (__ROR4__(v1207, 30) + v1289 * __ROR4__(v1193 + v1207, 15));
                                              v1209 = v1207 ^ (HIWORD(k) * __ROR4__(v1208 + 1419157410, 14)
                                                             - __ROR4__(v1208, 24));
                                              v1210 = v1208 ^ __ROR4__(v1209, 10) ^ (v1284
                                                                                   * __ROR4__(v1209 ^ 0xAB69605E, 12));
                                              v1211 = v1210 ^ (HIWORD(k)
                                                             * (v1289
                                                              + __ROR4__(
                                                                  ~(v1209 ^ (v1210 >> 10) ^ (WORD1(k)
                                                                                           * (HIWORD(k) ^ v1210))),
                                                                  5)));
                                              v1212 = v1209 ^ (v1210 >> 10) ^ (WORD1(k) * (HIWORD(k) ^ v1210)) ^ (v1211 - HIWORD(k)) ^ 0xAB69605E;
                                              v1194 = v1284;
                                              v1213 = ((v1212 >> 2) + v1284 * __ROR4__(v1212 ^ HIWORD(k), 30)) ^ v1211;
                                              v1214 = (WORD1(k) * __ROR4__(v1213 - v1193, 6) + __ROR4__(v1213, 25)) ^ v1212;
                                              v1215 = (v1289 * (v1284 ^ v1214) + __ROR4__(v1214, 9)) ^ v1213;
                                              v1216 = (Size * __ROR4__(WORD1(k) ^ v1215, 27) + __ROR4__(v1215, 25)) ^ v1214;
                                              v1217 = v1216 ^ v1312[0] ^ v1215;
                                              v1218 = (v1284 * (__ROR4__(v1217, 3) - WORD1(k))) ^ v1216;
                                              v1219 = (v1289 * __ROR4__(v1218 - v1193, 1) - __ROR4__(v1218, 6)) ^ v1217;
                                              v1220 = (Size * __ROR4__(v1219 - 1419157410, 29) + __ROR4__(v1219, 18)) ^ v1218;
                                              v1221 = (v1284 * __ROR4__(v1220 - 1419157410, 17) - __ROR4__(v1220, 14)) ^ v1219;
                                              v1222 = (v1221 >> 3) ^ (WORD1(k) * (v1221 ^ v1289)) ^ v1220;
                                              v1036 = (v1289 * __ROR4__(v1222 ^ v1193, 28)) ^ __ROR4__(v1222, 30) ^ v1197 ^ v1221;
                                              v1192 = v1326 ^ v1222;
                                              v1196[3] = v1036;
                                              v1196[7] = v1192;
                                              v1196[2] = __ROR4__(v1036, 8);
                                              v1196[6] = __ROR4__(v1192, 8);
                                              v1196[1] = __ROR4__(v1036, 16);
                                              v1196[5] = __ROR4__(v1192, 16);
                                              *v1196 = __ROR4__(v1036, 24);
                                              v1196[4] = __ROR4__(v1192, 24);
                                              v1197 = v1199;
                                              v1326 = v1200;
                                              v1196 += 8;
                                              --v1198;
                                            }
                                            while ( v1198 );
                                            v1177 = v1297;
                                            v6 = v1304;
                                            LOBYTE(v4) = v1305;
                                            v2 = v1306;
                                            v3 = v1294;
                                            v1037 = (unsigned int *)v1302;
                                            v1139 = (unsigned int *)v1293;
                                            v1176 = (DirectUI *)v1286;
                                            v1179 = i;
                                          }
                                          for ( ii = 0LL; ii < v1179; ++ii )
                                          {
                                            v1177 ^= *((_BYTE *)v1176 + ii);
                                          }
                                          if ( v1177 != *(_QWORD *)(v1179 + v1315) )
                                          {
                                            DirectUI::HFree(v1176, (void *)v1179);
                                            v1036 = 0;
                                            goto LABEL_1685;
                                          }
                                          v1224 = v1288;
                                          v1293 = v1139;
                                          v1326 = 0;
                                          k = (size_t)v1176;
                                          if ( (unsigned int)v1179 < 4 )
                                          {
                                            v1225 = STATUS_DATA_ERROR;
LABEL_1688:
                                            v1114 = (void *)v1286;
                                            goto LABEL_1695;
                                          }
                                          v1225 = RtlULongLongAdd((ULONGLONG)v1176, 4uLL, &k);
                                          if ( v1225 < 0 )
                                          {
                                            goto LABEL_1693;
                                          }
                                          v1225 = RtlUIntAdd(0, v1226, &v1326);
                                          if ( v1225 < 0 )
                                          {
                                            goto LABEL_1693;
                                          }
                                          if ( (unsigned int)i - v1326 < (unsigned int)v1229 )
                                          {
                                            goto LABEL_1692;
                                          }
                                          LODWORD(Size) = *(_DWORD *)k;
                                          v1225 = RtlULongLongAdd(k, v1229, &k);
                                          if ( v1225 < 0 )
                                          {
                                            goto LABEL_1693;
                                          }
                                          v1225 = RtlUIntAdd(v1326, v1230, &v1326);
                                          if ( v1225 < 0 )
                                          {
                                            goto LABEL_1693;
                                          }
                                          if ( (unsigned int)i - v1326 < (unsigned int)Size )
                                          {
LABEL_1692:
                                            v1225 = STATUS_DATA_ERROR;
                                          }
                                          else
                                          {
                                            v1225 = RtlUIntAdd(v1326, Size, &v1326);
                                            if ( v1225 >= 0 )
                                            {
                                              pcchLength = v1231;
                                              if ( (unsigned int)i + v1286 < (unsigned int)v1231 + k
                                                || (v1232 = (const void *)k,
                                                    v1286 + (unsigned int)i - (unsigned __int64)(unsigned int)v1231 - k >= 8) )
                                              {
                                                v1225 = STATUS_DATA_ERROR;
                                                v1288 = v1224;
                                                v1114 = (void *)v1286;
                                                goto LABEL_1694;
                                              }
                                              v1312[0] = *(_DWORD *)v1286;
                                              v1319 = 0LL;
                                              v1301 = 0LL;
                                              v1315 = 0LL;
                                              puResult = 0;
                                              if ( k )
                                              {
                                                v1225 = RtlULongLongAdd(k, pcchLength, &v1319);
                                                v1311 = v1225;
                                                v1293 = v1139;
                                                v1307 = v1234;
                                                v1285 = v1235;
                                                v1288 = v1224;
                                                if ( v1225 < 0 )
                                                {
                                                  v1244 = v1292;
LABEL_1728:
                                                  v1036 = 0;
                                                  goto LABEL_1729;
                                                }
                                                v1236 = v1319;
                                                v1237 = v1233;
                                                while ( v1237 < v1236 )
                                                {
                                                  v1225 = RtlULongLongAdd(v1237, 4uLL, &v1301);
                                                  if ( v1225 < 0 )
                                                  {
                                                    v1244 = 0;
                                                    goto LABEL_1728;
                                                  }
                                                  if ( v1301 > v1239 )
                                                  {
                                                    goto LABEL_1713;
                                                  }
                                                  v1284 = 0;
                                                  v1225 = RtlUIntAdd(4u, *v1238, &v1284);
                                                  if ( v1225 < 0 )
                                                  {
                                                    goto LABEL_1688;
                                                  }
                                                  v1225 = RtlULongLongAdd(v1240, v1284, &v1315);
                                                  v1311 = v1225;
                                                  v1036 = 0;
                                                  if ( v1225 < 0 )
                                                  {
                                                    v1244 = 0;
                                                    goto LABEL_1729;
                                                  }
                                                  v1237 = v1315;
                                                  if ( v1315 > v1236 )
                                                  {
                                                    goto LABEL_1713;
                                                  }
                                                  ++puResult;
                                                }
                                                if ( v1237 != v1236 )
                                                {
LABEL_1713:
                                                  v1225 = STATUS_INVALID_PARAMETER;
                                                  goto LABEL_1688;
                                                }
                                                v1232 = (const void *)k;
                                              }
                                              else
                                              {
                                                v1225 = 0;
                                                v1311 = 0;
                                                v1293 = v1139;
                                                v1307 = v1227;
                                                v1285 = v1228;
                                                v1288 = v1224;
                                              }
                                              v1036 = 0;
                                              v1241 = 0LL;
                                              if ( (_DWORD)Size )
                                              {
                                                v1242 = GetProcessHeap();
                                                v1243 = pcchLength;
                                                v1241 = HeapAlloc(v1242, 8u, pcchLength);
                                                v1036 = 0;
                                                if ( !v1241 )
                                                {
                                                  v1225 = STATUS_NO_MEMORY;
                                                  v1114 = (void *)v1286;
                                                  goto LABEL_1696;
                                                }
                                                v1225 = 0;
                                                v1311 = 0;
                                                v1232 = (const void *)k;
                                              }
                                              else
                                              {
                                                v1243 = pcchLength;
                                              }
                                              if ( v1232 )
                                              {
                                                memcpy_0(v1241, v1232, v1243);
                                                v1225 = v1311;
                                                v1036 = 0;
                                              }
                                              v1287 = (ULONGLONG)v1241;
                                              v1244 = puResult;
                                              v1292 = puResult;
LABEL_1729:
                                              v1114 = (void *)v1286;
                                              if ( v1225 >= 0 && v1312[0] != v1244 )
                                              {
                                                v1225 = STATUS_DATA_ERROR;
                                              }
                                              goto LABEL_1696;
                                            }
                                          }
LABEL_1693:
                                          v1288 = v1224;
                                          v1114 = (void *)v1286;
LABEL_1694:
                                          v1285 = v1228;
                                          v1307 = v1227;
                                          v1293 = v1139;
LABEL_1695:
                                          v1036 = 0;
LABEL_1696:
                                          v1311 = v1225 | 0x10000000;
                                          goto LABEL_1740;
                                        }
                                        *((_QWORD *)v1291 + 5) = v1170;
                                        memcpy_0(v1170, (const void *)i, v1319);
                                        v1163 = v1291;
                                        v1036 = 0;
                                      }
                                      else
                                      {
                                        v1163[8] = 0;
                                        *((_QWORD *)v1163 + 5) = 0LL;
                                      }
                                      v1293 = v1163;
                                      v1145 = 0;
                                      v1302 = v1037;
                                      goto LABEL_1647;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1139 = (unsigned int *)v1293;
                      }
                    }
                  }
                  v1036 = 0;
                  goto LABEL_1652;
                }
                v1311 = -805306345;
                v1037 = 0LL;
LABEL_1739:
                v1114 = 0LL;
                goto LABEL_1740;
              }
            }
            puResult = 0;
            goto LABEL_1549;
          }
LABEL_1772:
          v950 = (void *)v1308;
          v949 = v1296;
          goto LABEL_1412;
        }
        v1031 = (char *)v1301;
      }
      v1304 = v6;
      v1305 = v4;
      v1294 = v3;
      v1306 = v2;
      v1035 = GetProcessHeap();
      HeapFree(v1035, 0, v1031);
      v1026 = v1285;
      v1024 = v1292;
      v1034 = (unsigned int)v1285;
      goto LABEL_1473;
    }
    uAugend = v1023;
    v1034 = (unsigned int)v1026;
    goto LABEL_1472;
  }
LABEL_1786:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&ullAugend);
  if ( v1303 >= 0 && v638 == 4 )
  {
    v1271 = *v1350;
  }
  else
  {
    v1271 = v1344;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1350);
  if ( (v6 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1272 = v1338;
    if ( v1343 )
    {
      *((_BYTE *)v1338 + 40) = 1;
    }
    if ( v1271 )
    {
      *((_BYTE *)v1272 + 41) = 1;
    }
  }
  v1273 = v1338;
  if ( (v6 & 0x10) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)v1338 + 161) + 660LL) = 1;
  }
  *((_BYTE *)v1273 + 42) = 0;
  if ( *((_BYTE *)v1273 + 40) || *((_BYTE *)v1273 + 41) || *(_DWORD *)(*((_QWORD *)v1273 + 161) + 660LL) )
  {
    *((_BYTE *)v1273 + 42) = 1;
  }
  if ( *((_DWORD *)v1273 + 331) )
  {
    v1364 = 0;
    if ( v1365 )
    {
      if ( (int)EdpCheckAccess(v1365, 0LL, (__int64)&v1364) >= 0 && v1364 == 2 )
      {
        *((_BYTE *)v1273 + 40) = 0;
        *(_DWORD *)(*((_QWORD *)v1273 + 161) + 660LL) = 0;
      }
    }
  }
  if ( v2 )
  {
    LoadStringW(g_hinst, 0x2201u, Buffer, 384);
  }
  else
  {
    LoadStringW(g_hinst, 0x2203u, v1369, 128);
    StringCchPrintfW(Buffer, 0x180uLL, v1369, v1370);
  }
  SetDlgItemTextW(*((HWND *)v1273 + 2), 13059, Buffer);
  if ( v3 )
  {
    LoadStringW(g_hinst, 0x2202u, v1369, 128);
    not_null = (char *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((__int64)&psz1);
    StringCchPrintfW(Buffer, 0x180uLL, v1369, not_null);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v1273 + 3,
      not_null,
      v1275,
      v1276);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, Buffer, 384);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1273 + 2), 13065, Buffer, (HWND *)v1273 + 82);
  if ( *((_DWORD *)v1273 + 326) == 2 )
  {
    SendDlgItemMessageW(*((HWND *)v1273 + 2), 13075, 0xF4u, 6uLL, 0LL);
  }
  CheckDlgButton(*((HWND *)v1273 + 2), 13075, *((_DWORD *)v1273 + 333));
  if ( *((_DWORD *)v1273 + 327) == 2 )
  {
    SendDlgItemMessageW(*((HWND *)v1273 + 2), 13076, 0xF4u, 6uLL, 0LL);
  }
  CheckDlgButton(*((HWND *)v1273 + 2), 13076, *((_DWORD *)v1273 + 334));
  if ( (v4 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1273 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  v1278 = (HWND)*((_QWORD *)v1273 + 2);
  if ( *((_BYTE *)v1273 + 42) )
  {
    v1279 = GetDlgItem(v1278, 13077);
    DestroyWindow(v1279);
  }
  else
  {
    v1280 = GetDlgItem(v1278, 13154);
    DestroyWindow(v1280);
    if ( *((_DWORD *)v1273 + 328) == 2 )
    {
      SendDlgItemMessageW(*((HWND *)v1273 + 2), 13077, 0xF4u, 6uLL, 0LL);
    }
    CheckDlgButton(*((HWND *)v1273 + 2), 13077, *((_DWORD *)v1273 + 335));
  }
  CFilePropSheetPage::_UpdateSizeField(v1273, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v1365);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&psz1);
  return 1LL;
}
