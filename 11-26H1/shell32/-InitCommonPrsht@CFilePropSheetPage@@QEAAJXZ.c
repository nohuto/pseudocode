/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180186BA8
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803CDB60 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180413998 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringLengthWorkerW @ 0x18010014C (StringLengthWorkerW.c)
 *     HIDA_FillFindData @ 0x1801A7934 (HIDA_FillFindData.c)
 *     GetVolumeFlags @ 0x1801EF694 (GetVolumeFlags.c)
 *     HIDA_GetCount @ 0x18022F1E8 (HIDA_GetCount.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803CF2C4 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  int Count; // eax
  __int64 v4; // rbx
  const unsigned __int16 **v5; // rdi
  void **v6; // rax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // r8
  _OWORD *v10; // rdx
  __int128 v11; // xmm1
  const ITEMIDLIST *v12; // rax
  unsigned int v13; // r8d
  unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rcx
  const WCHAR *v16; // rcx
  int *v17; // rax
  int *v18; // rcx
  int *v19; // r15
  int v20; // r12d
  HANDLE ProcessHeap; // rax
  _OWORD *v22; // rax
  _OWORD *v23; // r13
  int v24; // ebx
  int v25; // r14d
  HANDLE v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // r11
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  unsigned int v33; // eax
  int v34; // ecx
  unsigned int v35; // ebx
  HANDLE v36; // rax
  _DWORD *v37; // rdx
  void *v38; // rax
  unsigned int v39; // r10d
  unsigned __int64 v40; // r8
  unsigned int v41; // ecx
  unsigned int i7; // edx
  unsigned int v43; // eax
  unsigned __int64 v44; // rdx
  unsigned int v45; // ecx
  unsigned int i8; // r8d
  unsigned int v47; // eax
  size_t v48; // rdx
  unsigned int v49; // ecx
  unsigned int i18; // r8d
  unsigned int v51; // eax
  SIZE_T v52; // rax
  int v53; // edx
  __int64 v54; // rdx
  _DWORD *v55; // r8
  int v56; // r10d
  unsigned int i9; // ecx
  unsigned int v58; // eax
  _DWORD *v59; // rdx
  unsigned int i10; // ecx
  unsigned int v61; // eax
  _DWORD *v62; // rdx
  unsigned int v63; // ecx
  unsigned int i17; // r8d
  unsigned int v65; // eax
  unsigned int v66; // edx
  unsigned int v67; // eax
  unsigned int v68; // ebx
  HANDLE v69; // rax
  unsigned __int8 *v70; // rbx
  unsigned __int8 *v71; // rdx
  unsigned int *v72; // r13
  unsigned __int8 v73; // al
  unsigned __int64 v74; // rdx
  unsigned __int8 *v75; // r10
  int v76; // edx
  unsigned int v77; // r11d
  unsigned int v78; // ebx
  unsigned int v79; // r9d
  int v80; // r8d
  unsigned int v81; // r8d
  unsigned int v82; // r9d
  unsigned int v83; // ebx
  unsigned int v84; // ecx
  int v85; // r11d
  _BYTE *v86; // rsi
  char v87; // di
  unsigned int v88; // r9d
  _BYTE *v89; // r12
  unsigned __int64 v90; // rsi
  int v91; // r13d
  int v92; // r14d
  int v93; // eax
  int v94; // ebx
  int v95; // r11d
  int v96; // r8d
  int v97; // r10d
  int v98; // r8d
  int v99; // r10d
  int v100; // r9d
  int v101; // r8d
  int v102; // r10d
  unsigned int v103; // edx
  int v104; // r9d
  int v105; // ecx
  int v106; // edx
  int v107; // r8d
  int v108; // r9d
  int v109; // edx
  unsigned int v110; // r8d
  unsigned int v111; // r9d
  int v112; // edx
  int v113; // r8d
  int v114; // r9d
  int v115; // edx
  int v116; // r8d
  int v117; // r9d
  int v118; // edx
  int v119; // r8d
  unsigned int v120; // r9d
  int v121; // edx
  int v122; // ecx
  HANDLE v123; // rax
  _DWORD *v124; // rax
  _DWORD *v125; // rbx
  int v126; // ebx
  void *v127; // rax
  HANDLE v128; // rax
  _QWORD *v129; // rax
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  HANDLE v133; // rax
  int *v134; // r10
  HANDLE v135; // rax
  void *v136; // rax
  HANDLE v137; // rax
  _OWORD *v138; // rax
  HANDLE v139; // rax
  _QWORD *v140; // rax
  _QWORD *v141; // rax
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  int v146; // edx
  int v147; // ebx
  int v148; // r11d
  __int64 v149; // r10
  int v150; // r11d
  __int64 v151; // r10
  unsigned int v152; // ebx
  HANDLE v153; // rax
  _DWORD *v154; // rax
  const void **v155; // r10
  __int64 v156; // r10
  LPVOID v157; // rcx
  __int64 v158; // r10
  __int64 v159; // r10
  LPVOID v160; // rcx
  __int64 v161; // r10
  int v162; // eax
  HANDLE v163; // rax
  _DWORD *v164; // rcx
  int i14; // r8d
  _DWORD *v166; // r9
  unsigned int v167; // ebx
  HANDLE v168; // rax
  LPVOID v169; // rcx
  unsigned int i15; // r10d
  unsigned int v171; // r11d
  int v172; // r10d
  unsigned int v173; // r11d
  int v174; // r11d
  int v175; // r11d
  int v176; // r10d
  signed int v177; // eax
  FARPROC v178; // rax
  int v179; // eax
  unsigned int v180; // r10d
  int v181; // edx
  int v182; // ebx
  unsigned int *v183; // rcx
  int v184; // r10d
  SIZE_T v185; // r11
  int v186; // edx
  int v187; // r10d
  int v188; // edx
  int v189; // r10d
  void *v190; // r11
  int v191; // edx
  int v192; // r10d
  int v193; // edx
  int v194; // r10d
  unsigned int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  HANDLE v198; // rax
  _DWORD *v199; // rbx
  HANDLE v200; // rax
  void *v201; // rax
  HANDLE v202; // rax
  void *v203; // rax
  SIZE_T v204; // rax
  HANDLE v205; // rax
  void *v206; // rax
  _QWORD *v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  unsigned int *v212; // rdx
  SIZE_T v213; // rbx
  DirectUI *v214; // r9
  unsigned __int8 *v215; // r11
  unsigned __int8 v216; // al
  SIZE_T v217; // rdx
  int v218; // r10d
  unsigned int v219; // edi
  int v220; // r8d
  int v221; // ecx
  unsigned int v222; // r10d
  unsigned int v223; // r8d
  int v224; // ecx
  unsigned int v225; // r11d
  _BYTE *v226; // rdi
  char v227; // si
  int v228; // r10d
  int v229; // r13d
  SIZE_T v230; // r12
  _BYTE *v231; // rdi
  int v232; // r15d
  unsigned int v233; // eax
  int v234; // r14d
  int v235; // edx
  int v236; // ebx
  unsigned int v237; // r8d
  int v238; // r9d
  unsigned int v239; // edx
  int v240; // r8d
  int v241; // r9d
  unsigned int v242; // edx
  int v243; // r8d
  int v244; // r10d
  int v245; // r11d
  unsigned int v246; // r9d
  int v247; // r8d
  unsigned int v248; // r9d
  int v249; // r10d
  int v250; // r11d
  int v251; // edx
  int v252; // r8d
  unsigned int v253; // r9d
  int v254; // edx
  int v255; // r10d
  int v256; // r8d
  unsigned int v257; // r10d
  int v258; // ecx
  int v259; // r8d
  SIZE_T i16; // rcx
  int v261; // ebx
  int v262; // edx
  int v263; // r10d
  void *v264; // r11
  __int64 v265; // rdx
  int v266; // edx
  unsigned int v267; // edx
  int v268; // eax
  void *v269; // r11
  int v270; // r10d
  SIZE_T v271; // r11
  unsigned __int64 v272; // r10
  int *v273; // r10
  unsigned __int64 v274; // r11
  int v275; // edx
  unsigned __int64 v276; // r10
  int v277; // eax
  size_t v278; // r8
  void *v279; // rcx
  HANDLE v280; // rax
  HANDLE v281; // rax
  _QWORD *v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  _QWORD *v289; // r13
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  void *v294; // r13
  HANDLE v295; // rax
  void *v296; // r13
  int *v297; // rbx
  _DWORD *v298; // rcx
  int i11; // r9d
  _DWORD *v300; // r8
  SIZE_T *v301; // rax
  _DWORD *v302; // rcx
  unsigned int i12; // r9d
  _DWORD *v304; // r8
  _DWORD *v305; // rax
  unsigned int *v306; // rcx
  unsigned int v307; // r10d
  size_t v308; // r9
  unsigned int *v309; // r8
  const void *v310; // r11
  _DWORD *v311; // rcx
  unsigned int i13; // r10d
  _DWORD *v313; // r8
  _DWORD *v314; // rax
  _DWORD *v315; // rcx
  unsigned int v316; // r10d
  _DWORD *v317; // r8
  int *v318; // rax
  HANDLE v319; // rax
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // r13
  HANDLE v324; // rax
  void *v325; // rbx
  _QWORD *v326; // r13
  HANDLE v327; // rax
  _OWORD *v328; // rax
  _OWORD *v329; // r14
  HANDLE v330; // rax
  unsigned int v331; // r10d
  unsigned int v332; // r10d
  unsigned int v333; // r10d
  unsigned int v334; // ebx
  HANDLE v335; // rax
  LPVOID v336; // rax
  _DWORD *v337; // r10
  _DWORD *v338; // rax
  unsigned int v339; // eax
  int *v340; // r11
  unsigned int v341; // r10d
  int v342; // edx
  unsigned __int64 v343; // r11
  _DWORD *v344; // r11
  _OWORD *v345; // rax
  unsigned int v346; // eax
  int *v347; // r10
  unsigned int v348; // r11d
  int v349; // edx
  unsigned __int64 v350; // r10
  _DWORD *v351; // r10
  _QWORD *v352; // rax
  unsigned int v353; // eax
  int *v354; // r10
  unsigned int v355; // r11d
  int v356; // edx
  unsigned __int64 v357; // r10
  _DWORD *v358; // r10
  _QWORD *v359; // rax
  void *v360; // rcx
  unsigned int v361; // ecx
  unsigned int v362; // r10d
  int v363; // ebx
  SIZE_T v364; // r10
  unsigned int v365; // r11d
  unsigned int v366; // eax
  unsigned int v367; // ebx
  HANDLE v368; // rax
  _DWORD *v369; // rax
  __int64 v370; // rdx
  LPVOID v371; // rcx
  __int64 v372; // r10
  __int64 v373; // rax
  HANDLE v374; // rax
  unsigned int *v375; // r13
  int v376; // ebx
  void *v377; // r11
  unsigned __int8 v378; // al
  unsigned __int64 v379; // rdx
  int v380; // edx
  int v381; // r10d
  int v382; // ebx
  unsigned int v383; // r9d
  unsigned __int8 *v384; // rsi
  int v385; // r8d
  unsigned int v386; // r10d
  unsigned int v387; // r9d
  unsigned int v388; // ebx
  unsigned int v389; // ecx
  unsigned int v390; // r8d
  _BYTE *v391; // rdi
  char v392; // si
  int v393; // r10d
  unsigned __int64 v394; // r12
  unsigned __int8 *v395; // rsi
  _BYTE *v396; // r14
  int v397; // r13d
  int v398; // eax
  int v399; // ecx
  int v400; // ebx
  int v401; // r11d
  int v402; // ebx
  int v403; // r11d
  int v404; // edx
  int v405; // r8d
  int v406; // r10d
  int v407; // r8d
  int v408; // r10d
  int v409; // r9d
  int v410; // r8d
  unsigned int v411; // edx
  int v412; // r9d
  int v413; // ecx
  int v414; // edx
  int v415; // r8d
  int v416; // r9d
  int v417; // edx
  unsigned int v418; // r8d
  unsigned int v419; // r9d
  int v420; // edx
  int v421; // r8d
  int v422; // r9d
  int v423; // edx
  int v424; // r8d
  int v425; // r10d
  int v426; // edx
  int v427; // r9d
  unsigned int v428; // r8d
  unsigned int v429; // r10d
  int v430; // edx
  HANDLE v431; // rax
  _QWORD *v432; // rbx
  int v433; // ebx
  HANDLE v434; // rax
  void *v435; // rax
  HANDLE v436; // rax
  _OWORD *v437; // rax
  HANDLE v438; // rax
  _QWORD *v439; // rax
  LPVOID v440; // rax
  HANDLE v441; // rax
  HANDLE v442; // rax
  HANDLE v443; // rax
  HANDLE v444; // rax
  void *v445; // rax
  HANDLE v446; // rax
  unsigned __int64 v447; // rax
  HANDLE v448; // rax
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  int *v452; // r11
  int v453; // edx
  int v454; // ebx
  int v455; // r10d
  __int64 v456; // r11
  int v457; // r10d
  __int64 v458; // r11
  unsigned int v459; // ebx
  HANDLE v460; // rax
  _DWORD *v461; // rax
  LPVOID v462; // rcx
  HANDLE v463; // rax
  LPVOID v464; // rax
  HANDLE v465; // rax
  HANDLE v466; // rax
  HANDLE v467; // rax
  HANDLE v468; // rax
  HANDLE v469; // rax
  HANDLE v470; // rax
  LPVOID v471; // r13
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  HANDLE v475; // rax
  void *v476; // r13
  HANDLE v477; // rax
  int v478; // eax
  __int64 v479; // rdx
  _DWORD *v480; // r10
  unsigned int v481; // r11d
  int *v482; // rcx
  void *v483; // rcx
  int v484; // r10d
  unsigned int v485; // r11d
  int v486; // r10d
  const void **v487; // r10
  __int64 v488; // r10
  unsigned __int64 v489; // rcx
  __int64 v490; // r10
  __int64 v491; // r10
  unsigned __int64 v492; // rcx
  __int64 v493; // r10
  int v494; // eax
  unsigned __int64 v495; // rax
  HANDLE v496; // rax
  void *v497; // r10
  void *v498; // r11
  _DWORD *v499; // rcx
  unsigned int v500; // ebx
  HANDLE v501; // rax
  int v502; // edx
  __int64 v503; // r11
  unsigned int v504; // r10d
  LPVOID v505; // rcx
  unsigned int i; // r10d
  unsigned int v507; // r11d
  int v508; // r10d
  unsigned int v509; // r11d
  int v510; // r11d
  int v511; // r11d
  int v512; // r10d
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v515; // eax
  unsigned int v516; // r10d
  int v517; // edx
  int v518; // ebx
  unsigned int *v519; // rcx
  int v520; // r10d
  SIZE_T v521; // r11
  int v522; // edx
  int v523; // r10d
  int v524; // edx
  int v525; // r10d
  void *v526; // r11
  int v527; // edx
  int v528; // r10d
  int v529; // edx
  int v530; // r10d
  unsigned int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  HANDLE v534; // rax
  _QWORD *v535; // rax
  unsigned int *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  void *v540; // rax
  SIZE_T v541; // rax
  HANDLE v542; // rax
  void *v543; // rax
  LPVOID v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  unsigned int *v549; // rdx
  unsigned __int64 v550; // rbx
  DirectUI *v551; // r9
  unsigned __int8 v552; // al
  unsigned __int64 v553; // rdx
  int v554; // r11d
  int v555; // r10d
  unsigned __int8 *v556; // rdi
  int v557; // r8d
  int v558; // ecx
  unsigned int v559; // r10d
  unsigned int v560; // r11d
  int v561; // ecx
  unsigned int v562; // r8d
  _BYTE *v563; // rsi
  char v564; // di
  int v565; // r11d
  unsigned __int8 *v566; // rdi
  unsigned int v567; // r8d
  _BYTE *v568; // r12
  int v569; // r13d
  int v570; // r15d
  char *v571; // rax
  int v572; // ecx
  int v573; // r14d
  int v574; // ebx
  int v575; // r14d
  int v576; // ebx
  int v577; // r8d
  int v578; // r9d
  unsigned int v579; // edx
  int v580; // r8d
  int v581; // r9d
  unsigned int v582; // edx
  int v583; // r8d
  int v584; // r10d
  int v585; // r11d
  unsigned int v586; // r9d
  int v587; // edx
  int v588; // r8d
  unsigned int v589; // r9d
  int v590; // edx
  int v591; // r8d
  int v592; // r9d
  int v593; // edx
  int v594; // r8d
  int v595; // r9d
  int v596; // r10d
  unsigned int v597; // r8d
  unsigned int v598; // r11d
  int v599; // r10d
  int v600; // r10d
  unsigned __int64 j; // rcx
  int v602; // ebx
  int v603; // edx
  void *v604; // r10
  void *v605; // r11
  __int64 v606; // rdx
  int v607; // edx
  __int64 v608; // rdx
  const void *v609; // rcx
  SIZE_T v610; // rcx
  void *v611; // r11
  void *v612; // r10
  SIZE_T v613; // r10
  SIZE_T v614; // r11
  int *v615; // r10
  SIZE_T v616; // r11
  int v617; // edx
  unsigned __int64 v618; // r10
  unsigned int v619; // edx
  void *v620; // r9
  HANDLE v621; // rax
  int v622; // eax
  void *v623; // r14
  HANDLE v624; // rax
  void *v625; // r14
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  int *v629; // rbx
  _QWORD *v630; // r13
  HANDLE v631; // rax
  _OWORD *v632; // rax
  _OWORD *v633; // r15
  HANDLE v634; // rax
  _QWORD *v635; // rax
  unsigned int v636; // eax
  unsigned int v637; // ecx
  unsigned int v638; // r8d
  unsigned int v639; // r9d
  unsigned int v640; // edx
  int v641; // eax
  int v642; // ecx
  unsigned int v643; // r14d
  HANDLE v644; // rax
  _DWORD *v645; // rax
  unsigned int v646; // r11d
  unsigned __int64 v647; // r8
  unsigned int v648; // ecx
  unsigned int k; // edx
  unsigned int v650; // eax
  unsigned __int64 v651; // rdx
  unsigned int v652; // ecx
  unsigned int m; // r8d
  unsigned int v654; // eax
  size_t v655; // rdx
  unsigned int v656; // ecx
  unsigned int n; // r8d
  unsigned int v658; // eax
  SIZE_T v659; // rax
  unsigned int v660; // r11d
  int v661; // edx
  __int64 v662; // rdx
  _DWORD *v663; // r8
  int v664; // eax
  int v665; // r14d
  unsigned int ii; // ecx
  unsigned int v667; // eax
  _DWORD *v668; // rdx
  unsigned int v669; // r11d
  unsigned int jj; // ecx
  unsigned int v671; // eax
  unsigned int *v672; // rdx
  unsigned int v673; // ecx
  unsigned int kk; // r8d
  unsigned int v675; // eax
  unsigned int v676; // edx
  unsigned int v677; // eax
  unsigned int v678; // r14d
  HANDLE v679; // rax
  char *v680; // rcx
  char *v681; // rdx
  int *v682; // r14
  unsigned int *v683; // r13
  unsigned __int64 v684; // r12
  char *v685; // r11
  void *v686; // r14
  _BYTE *v687; // rdi
  unsigned __int8 v688; // al
  unsigned __int64 v689; // rcx
  unsigned __int8 *v690; // r10
  unsigned int v691; // edx
  int v692; // r12d
  int v693; // ecx
  unsigned int v694; // r9d
  int v695; // r8d
  char v696; // si
  unsigned int v697; // r12d
  unsigned int v698; // r9d
  unsigned int v699; // esi
  unsigned int v700; // ecx
  int v701; // r8d
  _BYTE *v702; // rdi
  char v703; // bl
  int v704; // r9d
  int v705; // edx
  _BYTE *v706; // rsi
  char *v707; // rbx
  int v708; // r15d
  int v709; // r13d
  unsigned int v710; // r8d
  unsigned int v711; // eax
  int v712; // r14d
  int v713; // r11d
  int v714; // edx
  unsigned int v715; // r9d
  int v716; // r10d
  int v717; // r9d
  int v718; // r10d
  int v719; // r8d
  int v720; // r9d
  unsigned int v721; // edx
  int v722; // r8d
  int v723; // ecx
  int v724; // edx
  int v725; // r8d
  int v726; // r9d
  int v727; // edx
  unsigned int v728; // r8d
  unsigned int v729; // r9d
  int v730; // edx
  int v731; // r8d
  int v732; // r9d
  int v733; // edx
  int v734; // r8d
  int v735; // r10d
  int v736; // edx
  int v737; // r9d
  unsigned int v738; // r8d
  int v739; // edx
  int v740; // r9d
  HANDLE v741; // rax
  _DWORD *v742; // rax
  _DWORD *v743; // r12
  int v744; // r12d
  HANDLE v745; // rax
  void *v746; // rax
  HANDLE v747; // rax
  _OWORD *v748; // rax
  HANDLE v749; // rax
  _QWORD *v750; // rax
  LPVOID v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  HANDLE v754; // rax
  HANDLE v755; // rax
  HANDLE v756; // rax
  LPVOID v757; // rax
  HANDLE v758; // rax
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  int v762; // edx
  int v763; // r11d
  int v764; // r12d
  int v765; // r11d
  unsigned int v766; // r14d
  HANDLE v767; // rax
  _DWORD *v768; // rax
  const void **v769; // r14
  LPVOID v770; // rcx
  LPVOID v771; // rcx
  HANDLE v772; // rax
  __int64 v773; // r11
  int *v774; // rcx
  int i2; // r8d
  unsigned int *v776; // r9
  unsigned int v777; // r14d
  HANDLE v778; // rax
  int v779; // r14d
  LPVOID v780; // rcx
  unsigned int i3; // r10d
  unsigned int v782; // r11d
  int v783; // r10d
  unsigned int v784; // r11d
  int v785; // r11d
  int v786; // r11d
  int v787; // r10d
  signed int v788; // eax
  FARPROC v789; // rax
  int v790; // eax
  unsigned int v791; // r10d
  int v792; // edx
  int v793; // r12d
  unsigned int *v794; // rcx
  int v795; // r10d
  SIZE_T v796; // r14
  int v797; // edx
  int v798; // r10d
  int v799; // edx
  int v800; // r10d
  SIZE_T v801; // r11
  int v802; // edx
  int v803; // r10d
  int v804; // edx
  int v805; // r10d
  unsigned int v806; // r11d
  int v807; // r10d
  int v808; // r11d
  HANDLE v809; // rax
  _QWORD *v810; // rax
  _QWORD *v811; // r12
  unsigned int *v812; // r14
  HANDLE v813; // rax
  void *v814; // rax
  HANDLE v815; // rax
  void *v816; // rax
  SIZE_T v817; // rax
  HANDLE v818; // rax
  void *v819; // rax
  LPVOID v820; // rax
  HANDLE v821; // rax
  HANDLE v822; // rax
  HANDLE v823; // rax
  HANDLE v824; // rax
  unsigned __int64 v825; // r12
  DirectUI *v826; // r9
  unsigned __int8 v827; // al
  unsigned __int64 v828; // rdx
  int v829; // r11d
  int v830; // r10d
  unsigned __int8 *v831; // rdi
  int v832; // r8d
  int v833; // ecx
  unsigned int v834; // r10d
  unsigned int v835; // r11d
  int v836; // ecx
  unsigned int v837; // r8d
  _BYTE *v838; // rsi
  char v839; // di
  int v840; // r11d
  unsigned __int8 *v841; // rdi
  _BYTE *v842; // rbx
  char *v843; // r12
  int v844; // r13d
  int v845; // eax
  int v846; // ecx
  int v847; // r15d
  int v848; // r14d
  int v849; // r15d
  int v850; // r14d
  unsigned int v851; // r8d
  int v852; // r9d
  unsigned int v853; // edx
  int v854; // r8d
  int v855; // r9d
  unsigned int v856; // edx
  int v857; // r8d
  int v858; // r10d
  int v859; // r11d
  unsigned int v860; // r9d
  int v861; // edx
  int v862; // r8d
  unsigned int v863; // r9d
  int v864; // edx
  int v865; // r8d
  int v866; // r9d
  int v867; // edx
  unsigned int v868; // r8d
  int v869; // r9d
  int v870; // r10d
  unsigned int v871; // r8d
  unsigned int v872; // r11d
  int v873; // r10d
  unsigned __int64 i4; // rcx
  int v875; // r12d
  int v876; // edx
  void *v877; // r10
  void *v878; // r11
  unsigned int v879; // edx
  int v880; // edx
  char *v881; // rdx
  int v882; // eax
  void *v883; // r11
  void *v884; // r10
  SIZE_T v885; // r11
  unsigned __int64 v886; // r10
  int *v887; // r10
  SIZE_T v888; // r11
  int v889; // edx
  unsigned __int64 v890; // r10
  int v891; // eax
  void *v892; // rax
  HANDLE v893; // rax
  void *v894; // r14
  HANDLE v895; // rax
  LPVOID v896; // r14
  HANDLE v897; // rax
  HANDLE v898; // rax
  HANDLE v899; // rax
  HANDLE v900; // rax
  void *v901; // r14
  HANDLE v902; // rax
  HANDLE v903; // rax
  _QWORD *v904; // r14
  void *v905; // r13
  HANDLE v906; // rax
  void *v907; // r13
  HANDLE v908; // rax
  void *v909; // r13
  HANDLE v910; // rax
  HANDLE v911; // rax
  void *v912; // r14
  HANDLE v913; // rax
  void *v914; // r14
  int *v915; // rcx
  int v916; // ecx
  _DWORD *v917; // rdx
  int mm; // r9d
  _DWORD *v919; // r8
  __int64 *v920; // rax
  __int64 v921; // r13
  _DWORD *v922; // rdx
  unsigned int nn; // r9d
  _DWORD *v924; // r8
  int *v925; // rax
  int v926; // r12d
  unsigned int *v927; // rdx
  unsigned int v928; // r10d
  size_t v929; // r9
  unsigned int *v930; // r8
  const void *v931; // r11
  _DWORD *v932; // rdx
  unsigned int i1; // r10d
  _DWORD *v934; // r8
  unsigned int *v935; // rax
  unsigned int v936; // r10d
  _DWORD *v937; // rdx
  unsigned int v938; // r8d
  _DWORD *v939; // rcx
  int *v940; // rax
  HANDLE v941; // rax
  void *v942; // r14
  HANDLE v943; // rax
  void *v944; // r14
  HANDLE v945; // rax
  HANDLE v946; // rax
  HANDLE v947; // rax
  void *v948; // r15
  _DWORD *v949; // r13
  HANDLE v950; // rax
  _OWORD *v951; // rax
  _OWORD *v952; // r12
  void *v953; // r14
  HANDLE v954; // rax
  _QWORD *v955; // rax
  _QWORD *v956; // r13
  int v957; // ecx
  int v958; // eax
  int v959; // r10d
  int v960; // eax
  int v961; // r10d
  int v962; // eax
  int v963; // r10d
  unsigned int v964; // r14d
  HANDLE v965; // rax
  LPVOID v966; // rax
  void *v967; // rdi
  HANDLE v968; // rax
  HANDLE v969; // rax
  HANDLE v970; // rax
  HANDLE v971; // rax
  int v972; // edi
  _DWORD *v973; // r10
  _DWORD *v974; // rax
  unsigned int v975; // eax
  int *v976; // r11
  unsigned int v977; // r10d
  int v978; // edx
  unsigned __int64 v979; // r11
  _DWORD *v980; // r11
  _OWORD *v981; // rax
  unsigned int v982; // eax
  int *v983; // r10
  unsigned int v984; // r11d
  int v985; // edx
  unsigned __int64 v986; // r10
  _DWORD *v987; // r10
  _QWORD *v988; // rax
  unsigned int v989; // eax
  int *v990; // r10
  unsigned int v991; // r11d
  int v992; // edx
  unsigned __int64 v993; // r10
  _DWORD *v994; // r10
  _QWORD *v995; // rax
  void *v996; // rcx
  unsigned int v997; // ecx
  unsigned int v998; // r10d
  unsigned int v999; // r15d
  unsigned __int8 *v1000; // r14
  int v1001; // ecx
  unsigned int v1002; // r10d
  unsigned int v1003; // eax
  unsigned int v1004; // r14d
  HANDLE v1005; // rax
  _DWORD *v1006; // rax
  __int64 v1007; // rdx
  LPVOID v1008; // rcx
  __int64 v1009; // r10
  HANDLE v1010; // rax
  unsigned int *v1011; // r13
  unsigned int *v1012; // r15
  int v1013; // ecx
  unsigned __int8 v1014; // al
  unsigned __int64 v1015; // rdx
  unsigned __int8 *v1016; // r10
  int v1017; // edx
  int v1018; // r11d
  unsigned int v1019; // r9d
  int v1020; // r8d
  int v1021; // ecx
  unsigned int v1022; // r8d
  unsigned int v1023; // r9d
  unsigned int v1024; // ecx
  int v1025; // r11d
  _BYTE *v1026; // rsi
  unsigned int v1027; // edi
  char v1028; // bl
  int v1029; // r9d
  char *v1030; // rdx
  _BYTE *v1031; // rsi
  char *v1032; // rbx
  int v1033; // r12d
  int v1034; // r15d
  unsigned int v1035; // r13d
  int v1036; // r14d
  int v1037; // r11d
  int v1038; // edx
  int v1039; // r9d
  int v1040; // r10d
  int v1041; // r9d
  int v1042; // r10d
  int v1043; // r8d
  int v1044; // r9d
  unsigned int v1045; // edx
  int v1046; // r8d
  int v1047; // ecx
  int v1048; // edx
  int v1049; // r8d
  int v1050; // r9d
  int v1051; // edx
  unsigned int v1052; // r8d
  unsigned int v1053; // r9d
  int v1054; // edx
  int v1055; // r8d
  int v1056; // r9d
  int v1057; // edx
  int v1058; // r8d
  int v1059; // r10d
  int v1060; // edx
  int v1061; // r9d
  unsigned int v1062; // r8d
  int v1063; // edx
  int v1064; // r15d
  HANDLE v1065; // rax
  LPVOID v1066; // rdi
  void **v1067; // rdi
  HANDLE v1068; // rax
  HANDLE v1069; // rax
  HANDLE v1070; // rax
  HANDLE v1071; // rax
  HANDLE v1072; // rax
  int v1073; // eax
  int v1074; // edx
  int v1075; // edi
  int v1076; // r10d
  int v1077; // r10d
  unsigned int v1078; // edi
  HANDLE v1079; // rax
  _DWORD *v1080; // rax
  unsigned __int64 v1081; // rcx
  unsigned __int64 v1082; // rcx
  int v1083; // eax
  HANDLE v1084; // rax
  void *v1085; // rax
  HANDLE v1086; // rax
  _OWORD *v1087; // rax
  HANDLE v1088; // rax
  _QWORD *v1089; // rax
  void *v1090; // rax
  HANDLE v1091; // rax
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  HANDLE v1094; // rax
  unsigned __int64 v1095; // rax
  HANDLE v1096; // rax
  int v1097; // edi
  int v1098; // eax
  unsigned __int64 v1099; // rax
  unsigned __int64 v1100; // rsi
  void *v1101; // r10
  int v1102; // r11d
  int *v1103; // rcx
  int v1104; // eax
  unsigned int v1105; // edi
  HANDLE v1106; // rax
  int v1107; // edi
  __int64 v1108; // r11
  unsigned int v1109; // r10d
  int v1110; // edi
  unsigned __int64 v1111; // rcx
  unsigned int i5; // r10d
  unsigned int v1113; // r11d
  int v1114; // r10d
  unsigned int v1115; // r11d
  int v1116; // r11d
  int v1117; // r11d
  int v1118; // r10d
  bool v1119; // sf
  FARPROC v1120; // rax
  unsigned int v1121; // r10d
  int v1122; // eax
  int v1123; // edx
  unsigned int *v1124; // rcx
  int v1125; // r10d
  SIZE_T v1126; // rdi
  int v1127; // edx
  int v1128; // r10d
  int v1129; // edx
  int v1130; // r10d
  SIZE_T v1131; // r11
  int v1132; // edx
  int v1133; // r10d
  int v1134; // edx
  int v1135; // r10d
  unsigned int v1136; // r11d
  int v1137; // r10d
  int v1138; // r11d
  HANDLE v1139; // rax
  _DWORD *v1140; // rax
  unsigned int *v1141; // rdi
  HANDLE v1142; // rax
  void *v1143; // rcx
  HANDLE v1144; // rax
  void *v1145; // rcx
  SIZE_T v1146; // rcx
  HANDLE v1147; // rax
  void *v1148; // rcx
  LPVOID v1149; // rax
  HANDLE v1150; // rax
  HANDLE v1151; // rax
  HANDLE v1152; // rax
  HANDLE v1153; // rax
  DirectUI *v1154; // r11
  SIZE_T v1155; // r8
  unsigned __int8 v1156; // al
  unsigned __int8 *v1157; // r9
  SIZE_T v1158; // rdx
  int v1159; // ecx
  int v1160; // esi
  unsigned int v1161; // ebx
  int v1162; // r10d
  char v1163; // r12
  _BYTE *v1164; // rcx
  unsigned int v1165; // r9d
  unsigned int v1166; // r10d
  int v1167; // r12d
  int v1168; // esi
  int v1169; // ebx
  char v1170; // di
  int v1171; // r10d
  int v1172; // r15d
  SIZE_T v1173; // r13
  unsigned __int8 *v1174; // rbx
  _BYTE *v1175; // r12
  int v1176; // r11d
  int v1177; // eax
  int v1178; // ecx
  int v1179; // r14d
  int v1180; // edi
  int v1181; // r14d
  int v1182; // edi
  unsigned int v1183; // r8d
  int v1184; // r9d
  unsigned int v1185; // edx
  int v1186; // r8d
  int v1187; // r9d
  unsigned int v1188; // edx
  int v1189; // r8d
  int v1190; // r10d
  int v1191; // r11d
  unsigned int v1192; // r9d
  int v1193; // edx
  int v1194; // r8d
  unsigned int v1195; // r9d
  int v1196; // edx
  int v1197; // r8d
  int v1198; // r9d
  int v1199; // edx
  unsigned int v1200; // r8d
  int v1201; // r9d
  int v1202; // r10d
  unsigned int v1203; // r8d
  int v1204; // r10d
  int v1205; // r9d
  unsigned int v1206; // esi
  SIZE_T i6; // rcx
  int v1208; // eax
  int v1209; // edx
  void *v1210; // r10
  _DWORD *v1211; // r11
  unsigned int v1212; // edx
  int v1213; // edx
  SIZE_T v1214; // rdx
  __int64 v1215; // r9
  __int64 v1216; // rdx
  int *v1217; // rsi
  void *v1218; // r11
  void *v1219; // r10
  SIZE_T v1220; // r11
  __int64 v1221; // r10
  unsigned int v1222; // r10d
  SIZE_T v1223; // r11
  int v1224; // edx
  void *v1225; // rcx
  HANDLE v1226; // rax
  size_t v1227; // rdi
  int v1228; // ecx
  HANDLE v1229; // rax
  void *v1230; // rdi
  HANDLE v1231; // rax
  void *v1232; // rdi
  HANDLE v1233; // rax
  void *v1234; // rdi
  HANDLE v1235; // rax
  HANDLE v1236; // rax
  void *v1237; // rdi
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  _QWORD *v1240; // rdi
  void *v1241; // r14
  HANDLE v1242; // rax
  void *v1243; // r14
  HANDLE v1244; // rax
  void *v1245; // r14
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  HANDLE v1248; // rax
  __int64 v1249; // rdx
  unsigned int v1250; // r10d
  int *v1251; // rcx
  LPVOID v1252; // rcx
  int v1253; // r10d
  unsigned int v1254; // r11d
  int v1255; // r10d
  char v1256; // bl
  DWORD v1257; // eax
  CFilePropSheetPage *v1258; // rcx
  SIZE_T v1260; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v1261; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v1262; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v1263; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v1264; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v1265; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v1266; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1267; // [rsp+68h] [rbp-98h]
  LPVOID v1268; // [rsp+70h] [rbp-90h]
  void *v1269; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v1270; // [rsp+80h] [rbp-80h]
  LPVOID v1271; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v1272; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v1273; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v1274; // [rsp+A0h] [rbp-60h]
  LPVOID v1275; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1276; // [rsp+B0h] [rbp-50h]
  int v1277; // [rsp+B8h] [rbp-48h]
  LPVOID v1278; // [rsp+C0h] [rbp-40h]
  SIZE_T v1279; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v1280; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v1281; // [rsp+D8h] [rbp-28h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v1283; // [rsp+E8h] [rbp-18h]
  size_t cchMax[2]; // [rsp+F0h] [rbp-10h] BYREF
  size_t v1285[2]; // [rsp+100h] [rbp+0h] BYREF
  void *Src; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T v1287; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v1288; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v1289; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T dwBytes; // [rsp+130h] [rbp+30h]
  size_t v1291[2]; // [rsp+138h] [rbp+38h] BYREF
  size_t v1292[2]; // [rsp+148h] [rbp+48h] BYREF
  LPVOID lpMem; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v1294; // [rsp+160h] [rbp+60h]
  SIZE_T v1295; // [rsp+168h] [rbp+68h]
  unsigned int v1296; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v1297; // [rsp+174h] [rbp+74h] BYREF
  int v1298; // [rsp+178h] [rbp+78h]
  unsigned int v1299; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v1300; // [rsp+180h] [rbp+80h]
  int v1301; // [rsp+184h] [rbp+84h]
  unsigned int v1302; // [rsp+188h] [rbp+88h] BYREF
  size_t v1303; // [rsp+190h] [rbp+90h] BYREF
  size_t v1304; // [rsp+198h] [rbp+98h] BYREF
  int v1305; // [rsp+1A0h] [rbp+A0h]
  int v1306; // [rsp+1A4h] [rbp+A4h] BYREF
  int v1307; // [rsp+1A8h] [rbp+A8h] BYREF
  int v1308; // [rsp+1ACh] [rbp+ACh] BYREF
  int v1309; // [rsp+1B0h] [rbp+B0h] BYREF
  size_t pcchLength; // [rsp+1B8h] [rbp+B8h] BYREF
  size_t v1311; // [rsp+1C0h] [rbp+C0h] BYREF
  CFilePropSheetPage *v1312; // [rsp+1C8h] [rbp+C8h]
  int VolumeFlags; // [rsp+1D0h] [rbp+D0h]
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
  v5 = (const unsigned __int16 **)((char *)this + 24);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 3);
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), 0LL, v6, v4 + 48, 0) )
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
      LODWORD(v1260) = 16;
      if ( (int)SHGetNameAndFlagsW(v12, 0, 0LL, 0, (unsigned int *)&v1260) >= 0 && (v1260 & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v14 = (unsigned __int16 *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v15 = &pszStart;
      if ( *v5 )
        v15 = *v5;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v15, szVolumeName, v13) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2) )
      {
        v16 = &pszStart;
        if ( *v5 )
          v16 = *v5;
        if ( (unsigned int)PathIsShortcut(v16, *(unsigned int *)(*((_QWORD *)this + 161) + 48LL)) )
          *((_DWORD *)this + 296) = 1;
      }
    }
    if ( *v5 )
      v14 = (unsigned __int16 *)*v5;
    VolumeFlags = GetVolumeFlags(v14, (LPWSTR)this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v1305 = 0;
    v1301 = 0;
    v17 = (int *)LocalAlloc(0x40u, 4uLL);
    v1277 = -805306345;
    v18 = 0LL;
    v1289 = -1;
    v19 = v17;
    v20 = -805306219;
    if ( !v17 )
      goto LABEL_842;
    v1269 = v17;
    *(_OWORD *)cchMax = 0LL;
    v1262 = 0LL;
    v1273 = 0LL;
    ProcessHeap = GetProcessHeap();
    v22 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1264 = (unsigned __int64)v22;
    v23 = v22;
    if ( !v22 )
    {
      LODWORD(v1274) = 0;
LABEL_26:
      v24 = -1073741801;
      v25 = 0;
LABEL_480:
      cchMax[0] = 0LL;
      v1269 = (void *)cchMax[1];
      if ( cchMax[1] )
      {
        v320 = GetProcessHeap();
        HeapFree(v320, 0, v1269);
        cchMax[1] = 0LL;
      }
      if ( v1273 )
      {
        v321 = GetProcessHeap();
        HeapFree(v321, 0, v1273);
      }
      if ( v23 )
      {
        v322 = GetProcessHeap();
        HeapFree(v322, 0, v23);
      }
      v323 = v1262;
      if ( v1262 )
      {
        v324 = GetProcessHeap();
        HeapFree(v324, 0, v323);
      }
      if ( v24 >= 0 )
      {
        v325 = 0LL;
        if ( !v25 )
        {
LABEL_838:
          v18 = v19;
          if ( (_DWORD)v1274 == 4 )
            v1305 = *v19;
          goto LABEL_842;
        }
        dwBytes = 0LL;
        *(_OWORD *)v1291 = 0LL;
        v326 = 0LL;
        v327 = GetProcessHeap();
        v328 = HeapAlloc(v327, 8u, 0xA0uLL);
        v1287 = (SIZE_T)v328;
        v329 = v328;
        if ( !v328 )
        {
LABEL_830:
          v623 = (void *)v1291[1];
          v1291[0] = 0LL;
          if ( v1291[1] )
          {
            v624 = GetProcessHeap();
            HeapFree(v624, 0, v623);
            v1291[1] = 0LL;
          }
          v625 = (void *)dwBytes;
          if ( dwBytes )
          {
            v626 = GetProcessHeap();
            HeapFree(v626, 0, v625);
          }
          if ( v325 )
          {
            v627 = GetProcessHeap();
            HeapFree(v627, 0, v325);
          }
          if ( v326 )
          {
            v628 = GetProcessHeap();
            HeapFree(v628, 0, v326);
          }
          goto LABEL_838;
        }
        *v328 = xmmword_180724110;
        v328[1] = xmmword_180724120;
        v328[2] = xmmword_180724130;
        v328[3] = xmmword_180724140;
        v328[4] = xmmword_180724150;
        v328[5] = xmmword_180724160;
        v328[6] = xmmword_180724170;
        v328[7] = xmmword_180724180;
        v328[8] = xmmword_180724190;
        v328[9] = xmmword_1807241A0;
        v330 = GetProcessHeap();
        v1272 = HeapAlloc(v330, 8u, 8uLL);
        if ( !v1272 )
          goto LABEL_829;
        v326 = v1272;
        *(_QWORD *)v1272 = qword_180724108;
        v1269 = (void *)__rdtsc();
        v1260 = 0LL;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v1260) < 0 )
          goto LABEL_829;
        if ( (int)RtlUIntAdd(0, v1260, (int *)&v1260 + 1) < 0 )
          goto LABEL_829;
        LODWORD(v1260) = 0;
        if ( (int)RtlUIntAdd(v331, 160, (int *)&v1260) < 0 )
          goto LABEL_829;
        if ( (int)RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1) < 0 )
          goto LABEL_829;
        LODWORD(v1260) = 0;
        if ( (int)RtlUIntAdd(v332, 8, (int *)&v1260) < 0 )
          goto LABEL_829;
        if ( (int)RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1) < 0 )
          goto LABEL_829;
        LODWORD(v1260) = 0;
        if ( (int)RtlUIntAdd(v333, 8, (int *)&v1260) < 0 )
          goto LABEL_829;
        if ( (int)RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1) < 0 )
          goto LABEL_829;
        HIDWORD(v1291[0]) = HIDWORD(v1260);
        v334 = HIDWORD(v1260);
        v335 = GetProcessHeap();
        v336 = HeapAlloc(v335, 8u, v334);
        if ( !v336 )
          goto LABEL_829;
        v1291[1] = (size_t)v336;
        v1279 = 0LL;
        LODWORD(v1291[0]) = 0;
        LODWORD(v1280) = 0;
        v1281 = (SIZE_T)v336;
        if ( (int)RtlULongLongAdd((unsigned __int64)v336, 4LL, (__int64 *)&v1280) < 0
          || (unsigned __int64)(v337 + 2) > v1291[1] + HIDWORD(v1291[0]) )
        {
          goto LABEL_829;
        }
        v338 = v1280;
        *v337 = 4;
        *v338 = 4;
        v339 = 0;
        v340 = (int *)v1291[1];
        v341 = ++LODWORD(v1291[0]);
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( v1291[1] )
        {
          v1281 = v1291[1];
          while ( 1 )
          {
            HIDWORD(v1263) = v339;
            if ( v339 >= v341 )
              break;
            v342 = *v340;
            LODWORD(v1260) = 0;
            v325 = v329;
            if ( (int)RtlUIntAdd(4u, v342, (int *)&v1260) < 0
              || (int)RtlULongLongAdd(v343, (unsigned int)v1260, (__int64 *)&v1281) < 0 )
            {
              goto LABEL_830;
            }
            v340 = (int *)v1281;
            v339 = HIDWORD(v1263) + 1;
            v326 = v1272;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v340, 4LL, (__int64 *)&v1280) < 0
            || (unsigned __int64)(v344 + 41) > v1291[1] + HIDWORD(v1291[0]) )
          {
            goto LABEL_829;
          }
          v345 = v1280;
          *v344 = 160;
          *v345 = *v329;
          v345[1] = v329[1];
          v345[2] = v329[2];
          v345[3] = v329[3];
          v345[4] = v329[4];
          v345[5] = v329[5];
          v345[6] = v329[6];
          v345[7] = v329[7];
          v345[8] = v329[8];
          v345[9] = v329[9];
        }
        else
        {
          LODWORD(v1260) = 0;
          if ( (int)RtlUIntAdd(4u, 160, (int *)&v1260) < 0
            || (int)RtlUIntAdd(HIDWORD(v1291[0]), v1260, (int *)v1291 + 1) < 0 )
          {
            goto LABEL_829;
          }
        }
        v346 = 0;
        v347 = (int *)v1291[1];
        v348 = ++LODWORD(v1291[0]);
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( v1291[1] )
        {
          v1281 = v1291[1];
          while ( 1 )
          {
            HIDWORD(v1263) = v346;
            if ( v346 >= v348 )
              break;
            v349 = *v347;
            LODWORD(v1260) = 0;
            v325 = v329;
            if ( (int)RtlUIntAdd(4u, v349, (int *)&v1260) < 0
              || (int)RtlULongLongAdd(v350, (unsigned int)v1260, (__int64 *)&v1281) < 0 )
            {
              goto LABEL_830;
            }
            v347 = (int *)v1281;
            v346 = HIDWORD(v1263) + 1;
            v326 = v1272;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v347, 4LL, (__int64 *)&v1280) < 0
            || (unsigned __int64)(v351 + 3) > v1291[1] + HIDWORD(v1291[0]) )
          {
            goto LABEL_829;
          }
          v352 = v1280;
          *v351 = 8;
          *v352 = *v326;
        }
        else
        {
          LODWORD(v1260) = 0;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) < 0
            || (int)RtlUIntAdd(HIDWORD(v1291[0]), v1260, (int *)v1291 + 1) < 0 )
          {
            goto LABEL_829;
          }
        }
        v353 = 0;
        v354 = (int *)v1291[1];
        v355 = ++LODWORD(v1291[0]);
        v1279 = 0LL;
        LODWORD(v1280) = 0;
        if ( v1291[1] )
        {
          v1281 = v1291[1];
          while ( 1 )
          {
            HIDWORD(v1263) = v353;
            if ( v353 >= v355 )
              break;
            v356 = *v354;
            LODWORD(v1260) = 0;
            v325 = v329;
            if ( (int)RtlUIntAdd(4u, v356, (int *)&v1260) < 0
              || (int)RtlULongLongAdd(v357, (unsigned int)v1260, (__int64 *)&v1281) < 0 )
            {
              goto LABEL_830;
            }
            v354 = (int *)v1281;
            v353 = HIDWORD(v1263) + 1;
            v326 = v1272;
          }
          if ( (int)RtlULongLongAdd((unsigned __int64)v354, 4LL, (__int64 *)&v1280) < 0
            || (unsigned __int64)(v358 + 3) > v1291[1] + HIDWORD(v1291[0]) )
          {
            goto LABEL_829;
          }
          v359 = v1280;
          v360 = v1269;
          *v358 = 8;
          *v359 = v360;
        }
        else
        {
          LODWORD(v1260) = 0;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) < 0
            || (int)RtlUIntAdd(HIDWORD(v1291[0]), v1260, (int *)v1291 + 1) < 0 )
          {
            goto LABEL_829;
          }
        }
        ++LODWORD(v1291[0]);
        LODWORD(v1260) = 0;
        if ( (int)RtlUIntAdd(4u, 4, (int *)&v1260) < 0
          || (HIDWORD(v1263) = v1260, LODWORD(v1260) = 0, (int)RtlUIntAdd(v361, 8, (int *)&v1260) < 0)
          || (int)RtlUIntAdd(v362, v1260, (int *)&v1263 + 1) < 0 )
        {
LABEL_829:
          v325 = v329;
          goto LABEL_830;
        }
        v1270 = 0LL;
        v1261 = HIDWORD(v1263);
        v1269 = (void *)__rdtsc();
        v1296 = 8;
        LODWORD(v1260) = 0;
        v363 = RtlUIntAdd(8u, SHIDWORD(v1291[0]), (int *)&v1296);
        if ( v363 < 0 )
        {
          v373 = (unsigned int)v1260;
          v1261 = v365;
        }
        else
        {
          v366 = (v1296 + 7) & 0xFFFFFFF8;
          if ( v366 < v1296 )
            goto LABEL_829;
          v1296 = (v1296 + 7) & 0xFFFFFFF8;
          v367 = v366;
          v368 = GetProcessHeap();
          v369 = HeapAlloc(v368, 8u, v367);
          v1281 = (SIZE_T)v369;
          if ( !v369 )
            goto LABEL_829;
          v1271 = v369;
          *v369 = v1291[0];
          v363 = RtlULongLongAdd((unsigned __int64)v369, 4LL, (__int64 *)&v1271);
          if ( v363 < 0
            || (v371 = v1271,
                *(_DWORD *)v1271 = HIDWORD(v1291[0]),
                v363 = RtlULongLongAdd((unsigned __int64)v371, v370, (__int64 *)&v1271),
                v363 < 0) )
          {
            v1278 = v19;
            v374 = GetProcessHeap();
            HeapFree(v374, 0, (LPVOID)v1281);
            v364 = (SIZE_T)v1270;
            v373 = (unsigned int)v1260;
LABEL_551:
            v375 = 0LL;
            HIDWORD(v1263) = 0;
            v376 = v363 | 0x10000000;
            v1268 = 0LL;
            v1266 = 0LL;
            v1273 = 0LL;
            v1262 = 0LL;
            v1275 = 0LL;
            if ( v376 < 0 )
            {
LABEL_610:
              v462 = v1270;
              goto LABEL_611;
            }
            if ( !v364 )
            {
LABEL_828:
              v326 = v1272;
              goto LABEL_829;
            }
            if ( !(_DWORD)v373
              || (v1271 = (LPVOID)v373,
                  v1295 = v373 + 8,
                  Src = DirectUI::HAlloc((DirectUI *)(v373 + 8)),
                  (v377 = Src) == 0LL) )
            {
              v376 = -805306367;
LABEL_612:
              v463 = GetProcessHeap();
              HeapFree(v463, 0, v1270);
LABEL_613:
              v464 = v1268;
              if ( v1268 )
              {
                v1269 = (void *)*((_QWORD *)v1268 + 1);
                if ( v1269 )
                {
                  v465 = GetProcessHeap();
                  HeapFree(v465, 0, v1269);
                  v464 = v1268;
                  *((_QWORD *)v1268 + 1) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v464 + 3);
                if ( v1269 )
                {
                  v466 = GetProcessHeap();
                  HeapFree(v466, 0, v1269);
                  v464 = v1268;
                  *((_QWORD *)v1268 + 3) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v464 + 5);
                if ( v1269 )
                {
                  v467 = GetProcessHeap();
                  HeapFree(v467, 0, v1269);
                  *((_QWORD *)v1268 + 5) = 0LL;
                }
                v468 = GetProcessHeap();
                HeapFree(v468, 0, v1268);
              }
              if ( v1266 )
              {
                v469 = GetProcessHeap();
                HeapFree(v469, 0, v1266);
              }
              if ( v375 )
              {
                v470 = GetProcessHeap();
                HeapFree(v470, 0, v375);
              }
              v471 = v1262;
              if ( v1262 )
              {
                v1269 = (void *)*((_QWORD *)v1262 + 1);
                if ( v1269 )
                {
                  v472 = GetProcessHeap();
                  HeapFree(v472, 0, v1269);
                  *((_QWORD *)v471 + 1) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v471 + 3);
                if ( v1269 )
                {
                  v473 = GetProcessHeap();
                  HeapFree(v473, 0, v1269);
                  *((_QWORD *)v471 + 3) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v471 + 5);
                if ( v1269 )
                {
                  v474 = GetProcessHeap();
                  HeapFree(v474, 0, v1269);
                  *((_QWORD *)v471 + 5) = 0LL;
                }
                v475 = GetProcessHeap();
                HeapFree(v475, 0, v471);
              }
              v476 = v1275;
              if ( v1275 )
              {
                v477 = GetProcessHeap();
                HeapFree(v477, 0, v476);
              }
              if ( v376 >= 0 )
              {
                if ( HIDWORD(v1263) )
                {
                  if ( dwBytes )
                  {
                    v1287 = dwBytes;
                    v478 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&v1287);
                    dwBytes = (SIZE_T)v480;
                    if ( v478 >= 0 )
                    {
                      v482 = (int *)v1287;
                      if ( !*v480 )
                        v482 = 0LL;
                      if ( *v480 == (_DWORD)v479 )
                      {
                        if ( *v482 < 0 || v481 <= 1 )
                        {
                          dwBytes = (SIZE_T)v480;
                        }
                        else
                        {
                          v483 = v480;
                          v484 = 0;
                          v1271 = v483;
                          while ( !v484 )
                          {
                            if ( (int)RtlULongLongAdd((unsigned __int64)v483, v479, (__int64 *)&v1271) < 0
                              || (int)RtlULongLongAdd((unsigned __int64)v1271, v485, (__int64 *)&v1271) < 0 )
                            {
                              goto LABEL_828;
                            }
                            v483 = v1271;
                            v484 = v486 + 1;
                            v479 = 4LL;
                          }
                          RtlULongLongAdd((unsigned __int64)v483, v479, (__int64 *)&v1271);
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_828;
            }
            v378 = 0;
            v379 = 0LL;
            v1264 = 0LL;
            v1267 = 0;
            if ( (_DWORD)v1260 )
            {
              do
                v378 ^= *((_BYTE *)v1270 + v379++);
              while ( v379 < (unsigned __int64)v1271 );
              v1267 = v378;
            }
            v1276 = 0xC81ECB17B1B54A58uLL;
            lpMem = v1270;
            v1281 = (SIZE_T)Src;
            v380 = (unsigned __int8)v1271 & 7;
            if ( ((unsigned __int8)v1271 & 7) != 0 )
            {
              v381 = 0;
              v382 = 0;
              v383 = 0;
              LODWORD(v1260) = 0;
              LODWORD(v1263) = 0;
              v384 = (unsigned __int8 *)v1270;
              do
              {
                v385 = *v384++;
                LODWORD(v1260) = 8 * v383;
                if ( v383 >= 4 )
                  v381 |= v385 << (56 - v1260);
                else
                  v382 |= v385 << (24 - v1260);
                ++v383;
              }
              while ( (int)v383 < v380 );
              lpMem = v384;
              LODWORD(v1263) = v382;
              LODWORD(v1260) = v381;
              v386 = v381 ^ 0x42F6B18D;
              v387 = v382 ^ 0xB17A307A;
              v388 = 0;
              v389 = v387;
              v390 = v386;
              if ( ((unsigned __int8)v1271 & 7) != 0 )
              {
                v391 = Src;
                do
                {
                  v1269 = v391 + 1;
                  if ( v388 >= 4 )
                  {
                    v390 = __ROR4__(v390, 24);
                    v392 = v390;
                  }
                  else
                  {
                    v389 = __ROR4__(v389, 24);
                    v392 = v389;
                  }
                  *v391 = v392;
                  ++v388;
                  v391 = v1269;
                }
                while ( (int)v388 < v380 );
                v1281 = (SIZE_T)v1269;
              }
              if ( (unsigned int)v380 <= 4 )
              {
                v393 = 0;
                if ( (unsigned int)v380 < 4 )
                  v387 = v387 >> (32 - 8 * v380) << (32 - 8 * v380);
              }
              else
              {
                v393 = v386 >> (64 - 8 * v380) << (64 - 8 * v380);
              }
            }
            else
            {
              v387 = 0;
              v393 = -1;
              LODWORD(v1263) = 0;
              LODWORD(v1260) = 0;
            }
            if ( (unsigned __int64)v1271 >> 3 )
            {
              v394 = (unsigned __int64)v1271 >> 3;
              v395 = (unsigned __int8 *)lpMem;
              v396 = (_BYTE *)v1281;
              v397 = v1260;
              HIDWORD(v1260) = WORD1(v1276);
              v1265 = HIWORD(v1276);
              v398 = v1263;
              do
              {
                v399 = *v395;
                v400 = v395[1];
                v401 = v395[4];
                v395 += 8;
                v402 = *(v395 - 5) | ((*(v395 - 6) | (((v399 << 8) | v400) << 8)) << 8);
                v403 = *(v395 - 1) | ((*(v395 - 2) | ((*(v395 - 3) | (v401 << 8)) << 8)) << 8);
                v404 = v393 ^ v403;
                v405 = v387 ^ v402 ^ ((v393 ^ v403) - 19032);
                v406 = __ROR4__(v405, 15);
                v407 = HIDWORD(v1276) ^ v405;
                v408 = v404 ^ (__ROR4__(v407, 7) + WORD1(v1276) * v406);
                v409 = v407 ^ (WORD2(v1276) * __ROR4__(v408 - 1313519016, 9) - __ROR4__(v408, 10));
                v410 = v408 ^ (__ROR4__(v409, 27) + HIWORD(v1276) * __ROR4__(WORD2(v1276) ^ v409, 28));
                v411 = v409 ^ (HIDWORD(v1276) - (v410 ^ 0xB1B54A58));
                v412 = v410 ^ (WORD1(v1276) * (v411 - 19032) - (v411 >> 6));
                v413 = v411 ^ (19032 * (WORD2(v1276) ^ __ROR4__(v412, 15)));
                v414 = v412 ^ (WORD2(v1276) * (HIWORD(v1276) + __ROR4__(~v413, 3)));
                v415 = v413 ^ (v414 - HIDWORD(v1276) - 19032);
                v416 = v414 ^ (HIDWORD(v1260) * (v1265 ^ v415)) ^ __ROR4__(v415, 10);
                v417 = v415 ^ __ROR4__(v416, 3) ^ (WORD2(v1276) * __ROR4__(v416 ^ 0x4A58, 26));
                v418 = v416 ^ (19032 * (__ROR4__(v417, 15) - HIWORD(v1276)));
                v419 = v417 ^ ((v418 ^ (v418 >> 14)) >> 1) ^ (19032 * (v1265 ^ v418)) ^ (19032
                                                                                       * __ROR4__(
                                                                                           v418 - WORD2(v1276),
                                                                                           29));
                v420 = v418 ^ (WORD1(v1276) * (v419 - WORD2(v1276)) - (v419 >> 13));
                v421 = v419 ^ __ROR4__(v420, 11) ^ (WORD2(v1276) * __ROR4__(-1313519016 - v420, 9));
                v422 = v420 ^ (v421 + 1313519016 - HIWORD(v1276));
                v423 = v421 ^ (19032 * (v422 ^ WORD1(v1276)) - __ROR4__(v422, 7));
                v424 = v422 ^ (WORD1(v1276) * __ROR4__(v423 ^ HIWORD(v1276), 28) - __ROR4__(v423, 16));
                v425 = v423 ^ (__ROR4__(v424, 4) + WORD2(v1276) * __ROR4__(-1313519016 - v424, 10));
                v426 = v424 ^ __ROR4__(v425, 9) ^ (HIWORD(v1276) * __ROR4__(v425 + 1313519016, 4));
                v427 = v425 ^ (19032 * __ROR4__(v426 ^ HIDWORD(v1276), 24) - __ROR4__(v426, 30));
                v428 = v426 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) - v427, 11) - __ROR4__(v427, 12));
                v429 = v428 ^ HIDWORD(v1276) ^ v397 ^ 0xB1B54A58;
                v397 = v403;
                v430 = v427 ^ (v428 >> 8) ^ (WORD2(v1276) * (v428 ^ WORD1(v1276)));
                v387 = v430 ^ v398;
                v393 = v430 ^ v429;
                v396[3] = v430 ^ v398;
                LOBYTE(v413) = __ROR4__(v430 ^ v398, 8);
                v398 = v402;
                v396[7] = v393;
                v396[2] = v413;
                v396[6] = __ROR4__(v393, 8);
                v396[1] = __ROR4__(v387, 16);
                v396[5] = __ROR4__(v393, 16);
                *v396 = __ROR4__(v387, 24);
                v396[4] = __ROR4__(v393, 24);
                v396 += 8;
                --v394;
              }
              while ( v394 );
              v378 = v1267;
              v19 = (int *)v1278;
              v20 = -805306219;
              v375 = (unsigned int *)v1273;
              v329 = (_OWORD *)v1287;
              v377 = Src;
            }
            *(_QWORD *)((char *)v1271 + (_QWORD)v377) = v378;
            v431 = GetProcessHeap();
            v1271 = HeapAlloc(v431, 8u, 0x30uLL);
            v432 = v1271;
            if ( v1271 )
            {
              *(_DWORD *)v1271 = v1295;
              v434 = GetProcessHeap();
              v435 = HeapAlloc(v434, 8u, (unsigned int)v1295);
              if ( !v435 )
                goto LABEL_585;
              v432[1] = v435;
              memcpy_0(v435, Src, (unsigned int)v1295);
              *((_DWORD *)v432 + 4) = 160;
              v436 = GetProcessHeap();
              v437 = HeapAlloc(v436, 8u, 0xA0uLL);
              if ( !v437 )
                goto LABEL_585;
              v432[3] = v437;
              *v437 = xmmword_1807241B0;
              v437[1] = xmmword_1807241C0;
              v437[2] = xmmword_1807241D0;
              v437[3] = xmmword_1807241E0;
              v437[4] = xmmword_1807241F0;
              v437[5] = xmmword_180724200;
              v437[6] = xmmword_180724210;
              v437[7] = xmmword_180724220;
              v437[8] = xmmword_180724230;
              v437[9] = xmmword_180724240;
              *((_DWORD *)v432 + 8) = 8;
              v438 = GetProcessHeap();
              v439 = HeapAlloc(v438, 8u, 8uLL);
              if ( v439 )
              {
                v432[5] = v439;
                *v439 = qword_180724250;
                v445 = v432;
                v433 = 0;
                v1268 = v445;
                v1264 = 0LL;
              }
              else
              {
LABEL_585:
                v433 = -1073741801;
                v440 = v1271;
                v1269 = (void *)*((_QWORD *)v1271 + 1);
                if ( v1269 )
                {
                  v441 = GetProcessHeap();
                  HeapFree(v441, 0, v1269);
                  v440 = v1271;
                  *((_QWORD *)v1271 + 1) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v440 + 3);
                if ( v1269 )
                {
                  v442 = GetProcessHeap();
                  HeapFree(v442, 0, v1269);
                  v440 = v1271;
                  *((_QWORD *)v1271 + 3) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v440 + 5);
                if ( v1269 )
                {
                  v443 = GetProcessHeap();
                  HeapFree(v443, 0, v1269);
                  *((_QWORD *)v1271 + 5) = 0LL;
                }
                v444 = GetProcessHeap();
                HeapFree(v444, 0, v1271);
              }
            }
            else
            {
              v433 = -1073741801;
            }
            v446 = GetProcessHeap();
            HeapFree(v446, 0, Src);
            v447 = v1264;
            if ( v1264 )
            {
              v1269 = *(void **)(v1264 + 8);
              if ( v1269 )
              {
                v448 = GetProcessHeap();
                HeapFree(v448, 0, v1269);
                v447 = v1264;
                *(_QWORD *)(v1264 + 8) = 0LL;
              }
              v1269 = *(void **)(v447 + 24);
              if ( v1269 )
              {
                v449 = GetProcessHeap();
                HeapFree(v449, 0, v1269);
                v447 = v1264;
                *(_QWORD *)(v1264 + 24) = 0LL;
              }
              v1269 = *(void **)(v447 + 40);
              if ( v1269 )
              {
                v450 = GetProcessHeap();
                HeapFree(v450, 0, v1269);
                *(_QWORD *)(v1264 + 40) = 0LL;
              }
              v451 = GetProcessHeap();
              HeapFree(v451, 0, (LPVOID)v1264);
              v452 = (int *)v1268;
            }
            else
            {
              v452 = (int *)v1268;
            }
            v376 = v433 | 0x10000000;
            if ( v376 < 0 )
            {
              v462 = v1270;
LABEL_611:
              if ( !v462 )
                goto LABEL_613;
              goto LABEL_612;
            }
            v453 = *v452;
            v1265 = 0;
            HIDWORD(v1260) = 4;
            v454 = RtlUIntAdd(4u, v453, (int *)&v1260 + 1);
            if ( v454 >= 0 )
            {
              v454 = RtlUIntAdd(HIDWORD(v1260), v455, (int *)&v1260 + 1);
              if ( v454 >= 0 )
              {
                v454 = RtlUIntAdd(HIDWORD(v1260), *(_DWORD *)(v456 + 16), (int *)&v1260 + 1);
                if ( v454 >= 0 )
                {
                  v454 = RtlUIntAdd(HIDWORD(v1260), v457, (int *)&v1260 + 1);
                  if ( v454 >= 0 )
                  {
                    v454 = RtlUIntAdd(HIDWORD(v1260), *(_DWORD *)(v458 + 32), (int *)&v1260 + 1);
                    if ( v454 >= 0 )
                    {
                      v459 = HIDWORD(v1260);
                      v460 = GetProcessHeap();
                      v461 = HeapAlloc(v460, 8u, v459);
                      v1281 = (SIZE_T)v461;
                      if ( !v461 )
                      {
LABEL_609:
                        v376 = -805306345;
                        goto LABEL_610;
                      }
                      v1264 = (unsigned __int64)v461;
                      *v461 = *(_DWORD *)v1268;
                      v454 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v1264);
                      if ( v454 < 0 )
                        goto LABEL_660;
                      memcpy_0((void *)v1264, v487[1], *(unsigned int *)v487);
                      v454 = RtlULongLongAdd(v1264, *(unsigned int *)v1268, (__int64 *)&v1264);
                      if ( v454 < 0 )
                        goto LABEL_660;
                      v489 = v1264;
                      *(_DWORD *)v1264 = *(_DWORD *)(v488 + 16);
                      v454 = RtlULongLongAdd(v489, 4LL, (__int64 *)&v1264);
                      if ( v454 < 0
                        || (memcpy_0((void *)v1264, *(const void **)(v490 + 24), *(unsigned int *)(v490 + 16)),
                            v454 = RtlULongLongAdd(v1264, *((unsigned int *)v1268 + 4), (__int64 *)&v1264),
                            v454 < 0)
                        || (v492 = v1264,
                            *(_DWORD *)v1264 = *(_DWORD *)(v491 + 32),
                            v454 = RtlULongLongAdd(v492, 4LL, (__int64 *)&v1264),
                            v454 < 0)
                        || (memcpy_0((void *)v1264, *(const void **)(v493 + 40), *(unsigned int *)(v493 + 32)),
                            v454 = RtlULongLongAdd(v1264, *((unsigned int *)v1268 + 8), (__int64 *)&v1264),
                            v454 < 0) )
                      {
LABEL_660:
                        v496 = GetProcessHeap();
                        HeapFree(v496, 0, (LPVOID)v1281);
                      }
                      else
                      {
                        v1266 = (LPVOID)v1281;
                        v1265 = HIDWORD(v1260);
                      }
                    }
                  }
                }
              }
            }
            v376 = v454 | 0x10000000;
            if ( v376 < 0 )
              goto LABEL_610;
            v1302 = 8;
            v494 = RtlUIntAdd(8u, v1261, (int *)&v1302);
            v376 = v494 | 0x10000000;
            if ( v494 < 0 )
              goto LABEL_610;
            v495 = ((unsigned __int64)v1302 + 7) >> 3;
            if ( 8 * (int)v495 < v1302 )
            {
              v376 = -1073741675;
              goto LABEL_610;
            }
            v1309 = 8 * v495;
            v376 = RtlUIntAdd(8 * (int)v495, 8, &v1309);
            if ( v376 < 0 )
              goto LABEL_610;
            v499 = (_DWORD *)v1291[1];
            v1278 = v19;
            v1270 = v497;
            v1268 = v498;
            if ( !v1291[1] )
              goto LABEL_676;
            v1268 = v498;
            v1270 = v497;
            v1278 = v19;
            if ( LODWORD(v1291[0]) <= 1 )
            {
              v376 = -1073741811;
LABEL_665:
              LODWORD(v1260) = 0;
              goto LABEL_610;
            }
            v502 = 0;
            v1271 = (LPVOID)v1291[1];
            v503 = 4LL;
            while ( 1 )
            {
              LODWORD(v1260) = v502;
              if ( v502 )
                break;
              v376 = RtlULongLongAdd((unsigned __int64)v499, v503, (__int64 *)&v1271);
              if ( v376 < 0 )
                goto LABEL_665;
              v376 = RtlULongLongAdd((unsigned __int64)v1271, v504, (__int64 *)&v1271);
              if ( v376 < 0 )
                goto LABEL_665;
              v499 = v1271;
              v502 = v1260 + 1;
            }
            LODWORD(v1260) = *v499;
            v376 = RtlULongLongAdd((unsigned __int64)v499, 4LL, (__int64 *)&v1271);
            if ( v376 < 0 )
              goto LABEL_665;
            v505 = (LPVOID)v1291[1];
            if ( !v1291[1] || LODWORD(v1291[0]) <= 2 )
            {
LABEL_676:
              v376 = -1073741811;
              goto LABEL_665;
            }
            v1271 = (LPVOID)v1291[1];
            for ( i = 0; i < 2; i = v508 + 1 )
            {
              v376 = RtlULongLongAdd((unsigned __int64)v505, 4LL, (__int64 *)&v1271);
              if ( v376 < 0 )
                goto LABEL_665;
              v376 = RtlULongLongAdd((unsigned __int64)v1271, v507, (__int64 *)&v1271);
              if ( v376 < 0 )
                goto LABEL_665;
              v505 = v1271;
            }
            v376 = RtlULongLongAdd((unsigned __int64)v505, 4LL, (__int64 *)&v1271);
            if ( v376 < 0 )
              goto LABEL_665;
            HIDWORD(v1260) = v509;
            v376 = RtlUIntAdd(v509, v1309, (int *)&v1260 + 1);
            if ( v376 < 0
              || (v376 = RtlUIntAdd(HIDWORD(v1260), v510, (int *)&v1260 + 1), v376 < 0)
              || (v376 = RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1), v376 < 0)
              || (v376 = RtlUIntAdd(HIDWORD(v1260), v511, (int *)&v1260 + 1), v376 < 0)
              || (v376 = RtlUIntAdd(HIDWORD(v1260), v512, (int *)&v1260 + 1), v376 < 0) )
            {
              LODWORD(v1260) = 0;
              goto LABEL_610;
            }
            LODWORD(v1260) = HIDWORD(v1260);
            if ( HIDWORD(v1260) > 0x400000 )
            {
              v376 = -2147418113;
              goto LABEL_610;
            }
            v500 = HIDWORD(v1260);
            v501 = GetProcessHeap();
            v375 = (unsigned int *)HeapAlloc(v501, 8u, v500);
            if ( !v375 )
            {
              v376 = -805306345;
              v375 = 0LL;
              goto LABEL_610;
            }
            hModule = 0LL;
            v1320 = 0LL;
            v1321 = 0LL;
            if ( !v1266 )
            {
              v376 = -2147024809;
              goto LABEL_610;
            }
            *(_QWORD *)&v1320 = v1266;
            LODWORD(v1321) = v1265;
            *(_QWORD *)((char *)&v1321 + 4) = (unsigned int)v1260;
            *((_QWORD *)&v1320 + 1) = v375;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
              && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
            {
              v515 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v1320);
              v376 = v515 | 0x10000000;
              if ( v515 >= 0 )
              {
                v516 = DWORD1(v1321);
LABEL_705:
                v1261 = 0;
                v1264 = (unsigned __int64)v375;
                if ( v516 < 4 )
                {
LABEL_706:
                  v376 = -805306306;
                  goto LABEL_610;
                }
                v518 = RtlULongLongAdd((unsigned __int64)v375, 4LL, (__int64 *)&v1264);
                if ( v518 < 0 )
                  goto LABEL_748;
                v518 = RtlUIntAdd(0, v517, (int *)&v1261);
                if ( v518 < 0 )
                {
                  v549 = v519;
                  goto LABEL_747;
                }
                v521 = *v375;
                LODWORD(v1260) = v521;
                if ( v520 - v1261 < (unsigned int)v521 )
                  goto LABEL_706;
                Size = v1264;
                v1281 = v521;
                v518 = RtlULongLongAdd(v1264, (unsigned int)v521, (__int64 *)&v1264);
                if ( v518 < 0 )
                  goto LABEL_748;
                v518 = RtlUIntAdd(v1261, v522, (int *)&v1261);
                if ( v518 < 0 )
                  goto LABEL_748;
                if ( v523 - v1261 < 4 )
                  goto LABEL_706;
                LODWORD(v1263) = *(_DWORD *)v1264;
                v518 = RtlULongLongAdd(v1264, 4LL, (__int64 *)&v1264);
                if ( v518 < 0 )
                  goto LABEL_748;
                v518 = RtlUIntAdd(v1261, v524, (int *)&v1261);
                if ( v518 < 0 )
                  goto LABEL_748;
                if ( v525 - v1261 < (unsigned int)v526 )
                  goto LABEL_706;
                lpMem = (LPVOID)v1264;
                Src = v526;
                v518 = RtlULongLongAdd(v1264, (unsigned int)v526, (__int64 *)&v1264);
                if ( v518 < 0 )
                  goto LABEL_748;
                v518 = RtlUIntAdd(v1261, v527, (int *)&v1261);
                if ( v518 < 0 )
                  goto LABEL_748;
                if ( v528 - v1261 < 4 )
                  goto LABEL_706;
                v1265 = *(_DWORD *)v1264;
                v518 = RtlULongLongAdd(v1264, 4LL, (__int64 *)&v1264);
                if ( v518 < 0 )
                  goto LABEL_748;
                v518 = RtlUIntAdd(v1261, v529, (int *)&v1261);
                if ( v518 < 0 )
                  goto LABEL_748;
                if ( v530 - v1261 < v531 )
                  goto LABEL_706;
                v518 = RtlUIntAdd(v1261, v531, (int *)&v1261);
                if ( v518 < 0 )
                {
LABEL_748:
                  v1273 = v375;
                  v549 = (unsigned int *)v1262;
                  goto LABEL_749;
                }
                if ( v532 != v1261 || (unsigned int)(v533 + v1260 + v1263) + 12LL != v532 )
                  goto LABEL_706;
                v534 = GetProcessHeap();
                v535 = HeapAlloc(v534, 8u, 0x30uLL);
                v1271 = v535;
                v536 = (unsigned int *)v535;
                if ( !v535 )
                  goto LABEL_609;
                v1262 = 0LL;
                if ( Size )
                {
                  *(_DWORD *)v535 = v1260;
                  v537 = GetProcessHeap();
                  v538 = HeapAlloc(v537, 8u, v1281);
                  if ( !v538 )
                    goto LABEL_736;
                  *((_QWORD *)v536 + 1) = v538;
                  memcpy_0(v538, (const void *)Size, v1281);
                }
                else
                {
                  *(_DWORD *)v535 = 0;
                  v535[1] = 0LL;
                }
                if ( !lpMem )
                {
                  v536[4] = 0;
                  *((_QWORD *)v536 + 3) = 0LL;
                  goto LABEL_734;
                }
                v536[4] = v1263;
                v539 = GetProcessHeap();
                v540 = HeapAlloc(v539, 8u, (SIZE_T)Src);
                if ( v540 )
                {
                  *((_QWORD *)v536 + 3) = v540;
                  memcpy_0(v540, lpMem, (size_t)Src);
LABEL_734:
                  if ( v1264 )
                  {
                    v541 = v1265;
                    v536[8] = v1265;
                    v1281 = v541;
                    v542 = GetProcessHeap();
                    v543 = HeapAlloc(v542, 8u, v1281);
                    if ( !v543 )
                      goto LABEL_736;
                    *((_QWORD *)v536 + 5) = v543;
                    memcpy_0(v543, (const void *)v1264, v1281);
                  }
                  else
                  {
                    v536[8] = 0;
                    *((_QWORD *)v536 + 5) = 0LL;
                  }
                  v549 = v536;
                  v1262 = v536;
                  v518 = 0;
LABEL_747:
                  v1273 = v375;
                  goto LABEL_749;
                }
LABEL_736:
                v518 = -1073741801;
                v544 = v1271;
                v1273 = v375;
                v1269 = (void *)*((_QWORD *)v1271 + 1);
                if ( v1269 )
                {
                  v545 = GetProcessHeap();
                  HeapFree(v545, 0, v1269);
                  v544 = v1271;
                  *((_QWORD *)v1271 + 1) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v544 + 3);
                if ( v1269 )
                {
                  v546 = GetProcessHeap();
                  HeapFree(v546, 0, v1269);
                  v544 = v1271;
                  *((_QWORD *)v1271 + 3) = 0LL;
                }
                v1269 = (void *)*((_QWORD *)v544 + 5);
                if ( v1269 )
                {
                  v547 = GetProcessHeap();
                  HeapFree(v547, 0, v1269);
                  *((_QWORD *)v1271 + 5) = 0LL;
                }
                v548 = GetProcessHeap();
                HeapFree(v548, 0, v1271);
                v549 = 0LL;
                v1262 = 0LL;
                v1273 = v375;
                v1278 = v19;
LABEL_749:
                v376 = v518 | 0x10000000;
                if ( v376 < 0 )
                  goto LABEL_610;
                if ( !v549 || (Size = *((_QWORD *)v549 + 1)) == 0 || !*v549 )
                {
                  v376 = -805306355;
LABEL_782:
                  v1275 = 0LL;
                  goto LABEL_610;
                }
                v1271 = (LPVOID)(*v549 - 8LL);
                v550 = (unsigned __int64)v1271;
                v1275 = DirectUI::HAlloc((DirectUI *)v1271);
                v551 = (DirectUI *)v1275;
                if ( !v1275 )
                {
LABEL_781:
                  v376 = -805306367;
                  goto LABEL_782;
                }
                v552 = 0;
                v1267 = 0;
                v1264 = 0x7F1137FAB69605ELL;
                Src = (void *)Size;
                v1281 = (SIZE_T)v1275;
                v553 = v550 & 7;
                if ( (v550 & 7) != 0 )
                {
                  v554 = 0;
                  v555 = 0;
                  v1260 = 0LL;
                  v556 = (unsigned __int8 *)Src;
                  do
                  {
                    v557 = *v556++;
                    LODWORD(v1263) = 8 * v555;
                    if ( (unsigned int)v555 >= 4 )
                    {
                      v558 = v1260;
                      v554 |= v557 << (56 - v1263);
                    }
                    else
                    {
                      v558 = (v557 << (24 - v1263)) | v1260;
                      LODWORD(v1260) = v558;
                    }
                    ++v555;
                  }
                  while ( v555 < (int)v553 );
                  Src = v556;
                  HIDWORD(v1260) = v554;
                  LODWORD(v1263) = 0;
                  v559 = v558 ^ 0x92F65A5;
                  v560 = v554 ^ 0x699A899C;
                  v561 = v558 ^ 0x92F65A5;
                  v562 = v560;
                  if ( (v550 & 7) != 0 )
                  {
                    v563 = v1275;
                    do
                    {
                      v1269 = v563 + 1;
                      if ( (unsigned int)v1263 >= 4 )
                      {
                        v562 = __ROR4__(v562, 24);
                        v564 = v562;
                      }
                      else
                      {
                        v561 = __ROR4__(v561, 24);
                        v564 = v561;
                      }
                      *v563 = v564;
                      LODWORD(v1263) = v1263 + 1;
                      v563 = v1269;
                    }
                    while ( (int)v1263 < (int)v553 );
                    v1281 = (SIZE_T)v1269;
                  }
                  if ( (unsigned int)v553 <= 4 )
                  {
                    v565 = 0;
                    if ( (unsigned int)v553 < 4 )
                    {
                      v553 = (unsigned int)(8 * v553);
                      v559 = v559 >> (32 - v553) << (32 - v553);
                    }
                  }
                  else
                  {
                    v553 = (unsigned int)(8 * v553);
                    v565 = v560 >> (64 - v553) << (64 - v553);
                  }
                }
                else
                {
                  v565 = 0;
                  v1260 = 0xFFFFFFFF00000000uLL;
                  v559 = 0;
                }
                v1269 = (void *)(v550 >> 3);
                if ( v550 >> 3 )
                {
                  v566 = (unsigned __int8 *)Src;
                  v567 = HIDWORD(v1264) ^ 0xAB69605E;
                  v568 = (_BYTE *)v1281;
                  v569 = HIDWORD(v1260);
                  v570 = v1260;
                  v1265 = 24670;
                  v571 = (char *)v1269;
                  v1261 = HIDWORD(v1264) ^ 0xAB69605E;
                  LODWORD(v1263) = WORD2(v1264);
                  do
                  {
                    v572 = v566[1];
                    v573 = *v566;
                    v574 = v566[4];
                    v566 += 8;
                    v575 = *(v566 - 5) | ((*(v566 - 6) | ((v572 | (v573 << 8)) << 8)) << 8);
                    v576 = *(v566 - 1) | ((*(v566 - 2) | ((*(v566 - 3) | (v574 << 8)) << 8)) << 8);
                    v577 = v565 ^ v576 ^ v559 ^ v575 ^ v567;
                    v578 = v559 ^ v575 ^ (__ROR4__(v577, 22) + v1263 * __ROR4__(v577 + 1419157410, 27));
                    v579 = v577 ^ (WORD1(v1264) * __ROR4__(v578 + HIDWORD(v1264), 9) - __ROR4__(v578, 30));
                    v580 = v578 ^ (v1265 * (v579 - v1263) - (v579 >> 13));
                    v581 = v579 ^ (HIWORD(v1264) * __ROR4__(WORD1(v1264) ^ v580, 26) - __ROR4__(v580, 30));
                    v582 = v580 ^ (HIDWORD(v1264) - (v581 ^ 0xAB69605E));
                    v583 = v581 ^ (WORD1(v1264) * (v582 ^ v1263)) ^ __ROR4__(v582, 6);
                    v584 = v582 ^ (__ROR4__(v583, 30) + v1265 * __ROR4__(v583 + HIDWORD(v1264), 15));
                    v585 = v583 ^ (HIWORD(v1264) * __ROR4__(v584 + 1419157410, 14) - __ROR4__(v584, 24));
                    v586 = v584 ^ __ROR4__(v585, 10) ^ (v1263 * __ROR4__(v585 ^ 0xAB69605E, 12));
                    v587 = v585 ^ (v586 >> 10) ^ (WORD1(v1264) * (HIWORD(v1264) ^ v586));
                    v588 = v586 ^ (HIWORD(v1264) * (v1265 + __ROR4__(~v587, 5)));
                    v589 = v587 ^ (v588 - HIWORD(v1264)) ^ 0xAB69605E;
                    v590 = v588 ^ ((v589 >> 2) + v1263 * __ROR4__(v589 ^ HIWORD(v1264), 30));
                    v591 = v589 ^ (__ROR4__(v590, 25) + WORD1(v1264) * __ROR4__(v590 - HIDWORD(v1264), 6));
                    v592 = v590 ^ (v1265 * (v591 ^ v1263) + __ROR4__(v591, 9));
                    v593 = v591 ^ (__ROR4__(v592, 25) + HIWORD(v1264) * __ROR4__(v592 ^ WORD1(v1264), 27));
                    v594 = v592 ^ v593 ^ v1261;
                    v595 = v593 ^ (v1263 * (__ROR4__(v594, 3) - WORD1(v1264)));
                    v596 = v594 ^ (v1265 * __ROR4__(v595 - HIDWORD(v1264), 1) - __ROR4__(v595, 6));
                    v553 = v595 ^ (__ROR4__(v596, 18) + (unsigned int)HIWORD(v1264) * __ROR4__(v596 - 1419157410, 29));
                    v597 = v596 ^ (v1263 * __ROR4__(v553 - 1419157410, 17) - __ROR4__(v553, 14));
                    v598 = v553 ^ (v597 >> 3) ^ (WORD1(v1264) * (v597 ^ v1265));
                    v599 = v598 ^ HIDWORD(v1264);
                    v565 = v569 ^ v598;
                    v569 = v576;
                    v600 = v597 ^ __ROR4__(v553 ^ (v597 >> 3) ^ (WORD1(v1264) * (v597 ^ v1265)), 30) ^ (v1265 * __ROR4__(v599, 28));
                    v567 = v1261;
                    v559 = v570 ^ v600;
                    v570 = v575;
                    v568[3] = v559;
                    v568[7] = v565;
                    v568[2] = __ROR4__(v559, 8);
                    v568[6] = __ROR4__(v565, 8);
                    v568[1] = __ROR4__(v559, 16);
                    v568[5] = __ROR4__(v565, 16);
                    *v568 = __ROR4__(v559, 24);
                    v568[4] = __ROR4__(v565, 24);
                    v568 += 8;
                    --v571;
                  }
                  while ( v571 );
                  v552 = v1267;
                  v19 = (int *)v1278;
                  v20 = -805306219;
                  v375 = (unsigned int *)v1273;
                  v329 = (_OWORD *)v1287;
                  v551 = (DirectUI *)v1275;
                  v550 = (unsigned __int64)v1271;
                }
                for ( j = 0LL; j < v550; ++j )
                  v552 ^= *((_BYTE *)v551 + j);
                if ( v552 != *(_QWORD *)(v550 + Size) )
                {
                  DirectUI::HFree(v551, (void *)v553);
                  goto LABEL_781;
                }
                v1265 = 0;
                v1264 = (unsigned __int64)v551;
                if ( (unsigned int)v550 < 4 )
                {
LABEL_784:
                  v602 = -1073741762;
LABEL_822:
                  v376 = v602 | 0x10000000;
                  goto LABEL_610;
                }
                v602 = RtlULongLongAdd((unsigned __int64)v551, 4LL, (__int64 *)&v1264);
                if ( v602 >= 0 )
                {
                  v602 = RtlUIntAdd(0, v603, (int *)&v1265);
                  if ( v602 >= 0 )
                  {
                    if ( (unsigned int)v1271 - v1265 >= (unsigned int)v606 )
                    {
                      LODWORD(v1260) = *(_DWORD *)v1264;
                      v602 = RtlULongLongAdd(v1264, v606, (__int64 *)&v1264);
                      if ( v602 < 0 )
                        goto LABEL_821;
                      v602 = RtlUIntAdd(v1265, v607, (int *)&v1265);
                      if ( v602 < 0 )
                        goto LABEL_821;
                      if ( (unsigned int)v1271 - v1265 >= (unsigned int)v1260 )
                      {
                        v602 = RtlUIntAdd(v1265, v1260, (int *)&v1265);
                        if ( v602 < 0 )
                          goto LABEL_821;
                        if ( (unsigned __int64)v1275 + (unsigned int)v1271 >= v608 + v1264 )
                        {
                          v609 = (const void *)v1264;
                          if ( (unsigned __int64)v1275 + (unsigned int)v1271 - v608 - v1264 < 8 )
                          {
                            HIDWORD(v1260) = *(_DWORD *)v1275;
                            v1287 = 0LL;
                            v1281 = 0LL;
                            Size = 0LL;
                            LODWORD(v1263) = 0;
                            if ( v1264 )
                            {
                              v602 = RtlULongLongAdd(v1264, v608, (__int64 *)&v1287);
                              v1268 = v611;
                              v1270 = v612;
                              if ( v602 < 0 )
                              {
LABEL_811:
                                v622 = HIDWORD(v1263);
LABEL_812:
                                if ( v602 < 0 || HIDWORD(v1260) == v622 )
                                  goto LABEL_822;
                                goto LABEL_784;
                              }
                              v613 = v610;
                              v614 = v1287;
                              while ( v613 < v614 )
                              {
                                v602 = RtlULongLongAdd(v613, 4LL, (__int64 *)&v1281);
                                if ( v602 < 0 )
                                  goto LABEL_811;
                                if ( v1281 > v616 )
                                  goto LABEL_805;
                                v617 = *v615;
                                v1265 = 0;
                                v602 = RtlUIntAdd(4u, v617, (int *)&v1265);
                                if ( v602 < 0 )
                                  goto LABEL_822;
                                v602 = RtlULongLongAdd(v618, v1265, (__int64 *)&Size);
                                if ( v602 < 0 )
                                  goto LABEL_811;
                                v613 = Size;
                                if ( Size > v614 )
                                  goto LABEL_805;
                                LODWORD(v1263) = v1263 + 1;
                              }
                              if ( v613 != v614 )
                              {
LABEL_805:
                                v602 = -1073741811;
                                goto LABEL_822;
                              }
                              v609 = (const void *)v1264;
                            }
                            else
                            {
                              v602 = 0;
                              v1268 = v605;
                              v1270 = v604;
                            }
                            v619 = v1260;
                            v620 = 0LL;
                            v1287 = 0LL;
                            if ( (_DWORD)v1260 )
                            {
                              v621 = GetProcessHeap();
                              v1287 = (SIZE_T)HeapAlloc(v621, 8u, (unsigned int)v1260);
                              v620 = (void *)v1287;
                              if ( !v1287 )
                              {
                                v602 = -1073741801;
                                goto LABEL_822;
                              }
                              v609 = (const void *)v1264;
                              v602 = 0;
                              v619 = v1260;
                            }
                            if ( v609 )
                              memcpy_0(v620, v609, v619);
                            dwBytes = v1287;
                            v622 = v1263;
                            HIDWORD(v1263) = v1263;
                            goto LABEL_812;
                          }
                        }
                      }
                    }
                    v602 = -1073741762;
                  }
                }
LABEL_821:
                v1270 = v604;
                v1268 = v605;
                goto LABEL_822;
              }
            }
            else
            {
              LastError = GetLastError();
              v376 = LastError;
              if ( LastError > 0 )
                v376 = (unsigned __int16)LastError | 0x80070000;
              if ( v376 >= 0 )
              {
                v376 = -2147467259;
                goto LABEL_610;
              }
            }
            if ( v376 == -805306333 )
            {
              v376 = -2147024774;
              goto LABEL_610;
            }
            if ( v376 < 0 )
              goto LABEL_610;
            v516 = v1260;
            goto LABEL_705;
          }
          *(_QWORD *)(v1296 + v372 - 8) = v1269;
          memcpy_0(v1271, (const void *)v1291[1], HIDWORD(v1291[0]));
          v364 = v1281;
          v373 = v1296;
          v1270 = (LPVOID)v1281;
          LODWORD(v1260) = v1296;
        }
        v1278 = v19;
        goto LABEL_551;
      }
      v18 = 0LL;
      if ( v19 )
      {
        LocalFree(v19);
        v18 = 0LL;
      }
LABEL_842:
      if ( v18 )
        LocalFree(v18);
      dwBytes = (SIZE_T)LocalAlloc(0x40u, 4uLL);
      v629 = (int *)dwBytes;
      if ( !dwBytes )
      {
        v972 = v1301;
        goto LABEL_1667;
      }
      v630 = 0LL;
      v1300 = 0;
      v1272 = 0LL;
      *(_OWORD *)v1285 = 0LL;
      v1298 = 0;
      v631 = GetProcessHeap();
      v632 = HeapAlloc(v631, 8u, 0xA0uLL);
      v1295 = (SIZE_T)v632;
      v633 = v632;
      if ( !v632 )
        goto LABEL_846;
      *v632 = xmmword_180724110;
      v632[1] = xmmword_180724120;
      v632[2] = xmmword_180724130;
      v632[3] = xmmword_180724140;
      v632[4] = xmmword_180724150;
      v632[5] = xmmword_180724160;
      v632[6] = xmmword_180724170;
      v632[7] = xmmword_180724180;
      v632[8] = xmmword_180724190;
      v632[9] = xmmword_1807241A0;
      v634 = GetProcessHeap();
      v635 = HeapAlloc(v634, 8u, 8uLL);
      if ( !v635 )
      {
LABEL_846:
        v20 = -1073741801;
        goto LABEL_1288;
      }
      v630 = v635;
      *v635 = qword_180724108;
      v1264 = (unsigned __int64)v635;
      v1279 = __rdtsc();
      v1311 = 0LL;
      if ( StringLengthWorkerW(L"feclient-EfsEnabledBasic", (unsigned __int64)HIDWORD(v1279) << 32, &v1311) < 0 )
      {
        v1311 = 0LL;
LABEL_850:
        v20 = -1073741762;
        goto LABEL_1288;
      }
      if ( (unsigned int)(2 * ++v1311) >= 0xFFFFFFFC )
      {
        v20 = -1073741675;
        goto LABEL_1288;
      }
      v636 = 2 * v1311 + 200;
      v1265 = 0;
      if ( v636 < 0xC4 )
      {
        v20 = v636 < 0xC4 ? -805306219 : 0x10000000;
LABEL_1284:
        v1300 = 0;
        v1298 = 0;
        if ( v20 < 0 )
          goto LABEL_1288;
LABEL_1285:
        v664 = v1265;
        if ( !v1265 )
          goto LABEL_1288;
        goto LABEL_1286;
      }
      v637 = 2 * v1311 + 200;
      v638 = 2 * v1311 + 208;
      if ( v638 < v637 )
      {
        v639 = -1;
        v640 = 7;
      }
      else
      {
        v639 = 2 * v1311 + 208;
        v640 = 2 * v1311 + 216;
      }
      v641 = v638 < v637 ? -805306219 : 0x10000000;
      if ( v638 < v637 )
        goto LABEL_1282;
      v642 = -1;
      if ( v640 >= v639 )
        v642 = v640;
      v641 = v640 < v639 ? -805306219 : 0x10000000;
      if ( v640 < v639 )
      {
LABEL_1282:
        v20 = v641;
        goto LABEL_1284;
      }
      HIDWORD(v1285[0]) = v642;
      v643 = v642;
      v644 = GetProcessHeap();
      v645 = HeapAlloc(v644, 8u, v643);
      if ( !v645 )
      {
        v20 = -1073741801;
        goto LABEL_1288;
      }
      v1285[1] = (size_t)v645;
      LODWORD(v1285[0]) = 0;
      v646 = 4;
      if ( v645 + 1 >= v645 )
      {
        if ( (unsigned __int64)(v645 + 2) > v1285[1] + HIDWORD(v1285[0]) )
        {
LABEL_864:
          v641 = -1073741789;
          goto LABEL_1282;
        }
        *v645 = 4;
        v645[1] = 0;
        v647 = v1285[1];
        v648 = ++LODWORD(v1285[0]);
        if ( v1285[1] )
        {
          for ( k = 0; k < v648; ++k )
          {
            v650 = *(_DWORD *)v647 + 4;
            if ( v650 < 4 || v647 + v650 < v647 )
              goto LABEL_1281;
            v647 += v650;
          }
          if ( v647 + 4 < v647 )
            goto LABEL_1281;
          if ( v647 + 164 > v1285[1] + HIDWORD(v1285[0]) )
            goto LABEL_864;
          *(_DWORD *)v647 = 160;
          *(_OWORD *)(v647 + 4) = *v633;
          *(_OWORD *)(v647 + 20) = v633[1];
          *(_OWORD *)(v647 + 36) = v633[2];
          *(_OWORD *)(v647 + 52) = v633[3];
          *(_OWORD *)(v647 + 68) = v633[4];
          *(_OWORD *)(v647 + 84) = v633[5];
          *(_OWORD *)(v647 + 100) = v633[6];
          *(_OWORD *)(v647 + 116) = v633[7];
          *(_OWORD *)(v647 + 132) = v633[8];
          *(_OWORD *)(v647 + 148) = v633[9];
        }
        else
        {
          LODWORD(v1260) = 0;
          v641 = RtlUIntAdd(4u, 160, (int *)&v1260);
          if ( v641 < 0 )
            goto LABEL_1282;
          v641 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
          if ( v641 < 0 )
            goto LABEL_1282;
        }
        v651 = v1285[1];
        v652 = ++LODWORD(v1285[0]);
        if ( v1285[1] )
        {
          for ( m = 0; m < v652; ++m )
          {
            v654 = *(_DWORD *)v651 + 4;
            if ( v654 < v646 || v651 + v654 < v651 )
              goto LABEL_1281;
            v651 += v654;
          }
          if ( v651 + 4 < v651 )
            goto LABEL_1281;
          if ( v651 + 12 > v1285[1] + HIDWORD(v1285[0]) )
            goto LABEL_864;
          *(_DWORD *)v651 = 8;
          *(_QWORD *)(v651 + 4) = *v630;
        }
        else
        {
          LODWORD(v1260) = 0;
          v641 = RtlUIntAdd(v646, 8, (int *)&v1260);
          if ( v641 < 0 )
            goto LABEL_1282;
          v641 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
          if ( v641 < 0 )
            goto LABEL_1282;
        }
        v655 = v1285[1];
        v656 = ++LODWORD(v1285[0]);
        if ( !v1285[1] )
        {
          LODWORD(v1260) = 0;
          v641 = RtlUIntAdd(v646, 8, (int *)&v1260);
          if ( v641 < 0 )
            goto LABEL_1282;
          v641 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
          if ( v641 < 0 )
            goto LABEL_1282;
          goto LABEL_901;
        }
        for ( n = 0; n < v656; ++n )
        {
          v658 = *(_DWORD *)v655 + 4;
          if ( v658 < v646 || v655 + v658 < v655 )
            goto LABEL_1281;
          v655 += v658;
        }
        if ( v655 + 4 >= v655 )
        {
          if ( v655 + 12 > v1285[1] + HIDWORD(v1285[0]) )
            goto LABEL_864;
          v659 = v1279;
          *(_DWORD *)v655 = 8;
          *(_QWORD *)(v655 + 4) = v659;
LABEL_901:
          ++LODWORD(v1285[0]);
          v1304 = 0LL;
          if ( StringLengthWorkerW(L"feclient-EfsEnabledBasic", v655, &v1304) < 0 )
          {
            v1304 = 0LL;
            goto LABEL_850;
          }
          v661 = v1304 + 1;
          if ( v1304 + 1 < v1304 )
          {
            v1304 = -1LL;
            v20 = -1073741675;
            goto LABEL_1288;
          }
          ++v1304;
          v662 = (unsigned int)(2 * v661);
          if ( (_DWORD)v662 )
          {
            v663 = (_DWORD *)v1285[1];
            if ( v1285[1] )
            {
              for ( ii = 0; ii < LODWORD(v1285[0]); ++ii )
              {
                v667 = *v663 + 4;
                if ( v667 < v660 || (_DWORD *)((char *)v663 + v667) < v663 )
                  goto LABEL_918;
                v663 = (_DWORD *)((char *)v663 + v667);
              }
              if ( v663 + 1 < v663 )
              {
LABEL_918:
                v665 = -1073741675;
                v664 = -1073741675;
                goto LABEL_921;
              }
              if ( (unsigned __int64)v663 + v662 + 4 <= v1285[1] + HIDWORD(v1285[0]) )
              {
                *v663 = v662;
                LODWORD(v1260) = 0;
                memcpy_0(v663 + 1, L"feclient-EfsEnabledBasic", (unsigned int)v662);
                ++LODWORD(v1285[0]);
                v664 = v1260;
              }
              else
              {
                v664 = -1073741789;
              }
            }
            else
            {
              LODWORD(v1260) = 0;
              v664 = RtlUIntAdd(v660, v662, (int *)&v1260);
              if ( v664 >= 0 )
              {
                v664 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
                v665 = -1073741675;
                if ( v664 < 0 )
                  goto LABEL_1286;
                ++LODWORD(v1285[0]);
                v664 = 0;
LABEL_921:
                if ( v664 >= 0 )
                {
                  v668 = (_DWORD *)v1285[1];
                  v669 = 4;
                  if ( v1285[1] )
                  {
                    for ( jj = 0; jj < LODWORD(v1285[0]); ++jj )
                    {
                      v671 = *v668 + 4;
                      if ( v671 < 4 || (_DWORD *)((char *)v668 + v671) < v668 )
                        goto LABEL_1279;
                      v668 = (_DWORD *)((char *)v668 + v671);
                    }
                    if ( v668 + 1 < v668 )
                    {
LABEL_1279:
                      v641 = -1073741675;
                      goto LABEL_1282;
                    }
                    if ( (unsigned __int64)(v668 + 2) > v1285[1] + HIDWORD(v1285[0]) )
                      goto LABEL_864;
                    *v668 = 4;
                    v668[1] = 0;
                  }
                  else
                  {
                    LODWORD(v1260) = 0;
                    v641 = RtlUIntAdd(4u, 4, (int *)&v1260);
                    if ( v641 < 0 )
                      goto LABEL_1282;
                    v641 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
                    if ( v641 < 0 )
                      goto LABEL_1282;
                  }
                  v672 = (unsigned int *)v1285[1];
                  v673 = ++LODWORD(v1285[0]);
                  if ( v1285[1] )
                  {
                    for ( kk = 0; kk < v673; ++kk )
                    {
                      v675 = *v672 + 4;
                      if ( v675 < v669 || (unsigned int *)((char *)v672 + v675) < v672 )
                        goto LABEL_937;
                      v672 = (unsigned int *)((char *)v672 + v675);
                    }
                    if ( v672 + 1 < v672 )
                      goto LABEL_937;
                    if ( (unsigned __int64)(v672 + 2) > v1285[1] + HIDWORD(v1285[0]) )
                    {
                      v665 = -1073741789;
LABEL_937:
                      v20 = v665;
                      goto LABEL_1284;
                    }
                    *v672 = v669;
                    v672[1] = v669;
                  }
                  else
                  {
                    LODWORD(v1260) = 0;
                    v665 = RtlUIntAdd(v669, v669, (int *)&v1260);
                    if ( v665 < 0 )
                      goto LABEL_937;
                    v665 = RtlUIntAdd(HIDWORD(v1285[0]), v1260, (int *)v1285 + 1);
                    if ( v665 < 0 )
                      goto LABEL_937;
                  }
                  ++LODWORD(v1285[0]);
                  v1287 = __rdtsc();
                  v676 = HIDWORD(v1285[0]) + 8;
                  if ( HIDWORD(v1285[0]) < 0xFFFFFFF8 )
                  {
                    v677 = 8 * (((unsigned __int64)v676 + 7) >> 3);
                    HIDWORD(v1260) = v677;
                    if ( v677 >= v676 )
                    {
                      v678 = 8 * (((unsigned __int64)v676 + 7) >> 3);
                      v1269 = (void *)v677;
                      v679 = GetProcessHeap();
                      v1262 = HeapAlloc(v679, 8u, v678);
                      v680 = (char *)v1262;
                      if ( !v1262 )
                      {
                        v20 = -805306345;
                        goto LABEL_1288;
                      }
                      v681 = (char *)v1262 + 4;
                      *(_DWORD *)v1262 = v1285[0];
                      if ( v680 + 4 < v680 || (*(_DWORD *)v681 = HIDWORD(v1285[0]), v680 + 8 < v681) )
                      {
                        v941 = GetProcessHeap();
                        HeapFree(v941, 0, v1262);
                        goto LABEL_1288;
                      }
                      v1266 = 0LL;
                      v682 = 0LL;
                      v1278 = 0LL;
                      v683 = 0LL;
                      HIDWORD(v1263) = 0;
                      v1294 = 0LL;
                      v1268 = 0LL;
                      *(_QWORD *)&v680[(_QWORD)v1269 - 8] = v1287;
                      v1273 = 0LL;
                      memcpy_0(v680 + 8, (const void *)v1285[1], HIDWORD(v1285[0]));
                      v684 = HIDWORD(v1260);
                      Src = (void *)(HIDWORD(v1260) + 8LL);
                      lpMem = DirectUI::HAlloc((DirectUI *)Src);
                      v685 = (char *)lpMem;
                      if ( !lpMem )
                      {
                        v686 = v1262;
                        v20 = -805306367;
LABEL_1184:
                        v895 = GetProcessHeap();
                        HeapFree(v895, 0, v686);
LABEL_1185:
                        v896 = v1294;
                        if ( v1294 )
                        {
                          v1269 = (void *)*((_QWORD *)v1294 + 1);
                          if ( v1269 )
                          {
                            v897 = GetProcessHeap();
                            HeapFree(v897, 0, v1269);
                            *((_QWORD *)v896 + 1) = 0LL;
                          }
                          v1269 = (void *)*((_QWORD *)v896 + 3);
                          if ( v1269 )
                          {
                            v898 = GetProcessHeap();
                            HeapFree(v898, 0, v1269);
                            *((_QWORD *)v896 + 3) = 0LL;
                          }
                          v1269 = (void *)*((_QWORD *)v896 + 5);
                          if ( v1269 )
                          {
                            v899 = GetProcessHeap();
                            HeapFree(v899, 0, v1269);
                            *((_QWORD *)v896 + 5) = 0LL;
                          }
                          v900 = GetProcessHeap();
                          HeapFree(v900, 0, v896);
                        }
                        v901 = v1268;
                        if ( v1268 )
                        {
                          v902 = GetProcessHeap();
                          HeapFree(v902, 0, v901);
                        }
                        if ( v683 )
                        {
                          v903 = GetProcessHeap();
                          HeapFree(v903, 0, v683);
                        }
                        v904 = v1266;
                        if ( v1266 )
                        {
                          v905 = (void *)*((_QWORD *)v1266 + 1);
                          if ( v905 )
                          {
                            v906 = GetProcessHeap();
                            HeapFree(v906, 0, v905);
                            v904[1] = 0LL;
                          }
                          v907 = (void *)v904[3];
                          if ( v907 )
                          {
                            v908 = GetProcessHeap();
                            HeapFree(v908, 0, v907);
                            v904[3] = 0LL;
                          }
                          v909 = (void *)v904[5];
                          if ( v909 )
                          {
                            v910 = GetProcessHeap();
                            HeapFree(v910, 0, v909);
                            v904[5] = 0LL;
                          }
                          v911 = GetProcessHeap();
                          HeapFree(v911, 0, v904);
                        }
                        v912 = v1278;
                        if ( v1278 )
                        {
                          v913 = GetProcessHeap();
                          HeapFree(v913, 0, v912);
                        }
                        if ( v20 < 0 )
                          goto LABEL_1222;
                        if ( !HIDWORD(v1263) )
                        {
                          v630 = (_QWORD *)v1264;
                          v20 = -1073425151;
                          goto LABEL_1288;
                        }
                        v914 = v1272;
                        if ( !v1272 )
                        {
                          v20 = -1073741811;
LABEL_1222:
                          v630 = (_QWORD *)v1264;
                          goto LABEL_1288;
                        }
                        if ( (char *)v1272 + 4 < v1272 )
                          goto LABEL_1277;
                        v915 = 0LL;
                        if ( *(_DWORD *)v1272 )
                          v915 = (int *)((char *)v1272 + 4);
                        if ( *(_DWORD *)v1272 != 4 )
                          goto LABEL_1216;
                        v916 = *v915;
                        v1265 = v916;
                        if ( v916 == -805306333 )
                        {
                          v916 = -2147024774;
                        }
                        else if ( v916 != -2147024774 )
                        {
                          if ( v916 < 0 )
                          {
                            v20 = v916;
                            goto LABEL_1222;
                          }
LABEL_1220:
                          if ( HIDWORD(v1263) != 6 )
                          {
                            v20 = -1073425151;
                            goto LABEL_1222;
                          }
                          v917 = v1272;
                          for ( mm = 0; ; mm = 1 )
                          {
                            v919 = v917 + 1;
                            if ( mm )
                              break;
                            if ( v919 < v917 )
                              goto LABEL_1277;
                            v917 = (_DWORD *)((char *)v917 + (unsigned int)*v917 + 4);
                            if ( v917 < v919 )
                              goto LABEL_1277;
                          }
                          if ( v919 >= v917 )
                          {
                            v920 = 0LL;
                            if ( *v917 )
                              v920 = (__int64 *)(v917 + 1);
                            if ( *v917 != 8 )
                              goto LABEL_1216;
                            v921 = *v920;
                            v922 = v1272;
                            for ( nn = 0; ; ++nn )
                            {
                              v924 = v922 + 1;
                              if ( nn >= 2 )
                                break;
                              if ( v924 < v922 )
                                goto LABEL_1277;
                              v922 = (_DWORD *)((char *)v922 + (unsigned int)*v922 + 4);
                              if ( v922 < v924 )
                                goto LABEL_1277;
                            }
                            if ( v924 < v922 )
                              goto LABEL_1277;
                            v925 = 0LL;
                            if ( *v922 )
                              v925 = v922 + 1;
                            if ( *v922 != 4 )
                              goto LABEL_1216;
                            v926 = *v925;
                            v927 = (unsigned int *)v1272;
                            v928 = 0;
                            v1265 = v916;
                            while ( 1 )
                            {
                              v929 = *v927;
                              v930 = v927 + 1;
                              if ( v928 >= 3 )
                                break;
                              if ( v930 < v927 )
                                goto LABEL_1276;
                              v927 = (unsigned int *)((char *)v927 + v929 + 4);
                              if ( v927 < v930 )
                                goto LABEL_1276;
                              ++v928;
                            }
                            if ( v930 < v927 )
                            {
LABEL_1276:
                              LODWORD(v1260) = -1073741675;
                              v630 = (_QWORD *)v1264;
                              v20 = -1073741675;
                              goto LABEL_1284;
                            }
                            v931 = 0LL;
                            if ( (_DWORD)v929 )
                              v931 = v927 + 1;
                            v932 = v1272;
                            for ( i1 = 0; ; ++i1 )
                            {
                              v934 = v932 + 1;
                              if ( i1 >= 4 )
                                break;
                              if ( v934 < v932 )
                                goto LABEL_1277;
                              v932 = (_DWORD *)((char *)v932 + (unsigned int)*v932 + 4);
                              if ( v932 < v934 )
                                goto LABEL_1277;
                            }
                            if ( v934 < v932 )
                              goto LABEL_1277;
                            v935 = 0LL;
                            if ( *v932 )
                              v935 = v932 + 1;
                            if ( *v932 != 4 )
                            {
LABEL_1216:
                              v20 = -1073741789;
                              goto LABEL_1222;
                            }
                            v936 = *v935;
                            v937 = v1272;
                            v938 = 0;
                            v1265 = v916;
                            while ( 1 )
                            {
                              v939 = v937 + 1;
                              if ( v938 >= 5 )
                                break;
                              if ( v939 < v937 )
                                goto LABEL_1277;
                              v937 = (_DWORD *)((char *)v937 + (unsigned int)*v937 + 4);
                              if ( v937 < v939 )
                                goto LABEL_1277;
                              ++v938;
                            }
                            if ( v939 >= v937 )
                            {
                              v940 = 0LL;
                              if ( *v937 )
                                v940 = v937 + 1;
                              if ( *v937 == 4 )
                              {
                                if ( v1279 != v921 )
                                {
                                  v20 = -1073425151;
                                  goto LABEL_1222;
                                }
                                v1298 = *v940;
                                v1300 = v926;
                                if ( v936 > 4 || (unsigned int)v929 > 4 )
                                {
                                  v20 = -2147024774;
                                  goto LABEL_1222;
                                }
                                memcpy_0(v629, v931, v929);
                                v630 = (_QWORD *)v1264;
                                v20 = 0;
                                v1272 = v914;
                                goto LABEL_1285;
                              }
                              goto LABEL_1216;
                            }
                          }
LABEL_1277:
                          v20 = -1073741675;
                          goto LABEL_1222;
                        }
                        v1265 = v916;
                        goto LABEL_1220;
                      }
                      v687 = v1262;
                      v688 = 0;
                      v689 = 0LL;
                      v690 = (unsigned __int8 *)v1262;
                      do
                      {
                        v688 ^= v687[v689++];
                        v1262 = v687;
                      }
                      while ( v689 < v684 );
                      v1267 = v688;
                      v1287 = (SIZE_T)lpMem;
                      v1275 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v691 = v684 & 7;
                      if ( (v684 & 7) != 0 )
                      {
                        v692 = 0;
                        v693 = 0;
                        v694 = 0;
                        LODWORD(v1263) = 0;
                        LODWORD(v1260) = 0;
                        if ( v691 )
                        {
                          do
                          {
                            v695 = *v690;
                            v696 = 8 * v694;
                            ++v690;
                            if ( v694 >= 4 )
                            {
                              v693 = v1260;
                              v692 |= v695 << (56 - v696);
                            }
                            else
                            {
                              v693 = (v695 << (24 - v696)) | v1260;
                              LODWORD(v1260) = v693;
                            }
                            ++v694;
                          }
                          while ( (int)v694 < (int)v691 );
                          LODWORD(v1263) = v692;
                        }
                        else
                        {
                          v1262 = v687;
                        }
                        v697 = v693 ^ 0xB17A307A;
                        v698 = v1263 ^ 0x42F6B18D;
                        v699 = 0;
                        v700 = v693 ^ 0xB17A307A;
                        v701 = v1263 ^ 0x42F6B18D;
                        if ( v691 )
                        {
                          v702 = lpMem;
                          do
                          {
                            v1269 = v702 + 1;
                            if ( v699 >= 4 )
                            {
                              v701 = __ROR4__(v701, 24);
                              v703 = v701;
                            }
                            else
                            {
                              v700 = __ROR4__(v700, 24);
                              v703 = v700;
                            }
                            *v702 = v703;
                            ++v699;
                            v702 = v1269;
                          }
                          while ( (int)v699 < (int)v691 );
                          v1287 = (SIZE_T)v1269;
                          v629 = (int *)dwBytes;
                        }
                        if ( v691 <= 4 )
                        {
                          v704 = 0;
                          if ( v691 < 4 )
                            v697 = v697 >> (32 - 8 * v691) << (32 - 8 * v691);
                        }
                        else
                        {
                          v704 = v698 >> (64 - 8 * v691) << (64 - 8 * v691);
                        }
                      }
                      else
                      {
                        v697 = 0;
                        v1262 = v687;
                        v704 = -1;
                        LODWORD(v1260) = 0;
                        LODWORD(v1263) = 0;
                      }
                      v705 = HIDWORD(v1260);
                      v1269 = (void *)((unsigned __int64)HIDWORD(v1260) >> 3);
                      if ( v1269 )
                      {
                        v706 = (_BYTE *)v1287;
                        v707 = (char *)v1269;
                        v708 = v1263;
                        v709 = v1260;
                        LODWORD(v1270) = WORD1(v1275);
                        v710 = 19032;
                        LODWORD(v1274) = HIWORD(v1275);
                        v711 = HIDWORD(v1275) ^ 0xB1B54A58;
                        v1265 = 19032;
                        do
                        {
                          v712 = v690[3] | ((v690[2] | ((v690[1] | (*v690 << 8)) << 8)) << 8);
                          v713 = v690[7] | ((v690[6] | ((v690[5] | (v690[4] << 8)) << 8)) << 8);
                          v1269 = v690 + 8;
                          v714 = v704 ^ v713;
                          v715 = (v704 ^ v713) - v710;
                          v716 = __ROR4__(v697 ^ v712 ^ v715, 15);
                          v717 = v697 ^ v712 ^ HIDWORD(v1275) ^ v715;
                          v718 = v714 ^ (__ROR4__(v717, 7) + WORD1(v1275) * v716);
                          v719 = v717 ^ (WORD2(v1275) * __ROR4__(v718 - 1313519016, 9) - __ROR4__(v718, 10));
                          v720 = v718 ^ (__ROR4__(v719, 27) + HIWORD(v1275) * __ROR4__(v719 ^ WORD2(v1275), 28));
                          v721 = v719 ^ (HIDWORD(v1275) - (v720 ^ 0xB1B54A58));
                          v722 = v720 ^ (WORD1(v1275) * (v721 - v1265) - (v721 >> 6));
                          v723 = v721 ^ (v1265 * (WORD2(v1275) ^ __ROR4__(v722, 15)));
                          v724 = v722 ^ (WORD2(v1275) * ((_DWORD)v1274 + __ROR4__(~v723, 3)));
                          v725 = v723 ^ (v724 - HIDWORD(v1275) - v1265);
                          v726 = v724 ^ ((_DWORD)v1270 * (v725 ^ HIWORD(v1275))) ^ __ROR4__(v725, 10);
                          v727 = v725 ^ __ROR4__(v726, 3) ^ (WORD2(v1275) * __ROR4__(v1265 ^ v726, 26));
                          v728 = v726 ^ (v1265 * (__ROR4__(v727, 15) - HIWORD(v1275)));
                          v729 = v727 ^ (v1265 * (v728 ^ HIWORD(v1275))) ^ ((v728 ^ (v728 >> 14)) >> 1) ^ (v1265 * __ROR4__(v728 - WORD2(v1275), 29));
                          v730 = v728 ^ (WORD1(v1275) * (v729 - WORD2(v1275)) - (v729 >> 13));
                          v731 = v729 ^ __ROR4__(v730, 11) ^ (WORD2(v1275) * __ROR4__(-1313519016 - v730, 9));
                          v732 = v730 ^ (v731 + 1313519016 - HIWORD(v1275));
                          v733 = v731 ^ (v1265 * (v732 ^ WORD1(v1275)) - __ROR4__(v732, 7));
                          v734 = v732 ^ (WORD1(v1275) * __ROR4__(v733 ^ HIWORD(v1275), 28) - __ROR4__(v733, 16));
                          v735 = v733 ^ (__ROR4__(v734, 4) + WORD2(v1275) * __ROR4__(-1313519016 - v734, 10));
                          v736 = v734 ^ __ROR4__(v735, 9) ^ (HIWORD(v1275) * __ROR4__(v735 + 1313519016, 4));
                          v737 = v735 ^ (v1265 * __ROR4__(v736 ^ HIDWORD(v1275), 24) - __ROR4__(v736, 30));
                          v738 = v736 ^ (WORD1(v1275) * __ROR4__(HIDWORD(v1275) - v737, 11) - __ROR4__(v737, 12));
                          v690 = (unsigned __int8 *)v1269;
                          v739 = v737 ^ (v738 >> 8) ^ (WORD2(v1275) * (v738 ^ WORD1(v1275)));
                          v740 = v738 ^ v711;
                          v710 = v1265;
                          v697 = v709 ^ v739;
                          v706[3] = v709 ^ v739;
                          v704 = v708 ^ v739 ^ v740;
                          LOBYTE(v723) = __ROR4__(v709 ^ v739, 8);
                          v709 = v712;
                          v706[7] = v704;
                          v708 = v713;
                          v706[2] = v723;
                          v706[6] = __ROR4__(v704, 8);
                          v706[1] = __ROR4__(v697, 16);
                          v706[5] = __ROR4__(v704, 16);
                          *v706 = __ROR4__(v697, 24);
                          v706[4] = __ROR4__(v704, 24);
                          v706 += 8;
                          --v707;
                        }
                        while ( v707 );
                        v683 = (unsigned int *)v1273;
                        v688 = v1267;
                        v682 = (int *)v1273;
                        v629 = (int *)dwBytes;
                        v633 = (_OWORD *)v1295;
                        v685 = (char *)lpMem;
                        v705 = HIDWORD(v1260);
                      }
                      *(_QWORD *)&v685[v705] = v688;
                      v741 = GetProcessHeap();
                      v742 = HeapAlloc(v741, 8u, 0x30uLL);
                      v1273 = v742;
                      v743 = v742;
                      if ( v742 )
                      {
                        v1271 = v742;
                        *v742 = (_DWORD)Src;
                        v745 = GetProcessHeap();
                        v746 = HeapAlloc(v745, 8u, (unsigned int)Src);
                        if ( !v746 )
                          goto LABEL_986;
                        *((_QWORD *)v743 + 1) = v746;
                        memcpy_0(v746, lpMem, (unsigned int)Src);
                        v743[4] = 160;
                        v747 = GetProcessHeap();
                        v748 = HeapAlloc(v747, 8u, 0xA0uLL);
                        if ( !v748 )
                          goto LABEL_986;
                        *((_QWORD *)v743 + 3) = v748;
                        *v748 = xmmword_1807241B0;
                        v748[1] = xmmword_1807241C0;
                        v748[2] = xmmword_1807241D0;
                        v748[3] = xmmword_1807241E0;
                        v748[4] = xmmword_1807241F0;
                        v748[5] = xmmword_180724200;
                        v748[6] = xmmword_180724210;
                        v748[7] = xmmword_180724220;
                        v748[8] = xmmword_180724230;
                        v748[9] = xmmword_180724240;
                        v743[8] = 8;
                        v749 = GetProcessHeap();
                        v750 = HeapAlloc(v749, 8u, 8uLL);
                        if ( v750 )
                        {
                          *((_QWORD *)v743 + 5) = v750;
                          v744 = 0;
                          *v750 = qword_180724250;
                          v682 = (int *)v1273;
                          v1273 = 0LL;
                        }
                        else
                        {
LABEL_986:
                          v744 = -1073741801;
                          v751 = v1271;
                          v1273 = 0LL;
                          v1269 = (void *)*((_QWORD *)v1271 + 1);
                          if ( v1269 )
                          {
                            v752 = GetProcessHeap();
                            HeapFree(v752, 0, v1269);
                            v751 = v1271;
                            *((_QWORD *)v1271 + 1) = 0LL;
                          }
                          v1269 = (void *)*((_QWORD *)v751 + 3);
                          if ( v1269 )
                          {
                            v753 = GetProcessHeap();
                            HeapFree(v753, 0, v1269);
                            v751 = v1271;
                            *((_QWORD *)v1271 + 3) = 0LL;
                          }
                          v1269 = (void *)*((_QWORD *)v751 + 5);
                          if ( v1269 )
                          {
                            v754 = GetProcessHeap();
                            HeapFree(v754, 0, v1269);
                            *((_QWORD *)v1271 + 5) = 0LL;
                          }
                          v755 = GetProcessHeap();
                          HeapFree(v755, 0, v1271);
                        }
                      }
                      else
                      {
                        v744 = -1073741801;
                        v1273 = 0LL;
                      }
                      v1294 = v682;
                      v756 = GetProcessHeap();
                      HeapFree(v756, 0, lpMem);
                      v757 = v1273;
                      if ( v1273 )
                      {
                        v1269 = (void *)*((_QWORD *)v1273 + 1);
                        if ( v1269 )
                        {
                          v758 = GetProcessHeap();
                          HeapFree(v758, 0, v1269);
                          v757 = v1273;
                          *((_QWORD *)v1273 + 1) = 0LL;
                        }
                        v1269 = (void *)*((_QWORD *)v757 + 3);
                        if ( v1269 )
                        {
                          v759 = GetProcessHeap();
                          HeapFree(v759, 0, v1269);
                          v757 = v1273;
                          *((_QWORD *)v1273 + 3) = 0LL;
                        }
                        v1269 = (void *)*((_QWORD *)v757 + 5);
                        if ( v1269 )
                        {
                          v760 = GetProcessHeap();
                          HeapFree(v760, 0, v1269);
                          *((_QWORD *)v1273 + 5) = 0LL;
                        }
                        v761 = GetProcessHeap();
                        HeapFree(v761, 0, v1273);
                      }
                      else
                      {
                        v1294 = v682;
                      }
                      v20 = v744 | 0x10000000;
                      if ( v20 < 0 )
                        goto LABEL_1183;
                      v762 = *v682;
                      LODWORD(v1263) = 0;
                      HIDWORD(v1260) = 4;
                      v764 = RtlUIntAdd(4u, v762, (int *)&v1260 + 1);
                      if ( v764 >= 0 )
                      {
                        v764 = RtlUIntAdd(HIDWORD(v1260), v763, (int *)&v1260 + 1);
                        if ( v764 >= 0 )
                        {
                          v764 = RtlUIntAdd(HIDWORD(v1260), v682[4], (int *)&v1260 + 1);
                          if ( v764 >= 0 )
                          {
                            v764 = RtlUIntAdd(HIDWORD(v1260), v765, (int *)&v1260 + 1);
                            if ( v764 >= 0 )
                            {
                              v764 = RtlUIntAdd(HIDWORD(v1260), v682[8], (int *)&v1260 + 1);
                              if ( v764 >= 0 )
                              {
                                v766 = HIDWORD(v1260);
                                v767 = GetProcessHeap();
                                v768 = HeapAlloc(v767, 8u, v766);
                                v1287 = (SIZE_T)v768;
                                if ( !v768 )
                                  goto LABEL_1182;
                                v769 = (const void **)v1294;
                                v1273 = v768;
                                *v768 = *(_DWORD *)v1294;
                                v764 = RtlULongLongAdd((unsigned __int64)v768, 4LL, (__int64 *)&v1273);
                                if ( v764 < 0 )
                                  goto LABEL_1017;
                                memcpy_0(v1273, v769[1], *(unsigned int *)v769);
                                v764 = RtlULongLongAdd(
                                         (unsigned __int64)v1273,
                                         *(unsigned int *)v769,
                                         (__int64 *)&v1273);
                                if ( v764 < 0 )
                                  goto LABEL_1017;
                                v770 = v1273;
                                *(_DWORD *)v1273 = *((_DWORD *)v769 + 4);
                                v764 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (__int64 *)&v1273);
                                if ( v764 < 0
                                  || (memcpy_0(v1273, v769[3], *((unsigned int *)v769 + 4)),
                                      v764 = RtlULongLongAdd(
                                               (unsigned __int64)v1273,
                                               *((unsigned int *)v769 + 4),
                                               (__int64 *)&v1273),
                                      v764 < 0)
                                  || (v771 = v1273,
                                      *(_DWORD *)v1273 = *((_DWORD *)v769 + 8),
                                      v764 = RtlULongLongAdd((unsigned __int64)v771, 4LL, (__int64 *)&v1273),
                                      v764 < 0)
                                  || (memcpy_0(v1273, v769[5], *((unsigned int *)v769 + 8)),
                                      v764 = RtlULongLongAdd(
                                               (unsigned __int64)v1273,
                                               *((unsigned int *)v769 + 8),
                                               (__int64 *)&v1273),
                                      v764 < 0) )
                                {
LABEL_1017:
                                  v772 = GetProcessHeap();
                                  HeapFree(v772, 0, (LPVOID)v1287);
                                }
                                else
                                {
                                  v1268 = (LPVOID)v1287;
                                  LODWORD(v1263) = HIDWORD(v1260);
                                }
                              }
                            }
                          }
                        }
                      }
                      v20 = v764 | 0x10000000;
                      if ( v20 < 0 )
                        goto LABEL_1183;
                      v1307 = 64;
                      v20 = RtlUIntAdd(0x40u, 8, &v1307);
                      if ( v20 < 0 )
                        goto LABEL_1183;
                      v774 = (int *)v1285[1];
                      if ( !v1285[1] || LODWORD(v1285[0]) <= 1 )
                        goto LABEL_1034;
                      for ( i2 = 0; !i2; i2 = 1 )
                      {
                        v776 = (unsigned int *)(v774 + 1);
                        if ( v774 + 1 >= v774 )
                        {
                          v774 = (int *)((char *)v774 + (unsigned int)*v774 + 4);
                          if ( v774 >= (int *)v776 )
                            continue;
                        }
                        v20 = -1073741675;
                        goto LABEL_1028;
                      }
                      v779 = *v774;
                      v20 = RtlULongLongAdd((unsigned __int64)v774, v773, (__int64 *)&v1269);
                      if ( v20 < 0 )
                        goto LABEL_1028;
                      v780 = (LPVOID)v1285[1];
                      if ( v1285[1] && LODWORD(v1285[0]) > 2 )
                      {
                        v1271 = (LPVOID)v1285[1];
                        for ( i3 = 0; i3 < 2; i3 = v783 + 1 )
                        {
                          v20 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v1271);
                          if ( v20 < 0 )
                            goto LABEL_1028;
                          v20 = RtlULongLongAdd((unsigned __int64)v1271, v782, (__int64 *)&v1271);
                          if ( v20 < 0 )
                            goto LABEL_1028;
                          v780 = v1271;
                        }
                        v20 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v1271);
                        if ( v20 >= 0 )
                        {
                          HIDWORD(v1260) = v784;
                          v20 = RtlUIntAdd(v784, v1307, (int *)&v1260 + 1);
                          if ( v20 < 0
                            || (v20 = RtlUIntAdd(HIDWORD(v1260), v785, (int *)&v1260 + 1), v20 < 0)
                            || (v20 = RtlUIntAdd(HIDWORD(v1260), v779, (int *)&v1260 + 1), v20 < 0)
                            || (v20 = RtlUIntAdd(HIDWORD(v1260), v786, (int *)&v1260 + 1), v20 < 0)
                            || (v20 = RtlUIntAdd(HIDWORD(v1260), v787, (int *)&v1260 + 1), v20 < 0) )
                          {
                            LODWORD(v1260) = 0;
                            goto LABEL_1183;
                          }
                          LODWORD(v1260) = HIDWORD(v1260);
                          if ( HIDWORD(v1260) > 0x400000 )
                          {
                            v20 = -2147418113;
                            goto LABEL_1183;
                          }
                          v777 = HIDWORD(v1260);
                          v778 = GetProcessHeap();
                          v683 = (unsigned int *)HeapAlloc(v778, 8u, v777);
                          if ( v683 )
                          {
                            v1314 = 0LL;
                            v1322 = 0LL;
                            v1323 = 0LL;
                            if ( !v1268 )
                            {
                              v20 = -2147024809;
                              goto LABEL_1183;
                            }
                            *(_QWORD *)&v1322 = v1268;
                            LODWORD(v1323) = v1263;
                            *(_QWORD *)((char *)&v1323 + 4) = (unsigned int)v1260;
                            *((_QWORD *)&v1322 + 1) = v683;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1314)
                              && (v789 = GetProcAddress(v1314, "NtQuerySystemInformation")) != 0LL )
                            {
                              v790 = ((__int64 (__fastcall *)(__int64, __int128 *))v789)(134LL, &v1322);
                              v20 = v790 | 0x10000000;
                              if ( v790 >= 0 )
                              {
                                v791 = DWORD1(v1323);
                                goto LABEL_1063;
                              }
                            }
                            else
                            {
                              v788 = GetLastError();
                              v20 = v788;
                              if ( v788 > 0 )
                                v20 = (unsigned __int16)v788 | 0x80070000;
                              if ( v20 >= 0 )
                              {
                                v20 = -2147467259;
                                goto LABEL_1183;
                              }
                            }
                            if ( v20 == -805306333 )
                            {
                              v20 = -2147024774;
                              goto LABEL_1183;
                            }
                            if ( v20 >= 0 )
                            {
                              v791 = v1260;
LABEL_1063:
                              v1261 = 0;
                              v1273 = v683;
                              if ( v791 < 4 )
                              {
LABEL_1064:
                                v20 = -805306306;
                                goto LABEL_1183;
                              }
                              v793 = RtlULongLongAdd((unsigned __int64)v683, 4LL, (__int64 *)&v1273);
                              if ( v793 >= 0 )
                              {
                                v793 = RtlUIntAdd(0, v792, (int *)&v1261);
                                if ( v793 < 0 )
                                {
                                  v812 = v794;
LABEL_1106:
                                  v1273 = v683;
LABEL_1107:
                                  v20 = v793 | 0x10000000;
                                  if ( v20 < 0 )
                                    goto LABEL_1183;
                                  if ( !v812 || (v1281 = *((_QWORD *)v812 + 1)) == 0 || !*v812 )
                                  {
                                    v20 = -805306355;
LABEL_1140:
                                    v1278 = 0LL;
                                    goto LABEL_1183;
                                  }
                                  v1275 = (LPVOID)(*v812 - 8LL);
                                  v825 = (unsigned __int64)v1275;
                                  v1278 = DirectUI::HAlloc((DirectUI *)v1275);
                                  v826 = (DirectUI *)v1278;
                                  if ( !v1278 )
                                  {
LABEL_1139:
                                    v20 = -805306367;
                                    goto LABEL_1140;
                                  }
                                  v827 = 0;
                                  v1267 = 0;
                                  v1276 = 0x7F1137FAB69605ELL;
                                  Src = (void *)v1281;
                                  v1287 = (SIZE_T)v1278;
                                  v828 = v825 & 7;
                                  if ( (v825 & 7) != 0 )
                                  {
                                    v829 = 0;
                                    v830 = 0;
                                    v1260 = 0LL;
                                    v831 = (unsigned __int8 *)Src;
                                    do
                                    {
                                      v832 = *v831++;
                                      LODWORD(v1263) = 8 * v830;
                                      if ( (unsigned int)v830 >= 4 )
                                      {
                                        v833 = v1260;
                                        v829 |= v832 << (56 - v1263);
                                      }
                                      else
                                      {
                                        v833 = (v832 << (24 - v1263)) | v1260;
                                        LODWORD(v1260) = v833;
                                      }
                                      ++v830;
                                    }
                                    while ( v830 < (int)v828 );
                                    Src = v831;
                                    HIDWORD(v1260) = v829;
                                    LODWORD(v1263) = 0;
                                    v834 = v833 ^ 0x92F65A5;
                                    v835 = v829 ^ 0x699A899C;
                                    v836 = v833 ^ 0x92F65A5;
                                    v837 = v835;
                                    if ( (v825 & 7) != 0 )
                                    {
                                      v838 = v1278;
                                      do
                                      {
                                        v1269 = v838 + 1;
                                        if ( (unsigned int)v1263 >= 4 )
                                        {
                                          v837 = __ROR4__(v837, 24);
                                          v839 = v837;
                                        }
                                        else
                                        {
                                          v836 = __ROR4__(v836, 24);
                                          v839 = v836;
                                        }
                                        *v838 = v839;
                                        LODWORD(v1263) = v1263 + 1;
                                        v838 = v1269;
                                      }
                                      while ( (int)v1263 < (int)v828 );
                                      v1287 = (SIZE_T)v1269;
                                    }
                                    if ( (unsigned int)v828 <= 4 )
                                    {
                                      v840 = 0;
                                      if ( (unsigned int)v828 < 4 )
                                      {
                                        v828 = (unsigned int)(8 * v828);
                                        v834 = v834 >> (32 - v828) << (32 - v828);
                                      }
                                    }
                                    else
                                    {
                                      v828 = (unsigned int)(8 * v828);
                                      v840 = v835 >> (64 - v828) << (64 - v828);
                                    }
                                  }
                                  else
                                  {
                                    v840 = 0;
                                    v1260 = 0xFFFFFFFF00000000uLL;
                                    v834 = 0;
                                  }
                                  v1269 = (void *)(v825 >> 3);
                                  if ( v825 >> 3 )
                                  {
                                    v841 = (unsigned __int8 *)Src;
                                    v842 = (_BYTE *)v1287;
                                    v843 = (char *)v1269;
                                    v844 = v1260;
                                    LODWORD(v1263) = WORD2(v1276);
                                    v1265 = 24670;
                                    v845 = HIDWORD(v1260);
                                    LODWORD(v1270) = HIDWORD(v1276) ^ 0xAB69605E;
                                    do
                                    {
                                      v846 = v841[1];
                                      v847 = *v841;
                                      v848 = v841[4];
                                      v841 += 8;
                                      v849 = *(v841 - 5) | ((*(v841 - 6) | ((v846 | (v847 << 8)) << 8)) << 8);
                                      v850 = *(v841 - 1) | ((*(v841 - 2) | ((*(v841 - 3) | (v848 << 8)) << 8)) << 8);
                                      v851 = v840 ^ v850 ^ HIDWORD(v1276) ^ v834 ^ v849 ^ 0xAB69605E;
                                      v852 = v834 ^ v849 ^ (__ROR4__(v851, 22) + v1263 * __ROR4__(v851 + 1419157410, 27));
                                      v853 = v851 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) + v852, 9)
                                                   - __ROR4__(v852, 30));
                                      v854 = v852 ^ (v1265 * (v853 - v1263) - (v853 >> 13));
                                      v855 = v853 ^ (HIWORD(v1276) * __ROR4__(WORD1(v1276) ^ v854, 26)
                                                   - __ROR4__(v854, 30));
                                      v856 = v854 ^ (HIDWORD(v1276) - (v855 ^ 0xAB69605E));
                                      v857 = v855 ^ (WORD1(v1276) * (v856 ^ v1263)) ^ __ROR4__(v856, 6);
                                      v858 = v856 ^ (__ROR4__(v857, 30) + v1265 * __ROR4__(v857 + HIDWORD(v1276), 15));
                                      v859 = v857 ^ (HIWORD(v1276) * __ROR4__(v858 + 1419157410, 14) - __ROR4__(v858, 24));
                                      v860 = v858 ^ __ROR4__(v859, 10) ^ (v1263 * __ROR4__(v859 ^ 0xAB69605E, 12));
                                      v861 = v859 ^ (v860 >> 10) ^ (WORD1(v1276) * (v860 ^ HIWORD(v1276)));
                                      v862 = v860 ^ (HIWORD(v1276) * (v1265 + __ROR4__(~v861, 5)));
                                      v863 = v861 ^ (v862 - HIWORD(v1276)) ^ 0xAB69605E;
                                      v864 = v862 ^ ((v863 >> 2) + v1263 * __ROR4__(v863 ^ HIWORD(v1276), 30));
                                      v865 = v863 ^ (__ROR4__(v864, 25)
                                                   + WORD1(v1276) * __ROR4__(v864 - HIDWORD(v1276), 6));
                                      v866 = v864 ^ (v1265 * (v1263 ^ v865) + __ROR4__(v865, 9));
                                      v867 = v865 ^ (__ROR4__(v866, 25)
                                                   + HIWORD(v1276) * __ROR4__(WORD1(v1276) ^ v866, 27));
                                      v868 = v866 ^ v867 ^ (unsigned int)v1270;
                                      v869 = v867 ^ (v1263 * (__ROR4__(v868, 3) - WORD1(v1276)));
                                      v870 = v868 ^ (v1265 * __ROR4__(v869 - HIDWORD(v1276), 1) - __ROR4__(v869, 6));
                                      v828 = v869 ^ (__ROR4__(v870, 18)
                                                   + (unsigned int)HIWORD(v1276) * __ROR4__(v870 - 1419157410, 29));
                                      v871 = v870 ^ (v1263 * __ROR4__(v828 - 1419157410, 17) - __ROR4__(v828, 14));
                                      v872 = v828 ^ (v871 >> 3) ^ (WORD1(v1276) * (v871 ^ v1265));
                                      v873 = v872 ^ HIDWORD(v1276);
                                      v840 = v845 ^ v872;
                                      v845 = v850;
                                      v834 = v844 ^ v871 ^ __ROR4__(
                                                             v828 ^ (v871 >> 3) ^ (WORD1(v1276) * (v871 ^ v1265)),
                                                             30) ^ (v1265 * __ROR4__(v873, 28));
                                      v844 = v849;
                                      v842[3] = v834;
                                      v842[7] = v840;
                                      v842[2] = __ROR4__(v834, 8);
                                      v842[6] = __ROR4__(v840, 8);
                                      v842[1] = __ROR4__(v834, 16);
                                      v842[5] = __ROR4__(v840, 16);
                                      *v842 = __ROR4__(v834, 24);
                                      v842[4] = __ROR4__(v840, 24);
                                      v842 += 8;
                                      --v843;
                                    }
                                    while ( v843 );
                                    v827 = v1267;
                                    v629 = (int *)dwBytes;
                                    v683 = (unsigned int *)v1273;
                                    v633 = (_OWORD *)v1295;
                                    v812 = (unsigned int *)v1266;
                                    v826 = (DirectUI *)v1278;
                                    v825 = (unsigned __int64)v1275;
                                  }
                                  for ( i4 = 0LL; i4 < v825; ++i4 )
                                    v827 ^= *((_BYTE *)v826 + i4);
                                  if ( v827 != *(_QWORD *)(v825 + v1281) )
                                  {
                                    DirectUI::HFree(v826, (void *)v828);
                                    goto LABEL_1139;
                                  }
                                  v1266 = v812;
                                  v1265 = 0;
                                  v1271 = v826;
                                  if ( (unsigned int)v825 < 4 )
                                    goto LABEL_1142;
                                  v875 = RtlULongLongAdd((unsigned __int64)v826, 4LL, (__int64 *)&v1271);
                                  if ( v875 >= 0 )
                                  {
                                    v875 = RtlUIntAdd(0, v876, (int *)&v1265);
                                    if ( v875 >= 0 )
                                    {
                                      if ( (unsigned int)v1275 - v1265 >= v879 )
                                      {
                                        HIDWORD(v1260) = *(_DWORD *)v1271;
                                        v875 = RtlULongLongAdd((unsigned __int64)v1271, 4LL, (__int64 *)&v1271);
                                        if ( v875 < 0 )
                                          goto LABEL_1179;
                                        v875 = RtlUIntAdd(v1265, v880, (int *)&v1265);
                                        if ( v875 < 0 )
                                          goto LABEL_1179;
                                        if ( (unsigned int)v1275 - v1265 >= HIDWORD(v1260) )
                                        {
                                          v875 = RtlUIntAdd(v1265, SHIDWORD(v1260), (int *)&v1265);
                                          if ( v875 < 0 )
                                            goto LABEL_1179;
                                          Src = v881;
                                          if ( (char *)((unsigned __int64)v1278 + (unsigned int)v1275) >= &v881[(_QWORD)v1271]
                                            && (unsigned __int64)(unsigned int)v1275
                                             + (_BYTE *)v1278
                                             - (_BYTE *)v1271
                                             - (_QWORD)v881 < 8 )
                                          {
                                            LODWORD(v1270) = *(_DWORD *)v1278;
                                            v1287 = 0LL;
                                            v1281 = 0LL;
                                            Size = 0LL;
                                            LODWORD(v1260) = 0;
                                            if ( v1271 )
                                            {
                                              v1269 = v1271;
                                              v882 = RtlULongLongAdd(
                                                       (unsigned __int64)v1271,
                                                       (__int64)v881,
                                                       (__int64 *)&v1287);
                                              v1266 = v812;
                                              v875 = v882;
                                              v1294 = v883;
                                              v1262 = v884;
                                              if ( v882 >= 0 )
                                              {
                                                v885 = v1287;
                                                v886 = (unsigned __int64)v1269;
                                                while ( v886 < v885 )
                                                {
                                                  v875 = RtlULongLongAdd(v886, 4LL, (__int64 *)&v1281);
                                                  if ( v875 < 0 )
                                                    goto LABEL_1165;
                                                  if ( v1281 > v888 )
                                                    goto LABEL_1164;
                                                  v889 = *v887;
                                                  LODWORD(v1263) = 0;
                                                  v875 = RtlUIntAdd(4u, v889, (int *)&v1263);
                                                  if ( v875 < 0 )
                                                    goto LABEL_1180;
                                                  v875 = RtlULongLongAdd(v890, (unsigned int)v1263, (__int64 *)&Size);
                                                  if ( v875 < 0 )
                                                    goto LABEL_1165;
                                                  v886 = Size;
                                                  if ( Size > v885 )
                                                    goto LABEL_1164;
                                                  LODWORD(v1260) = v1260 + 1;
                                                }
                                                if ( v886 == v885 )
                                                  goto LABEL_1170;
LABEL_1164:
                                                v875 = -1073741811;
                                                goto LABEL_1180;
                                              }
LABEL_1165:
                                              v891 = HIDWORD(v1263);
                                            }
                                            else
                                            {
                                              v875 = 0;
                                              v1266 = v812;
                                              v1294 = v878;
                                              v1262 = v877;
LABEL_1170:
                                              v892 = 0LL;
                                              v1287 = 0LL;
                                              if ( HIDWORD(v1260) )
                                              {
                                                v893 = GetProcessHeap();
                                                v894 = Src;
                                                v892 = HeapAlloc(v893, 8u, (SIZE_T)Src);
                                                v1287 = (SIZE_T)v892;
                                                if ( !v892 )
                                                {
                                                  v875 = -1073741801;
                                                  goto LABEL_1180;
                                                }
                                                v875 = 0;
                                              }
                                              else
                                              {
                                                v894 = Src;
                                              }
                                              if ( v1271 )
                                                memcpy_0(v892, v1271, (size_t)v894);
                                              v1272 = (LPVOID)v1287;
                                              v891 = v1260;
                                              HIDWORD(v1263) = v1260;
                                            }
                                            if ( v875 < 0 || (_DWORD)v1270 == v891 )
                                              goto LABEL_1180;
LABEL_1142:
                                            v875 = -1073741762;
LABEL_1180:
                                            v20 = v875 | 0x10000000;
                                            goto LABEL_1183;
                                          }
                                        }
                                      }
                                      v875 = -1073741762;
                                    }
                                  }
LABEL_1179:
                                  v1262 = v877;
                                  v1294 = v878;
                                  v1266 = v812;
                                  goto LABEL_1180;
                                }
                                v796 = *v683;
                                LODWORD(v1270) = v796;
                                if ( v795 - v1261 < (unsigned int)v796 )
                                  goto LABEL_1064;
                                v1281 = (SIZE_T)v1273;
                                v1287 = v796;
                                v793 = RtlULongLongAdd((unsigned __int64)v1273, (unsigned int)v796, (__int64 *)&v1273);
                                if ( v793 >= 0 )
                                {
                                  v793 = RtlUIntAdd(v1261, v797, (int *)&v1261);
                                  if ( v793 >= 0 )
                                  {
                                    if ( v798 - v1261 < 4 )
                                      goto LABEL_1064;
                                    LODWORD(v1260) = *(_DWORD *)v1273;
                                    v793 = RtlULongLongAdd((unsigned __int64)v1273, 4LL, (__int64 *)&v1273);
                                    if ( v793 >= 0 )
                                    {
                                      v793 = RtlUIntAdd(v1261, v799, (int *)&v1261);
                                      if ( v793 >= 0 )
                                      {
                                        if ( v800 - v1261 < (unsigned int)v801 )
                                          goto LABEL_1064;
                                        Src = v1273;
                                        Size = v801;
                                        v793 = RtlULongLongAdd(
                                                 (unsigned __int64)v1273,
                                                 (unsigned int)v801,
                                                 (__int64 *)&v1273);
                                        if ( v793 >= 0 )
                                        {
                                          v793 = RtlUIntAdd(v1261, v802, (int *)&v1261);
                                          if ( v793 >= 0 )
                                          {
                                            if ( v803 - v1261 < 4 )
                                              goto LABEL_1064;
                                            LODWORD(v1263) = *(_DWORD *)v1273;
                                            v793 = RtlULongLongAdd((unsigned __int64)v1273, 4LL, (__int64 *)&v1273);
                                            if ( v793 >= 0 )
                                            {
                                              v793 = RtlUIntAdd(v1261, v804, (int *)&v1261);
                                              if ( v793 >= 0 )
                                              {
                                                if ( v805 - v1261 < v806 )
                                                  goto LABEL_1064;
                                                v793 = RtlUIntAdd(v1261, v806, (int *)&v1261);
                                                if ( v793 >= 0 )
                                                {
                                                  if ( v807 != v1261
                                                    || (unsigned int)(v796 + v808 + v1260) + 12LL != v807 )
                                                  {
                                                    goto LABEL_1064;
                                                  }
                                                  v809 = GetProcessHeap();
                                                  v810 = HeapAlloc(v809, 8u, 0x30uLL);
                                                  v1271 = v810;
                                                  v811 = v810;
                                                  if ( v810 )
                                                  {
                                                    v812 = 0LL;
                                                    v1266 = 0LL;
                                                    if ( v1281 )
                                                    {
                                                      *(_DWORD *)v810 = (_DWORD)v1270;
                                                      v813 = GetProcessHeap();
                                                      v814 = HeapAlloc(v813, 8u, v1287);
                                                      if ( !v814 )
                                                        goto LABEL_1094;
                                                      v811[1] = v814;
                                                      memcpy_0(v814, (const void *)v1281, v1287);
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v810 = 0;
                                                      v810[1] = 0LL;
                                                    }
                                                    if ( !Src )
                                                    {
                                                      *((_DWORD *)v811 + 4) = 0;
                                                      v811[3] = 0LL;
LABEL_1092:
                                                      if ( v1273 )
                                                      {
                                                        v817 = (unsigned int)v1263;
                                                        *((_DWORD *)v811 + 8) = v1263;
                                                        v1287 = v817;
                                                        v818 = GetProcessHeap();
                                                        v819 = HeapAlloc(v818, 8u, v1287);
                                                        if ( !v819 )
                                                          goto LABEL_1094;
                                                        v811[5] = v819;
                                                        memcpy_0(v819, v1273, v1287);
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v811 + 8) = 0;
                                                        v811[5] = 0LL;
                                                      }
                                                      v1266 = v811;
                                                      v793 = 0;
                                                      v1273 = v683;
                                                      v812 = (unsigned int *)v1266;
                                                      goto LABEL_1107;
                                                    }
                                                    *((_DWORD *)v811 + 4) = v1260;
                                                    v815 = GetProcessHeap();
                                                    v816 = HeapAlloc(v815, 8u, Size);
                                                    if ( v816 )
                                                    {
                                                      v811[3] = v816;
                                                      memcpy_0(v816, Src, Size);
                                                      goto LABEL_1092;
                                                    }
LABEL_1094:
                                                    v793 = -1073741801;
                                                    v820 = v1271;
                                                    v1273 = v683;
                                                    v1269 = (void *)*((_QWORD *)v1271 + 1);
                                                    if ( v1269 )
                                                    {
                                                      v821 = GetProcessHeap();
                                                      HeapFree(v821, 0, v1269);
                                                      v820 = v1271;
                                                      *((_QWORD *)v1271 + 1) = 0LL;
                                                    }
                                                    v1269 = (void *)*((_QWORD *)v820 + 3);
                                                    if ( v1269 )
                                                    {
                                                      v822 = GetProcessHeap();
                                                      HeapFree(v822, 0, v1269);
                                                      v820 = v1271;
                                                      *((_QWORD *)v1271 + 3) = 0LL;
                                                    }
                                                    v1269 = (void *)*((_QWORD *)v820 + 5);
                                                    if ( v1269 )
                                                    {
                                                      v823 = GetProcessHeap();
                                                      HeapFree(v823, 0, v1269);
                                                      *((_QWORD *)v1271 + 5) = 0LL;
                                                    }
                                                    v824 = GetProcessHeap();
                                                    HeapFree(v824, 0, v1271);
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
                              v812 = (unsigned int *)v1266;
                              goto LABEL_1106;
                            }
LABEL_1183:
                            v686 = v1262;
                            if ( !v1262 )
                              goto LABEL_1185;
                            goto LABEL_1184;
                          }
                          v683 = 0LL;
LABEL_1182:
                          v20 = -805306345;
                          goto LABEL_1183;
                        }
                      }
                      else
                      {
LABEL_1034:
                        v20 = -1073741811;
                      }
LABEL_1028:
                      LODWORD(v1260) = 0;
                      goto LABEL_1183;
                    }
                  }
LABEL_1288:
                  v942 = (void *)v1285[1];
                  v1285[0] = 0LL;
                  if ( v1285[1] )
                  {
                    v943 = GetProcessHeap();
                    HeapFree(v943, 0, v942);
                    v1285[1] = 0LL;
                  }
                  v944 = v1272;
                  if ( v1272 )
                  {
                    v945 = GetProcessHeap();
                    HeapFree(v945, 0, v944);
                  }
                  if ( v633 )
                  {
                    v946 = GetProcessHeap();
                    HeapFree(v946, 0, v633);
                  }
                  if ( v630 )
                  {
                    v947 = GetProcessHeap();
                    HeapFree(v947, 0, v630);
                  }
                  if ( v20 < 0 )
                  {
                    LocalFree(v629);
                    v629 = 0LL;
                    v972 = 0;
                    goto LABEL_1664;
                  }
                  if ( !v1298 )
                  {
LABEL_1322:
                    if ( v1300 != 4 )
                    {
                      v972 = v1301;
                      goto LABEL_1665;
                    }
                    v972 = *v629;
LABEL_1664:
                    if ( !v629 )
                    {
LABEL_1667:
                      v1256 = VolumeFlags;
                      if ( (VolumeFlags & 0x20000) != 0 )
                      {
                        v1257 = SHRestricted(REST_NOENCRYPTION);
                        v1258 = v1312;
                        if ( !v1257 )
                        {
                          if ( v1305 )
                            *((_BYTE *)v1312 + 40) = 1;
                          if ( v972 )
                            *((_BYTE *)v1258 + 41) = 1;
                        }
                      }
                      else
                      {
                        v1258 = v1312;
                      }
                      *((_BYTE *)v1258 + 42) = 0;
                      if ( *((_BYTE *)v1258 + 40)
                        || *((_BYTE *)v1258 + 41)
                        || *(_DWORD *)(*((_QWORD *)v1258 + 161) + 660LL) )
                      {
                        *((_BYTE *)v1258 + 42) = 1;
                      }
                      if ( (v1256 & 0x40) != 0 )
                        *((_DWORD *)v1258 + 11) = 1;
                      return 0LL;
                    }
LABEL_1665:
                    LocalFree(v629);
                    goto LABEL_1667;
                  }
                  v948 = 0LL;
                  v949 = 0LL;
                  v1262 = 0LL;
                  *(_OWORD *)v1292 = 0LL;
                  v950 = GetProcessHeap();
                  v951 = HeapAlloc(v950, 8u, 0xA0uLL);
                  v1295 = (SIZE_T)v951;
                  v952 = v951;
                  if ( !v951 )
                  {
                    v953 = 0LL;
LABEL_1314:
                    v967 = (void *)v1292[1];
                    v1292[0] = 0LL;
                    if ( v1292[1] )
                    {
                      v968 = GetProcessHeap();
                      HeapFree(v968, 0, v967);
                      v1292[1] = 0LL;
                    }
                    if ( v949 )
                    {
                      v969 = GetProcessHeap();
                      HeapFree(v969, 0, v949);
                    }
                    if ( v953 )
                    {
                      v970 = GetProcessHeap();
                      HeapFree(v970, 0, v953);
                    }
                    if ( v948 )
                    {
                      v971 = GetProcessHeap();
                      HeapFree(v971, 0, v948);
                    }
                    goto LABEL_1322;
                  }
                  *v951 = xmmword_180724110;
                  v951[1] = xmmword_180724120;
                  v951[2] = xmmword_180724130;
                  v951[3] = xmmword_180724140;
                  v951[4] = xmmword_180724150;
                  v951[5] = xmmword_180724160;
                  v951[6] = xmmword_180724170;
                  v951[7] = xmmword_180724180;
                  v951[8] = xmmword_180724190;
                  v951[9] = xmmword_1807241A0;
                  v954 = GetProcessHeap();
                  v955 = HeapAlloc(v954, 8u, 8uLL);
                  v1275 = v955;
                  v956 = v955;
                  if ( !v955 )
                  {
LABEL_1312:
                    v953 = v952;
LABEL_1313:
                    v949 = v1262;
                    goto LABEL_1314;
                  }
                  *v955 = qword_180724108;
                  v1269 = (void *)__rdtsc();
                  v1260 = 0LL;
                  if ( (int)RtlUIntAdd(4u, 4, (int *)&v1260) >= 0 && (int)RtlUIntAdd(0, v1260, (int *)&v1260 + 1) >= 0 )
                  {
                    LODWORD(v1260) = v957;
                    if ( (int)RtlUIntAdd(4u, 160, (int *)&v1260) >= 0 )
                    {
                      v958 = RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1);
                      if ( (v959 | v958) >= 0 )
                      {
                        LODWORD(v1260) = 0;
                        if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) >= 0 )
                        {
                          v960 = RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1);
                          if ( (v961 | v960) >= 0 )
                          {
                            LODWORD(v1260) = 0;
                            if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) >= 0 )
                            {
                              v962 = RtlUIntAdd(HIDWORD(v1260), v1260, (int *)&v1260 + 1);
                              if ( (v963 | v962) >= 0 )
                              {
                                HIDWORD(v1292[0]) = HIDWORD(v1260);
                                v964 = HIDWORD(v1260);
                                v965 = GetProcessHeap();
                                v966 = HeapAlloc(v965, 8u, v964);
                                if ( v966 )
                                {
                                  v1292[1] = (size_t)v966;
                                  v1287 = 0LL;
                                  LODWORD(v1292[0]) = 0;
                                  LODWORD(v1288) = 0;
                                  v1279 = (SIZE_T)v966;
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v966, 4LL, (__int64 *)&v1288) >= 0
                                    && (unsigned __int64)(v973 + 2) <= v1292[1] + HIDWORD(v1292[0]) )
                                  {
                                    v974 = v1288;
                                    *v973 = 4;
                                    *v974 = 4;
                                    v975 = 0;
                                    v976 = (int *)v1292[1];
                                    v977 = ++LODWORD(v1292[0]);
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( v1292[1] )
                                    {
                                      v1279 = v1292[1];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v975;
                                        if ( v975 >= v977 )
                                          break;
                                        v978 = *v976;
                                        LODWORD(v1260) = 0;
                                        v948 = v956;
                                        v953 = v952;
                                        if ( (int)RtlUIntAdd(4u, v978, (int *)&v1260) < 0
                                          || (int)RtlULongLongAdd(v979, (unsigned int)v1260, (__int64 *)&v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v976 = (int *)v1279;
                                        v975 = HIDWORD(v1263) + 1;
                                      }
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v976, 4LL, (__int64 *)&v1288) < 0
                                        || (unsigned __int64)(v980 + 41) > v1292[1] + HIDWORD(v1292[0]) )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v981 = v1288;
                                      *v980 = 160;
                                      *v981 = *v952;
                                      v981[1] = v952[1];
                                      v981[2] = v952[2];
                                      v981[3] = v952[3];
                                      v981[4] = v952[4];
                                      v981[5] = v952[5];
                                      v981[6] = v952[6];
                                      v981[7] = v952[7];
                                      v981[8] = v952[8];
                                      v981[9] = v952[9];
                                    }
                                    else
                                    {
                                      LODWORD(v1260) = 0;
                                      if ( (int)RtlUIntAdd(4u, 160, (int *)&v1260) < 0
                                        || (int)RtlUIntAdd(HIDWORD(v1292[0]), v1260, (int *)v1292 + 1) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    v982 = 0;
                                    v983 = (int *)v1292[1];
                                    v984 = ++LODWORD(v1292[0]);
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( v1292[1] )
                                    {
                                      v1279 = v1292[1];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v982;
                                        if ( v982 >= v984 )
                                          break;
                                        v985 = *v983;
                                        LODWORD(v1260) = 0;
                                        v948 = v956;
                                        v953 = v952;
                                        if ( (int)RtlUIntAdd(4u, v985, (int *)&v1260) < 0
                                          || (int)RtlULongLongAdd(v986, (unsigned int)v1260, (__int64 *)&v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v983 = (int *)v1279;
                                        v982 = HIDWORD(v1263) + 1;
                                      }
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v983, 4LL, (__int64 *)&v1288) < 0
                                        || (unsigned __int64)(v987 + 3) > v1292[1] + HIDWORD(v1292[0]) )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v988 = v1288;
                                      *v987 = 8;
                                      *v988 = *v956;
                                    }
                                    else
                                    {
                                      LODWORD(v1260) = 0;
                                      if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) < 0
                                        || (int)RtlUIntAdd(HIDWORD(v1292[0]), v1260, (int *)v1292 + 1) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    v989 = 0;
                                    v990 = (int *)v1292[1];
                                    v991 = ++LODWORD(v1292[0]);
                                    v1287 = 0LL;
                                    LODWORD(v1288) = 0;
                                    if ( v1292[1] )
                                    {
                                      v1279 = v1292[1];
                                      while ( 1 )
                                      {
                                        HIDWORD(v1263) = v989;
                                        if ( v989 >= v991 )
                                          break;
                                        v992 = *v990;
                                        LODWORD(v1260) = 0;
                                        v948 = v956;
                                        v953 = v952;
                                        if ( (int)RtlUIntAdd(4u, v992, (int *)&v1260) < 0
                                          || (int)RtlULongLongAdd(v993, (unsigned int)v1260, (__int64 *)&v1279) < 0 )
                                        {
                                          goto LABEL_1313;
                                        }
                                        v990 = (int *)v1279;
                                        v989 = HIDWORD(v1263) + 1;
                                      }
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v990, 4LL, (__int64 *)&v1288) < 0
                                        || (unsigned __int64)(v994 + 3) > v1292[1] + HIDWORD(v1292[0]) )
                                      {
                                        goto LABEL_1311;
                                      }
                                      v995 = v1288;
                                      v996 = v1269;
                                      *v994 = 8;
                                      *v995 = v996;
                                    }
                                    else
                                    {
                                      LODWORD(v1260) = 0;
                                      if ( (int)RtlUIntAdd(4u, 8, (int *)&v1260) < 0
                                        || (int)RtlUIntAdd(HIDWORD(v1292[0]), v1260, (int *)v1292 + 1) < 0 )
                                      {
                                        goto LABEL_1311;
                                      }
                                    }
                                    ++LODWORD(v1292[0]);
                                    LODWORD(v1260) = 0;
                                    if ( (int)RtlUIntAdd(4u, 4, (int *)&v1260) >= 0 )
                                    {
                                      HIDWORD(v1263) = v1260;
                                      LODWORD(v1260) = 0;
                                      if ( (int)RtlUIntAdd(v997, 8, (int *)&v1260) >= 0
                                        && (int)RtlUIntAdd(v998, v1260, (int *)&v1263 + 1) >= 0 )
                                      {
                                        v999 = HIDWORD(v1263);
                                        v1000 = 0LL;
                                        v1278 = 0LL;
                                        v1261 = HIDWORD(v1263);
                                        v1269 = (void *)__rdtsc();
                                        v1297 = 8;
                                        LODWORD(v1263) = 0;
                                        v1001 = RtlUIntAdd(8u, SHIDWORD(v1292[0]), (int *)&v1297);
                                        if ( v1001 < 0 )
                                        {
                                          v1261 = v999;
                                          goto LABEL_1373;
                                        }
                                        v1003 = (v1297 + 7) & 0xFFFFFFF8;
                                        if ( v1003 >= v1297 )
                                        {
                                          v1297 = (v1297 + 7) & 0xFFFFFFF8;
                                          v1004 = v1003;
                                          v1005 = GetProcessHeap();
                                          v1006 = HeapAlloc(v1005, 8u, v1004);
                                          v1279 = (SIZE_T)v1006;
                                          if ( v1006 )
                                          {
                                            v1271 = v1006;
                                            *v1006 = v1292[0];
                                            LODWORD(v1260) = RtlULongLongAdd(
                                                               (unsigned __int64)v1006,
                                                               4LL,
                                                               (__int64 *)&v1271);
                                            if ( (v1260 & 0x80000000) != 0LL
                                              || (v1008 = v1271,
                                                  *(_DWORD *)v1271 = HIDWORD(v1292[0]),
                                                  LODWORD(v1260) = RtlULongLongAdd(
                                                                     (unsigned __int64)v1008,
                                                                     v1007,
                                                                     (__int64 *)&v1271),
                                                  (v1260 & 0x80000000) != 0LL) )
                                            {
                                              v1261 = v999;
                                              v1010 = GetProcessHeap();
                                              HeapFree(v1010, 0, (LPVOID)v1279);
                                              v1000 = (unsigned __int8 *)v1278;
                                              v1001 = v1260;
                                              v1002 = (unsigned int)v1278;
                                            }
                                            else
                                            {
                                              *(_QWORD *)(v1297 + v1009 - 8) = v1269;
                                              memcpy_0(v1271, (const void *)v1292[1], HIDWORD(v1292[0]));
                                              v1000 = (unsigned __int8 *)v1279;
                                              v1002 = v1297;
                                              v1001 = v1260;
                                              v1278 = (LPVOID)v1279;
                                              LODWORD(v1263) = v1297;
                                            }
LABEL_1373:
                                            v1011 = 0LL;
                                            HIDWORD(v1263) = 0;
                                            v1271 = 0LL;
                                            v1012 = 0LL;
                                            v1274 = 0LL;
                                            v1013 = v1001 | 0x10000000;
                                            v1273 = 0LL;
                                            v1266 = 0LL;
                                            v1268 = 0LL;
                                            if ( v1013 < 0 )
                                            {
                                              v1100 = 0LL;
                                              goto LABEL_1621;
                                            }
                                            if ( !v1000 )
                                            {
                                              v948 = v1275;
                                              goto LABEL_1312;
                                            }
                                            if ( !v1002
                                              || (v1272 = (LPVOID)v1002,
                                                  lpMem = (LPVOID)(v1002 + 8LL),
                                                  (Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem)) == 0) )
                                            {
                                              v1277 = -805306367;
                                              v1100 = 0LL;
                                              goto LABEL_1623;
                                            }
                                            v1014 = 0;
                                            v1015 = 0LL;
                                            v1264 = 0LL;
                                            v1267 = 0;
                                            if ( (_DWORD)v1263 )
                                            {
                                              do
                                                v1014 ^= v1000[v1015++];
                                              while ( v1015 < (unsigned __int64)v1272 );
                                              v1267 = v1014;
                                            }
                                            v1276 = 0xC81ECB17B1B54A58uLL;
                                            Src = (void *)Size;
                                            v1016 = v1000;
                                            v1017 = (unsigned __int8)v1272 & 7;
                                            if ( ((unsigned __int8)v1272 & 7) != 0 )
                                            {
                                              v1018 = 0;
                                              v1019 = 0;
                                              LODWORD(v1263) = 0;
                                              LODWORD(v1260) = 0;
                                              do
                                              {
                                                v1020 = *v1016++;
                                                LODWORD(v1263) = 8 * v1019;
                                                if ( v1019 >= 4 )
                                                {
                                                  v1021 = v1260;
                                                  v1018 |= v1020 << (56 - v1263);
                                                }
                                                else
                                                {
                                                  v1021 = (v1020 << (24 - v1263)) | v1260;
                                                  LODWORD(v1260) = v1021;
                                                }
                                                ++v1019;
                                              }
                                              while ( (int)v1019 < v1017 );
                                              LODWORD(v1263) = v1018;
                                              v1022 = v1021 ^ 0xB17A307A;
                                              v1023 = v1018 ^ 0x42F6B18D;
                                              v1024 = v1021 ^ 0xB17A307A;
                                              v1025 = v1018 ^ 0x42F6B18D;
                                              if ( ((unsigned __int8)v1272 & 7) != 0 )
                                              {
                                                v1026 = Src;
                                                v1027 = 0;
                                                do
                                                {
                                                  v1269 = v1026 + 1;
                                                  if ( v1027 >= 4 )
                                                  {
                                                    v1025 = __ROR4__(v1025, 24);
                                                    v1028 = v1025;
                                                  }
                                                  else
                                                  {
                                                    v1024 = __ROR4__(v1024, 24);
                                                    v1028 = v1024;
                                                  }
                                                  *v1026 = v1028;
                                                  ++v1027;
                                                  v1026 = v1269;
                                                }
                                                while ( (int)v1027 < v1017 );
                                                Src = v1269;
                                                v629 = (int *)dwBytes;
                                              }
                                              if ( (unsigned int)v1017 <= 4 )
                                              {
                                                v1029 = 0;
                                                if ( (unsigned int)v1017 < 4 )
                                                  v1022 = v1022 >> (32 - 8 * v1017) << (32 - 8 * v1017);
                                              }
                                              else
                                              {
                                                v1029 = v1023 >> (64 - 8 * v1017) << (64 - 8 * v1017);
                                              }
                                            }
                                            else
                                            {
                                              v1022 = 0;
                                              v1029 = -1;
                                              LODWORD(v1260) = 0;
                                              LODWORD(v1263) = 0;
                                            }
                                            v1030 = (char *)v1272;
                                            v1269 = (void *)((unsigned __int64)v1272 >> 3);
                                            if ( (unsigned __int64)v1272 >> 3 )
                                            {
                                              v1031 = Src;
                                              v1032 = (char *)v1269;
                                              v1033 = v1263;
                                              v1034 = v1260;
                                              HIDWORD(v1260) = WORD1(v1276);
                                              v1265 = HIWORD(v1276);
                                              v1035 = HIDWORD(v1276) ^ 0xB1B54A58;
                                              do
                                              {
                                                v1036 = v1016[3] | ((v1016[2] | (((*v1016 << 8) | v1016[1]) << 8)) << 8);
                                                v1037 = v1016[7] | ((v1016[6] | ((v1016[5] | (v1016[4] << 8)) << 8)) << 8);
                                                v1269 = v1016 + 8;
                                                v1038 = v1029 ^ v1037;
                                                v1039 = (v1029 ^ v1037) - 19032;
                                                v1040 = __ROR4__(v1022 ^ v1036 ^ v1039, 15);
                                                v1041 = v1022 ^ v1036 ^ HIDWORD(v1276) ^ v1039;
                                                v1042 = v1038 ^ (__ROR4__(v1041, 7) + WORD1(v1276) * v1040);
                                                v1043 = v1041 ^ (WORD2(v1276) * __ROR4__(v1042 - 1313519016, 9)
                                                               - __ROR4__(v1042, 10));
                                                v1044 = v1042 ^ (__ROR4__(v1043, 27)
                                                               + HIWORD(v1276) * __ROR4__(WORD2(v1276) ^ v1043, 28));
                                                v1045 = v1043 ^ (HIDWORD(v1276) - (v1044 ^ 0xB1B54A58));
                                                v1046 = v1044 ^ (WORD1(v1276) * (v1045 - 19032) - (v1045 >> 6));
                                                v1047 = v1045 ^ (19032 * (WORD2(v1276) ^ __ROR4__(v1046, 15)));
                                                v1048 = v1046 ^ (WORD2(v1276) * (HIWORD(v1276) + __ROR4__(~v1047, 3)));
                                                v1049 = v1047 ^ (v1048 - HIDWORD(v1276) - 19032);
                                                v1050 = v1048 ^ (HIDWORD(v1260) * (v1265 ^ v1049)) ^ __ROR4__(v1049, 10);
                                                v1051 = v1049 ^ __ROR4__(v1050, 3) ^ (WORD2(v1276)
                                                                                    * __ROR4__(v1050 ^ 0x4A58, 26));
                                                v1052 = v1050 ^ (19032 * (__ROR4__(v1051, 15) - HIWORD(v1276)));
                                                v1053 = v1051 ^ ((v1052 ^ (v1052 >> 14)) >> 1) ^ (19032 * (v1265 ^ v1052)) ^ (19032 * __ROR4__(v1052 - WORD2(v1276), 29));
                                                v1054 = v1052 ^ (WORD1(v1276) * (v1053 - WORD2(v1276)) - (v1053 >> 13));
                                                v1055 = v1053 ^ __ROR4__(v1054, 11) ^ (WORD2(v1276)
                                                                                     * __ROR4__(-1313519016 - v1054, 9));
                                                v1056 = v1054 ^ (v1055 + 1313519016 - HIWORD(v1276));
                                                v1057 = v1055 ^ (19032 * (v1056 ^ WORD1(v1276)) - __ROR4__(v1056, 7));
                                                v1058 = v1056 ^ (WORD1(v1276) * __ROR4__(v1057 ^ HIWORD(v1276), 28)
                                                               - __ROR4__(v1057, 16));
                                                v1059 = v1057 ^ (__ROR4__(v1058, 4)
                                                               + WORD2(v1276) * __ROR4__(-1313519016 - v1058, 10));
                                                v1060 = v1058 ^ __ROR4__(v1059, 9) ^ (HIWORD(v1276)
                                                                                    * __ROR4__(v1059 + 1313519016, 4));
                                                v1061 = v1059 ^ (19032 * __ROR4__(v1060 ^ HIDWORD(v1276), 24)
                                                               - __ROR4__(v1060, 30));
                                                v1062 = v1060 ^ (WORD1(v1276) * __ROR4__(HIDWORD(v1276) - v1061, 11)
                                                               - __ROR4__(v1061, 12));
                                                v1016 = (unsigned __int8 *)v1269;
                                                v1063 = v1061 ^ (v1062 >> 8) ^ (WORD2(v1276) * (v1062 ^ WORD1(v1276)));
                                                v1064 = v1063 ^ v1034;
                                                LODWORD(v1270) = v1064;
                                                v1029 = v1063 ^ v1062 ^ v1033 ^ v1035;
                                                v1022 = v1064;
                                                v1031[3] = v1064;
                                                v1033 = v1037;
                                                v1031[7] = v1029;
                                                v1031[2] = __ROR4__(v1064, 8);
                                                v1031[6] = __ROR4__(v1029, 8);
                                                v1031[1] = __ROR4__(v1064, 16);
                                                v1031[5] = __ROR4__(v1029, 16);
                                                LOBYTE(v1047) = __ROR4__(v1064, 24);
                                                v1034 = v1036;
                                                *v1031 = v1047;
                                                v1031[4] = __ROR4__(v1029, 24);
                                                v1031 += 8;
                                                --v1032;
                                              }
                                              while ( v1032 );
                                              v1012 = (unsigned int *)v1273;
                                              v1014 = v1267;
                                              v1011 = (unsigned int *)v1273;
                                              v629 = (int *)dwBytes;
                                              v952 = (_OWORD *)v1295;
                                              v1000 = (unsigned __int8 *)v1278;
                                              v1030 = (char *)v1272;
                                            }
                                            *(_QWORD *)&v1030[Size] = v1014;
                                            v1065 = GetProcessHeap();
                                            v1066 = HeapAlloc(v1065, 8u, 0x30uLL);
                                            if ( !v1066 )
                                            {
                                              HIDWORD(v1260) = -1073741801;
LABEL_1405:
                                              v1067 = (void **)v1264;
                                              goto LABEL_1406;
                                            }
                                            *(_DWORD *)v1066 = (_DWORD)lpMem;
                                            v1084 = GetProcessHeap();
                                            v1085 = HeapAlloc(v1084, 8u, (unsigned int)lpMem);
                                            if ( !v1085 )
                                              goto LABEL_1431;
                                            *((_QWORD *)v1066 + 1) = v1085;
                                            memcpy_0(v1085, (const void *)Size, (unsigned int)lpMem);
                                            *((_DWORD *)v1066 + 4) = 160;
                                            v1086 = GetProcessHeap();
                                            v1087 = HeapAlloc(v1086, 8u, 0xA0uLL);
                                            if ( !v1087 )
                                              goto LABEL_1431;
                                            *((_QWORD *)v1066 + 3) = v1087;
                                            *v1087 = xmmword_1807241B0;
                                            v1087[1] = xmmword_1807241C0;
                                            v1087[2] = xmmword_1807241D0;
                                            v1087[3] = xmmword_1807241E0;
                                            v1087[4] = xmmword_1807241F0;
                                            v1087[5] = xmmword_180724200;
                                            v1087[6] = xmmword_180724210;
                                            v1087[7] = xmmword_180724220;
                                            v1087[8] = xmmword_180724230;
                                            v1087[9] = xmmword_180724240;
                                            *((_DWORD *)v1066 + 8) = 8;
                                            v1088 = GetProcessHeap();
                                            v1089 = HeapAlloc(v1088, 8u, 8uLL);
                                            if ( v1089 )
                                            {
                                              *((_QWORD *)v1066 + 5) = v1089;
                                              *v1089 = qword_180724250;
                                              HIDWORD(v1260) = 0;
                                              v1095 = (unsigned __int64)v1066;
                                            }
                                            else
                                            {
LABEL_1431:
                                              v1090 = (void *)*((_QWORD *)v1066 + 1);
                                              HIDWORD(v1260) = -1073741801;
                                              v1269 = v1090;
                                              if ( v1090 )
                                              {
                                                v1091 = GetProcessHeap();
                                                HeapFree(v1091, 0, v1269);
                                                *((_QWORD *)v1066 + 1) = 0LL;
                                              }
                                              v1269 = (void *)*((_QWORD *)v1066 + 3);
                                              if ( v1269 )
                                              {
                                                v1092 = GetProcessHeap();
                                                HeapFree(v1092, 0, v1269);
                                                *((_QWORD *)v1066 + 3) = 0LL;
                                              }
                                              v1269 = (void *)*((_QWORD *)v1066 + 5);
                                              if ( v1269 )
                                              {
                                                v1093 = GetProcessHeap();
                                                HeapFree(v1093, 0, v1269);
                                                *((_QWORD *)v1066 + 5) = 0LL;
                                              }
                                              v1094 = GetProcessHeap();
                                              HeapFree(v1094, 0, v1066);
                                              if ( (v1260 & 0x8000000000000000uLL) != 0LL )
                                                goto LABEL_1405;
                                              v1095 = v1264;
                                            }
                                            v1011 = (unsigned int *)v1095;
                                            v1067 = 0LL;
LABEL_1406:
                                            v1068 = GetProcessHeap();
                                            HeapFree(v1068, 0, (LPVOID)Size);
                                            if ( v1067 )
                                            {
                                              v1269 = v1067[1];
                                              if ( v1269 )
                                              {
                                                v1069 = GetProcessHeap();
                                                HeapFree(v1069, 0, v1269);
                                                v1067[1] = 0LL;
                                              }
                                              v1269 = v1067[3];
                                              if ( v1269 )
                                              {
                                                v1070 = GetProcessHeap();
                                                HeapFree(v1070, 0, v1269);
                                                v1067[3] = 0LL;
                                              }
                                              v1269 = v1067[5];
                                              if ( v1269 )
                                              {
                                                v1071 = GetProcessHeap();
                                                HeapFree(v1071, 0, v1269);
                                                v1067[5] = 0LL;
                                              }
                                              v1072 = GetProcessHeap();
                                              HeapFree(v1072, 0, v1067);
                                            }
                                            v1073 = HIDWORD(v1260) | 0x10000000;
                                            if ( (v1260 & 0x8000000000000000uLL) != 0LL )
                                              goto LABEL_1616;
                                            v1074 = *v1011;
                                            v1260 = 0x400000000LL;
                                            v1075 = RtlUIntAdd(4u, v1074, (int *)&v1260 + 1);
                                            if ( v1075 >= 0 )
                                            {
                                              v1075 = RtlUIntAdd(HIDWORD(v1260), v1076, (int *)&v1260 + 1);
                                              if ( v1075 >= 0 )
                                              {
                                                v1075 = RtlUIntAdd(HIDWORD(v1260), v1011[4], (int *)&v1260 + 1);
                                                if ( v1075 >= 0 )
                                                {
                                                  v1075 = RtlUIntAdd(HIDWORD(v1260), v1077, (int *)&v1260 + 1);
                                                  if ( v1075 >= 0 )
                                                  {
                                                    v1075 = RtlUIntAdd(HIDWORD(v1260), v1011[8], (int *)&v1260 + 1);
                                                    if ( v1075 >= 0 )
                                                    {
                                                      v1078 = HIDWORD(v1260);
                                                      v1079 = GetProcessHeap();
                                                      v1080 = HeapAlloc(v1079, 8u, v1078);
                                                      v1279 = (SIZE_T)v1080;
                                                      if ( !v1080 )
                                                      {
LABEL_1491:
                                                        v1100 = (unsigned __int64)v1268;
                                                        goto LABEL_1622;
                                                      }
                                                      v1264 = (unsigned __int64)v1080;
                                                      *v1080 = *v1011;
                                                      v1075 = RtlULongLongAdd(
                                                                (unsigned __int64)v1080,
                                                                4LL,
                                                                (__int64 *)&v1264);
                                                      if ( v1075 < 0 )
                                                        goto LABEL_1441;
                                                      memcpy_0((void *)v1264, *((const void **)v1011 + 1), *v1011);
                                                      v1075 = RtlULongLongAdd(v1264, *v1011, (__int64 *)&v1264);
                                                      if ( v1075 < 0 )
                                                        goto LABEL_1441;
                                                      v1081 = v1264;
                                                      *(_DWORD *)v1264 = v1011[4];
                                                      v1075 = RtlULongLongAdd(v1081, 4LL, (__int64 *)&v1264);
                                                      if ( v1075 < 0
                                                        || (memcpy_0(
                                                              (void *)v1264,
                                                              *((const void **)v1011 + 3),
                                                              v1011[4]),
                                                            v1075 = RtlULongLongAdd(v1264, v1011[4], (__int64 *)&v1264),
                                                            v1075 < 0)
                                                        || (v1082 = v1264,
                                                            *(_DWORD *)v1264 = v1011[8],
                                                            v1075 = RtlULongLongAdd(v1082, 4LL, (__int64 *)&v1264),
                                                            v1075 < 0) )
                                                      {
LABEL_1441:
                                                        v1083 = v1261;
                                                      }
                                                      else
                                                      {
                                                        memcpy_0((void *)v1264, *((const void **)v1011 + 5), v1011[8]);
                                                        v1075 = RtlULongLongAdd(v1264, v1011[8], (__int64 *)&v1264);
                                                        v1083 = v1261;
                                                        if ( v1075 >= 0 )
                                                        {
                                                          v1274 = (LPVOID)v1279;
                                                          LODWORD(v1260) = HIDWORD(v1260);
LABEL_1444:
                                                          v1097 = v1075 | 0x10000000;
                                                          if ( v1097 < 0 )
                                                          {
                                                            v1277 = v1097;
                                                            goto LABEL_1491;
                                                          }
                                                          v1299 = 8;
                                                          v1098 = RtlUIntAdd(8u, v1083, (int *)&v1299) | 0x10000000;
                                                          if ( v1098 < 0 )
                                                          {
LABEL_1448:
                                                            v1013 = v1098;
LABEL_1449:
                                                            v1100 = (unsigned __int64)v1268;
LABEL_1621:
                                                            v1277 = v1013;
LABEL_1622:
                                                            if ( !v1000 )
                                                            {
LABEL_1624:
                                                              if ( v1011 )
                                                              {
                                                                v1230 = (void *)*((_QWORD *)v1011 + 1);
                                                                if ( v1230 )
                                                                {
                                                                  v1231 = GetProcessHeap();
                                                                  HeapFree(v1231, 0, v1230);
                                                                  *((_QWORD *)v1011 + 1) = 0LL;
                                                                }
                                                                v1232 = (void *)*((_QWORD *)v1011 + 3);
                                                                if ( v1232 )
                                                                {
                                                                  v1233 = GetProcessHeap();
                                                                  HeapFree(v1233, 0, v1232);
                                                                  *((_QWORD *)v1011 + 3) = 0LL;
                                                                }
                                                                v1234 = (void *)*((_QWORD *)v1011 + 5);
                                                                if ( v1234 )
                                                                {
                                                                  v1235 = GetProcessHeap();
                                                                  HeapFree(v1235, 0, v1234);
                                                                  *((_QWORD *)v1011 + 5) = 0LL;
                                                                }
                                                                v1236 = GetProcessHeap();
                                                                HeapFree(v1236, 0, v1011);
                                                              }
                                                              v1237 = v1274;
                                                              if ( v1274 )
                                                              {
                                                                v1238 = GetProcessHeap();
                                                                HeapFree(v1238, 0, v1237);
                                                              }
                                                              if ( v1012 )
                                                              {
                                                                v1239 = GetProcessHeap();
                                                                HeapFree(v1239, 0, v1012);
                                                              }
                                                              v1240 = v1266;
                                                              if ( v1266 )
                                                              {
                                                                v1241 = (void *)*((_QWORD *)v1266 + 1);
                                                                if ( v1241 )
                                                                {
                                                                  v1242 = GetProcessHeap();
                                                                  HeapFree(v1242, 0, v1241);
                                                                  v1240[1] = 0LL;
                                                                }
                                                                v1243 = (void *)v1240[3];
                                                                if ( v1243 )
                                                                {
                                                                  v1244 = GetProcessHeap();
                                                                  HeapFree(v1244, 0, v1243);
                                                                  v1240[3] = 0LL;
                                                                }
                                                                v1245 = (void *)v1240[5];
                                                                if ( v1245 )
                                                                {
                                                                  v1246 = GetProcessHeap();
                                                                  HeapFree(v1246, 0, v1245);
                                                                  v1240[5] = 0LL;
                                                                }
                                                                v1247 = GetProcessHeap();
                                                                HeapFree(v1247, 0, v1240);
                                                              }
                                                              if ( v1100 )
                                                              {
                                                                v1248 = GetProcessHeap();
                                                                HeapFree(v1248, 0, (LPVOID)v1100);
                                                              }
                                                              v949 = v1262;
                                                              if ( v1277 >= 0 )
                                                              {
                                                                if ( HIDWORD(v1263) )
                                                                {
                                                                  if ( v1262 )
                                                                  {
                                                                    v1279 = (SIZE_T)v1262;
                                                                    if ( (int)RtlULongLongAdd(
                                                                                (unsigned __int64)v1262,
                                                                                4LL,
                                                                                (__int64 *)&v1279) >= 0 )
                                                                    {
                                                                      v1251 = (int *)v1279;
                                                                      if ( !*v949 )
                                                                        v1251 = 0LL;
                                                                      if ( *v949 == (_DWORD)v1249
                                                                        && *v1251 >= 0
                                                                        && v1250 > 1 )
                                                                      {
                                                                        v1252 = v949;
                                                                        v1253 = 0;
                                                                        v1271 = v949;
                                                                        while ( !v1253 )
                                                                        {
                                                                          if ( (int)RtlULongLongAdd(
                                                                                      (unsigned __int64)v1252,
                                                                                      v1249,
                                                                                      (__int64 *)&v1271) < 0
                                                                            || (int)RtlULongLongAdd(
                                                                                      (unsigned __int64)v1271,
                                                                                      v1254,
                                                                                      (__int64 *)&v1271) < 0 )
                                                                          {
                                                                            goto LABEL_1653;
                                                                          }
                                                                          v1252 = v1271;
                                                                          v1253 = v1255 + 1;
                                                                          v1249 = 4LL;
                                                                        }
                                                                        RtlULongLongAdd(
                                                                          (unsigned __int64)v1252,
                                                                          v1249,
                                                                          (__int64 *)&v1271);
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
LABEL_1653:
                                                              v948 = v1275;
                                                              v953 = v952;
                                                              goto LABEL_1314;
                                                            }
LABEL_1623:
                                                            v1229 = GetProcessHeap();
                                                            HeapFree(v1229, 0, v1000);
                                                            goto LABEL_1624;
                                                          }
                                                          v1099 = ((unsigned __int64)v1299 + 7) >> 3;
                                                          if ( 8 * (int)v1099 < v1299 )
                                                          {
                                                            v1098 = -1073741675;
                                                            goto LABEL_1448;
                                                          }
                                                          v1306 = 8 * v1099;
                                                          v1098 = RtlUIntAdd(8 * (int)v1099, 8, &v1306);
                                                          if ( v1098 < 0 )
                                                            goto LABEL_1448;
                                                          v1103 = (int *)v1292[1];
                                                          v1274 = v1101;
                                                          v1278 = v1000;
                                                          v1271 = v1011;
                                                          if ( !v1292[1] )
                                                            goto LABEL_1452;
                                                          v1271 = v1011;
                                                          v1278 = v1000;
                                                          v1274 = v1101;
                                                          LODWORD(v1260) = v1102;
                                                          if ( LODWORD(v1292[0]) <= 1 )
                                                            goto LABEL_1452;
                                                          v1107 = 0;
                                                          v1264 = v1292[1];
                                                          v1108 = 4LL;
                                                          while ( !v1107 )
                                                          {
                                                            v1104 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1103,
                                                                      v1108,
                                                                      (__int64 *)&v1264);
                                                            if ( v1104 < 0 )
                                                              goto LABEL_1453;
                                                            v1104 = RtlULongLongAdd(v1264, v1109, (__int64 *)&v1264);
                                                            if ( v1104 < 0 )
                                                              goto LABEL_1453;
                                                            v1103 = (int *)v1264;
                                                            v1107 = 1;
                                                          }
                                                          v1110 = *v1103;
                                                          v1104 = RtlULongLongAdd(
                                                                    (unsigned __int64)v1103,
                                                                    v1108,
                                                                    (__int64 *)&v1264);
                                                          if ( v1104 < 0 )
                                                            goto LABEL_1453;
                                                          v1111 = v1292[1];
                                                          if ( v1292[1] && LODWORD(v1292[0]) > 2 )
                                                          {
                                                            v1264 = v1292[1];
                                                            for ( i5 = 0; i5 < 2; i5 = v1114 + 1 )
                                                            {
                                                              v1104 = RtlULongLongAdd(v1111, 4LL, (__int64 *)&v1264);
                                                              if ( v1104 < 0 )
                                                                goto LABEL_1453;
                                                              v1104 = RtlULongLongAdd(v1264, v1113, (__int64 *)&v1264);
                                                              if ( v1104 < 0 )
                                                                goto LABEL_1453;
                                                              v1111 = v1264;
                                                            }
                                                            v1104 = RtlULongLongAdd(v1111, 4LL, (__int64 *)&v1264);
                                                            if ( v1104 >= 0 )
                                                            {
                                                              HIDWORD(v1260) = v1115;
                                                              v1013 = RtlUIntAdd(v1115, v1306, (int *)&v1260 + 1);
                                                              if ( v1013 < 0
                                                                || (v1013 = RtlUIntAdd(
                                                                              HIDWORD(v1260),
                                                                              v1116,
                                                                              (int *)&v1260 + 1),
                                                                    v1013 < 0)
                                                                || (v1013 = RtlUIntAdd(
                                                                              HIDWORD(v1260),
                                                                              v1110,
                                                                              (int *)&v1260 + 1),
                                                                    v1013 < 0)
                                                                || (v1013 = RtlUIntAdd(
                                                                              HIDWORD(v1260),
                                                                              v1117,
                                                                              (int *)&v1260 + 1),
                                                                    v1013 < 0)
                                                                || (v1013 = RtlUIntAdd(
                                                                              HIDWORD(v1260),
                                                                              v1118,
                                                                              (int *)&v1260 + 1),
                                                                    v1013 < 0) )
                                                              {
                                                                LODWORD(v1263) = 0;
                                                                goto LABEL_1449;
                                                              }
                                                              LODWORD(v1263) = HIDWORD(v1260);
                                                              if ( HIDWORD(v1260) > 0x400000 )
                                                              {
                                                                v1013 = -2147418113;
                                                                goto LABEL_1449;
                                                              }
                                                              v1105 = HIDWORD(v1260);
                                                              v1106 = GetProcessHeap();
                                                              v1012 = (unsigned int *)HeapAlloc(v1106, 8u, v1105);
                                                              if ( !v1012 )
                                                              {
                                                                v1012 = 0LL;
                                                                v1277 = -805306345;
                                                                v1100 = 0LL;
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
                                                              LODWORD(v1325) = v1260;
                                                              *(_QWORD *)((char *)&v1325 + 4) = (unsigned int)v1263;
                                                              *(_QWORD *)&v1324 = v1274;
                                                              *((_QWORD *)&v1324 + 1) = v1012;
                                                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1315)
                                                                && (v1120 = GetProcAddress(
                                                                              v1315,
                                                                              "NtQuerySystemInformation")) != 0LL )
                                                              {
                                                                v1073 = ((__int64 (__fastcall *)(__int64, __int128 *))v1120)(
                                                                          134LL,
                                                                          &v1324) | 0x10000000;
                                                                if ( v1073 >= 0 )
                                                                {
                                                                  v1121 = DWORD1(v1325);
LABEL_1494:
                                                                  v1261 = 0;
                                                                  v1264 = (unsigned __int64)v1012;
                                                                  if ( v1121 < 4 )
                                                                  {
LABEL_1495:
                                                                    v1277 = -805306306;
                                                                    goto LABEL_1491;
                                                                  }
                                                                  v1122 = RtlULongLongAdd(
                                                                            (unsigned __int64)v1012,
                                                                            4LL,
                                                                            (__int64 *)&v1264);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  v1122 = RtlUIntAdd(0, v1123, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                  {
                                                                    v1141 = v1124;
                                                                    goto LABEL_1541;
                                                                  }
                                                                  v1126 = *v1012;
                                                                  LODWORD(v1270) = v1126;
                                                                  if ( v1125 - v1261 < (unsigned int)v1126 )
                                                                  {
                                                                    v1277 = -805306306;
                                                                    v1100 = (unsigned int)v1124;
                                                                    goto LABEL_1622;
                                                                  }
                                                                  v1287 = v1264;
                                                                  v1279 = v1126;
                                                                  v1122 = RtlULongLongAdd(
                                                                            v1264,
                                                                            v1126,
                                                                            (__int64 *)&v1264);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  v1122 = RtlUIntAdd(v1261, v1127, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  if ( v1128 - v1261 < 4 )
                                                                    goto LABEL_1495;
                                                                  LODWORD(v1260) = *(_DWORD *)v1264;
                                                                  v1122 = RtlULongLongAdd(v1264, 4LL, (__int64 *)&v1264);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  v1122 = RtlUIntAdd(v1261, v1129, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  if ( v1130 - v1261 < (unsigned int)v1131 )
                                                                    goto LABEL_1495;
                                                                  Size = v1264;
                                                                  v1281 = v1131;
                                                                  v1122 = RtlULongLongAdd(
                                                                            v1264,
                                                                            (unsigned int)v1131,
                                                                            (__int64 *)&v1264);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  v1122 = RtlUIntAdd(v1261, v1132, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  if ( v1133 - v1261 < 4 )
                                                                    goto LABEL_1495;
                                                                  LODWORD(v1263) = *(_DWORD *)v1264;
                                                                  v1122 = RtlULongLongAdd(v1264, 4LL, (__int64 *)&v1264);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  v1122 = RtlUIntAdd(v1261, v1134, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                    goto LABEL_1540;
                                                                  if ( v1135 - v1261 < v1136 )
                                                                    goto LABEL_1495;
                                                                  v1122 = RtlUIntAdd(v1261, v1136, (int *)&v1261);
                                                                  if ( v1122 < 0 )
                                                                  {
LABEL_1540:
                                                                    v1141 = (unsigned int *)v1266;
                                                                    goto LABEL_1541;
                                                                  }
                                                                  if ( v1137 != v1261
                                                                    || (unsigned int)(v1138 + v1126 + v1260) + 12LL != v1137 )
                                                                  {
                                                                    goto LABEL_1495;
                                                                  }
                                                                  v1139 = GetProcessHeap();
                                                                  v1140 = HeapAlloc(v1139, 8u, 0x30uLL);
                                                                  v1272 = v1140;
                                                                  if ( !v1140 )
                                                                  {
                                                                    v1277 = -805306345;
                                                                    goto LABEL_1491;
                                                                  }
                                                                  v1141 = 0LL;
                                                                  v1266 = 0LL;
                                                                  if ( v1287 )
                                                                  {
                                                                    *v1140 = (_DWORD)v1270;
                                                                    v1142 = GetProcessHeap();
                                                                    v1143 = HeapAlloc(v1142, 8u, v1279);
                                                                    if ( !v1143 )
                                                                      goto LABEL_1527;
                                                                    *((_QWORD *)v1272 + 1) = v1143;
                                                                    memcpy_0(v1143, (const void *)v1287, v1279);
                                                                    v1140 = v1272;
                                                                  }
                                                                  else
                                                                  {
                                                                    *v1140 = 0;
                                                                    *((_QWORD *)v1140 + 1) = 0LL;
                                                                  }
                                                                  if ( Size )
                                                                  {
                                                                    v1140[4] = v1260;
                                                                    v1144 = GetProcessHeap();
                                                                    v1145 = HeapAlloc(v1144, 8u, v1281);
                                                                    if ( !v1145 )
                                                                      goto LABEL_1527;
                                                                    *((_QWORD *)v1272 + 3) = v1145;
                                                                    memcpy_0(v1145, (const void *)Size, v1281);
                                                                    v1140 = v1272;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1140[4] = 0;
                                                                    *((_QWORD *)v1140 + 3) = 0LL;
                                                                  }
                                                                  if ( v1264 )
                                                                  {
                                                                    v1146 = (unsigned int)v1263;
                                                                    v1140[8] = v1263;
                                                                    v1279 = v1146;
                                                                    v1147 = GetProcessHeap();
                                                                    v1148 = HeapAlloc(v1147, 8u, v1279);
                                                                    if ( !v1148 )
                                                                    {
LABEL_1527:
                                                                      v1149 = v1272;
                                                                      LODWORD(v1260) = -1073741801;
                                                                      v1273 = v1012;
                                                                      v1269 = (void *)*((_QWORD *)v1272 + 1);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1150 = GetProcessHeap();
                                                                        HeapFree(v1150, 0, v1269);
                                                                        v1149 = v1272;
                                                                        *((_QWORD *)v1272 + 1) = 0LL;
                                                                      }
                                                                      v1269 = (void *)*((_QWORD *)v1149 + 3);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1151 = GetProcessHeap();
                                                                        HeapFree(v1151, 0, v1269);
                                                                        v1149 = v1272;
                                                                        *((_QWORD *)v1272 + 3) = 0LL;
                                                                      }
                                                                      v1269 = (void *)*((_QWORD *)v1149 + 5);
                                                                      if ( v1269 )
                                                                      {
                                                                        v1152 = GetProcessHeap();
                                                                        HeapFree(v1152, 0, v1269);
                                                                        *((_QWORD *)v1272 + 5) = 0LL;
                                                                      }
                                                                      v1153 = GetProcessHeap();
                                                                      HeapFree(v1153, 0, v1272);
                                                                      v1122 = v1260;
                                                                      if ( (v1260 & 0x80000000) != 0LL )
                                                                      {
                                                                        v1266 = 0LL;
                                                                        v1271 = v1011;
                                                                        v1278 = v1000;
LABEL_1541:
                                                                        v1273 = v1012;
LABEL_1542:
                                                                        v1277 = v1122 | 0x10000000;
                                                                        if ( v1122 < 0 )
                                                                          goto LABEL_1491;
                                                                        if ( !v1141
                                                                          || (Size = *((_QWORD *)v1141 + 1)) == 0
                                                                          || !*v1141 )
                                                                        {
                                                                          v1277 = -805306355;
LABEL_1575:
                                                                          v1100 = 0LL;
                                                                          goto LABEL_1622;
                                                                        }
                                                                        v1281 = *v1141 - 8LL;
                                                                        v1268 = DirectUI::HAlloc((DirectUI *)v1281);
                                                                        v1154 = (DirectUI *)v1268;
                                                                        if ( !v1268 )
                                                                        {
LABEL_1574:
                                                                          v1277 = -805306367;
                                                                          goto LABEL_1575;
                                                                        }
                                                                        v1155 = v1281;
                                                                        v1156 = 0;
                                                                        v1157 = (unsigned __int8 *)Size;
                                                                        v1267 = 0;
                                                                        v1264 = 0x7F1137FAB69605ELL;
                                                                        v1279 = Size;
                                                                        v1287 = (SIZE_T)v1268;
                                                                        v1158 = v1281 & 7;
                                                                        if ( (v1281 & 7) != 0 )
                                                                        {
                                                                          v1289 = 0;
                                                                          LODWORD(v1260) = 0;
                                                                          LODWORD(v1263) = 0;
                                                                          v1159 = 0;
                                                                          v1160 = 0;
                                                                          v1161 = 0;
                                                                          do
                                                                          {
                                                                            v1162 = *v1157;
                                                                            v1163 = 8 * v1159;
                                                                            ++v1157;
                                                                            if ( (unsigned int)v1159 >= 4 )
                                                                              v1161 |= v1162 << (56 - v1163);
                                                                            else
                                                                              v1160 |= v1162 << (24 - v1163);
                                                                            v1159 = v1263 + 1;
                                                                            LODWORD(v1263) = v1159;
                                                                          }
                                                                          while ( v1159 < (int)v1158 );
                                                                          v952 = (_OWORD *)v1295;
                                                                          v1164 = v1268;
                                                                          v1289 = v1161;
                                                                          v629 = (int *)dwBytes;
                                                                          LODWORD(v1260) = v1160;
                                                                          v1279 = (SIZE_T)v1157;
                                                                          LODWORD(v1270) = 0;
                                                                          v1165 = v1160 ^ 0x92F65A5;
                                                                          v1166 = v1289 ^ 0x699A899C;
                                                                          if ( (v1281 & 7) != 0 )
                                                                          {
                                                                            v1167 = (int)v1270;
                                                                            v1168 = v1160 ^ 0x92F65A5;
                                                                            v1169 = v1289 ^ 0x699A899C;
                                                                            do
                                                                            {
                                                                              v1269 = v1164 + 1;
                                                                              if ( (unsigned int)v1167 >= 4 )
                                                                              {
                                                                                v1169 = __ROR4__(v1169, 24);
                                                                                v1170 = v1169;
                                                                              }
                                                                              else
                                                                              {
                                                                                v1168 = __ROR4__(v1168, 24);
                                                                                v1170 = v1168;
                                                                              }
                                                                              *v1164 = v1170;
                                                                              ++v1167;
                                                                              v1164 = v1269;
                                                                            }
                                                                            while ( v1167 < (int)v1158 );
                                                                            v629 = (int *)dwBytes;
                                                                            v952 = (_OWORD *)v1295;
                                                                            v1287 = (SIZE_T)v1269;
                                                                            v1141 = (unsigned int *)v1266;
                                                                          }
                                                                          if ( (unsigned int)v1158 <= 4 )
                                                                          {
                                                                            v1171 = 0;
                                                                            if ( (unsigned int)v1158 < 4 )
                                                                            {
                                                                              v1158 = (unsigned int)(8 * v1158);
                                                                              v1165 = v1165 >> (32 - v1158) << (32 - v1158);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1158 = (unsigned int)(8 * v1158);
                                                                            v1171 = v1166 >> (64 - v1158) << (64 - v1158);
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1171 = 0;
                                                                          LODWORD(v1260) = 0;
                                                                          v1165 = 0;
                                                                        }
                                                                        if ( v1155 >> 3 )
                                                                        {
                                                                          v1172 = HIDWORD(v1264);
                                                                          v1173 = v1155 >> 3;
                                                                          v1174 = (unsigned __int8 *)v1279;
                                                                          v1175 = (_BYTE *)v1287;
                                                                          HIDWORD(v1260) = 24670;
                                                                          v1176 = WORD2(v1264);
                                                                          LODWORD(v1270) = HIDWORD(v1264) ^ 0xAB69605E;
                                                                          v1177 = v1260;
                                                                          LODWORD(v1263) = WORD2(v1264);
                                                                          do
                                                                          {
                                                                            v1178 = *v1174;
                                                                            v1179 = v1174[1];
                                                                            v1180 = v1174[4];
                                                                            v1174 += 8;
                                                                            v1181 = *(v1174 - 5) | ((*(v1174 - 6) | (((v1178 << 8) | v1179) << 8)) << 8);
                                                                            v1182 = *(v1174 - 1) | ((*(v1174 - 2) | ((*(v1174 - 3) | (v1180 << 8)) << 8)) << 8);
                                                                            v1183 = v1172 ^ v1171 ^ v1182 ^ v1165 ^ v1181 ^ 0xAB69605E;
                                                                            v1184 = v1165 ^ v1181 ^ (__ROR4__(v1183, 22) + v1176 * __ROR4__(v1183 + 1419157410, 27));
                                                                            v1185 = v1183 ^ (WORD1(v1264)
                                                                                           * __ROR4__(v1172 + v1184, 9)
                                                                                           - __ROR4__(v1184, 30));
                                                                            v1186 = v1184 ^ (HIDWORD(v1260)
                                                                                           * (v1185 - v1176)
                                                                                           - (v1185 >> 13));
                                                                            v1187 = v1185 ^ (HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               WORD1(v1264) ^ v1186,
                                                                                               26)
                                                                                           - __ROR4__(v1186, 30));
                                                                            v1188 = v1186 ^ (v1172 - (v1187 ^ 0xAB69605E));
                                                                            v1189 = v1187 ^ (WORD1(v1264)
                                                                                           * (v1188 ^ v1176)) ^ __ROR4__(v1188, 6);
                                                                            v1190 = v1188 ^ (__ROR4__(v1189, 30)
                                                                                           + HIDWORD(v1260)
                                                                                           * __ROR4__(v1172 + v1189, 15));
                                                                            v1191 = v1189 ^ (HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               v1190 + 1419157410,
                                                                                               14)
                                                                                           - __ROR4__(v1190, 24));
                                                                            v1192 = v1190 ^ __ROR4__(v1191, 10) ^ (v1263 * __ROR4__(v1191 ^ 0xAB69605E, 12));
                                                                            v1193 = v1191 ^ (v1192 >> 10) ^ (WORD1(v1264) * (v1192 ^ HIWORD(v1264)));
                                                                            v1176 = v1263;
                                                                            v1194 = v1192 ^ (HIWORD(v1264)
                                                                                           * (HIDWORD(v1260)
                                                                                            + __ROR4__(~v1193, 5)));
                                                                            v1195 = v1193 ^ (v1194 - HIWORD(v1264)) ^ 0xAB69605E;
                                                                            v1196 = v1194 ^ ((v1195 >> 2)
                                                                                           + v1263
                                                                                           * __ROR4__(
                                                                                               v1195 ^ HIWORD(v1264),
                                                                                               30));
                                                                            v1197 = v1195 ^ (__ROR4__(v1196, 25)
                                                                                           + WORD1(v1264)
                                                                                           * __ROR4__(v1196 - v1172, 6));
                                                                            v1198 = v1196 ^ (HIDWORD(v1260)
                                                                                           * (v1263 ^ v1197)
                                                                                           + __ROR4__(v1197, 9));
                                                                            v1199 = v1197 ^ (__ROR4__(v1198, 25)
                                                                                           + HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               WORD1(v1264) ^ v1198,
                                                                                               27));
                                                                            v1200 = v1198 ^ v1199 ^ (unsigned int)v1270;
                                                                            v1201 = v1199 ^ (v1263
                                                                                           * (__ROR4__(v1200, 3)
                                                                                            - WORD1(v1264)));
                                                                            v1202 = v1200 ^ (HIDWORD(v1260)
                                                                                           * __ROR4__(v1201 - v1172, 1)
                                                                                           - __ROR4__(v1201, 6));
                                                                            v1158 = v1201 ^ (__ROR4__(v1202, 18)
                                                                                           + (unsigned int)HIWORD(v1264)
                                                                                           * __ROR4__(
                                                                                               v1202 - 1419157410,
                                                                                               29));
                                                                            v1203 = v1202 ^ (v1263
                                                                                           * __ROR4__(
                                                                                               v1158 - 1419157410,
                                                                                               17)
                                                                                           - __ROR4__(v1158, 14));
                                                                            v1204 = v1158 ^ (v1203 >> 3) ^ (WORD1(v1264) * (v1203 ^ HIDWORD(v1260)));
                                                                            v1205 = v1204 ^ v1172;
                                                                            v1171 = v1289 ^ v1204;
                                                                            v1289 = v1182;
                                                                            v1165 = v1177 ^ v1203 ^ __ROR4__(v1158 ^ (v1203 >> 3) ^ (WORD1(v1264) * (v1203 ^ HIDWORD(v1260))), 30) ^ (HIDWORD(v1260) * __ROR4__(v1205, 28));
                                                                            v1177 = v1181;
                                                                            v1175[3] = v1165;
                                                                            v1175[7] = v1171;
                                                                            v1175[2] = __ROR4__(v1165, 8);
                                                                            v1175[6] = __ROR4__(v1171, 8);
                                                                            v1175[1] = __ROR4__(v1165, 16);
                                                                            v1175[5] = __ROR4__(v1171, 16);
                                                                            *v1175 = __ROR4__(v1165, 24);
                                                                            v1175[4] = __ROR4__(v1171, 24);
                                                                            v1175 += 8;
                                                                            --v1173;
                                                                          }
                                                                          while ( v1173 );
                                                                          v1156 = v1267;
                                                                          v629 = (int *)dwBytes;
                                                                          v1012 = (unsigned int *)v1273;
                                                                          v952 = (_OWORD *)v1295;
                                                                          v1011 = (unsigned int *)v1271;
                                                                          v1000 = (unsigned __int8 *)v1278;
                                                                          v1141 = (unsigned int *)v1266;
                                                                          v1154 = (DirectUI *)v1268;
                                                                        }
                                                                        v1206 = v1281;
                                                                        for ( i6 = 0LL; i6 < v1281; ++i6 )
                                                                          v1156 ^= *((_BYTE *)v1154 + i6);
                                                                        if ( v1156 != *(_QWORD *)(v1281 + Size) )
                                                                        {
                                                                          DirectUI::HFree(v1154, (void *)v1158);
                                                                          goto LABEL_1574;
                                                                        }
                                                                        v1266 = v1141;
                                                                        v1289 = 0;
                                                                        v1271 = v1154;
                                                                        if ( (unsigned int)v1281 < 4 )
                                                                        {
LABEL_1577:
                                                                          v1208 = -1073741762;
LABEL_1615:
                                                                          v1073 = v1208 | 0x10000000;
                                                                          goto LABEL_1616;
                                                                        }
                                                                        v1208 = RtlULongLongAdd(
                                                                                  (unsigned __int64)v1154,
                                                                                  4LL,
                                                                                  (__int64 *)&v1271);
                                                                        if ( v1208 >= 0 )
                                                                        {
                                                                          v1208 = RtlUIntAdd(0, v1209, (int *)&v1289);
                                                                          if ( v1208 >= 0 )
                                                                          {
                                                                            if ( v1206 - v1289 < v1212 )
                                                                              goto LABEL_1613;
                                                                            v1265 = *(_DWORD *)v1271;
                                                                            v1208 = RtlULongLongAdd(
                                                                                      (unsigned __int64)v1271,
                                                                                      4LL,
                                                                                      (__int64 *)&v1271);
                                                                            if ( v1208 < 0 )
                                                                              goto LABEL_1614;
                                                                            v1208 = RtlUIntAdd(
                                                                                      v1289,
                                                                                      v1213,
                                                                                      (int *)&v1289);
                                                                            if ( v1208 < 0 )
                                                                              goto LABEL_1614;
                                                                            if ( v1206 - v1289 < v1265 )
                                                                              goto LABEL_1613;
                                                                            v1208 = RtlUIntAdd(
                                                                                      v1289,
                                                                                      v1265,
                                                                                      (int *)&v1289);
                                                                            if ( v1208 >= 0 )
                                                                            {
                                                                              v1215 = (unsigned int)v1214;
                                                                              Size = v1214;
                                                                              v1216 = v1206;
                                                                              v1217 = (int *)v1271;
                                                                              if ( (char *)v1211 + v1216 >= (char *)v1271 + v1215
                                                                                && (unsigned __int64)v1211
                                                                                 + v1216
                                                                                 - v1215
                                                                                 - (_QWORD)v1271 < 8 )
                                                                              {
                                                                                LODWORD(v1270) = *v1211;
                                                                                v1279 = 0LL;
                                                                                v1287 = 0LL;
                                                                                v1281 = 0LL;
                                                                                LODWORD(v1260) = 0;
                                                                                if ( v1271 )
                                                                                {
                                                                                  v1208 = RtlULongLongAdd(
                                                                                            (unsigned __int64)v1271,
                                                                                            (unsigned int)v1215,
                                                                                            (__int64 *)&v1279);
                                                                                  v1277 = v1208;
                                                                                  v1268 = v1218;
                                                                                  v1266 = v1141;
                                                                                  v1274 = v1219;
                                                                                  if ( v1208 < 0 )
                                                                                  {
LABEL_1609:
                                                                                    v1228 = HIDWORD(v1263);
LABEL_1610:
                                                                                    if ( v1208 < 0
                                                                                      || (_DWORD)v1270 == v1228 )
                                                                                    {
                                                                                      goto LABEL_1615;
                                                                                    }
                                                                                    goto LABEL_1577;
                                                                                  }
                                                                                  v1220 = v1279;
                                                                                  v1221 = 4LL;
                                                                                  while ( (unsigned __int64)v1217 < v1220 )
                                                                                  {
                                                                                    v1208 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1217,
                                                                                              v1221,
                                                                                              (__int64 *)&v1287);
                                                                                    if ( v1208 < 0 )
                                                                                      goto LABEL_1609;
                                                                                    if ( v1287 > v1223 )
                                                                                      goto LABEL_1597;
                                                                                    v1224 = *v1217;
                                                                                    LODWORD(v1263) = 0;
                                                                                    v1208 = RtlUIntAdd(
                                                                                              v1222,
                                                                                              v1224,
                                                                                              (int *)&v1263);
                                                                                    if ( v1208 < 0 )
                                                                                      goto LABEL_1615;
                                                                                    v1208 = RtlULongLongAdd(
                                                                                              (unsigned __int64)v1217,
                                                                                              (unsigned int)v1263,
                                                                                              (__int64 *)&v1281);
                                                                                    v1277 = v1208;
                                                                                    if ( v1208 < 0 )
                                                                                      goto LABEL_1609;
                                                                                    v1217 = (int *)v1281;
                                                                                    if ( v1281 > v1220 )
                                                                                      goto LABEL_1597;
                                                                                    LODWORD(v1260) = v1260 + 1;
                                                                                  }
                                                                                  if ( v1217 != (int *)v1220 )
                                                                                  {
LABEL_1597:
                                                                                    v1208 = -1073741811;
                                                                                    goto LABEL_1615;
                                                                                  }
                                                                                  v1217 = (int *)v1271;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1208 = 0;
                                                                                  v1268 = v1211;
                                                                                  v1277 = 0;
                                                                                  v1266 = v1141;
                                                                                  v1274 = v1210;
                                                                                }
                                                                                v1225 = 0LL;
                                                                                v1279 = 0LL;
                                                                                if ( v1265 )
                                                                                {
                                                                                  v1226 = GetProcessHeap();
                                                                                  v1227 = Size;
                                                                                  v1279 = (SIZE_T)HeapAlloc(
                                                                                                    v1226,
                                                                                                    8u,
                                                                                                    Size);
                                                                                  v1225 = (void *)v1279;
                                                                                  if ( !v1279 )
                                                                                  {
                                                                                    v1208 = -1073741801;
                                                                                    goto LABEL_1615;
                                                                                  }
                                                                                  v1208 = 0;
                                                                                  v1277 = 0;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1227 = Size;
                                                                                }
                                                                                if ( v1217 )
                                                                                {
                                                                                  memcpy_0(v1225, v1217, v1227);
                                                                                  v1208 = v1277;
                                                                                }
                                                                                v1262 = (LPVOID)v1279;
                                                                                v1228 = v1260;
                                                                                HIDWORD(v1263) = v1260;
                                                                                goto LABEL_1610;
                                                                              }
LABEL_1613:
                                                                              v1208 = -1073741762;
                                                                            }
                                                                          }
                                                                        }
LABEL_1614:
                                                                        v1268 = v1211;
                                                                        v1274 = v1210;
                                                                        v1266 = v1141;
                                                                        goto LABEL_1615;
                                                                      }
LABEL_1538:
                                                                      v1141 = (unsigned int *)v1266;
                                                                      goto LABEL_1542;
                                                                    }
                                                                    *((_QWORD *)v1272 + 5) = v1148;
                                                                    memcpy_0(v1148, (const void *)v1264, v1279);
                                                                    v1140 = v1272;
                                                                  }
                                                                  else
                                                                  {
                                                                    v1140[8] = 0;
                                                                    *((_QWORD *)v1140 + 5) = 0LL;
                                                                  }
                                                                  v1266 = v1140;
                                                                  v1122 = 0;
                                                                  v1273 = v1012;
                                                                  goto LABEL_1538;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v1073 = GetLastError();
                                                                v1119 = v1073 < 0;
                                                                if ( v1073 > 0 )
                                                                {
                                                                  v1073 = (unsigned __int16)v1073 | 0x80070000;
                                                                  v1119 = v1073 < 0;
                                                                }
                                                                if ( !v1119 )
                                                                {
                                                                  v1277 = -2147467259;
                                                                  goto LABEL_1491;
                                                                }
                                                              }
                                                              if ( v1073 == -805306333 )
                                                              {
                                                                v1277 = -2147024774;
                                                                goto LABEL_1491;
                                                              }
                                                              if ( v1073 < 0 )
                                                              {
LABEL_1616:
                                                                v1277 = v1073;
                                                                goto LABEL_1491;
                                                              }
                                                              v1121 = v1263;
                                                              goto LABEL_1494;
                                                            }
                                                          }
                                                          else
                                                          {
LABEL_1452:
                                                            v1104 = -1073741811;
                                                          }
LABEL_1453:
                                                          v1013 = v1104;
                                                          LODWORD(v1263) = 0;
                                                          goto LABEL_1449;
                                                        }
                                                      }
                                                      v1261 = v1083;
                                                      v1096 = GetProcessHeap();
                                                      HeapFree(v1096, 0, (LPVOID)v1279);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1083 = v1261;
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
                  v948 = v956;
                  goto LABEL_1312;
                }
LABEL_1286:
                v20 = v664;
                goto LABEL_1288;
              }
            }
          }
          else
          {
            v664 = -1073741811;
          }
          v665 = -1073741675;
          goto LABEL_921;
        }
      }
LABEL_1281:
      v641 = -1073741675;
      goto LABEL_1282;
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
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, 8uLL);
    v1279 = (SIZE_T)v27;
    if ( !v27 )
    {
      LODWORD(v1274) = 0;
      goto LABEL_26;
    }
    *v27 = qword_180724108;
    v1262 = v27;
    v1281 = __rdtsc();
    pcchLength = 0LL;
    if ( StringLengthWorkerW(L"feclient-EfsEnabled", (unsigned __int64)HIDWORD(v1281) << 32, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
      v24 = -1073741762;
LABEL_478:
      v25 = 0;
      LODWORD(v1274) = 0;
      goto LABEL_479;
    }
    if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
    {
      v24 = -1073741675;
      goto LABEL_478;
    }
    v29 = 2 * pcchLength + 200;
    HIDWORD(v1260) = 0;
    v30 = -1;
    LODWORD(v1274) = 0;
    v25 = 0;
    if ( v29 >= 0xC4 )
      v30 = 2 * pcchLength + 200;
    v24 = v29 < 0xC4 ? -805306219 : 0x10000000;
    if ( v29 < 0xC4
      || ((v31 = v30 + 8, v30 + 8 < v30) ? (v32 = -1, v33 = 7) : (v32 = v30 + 8, v33 = v30 + 16),
          v24 = v31 < v30 ? -805306219 : 0x10000000,
          v31 < v30) )
    {
      LODWORD(v1274) = 0;
      goto LABEL_473;
    }
    v34 = -1;
    if ( v33 >= v32 )
      v34 = v33;
    v24 = v33 < v32 ? -805306219 : 0x10000000;
    if ( v33 < v32 )
      goto LABEL_473;
    HIDWORD(cchMax[0]) = v34;
    v35 = v34;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, v35);
    if ( !v37 )
    {
      LODWORD(v1274) = 0;
      v24 = -1073741801;
      v38 = (void *)v1279;
LABEL_44:
      v1262 = v38;
      goto LABEL_480;
    }
    cchMax[1] = (size_t)v37;
    LODWORD(cchMax[0]) = 0;
    v39 = 4;
    LODWORD(v1274) = 0;
    if ( v37 + 1 >= v37 )
    {
      if ( (unsigned __int64)(v37 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
      {
LABEL_47:
        v24 = -1073741789;
        goto LABEL_474;
      }
      *v37 = 4;
      v37[1] = 0;
      v40 = cchMax[1];
      v41 = ++LODWORD(cchMax[0]);
      if ( cchMax[1] )
      {
        for ( i7 = 0; i7 < v41; ++i7 )
        {
          v43 = *(_DWORD *)v40 + 4;
          if ( v43 < 4 || v40 + v43 < v40 )
            goto LABEL_470;
          v40 += v43;
        }
        if ( v40 + 4 < v40 )
          goto LABEL_470;
        if ( v40 + 164 > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_47;
        *(_DWORD *)v40 = 160;
        *(_OWORD *)(v40 + 4) = *v23;
        *(_OWORD *)(v40 + 20) = v23[1];
        *(_OWORD *)(v40 + 36) = v23[2];
        *(_OWORD *)(v40 + 52) = v23[3];
        *(_OWORD *)(v40 + 68) = v23[4];
        *(_OWORD *)(v40 + 84) = v23[5];
        *(_OWORD *)(v40 + 100) = v23[6];
        *(_OWORD *)(v40 + 116) = v23[7];
        *(_OWORD *)(v40 + 132) = v23[8];
        *(_OWORD *)(v40 + 148) = v23[9];
      }
      else
      {
        LODWORD(v1260) = 0;
        v24 = RtlUIntAdd(4u, 160, (int *)&v1260);
        if ( v24 < 0 || (v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1), v24 < 0) )
        {
LABEL_474:
          if ( v24 < 0 )
            goto LABEL_480;
LABEL_475:
          if ( HIDWORD(v1260) )
            v24 = HIDWORD(v1260);
          goto LABEL_480;
        }
      }
      v44 = cchMax[1];
      v45 = ++LODWORD(cchMax[0]);
      if ( !cchMax[1] )
      {
        LODWORD(v1260) = 0;
        v24 = RtlUIntAdd(v39, 8, (int *)&v1260);
        if ( v24 < 0 )
          goto LABEL_474;
        v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1);
        if ( v24 < 0 )
          goto LABEL_474;
        v28 = v1262;
        goto LABEL_72;
      }
      for ( i8 = 0; i8 < v45; ++i8 )
      {
        v47 = *(_DWORD *)v44 + 4;
        if ( v47 < v39 || v44 + v47 < v44 )
          goto LABEL_470;
        v44 += v47;
      }
      if ( v44 + 4 >= v44 )
      {
        if ( v44 + 12 > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_47;
        v28 = v1262;
        *(_DWORD *)v44 = 8;
        *(_QWORD *)(v44 + 4) = *v28;
LABEL_72:
        v48 = cchMax[1];
        v49 = ++LODWORD(cchMax[0]);
        if ( !cchMax[1] )
        {
          LODWORD(v1260) = 0;
          v24 = RtlUIntAdd(v39, 8, (int *)&v1260);
          if ( v24 < 0 )
            goto LABEL_473;
          v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1);
          if ( v24 < 0 )
            goto LABEL_473;
LABEL_85:
          ++LODWORD(cchMax[0]);
          v1303 = 0LL;
          if ( StringLengthWorkerW(L"feclient-EfsEnabled", v48, &v1303) < 0 )
          {
            v1303 = 0LL;
            v24 = -1073741762;
LABEL_479:
            v1262 = v28;
            goto LABEL_480;
          }
          v53 = v1303 + 1;
          if ( v1303 + 1 < v1303 )
          {
            v1303 = -1LL;
            v24 = -1073741675;
            goto LABEL_479;
          }
          ++v1303;
          v54 = (unsigned int)(2 * v53);
          if ( (_DWORD)v54 )
          {
            v55 = (_DWORD *)cchMax[1];
            if ( cchMax[1] )
            {
              for ( i9 = 0; i9 < LODWORD(cchMax[0]); ++i9 )
              {
                v58 = *v55 + 4;
                if ( *v55 >= 0xFFFFFFFC || (_DWORD *)((char *)v55 + v58) < v55 )
                  goto LABEL_102;
                v55 = (_DWORD *)((char *)v55 + v58);
              }
              if ( v55 + 1 < v55 )
              {
LABEL_102:
                v56 = -1073741675;
                v24 = -1073741675;
                goto LABEL_105;
              }
              if ( (unsigned __int64)v55 + v54 + 4 <= cchMax[1] + HIDWORD(cchMax[0]) )
              {
                *v55 = v54;
                v24 = 0;
                memcpy_0(v55 + 1, L"feclient-EfsEnabled", (unsigned int)v54);
                ++LODWORD(cchMax[0]);
              }
              else
              {
                v24 = -1073741789;
              }
            }
            else
            {
              LODWORD(v1260) = 0;
              v24 = RtlUIntAdd(4u, v54, (int *)&v1260);
              if ( v24 >= 0 )
              {
                v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1);
                v56 = -1073741675;
                if ( v24 >= 0 )
                {
                  ++LODWORD(cchMax[0]);
                  v24 = 0;
                }
LABEL_105:
                if ( v24 < 0 )
                {
                  v28 = v1262;
                  goto LABEL_479;
                }
                v59 = (_DWORD *)cchMax[1];
                if ( cchMax[1] )
                {
                  for ( i10 = 0; i10 < LODWORD(cchMax[0]); ++i10 )
                  {
                    v61 = *v59 + 4;
                    if ( *v59 >= 0xFFFFFFFC || (_DWORD *)((char *)v59 + v61) < v59 )
                      goto LABEL_466;
                    v59 = (_DWORD *)((char *)v59 + v61);
                  }
                  if ( v59 + 1 < v59 )
                    goto LABEL_466;
                  if ( (unsigned __int64)(v59 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
                    goto LABEL_47;
                  *v59 = 4;
                  v59[1] = 0;
                }
                else
                {
                  LODWORD(v1260) = 0;
                  v24 = RtlUIntAdd(4u, 4, (int *)&v1260);
                  if ( v24 < 0 )
                    goto LABEL_474;
                  v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1);
                  if ( v24 < 0 )
                    goto LABEL_474;
                }
                v62 = (_DWORD *)cchMax[1];
                v63 = ++LODWORD(cchMax[0]);
                if ( !cchMax[1] )
                {
                  LODWORD(v1260) = 0;
                  v24 = RtlUIntAdd(4u, 4, (int *)&v1260);
                  if ( v24 < 0 )
                    goto LABEL_474;
                  v24 = RtlUIntAdd(HIDWORD(cchMax[0]), v1260, (int *)cchMax + 1);
                  if ( v24 < 0 )
                    goto LABEL_474;
LABEL_130:
                  ++LODWORD(cchMax[0]);
                  v1287 = __rdtsc();
                  v66 = HIDWORD(cchMax[0]) + 8;
                  if ( HIDWORD(cchMax[0]) < 0xFFFFFFF8 )
                  {
                    v67 = 8 * (((unsigned __int64)v66 + 7) >> 3);
                    HIDWORD(v1263) = v67;
                    if ( v67 >= v66 )
                    {
                      v68 = 8 * (((unsigned __int64)v66 + 7) >> 3);
                      v1279 = v67;
                      v69 = GetProcessHeap();
                      v1266 = HeapAlloc(v69, 8u, v68);
                      v70 = (unsigned __int8 *)v1266;
                      if ( !v1266 )
                      {
                        v24 = -805306345;
LABEL_465:
                        v38 = v1262;
                        goto LABEL_44;
                      }
                      v71 = (unsigned __int8 *)v1266 + 4;
                      *(_DWORD *)v1266 = cchMax[0];
                      if ( v70 + 4 >= v70 )
                      {
                        *(_DWORD *)v71 = HIDWORD(cchMax[0]);
                        if ( v70 + 8 >= v71 )
                        {
                          LODWORD(v1260) = 0;
                          v72 = 0LL;
                          v1283 = 0LL;
                          v1268 = 0LL;
                          v1276 = 0LL;
                          v1270 = 0LL;
                          v1275 = 0LL;
                          *(_QWORD *)&v70[v1279 - 8] = v1287;
                          memcpy_0(v70 + 8, (const void *)cchMax[1], HIDWORD(cchMax[0]));
                          v1271 = (LPVOID)HIDWORD(v1263);
                          dwBytes = HIDWORD(v1263) + 8LL;
                          lpMem = DirectUI::HAlloc((DirectUI *)dwBytes);
                          if ( !lpMem )
                          {
                            v24 = -805306367;
LABEL_369:
                            v281 = GetProcessHeap();
                            HeapFree(v281, 0, v1266);
LABEL_370:
                            v282 = v1283;
                            if ( v1283 )
                            {
                              v1279 = *((_QWORD *)v1283 + 1);
                              if ( v1279 )
                              {
                                v283 = GetProcessHeap();
                                HeapFree(v283, 0, (LPVOID)v1279);
                                v282 = v1283;
                                *((_QWORD *)v1283 + 1) = 0LL;
                              }
                              v1279 = v282[3];
                              if ( v1279 )
                              {
                                v284 = GetProcessHeap();
                                HeapFree(v284, 0, (LPVOID)v1279);
                                v282 = v1283;
                                *((_QWORD *)v1283 + 3) = 0LL;
                              }
                              v1279 = v282[5];
                              if ( v1279 )
                              {
                                v285 = GetProcessHeap();
                                HeapFree(v285, 0, (LPVOID)v1279);
                                *((_QWORD *)v1283 + 5) = 0LL;
                              }
                              v286 = GetProcessHeap();
                              HeapFree(v286, 0, v1283);
                            }
                            if ( v1268 )
                            {
                              v287 = GetProcessHeap();
                              HeapFree(v287, 0, v1268);
                            }
                            if ( v72 )
                            {
                              v288 = GetProcessHeap();
                              HeapFree(v288, 0, v72);
                            }
                            v289 = v1270;
                            if ( v1270 )
                            {
                              v1279 = *((_QWORD *)v1270 + 1);
                              if ( v1279 )
                              {
                                v290 = GetProcessHeap();
                                HeapFree(v290, 0, (LPVOID)v1279);
                                v289[1] = 0LL;
                              }
                              v1279 = v289[3];
                              if ( v1279 )
                              {
                                v291 = GetProcessHeap();
                                HeapFree(v291, 0, (LPVOID)v1279);
                                v289[3] = 0LL;
                              }
                              v1279 = v289[5];
                              if ( v1279 )
                              {
                                v292 = GetProcessHeap();
                                HeapFree(v292, 0, (LPVOID)v1279);
                                v289[5] = 0LL;
                              }
                              v293 = GetProcessHeap();
                              HeapFree(v293, 0, v289);
                            }
                            v294 = v1275;
                            if ( v1275 )
                            {
                              v295 = GetProcessHeap();
                              HeapFree(v295, 0, v294);
                            }
                            if ( v24 < 0 )
                            {
                              v23 = (_OWORD *)v1264;
                              goto LABEL_465;
                            }
                            if ( !(_DWORD)v1260 )
                            {
                              v24 = -1073425151;
LABEL_395:
                              v23 = (_OWORD *)v1264;
                              goto LABEL_480;
                            }
                            v296 = v1273;
                            if ( !v1273 )
                            {
                              v24 = -1073741811;
                              goto LABEL_395;
                            }
                            if ( (char *)v1273 + 4 < v1273 )
                            {
                              v24 = -1073741675;
                              goto LABEL_395;
                            }
                            v297 = 0LL;
                            if ( *(_DWORD *)v1273 )
                              v297 = (int *)((char *)v1273 + 4);
                            if ( *(_DWORD *)v1273 != 4 )
                            {
LABEL_402:
                              v24 = -1073741789;
                              goto LABEL_395;
                            }
                            v24 = *v297;
                            if ( v24 == -805306333 )
                            {
                              v24 = -2147024774;
                              HIDWORD(v1260) = -2147024774;
                            }
                            else
                            {
                              HIDWORD(v1260) = v24;
                              if ( v24 != -2147024774 && v24 < 0 )
                              {
                                v28 = v1262;
                                v23 = (_OWORD *)v1264;
                                goto LABEL_479;
                              }
                            }
                            if ( (_DWORD)v1260 != 6 )
                            {
LABEL_409:
                              v24 = -1073425151;
                              goto LABEL_395;
                            }
                            v298 = v1273;
                            for ( i11 = 0; ; i11 = 1 )
                            {
                              v300 = v298 + 1;
                              if ( i11 )
                                break;
                              if ( v300 < v298 )
                                goto LABEL_460;
                              v298 = (_DWORD *)((char *)v298 + (unsigned int)*v298 + 4);
                              if ( v298 < v300 )
                                goto LABEL_460;
                            }
                            if ( v300 >= v298 )
                            {
                              v301 = 0LL;
                              if ( *v298 )
                                v301 = (SIZE_T *)(v298 + 1);
                              if ( *v298 != 8 )
                                goto LABEL_402;
                              v302 = v1273;
                              v1279 = *v301;
                              for ( i12 = 0; ; ++i12 )
                              {
                                v304 = v302 + 1;
                                if ( i12 >= 2 )
                                  break;
                                if ( v304 < v302 )
                                  goto LABEL_460;
                                v302 = (_DWORD *)((char *)v302 + (unsigned int)*v302 + 4);
                                if ( v302 < v304 )
                                  goto LABEL_460;
                              }
                              if ( v304 >= v302 )
                              {
                                v305 = 0LL;
                                if ( *v302 )
                                  v305 = v302 + 1;
                                if ( *v302 != 4 )
                                  goto LABEL_402;
                                v306 = (unsigned int *)v1273;
                                LODWORD(v1260) = *v305;
                                v307 = 0;
                                HIDWORD(v1260) = v24;
                                while ( 1 )
                                {
                                  v308 = *v306;
                                  v309 = v306 + 1;
                                  if ( v307 >= 3 )
                                    break;
                                  if ( v309 < v306 )
                                    goto LABEL_459;
                                  v306 = (unsigned int *)((char *)v306 + v308 + 4);
                                  if ( v306 < v309 )
                                    goto LABEL_459;
                                  ++v307;
                                }
                                if ( v309 < v306 )
                                {
LABEL_459:
                                  v24 = -1073741675;
                                  v23 = (_OWORD *)v1264;
                                  goto LABEL_474;
                                }
                                v310 = 0LL;
                                if ( (_DWORD)v308 )
                                  v310 = v306 + 1;
                                v311 = v1273;
                                for ( i13 = 0; ; ++i13 )
                                {
                                  v313 = v311 + 1;
                                  if ( i13 >= 4 )
                                    break;
                                  if ( v313 < v311 )
                                    goto LABEL_460;
                                  v311 = (_DWORD *)((char *)v311 + (unsigned int)*v311 + 4);
                                  if ( v311 < v313 )
                                    goto LABEL_460;
                                }
                                if ( v313 >= v311 )
                                {
                                  v314 = 0LL;
                                  if ( *v311 )
                                    v314 = v311 + 1;
                                  if ( *v311 != 4 )
                                    goto LABEL_402;
                                  v315 = v1273;
                                  HIDWORD(v1263) = *v314;
                                  v316 = 0;
                                  HIDWORD(v1260) = v24;
                                  while ( 1 )
                                  {
                                    v317 = v315 + 1;
                                    if ( v316 >= 5 )
                                      break;
                                    if ( v317 < v315 )
                                      goto LABEL_460;
                                    v315 = (_DWORD *)((char *)v315 + (unsigned int)*v315 + 4);
                                    if ( v315 < v317 )
                                      goto LABEL_460;
                                    ++v316;
                                  }
                                  if ( v317 >= v315 )
                                  {
                                    v318 = 0LL;
                                    if ( *v315 )
                                      v318 = v315 + 1;
                                    if ( *v315 == 4 )
                                    {
                                      if ( v1281 != v1279 )
                                        goto LABEL_409;
                                      v25 = *v318;
                                      LODWORD(v1274) = v1260;
                                      if ( HIDWORD(v1263) > 4 || (unsigned int)v308 > 4 )
                                      {
                                        v24 = -2147024774;
                                        goto LABEL_395;
                                      }
                                      memcpy_0(v1269, v310, v308);
                                      v24 = 0;
                                      v1273 = v296;
                                      v23 = (_OWORD *)v1264;
                                      goto LABEL_475;
                                    }
                                    goto LABEL_402;
                                  }
                                }
                              }
                            }
LABEL_460:
                            v24 = -1073741675;
                            goto LABEL_395;
                          }
                          v73 = 0;
                          v74 = 0LL;
                          v75 = v70;
                          do
                          {
                            v73 ^= v70[v74++];
                            v1266 = v70;
                          }
                          while ( v74 < (unsigned __int64)v1271 );
                          v1267 = v73;
                          v1272 = (LPVOID)0xC81ECB17B1B54A58LL;
                          v1295 = (SIZE_T)lpMem;
                          v1278 = v19;
                          HIDWORD(v1260) = 0;
                          v76 = (unsigned __int8)v1271 & 7;
                          if ( ((unsigned __int8)v1271 & 7) != 0 )
                          {
                            v77 = 0;
                            v78 = 0;
                            v79 = 0;
                            v1263 = 0LL;
                            do
                            {
                              v80 = *v75++;
                              HIDWORD(v1263) = 8 * v79;
                              if ( v79 >= 4 )
                                v77 |= v80 << (56 - BYTE4(v1263));
                              else
                                v78 |= v80 << (24 - BYTE4(v1263));
                              ++v79;
                            }
                            while ( (int)v79 < v76 );
                            v1263 = __PAIR64__(v77, v78);
                            v81 = v78 ^ 0xB17A307A;
                            v82 = v77 ^ 0x42F6B18D;
                            v83 = 0;
                            v84 = v81;
                            v85 = v77 ^ 0x42F6B18D;
                            if ( ((unsigned __int8)v1271 & 7) != 0 )
                            {
                              v86 = (_BYTE *)v1295;
                              do
                              {
                                v1279 = (SIZE_T)(v86 + 1);
                                if ( v83 >= 4 )
                                {
                                  v85 = __ROR4__(v85, 24);
                                  v87 = v85;
                                }
                                else
                                {
                                  v84 = __ROR4__(v84, 24);
                                  v87 = v84;
                                }
                                *v86 = v87;
                                ++v83;
                                v86 = (_BYTE *)v1279;
                              }
                              while ( (int)v83 < v76 );
                              v1295 = v1279;
                            }
                            if ( (unsigned int)v76 <= 4 )
                            {
                              v88 = 0;
                              if ( (unsigned int)v76 < 4 )
                                v81 = v81 >> (32 - 8 * v76) << (32 - 8 * v76);
                            }
                            else
                            {
                              v88 = v82 >> (64 - 8 * v76) << (64 - 8 * v76);
                            }
                          }
                          else
                          {
                            v81 = 0;
                            v1266 = v70;
                            v88 = -1;
                            v1263 = 0LL;
                          }
                          if ( (unsigned __int64)v1271 >> 3 )
                          {
                            v89 = (_BYTE *)v1295;
                            v90 = (unsigned __int64)v1271 >> 3;
                            v91 = HIDWORD(v1263);
                            v92 = WORD2(v1272);
                            v1265 = 19032;
                            v1261 = WORD1(v1272);
                            v93 = v1263;
                            do
                            {
                              v94 = v75[3] | ((v75[2] | ((v75[1] | (*v75 << 8)) << 8)) << 8);
                              v95 = v75[7] | ((v75[6] | ((v75[5] | (v75[4] << 8)) << 8)) << 8);
                              v1279 = (SIZE_T)(v75 + 8);
                              v96 = v81 ^ v94 ^ ((v88 ^ v95) - 19032);
                              v97 = __ROR4__(v96, 15);
                              v98 = HIDWORD(v1272) ^ v96;
                              v99 = v88 ^ v95 ^ (__ROR4__(v98, 7) + WORD1(v1272) * v97);
                              v100 = v98 ^ (v92 * __ROR4__(v99 - 1313519016, 9) - __ROR4__(v99, 10));
                              v101 = v99 ^ (__ROR4__(v100, 27) + HIWORD(v1272) * __ROR4__(v100 ^ v92, 28));
                              v102 = HIDWORD(v1272);
                              v103 = v100 ^ (HIDWORD(v1272) - (v101 ^ 0xB1B54A58));
                              v104 = v101 ^ (WORD1(v1272) * (v103 - 19032) - (v103 >> 6));
                              v105 = v103 ^ (19032 * (v92 ^ __ROR4__(v104, 15)));
                              v106 = v104 ^ (v92 * (HIWORD(v1272) + __ROR4__(~v105, 3)));
                              v107 = v105 ^ (v106 - 19032 - HIDWORD(v1272));
                              v108 = v106 ^ (v1261 * (v107 ^ HIWORD(v1272))) ^ __ROR4__(v107, 10);
                              v109 = v107 ^ __ROR4__(v108, 3) ^ (v92 * __ROR4__(v108 ^ 0x4A58, 26));
                              v110 = v108 ^ (19032 * (__ROR4__(v109, 15) - HIWORD(v1272)));
                              v111 = v109 ^ ((v110 ^ (v110 >> 14)) >> 1) ^ (19032 * (v110 ^ HIWORD(v1272))) ^ (19032 * __ROR4__(v110 - v92, 29));
                              v112 = v110 ^ (WORD1(v1272) * (v111 - v92) - (v111 >> 13));
                              v113 = v111 ^ __ROR4__(v112, 11) ^ (v92 * __ROR4__(-1313519016 - v112, 9));
                              v114 = v112 ^ (v113 - HIWORD(v1272) + 1313519016);
                              v115 = v113 ^ (19032 * (v114 ^ WORD1(v1272)) - __ROR4__(v114, 7));
                              v116 = v114 ^ (WORD1(v1272) * __ROR4__(v115 ^ HIWORD(v1272), 28) - __ROR4__(v115, 16));
                              v117 = v115 ^ (__ROR4__(v116, 4) + v92 * __ROR4__(-1313519016 - v116, 10));
                              v118 = v116 ^ __ROR4__(v117, 9) ^ (HIWORD(v1272) * __ROR4__(v117 + 1313519016, 4));
                              v119 = v117 ^ (19032 * __ROR4__(HIDWORD(v1272) ^ v118, 24) - __ROR4__(v118, 30));
                              v120 = v118 ^ (WORD1(v1272) * __ROR4__(HIDWORD(v1272) - v119, 11) - __ROR4__(v119, 12));
                              v121 = v119 ^ (v120 >> 8) ^ (v92 * (v120 ^ WORD1(v1272)));
                              v81 = v93 ^ v121;
                              v89[3] = v93 ^ v121;
                              v88 = v102 ^ v91 ^ v121 ^ v120 ^ 0xB1B54A58;
                              v122 = v93 ^ v121;
                              v75 = (unsigned __int8 *)v1279;
                              v93 = v94;
                              v91 = v95;
                              v89[7] = v88;
                              v89[2] = __ROR4__(v122, 8);
                              v89[6] = __ROR4__(v88, 8);
                              v89[1] = __ROR4__(v81, 16);
                              v89[5] = __ROR4__(v88, 16);
                              *v89 = __ROR4__(v81, 24);
                              v89[4] = __ROR4__(v88, 24);
                              v89 += 8;
                              --v90;
                            }
                            while ( v90 );
                            v73 = v1267;
                            v19 = (int *)v1278;
                            v20 = -805306219;
                            v72 = (unsigned int *)v1276;
                            v25 = HIDWORD(v1260);
                          }
                          *(_QWORD *)((char *)v1271 + (_QWORD)lpMem) = v73;
                          v123 = GetProcessHeap();
                          v124 = HeapAlloc(v123, 8u, 0x30uLL);
                          v1272 = v124;
                          v125 = v124;
                          if ( v124 )
                          {
                            v1271 = v124;
                            *v124 = dwBytes;
                            v135 = GetProcessHeap();
                            v136 = HeapAlloc(v135, 8u, (unsigned int)dwBytes);
                            if ( v136 )
                            {
                              *((_QWORD *)v125 + 1) = v136;
                              memcpy_0(v136, lpMem, (unsigned int)dwBytes);
                              v125[4] = 160;
                              v137 = GetProcessHeap();
                              v138 = HeapAlloc(v137, 8u, 0xA0uLL);
                              if ( v138 )
                              {
                                *((_QWORD *)v125 + 3) = v138;
                                *v138 = xmmword_1807241B0;
                                v138[1] = xmmword_1807241C0;
                                v138[2] = xmmword_1807241D0;
                                v138[3] = xmmword_1807241E0;
                                v138[4] = xmmword_1807241F0;
                                v138[5] = xmmword_180724200;
                                v138[6] = xmmword_180724210;
                                v138[7] = xmmword_180724220;
                                v138[8] = xmmword_180724230;
                                v138[9] = xmmword_180724240;
                                v125[8] = 8;
                                v139 = GetProcessHeap();
                                v140 = HeapAlloc(v139, 8u, 8uLL);
                                if ( v140 )
                                {
                                  *((_QWORD *)v125 + 5) = v140;
                                  v126 = 0;
                                  *v140 = qword_180724250;
                                  v127 = v1272;
                                  v1272 = 0LL;
LABEL_165:
                                  v1283 = v127;
                                  v128 = GetProcessHeap();
                                  HeapFree(v128, 0, lpMem);
                                  v129 = v1272;
                                  if ( v1272 )
                                  {
                                    v1279 = *((_QWORD *)v1272 + 1);
                                    if ( v1279 )
                                    {
                                      v130 = GetProcessHeap();
                                      HeapFree(v130, 0, (LPVOID)v1279);
                                      v129 = v1272;
                                      *((_QWORD *)v1272 + 1) = 0LL;
                                    }
                                    v1279 = v129[3];
                                    if ( v1279 )
                                    {
                                      v131 = GetProcessHeap();
                                      HeapFree(v131, 0, (LPVOID)v1279);
                                      v129 = v1272;
                                      *((_QWORD *)v1272 + 3) = 0LL;
                                    }
                                    v1279 = v129[5];
                                    if ( v1279 )
                                    {
                                      v132 = GetProcessHeap();
                                      HeapFree(v132, 0, (LPVOID)v1279);
                                      *((_QWORD *)v1272 + 5) = 0LL;
                                    }
                                    v133 = GetProcessHeap();
                                    HeapFree(v133, 0, v1272);
                                    v134 = (int *)v1283;
                                  }
                                  else
                                  {
                                    v134 = (int *)v1283;
                                  }
                                  v24 = v126 | 0x10000000;
                                  if ( v24 < 0 )
                                    goto LABEL_368;
                                  v146 = *v134;
                                  LODWORD(v1263) = 0;
                                  HIDWORD(v1260) = 4;
                                  v147 = RtlUIntAdd(4u, v146, (int *)&v1260 + 1);
                                  if ( v147 >= 0 )
                                  {
                                    v147 = RtlUIntAdd(HIDWORD(v1260), v148, (int *)&v1260 + 1);
                                    if ( v147 >= 0 )
                                    {
                                      v147 = RtlUIntAdd(HIDWORD(v1260), *(_DWORD *)(v149 + 16), (int *)&v1260 + 1);
                                      if ( v147 >= 0 )
                                      {
                                        v147 = RtlUIntAdd(HIDWORD(v1260), v150, (int *)&v1260 + 1);
                                        if ( v147 >= 0 )
                                        {
                                          v147 = RtlUIntAdd(HIDWORD(v1260), *(_DWORD *)(v151 + 32), (int *)&v1260 + 1);
                                          if ( v147 >= 0 )
                                          {
                                            v152 = HIDWORD(v1260);
                                            v153 = GetProcessHeap();
                                            v154 = HeapAlloc(v153, 8u, v152);
                                            Size = (SIZE_T)v154;
                                            if ( !v154 )
                                            {
LABEL_192:
                                              v24 = -805306345;
                                              goto LABEL_368;
                                            }
                                            v1272 = v154;
                                            *v154 = *(_DWORD *)v1283;
                                            v147 = RtlULongLongAdd((unsigned __int64)v154, 4LL, (__int64 *)&v1272);
                                            if ( v147 < 0 )
                                              goto LABEL_200;
                                            memcpy_0(v1272, v155[1], *(unsigned int *)v155);
                                            v147 = RtlULongLongAdd(
                                                     (unsigned __int64)v1272,
                                                     *(unsigned int *)v1283,
                                                     (__int64 *)&v1272);
                                            if ( v147 < 0 )
                                              goto LABEL_200;
                                            v157 = v1272;
                                            *(_DWORD *)v1272 = *(_DWORD *)(v156 + 16);
                                            v147 = RtlULongLongAdd((unsigned __int64)v157, 4LL, (__int64 *)&v1272);
                                            if ( v147 < 0
                                              || (memcpy_0(
                                                    v1272,
                                                    *(const void **)(v158 + 24),
                                                    *(unsigned int *)(v158 + 16)),
                                                  v147 = RtlULongLongAdd(
                                                           (unsigned __int64)v1272,
                                                           *((unsigned int *)v1283 + 4),
                                                           (__int64 *)&v1272),
                                                  v147 < 0)
                                              || (v160 = v1272,
                                                  *(_DWORD *)v1272 = *(_DWORD *)(v159 + 32),
                                                  v147 = RtlULongLongAdd((unsigned __int64)v160, 4LL, (__int64 *)&v1272),
                                                  v147 < 0) )
                                            {
LABEL_200:
                                              v1278 = v19;
                                            }
                                            else
                                            {
                                              memcpy_0(v1272, *(const void **)(v161 + 40), *(unsigned int *)(v161 + 32));
                                              v162 = RtlULongLongAdd(
                                                       (unsigned __int64)v1272,
                                                       *((unsigned int *)v1283 + 8),
                                                       (__int64 *)&v1272);
                                              v1278 = v19;
                                              v147 = v162;
                                              if ( v162 >= 0 )
                                              {
                                                v1268 = (LPVOID)Size;
                                                LODWORD(v1263) = HIDWORD(v1260);
LABEL_203:
                                                HIDWORD(v1260) = v25;
LABEL_204:
                                                v24 = v147 | 0x10000000;
                                                if ( v24 < 0 )
                                                  goto LABEL_368;
                                                v1308 = 64;
                                                v24 = RtlUIntAdd(0x40u, 8, &v1308);
                                                if ( v24 < 0 )
                                                  goto LABEL_368;
                                                v164 = (_DWORD *)cchMax[1];
                                                if ( !cchMax[1] || LODWORD(cchMax[0]) <= 1 )
                                                  goto LABEL_220;
                                                for ( i14 = 0; !i14; i14 = 1 )
                                                {
                                                  v166 = v164 + 1;
                                                  if ( v164 + 1 >= v164 )
                                                  {
                                                    v164 = (_DWORD *)((char *)v164 + (unsigned int)*v164 + 4);
                                                    if ( v164 >= v166 )
                                                      continue;
                                                  }
                                                  v24 = -1073741675;
                                                  goto LABEL_214;
                                                }
                                                HIDWORD(v1263) = *v164;
                                                v24 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (__int64 *)&v1279);
                                                if ( v24 < 0 )
                                                  goto LABEL_214;
                                                v169 = (LPVOID)cchMax[1];
                                                if ( cchMax[1] && LODWORD(cchMax[0]) > 2 )
                                                {
                                                  v1271 = (LPVOID)cchMax[1];
                                                  for ( i15 = 0; i15 < 2; i15 = v172 + 1 )
                                                  {
                                                    v24 = RtlULongLongAdd(
                                                            (unsigned __int64)v169,
                                                            4LL,
                                                            (__int64 *)&v1271);
                                                    if ( v24 < 0 )
                                                      goto LABEL_214;
                                                    v24 = RtlULongLongAdd(
                                                            (unsigned __int64)v1271,
                                                            v171,
                                                            (__int64 *)&v1271);
                                                    if ( v24 < 0 )
                                                      goto LABEL_214;
                                                    v169 = v1271;
                                                  }
                                                  v24 = RtlULongLongAdd((unsigned __int64)v169, 4LL, (__int64 *)&v1271);
                                                  if ( v24 >= 0 )
                                                  {
                                                    v1261 = v173;
                                                    v24 = RtlUIntAdd(v173, v1308, (int *)&v1261);
                                                    if ( v24 < 0
                                                      || (v24 = RtlUIntAdd(v1261, v174, (int *)&v1261), v24 < 0)
                                                      || (v24 = RtlUIntAdd(v1261, SHIDWORD(v1263), (int *)&v1261),
                                                          v24 < 0)
                                                      || (v24 = RtlUIntAdd(v1261, v175, (int *)&v1261), v24 < 0)
                                                      || (v24 = RtlUIntAdd(v1261, v176, (int *)&v1261), v24 < 0) )
                                                    {
                                                      HIDWORD(v1263) = 0;
                                                      goto LABEL_368;
                                                    }
                                                    HIDWORD(v1263) = v1261;
                                                    if ( v1261 > 0x400000 )
                                                    {
                                                      v24 = -2147418113;
                                                      goto LABEL_368;
                                                    }
                                                    v167 = v1261;
                                                    v168 = GetProcessHeap();
                                                    v72 = (unsigned int *)HeapAlloc(v168, 8u, v167);
                                                    if ( v72 )
                                                    {
                                                      phModule = 0LL;
                                                      v1318 = 0LL;
                                                      v1319 = 0LL;
                                                      if ( !v1268 )
                                                      {
                                                        v24 = -2147024809;
                                                        goto LABEL_368;
                                                      }
                                                      *(_QWORD *)&v1318 = v1268;
                                                      *(_QWORD *)&v1319 = v1263;
                                                      *((_QWORD *)&v1318 + 1) = v72;
                                                      DWORD2(v1319) = 0;
                                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                        && (v178 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                                      {
                                                        v179 = ((__int64 (__fastcall *)(__int64, __int128 *))v178)(
                                                                 134LL,
                                                                 &v1318);
                                                        v24 = v179 | 0x10000000;
                                                        if ( v179 >= 0 )
                                                        {
                                                          v180 = DWORD1(v1319);
LABEL_249:
                                                          v1261 = 0;
                                                          v1272 = v72;
                                                          if ( v180 < 4 )
                                                          {
LABEL_250:
                                                            v24 = -805306306;
                                                            goto LABEL_368;
                                                          }
                                                          v182 = RtlULongLongAdd(
                                                                   (unsigned __int64)v72,
                                                                   4LL,
                                                                   (__int64 *)&v1272);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          v182 = RtlUIntAdd(0, v181, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                          {
                                                            v212 = v183;
                                                            goto LABEL_291;
                                                          }
                                                          v185 = *v72;
                                                          HIDWORD(v1263) = v185;
                                                          if ( v184 - v1261 < (unsigned int)v185 )
                                                            goto LABEL_250;
                                                          Src = v1272;
                                                          Size = v185;
                                                          v182 = RtlULongLongAdd(
                                                                   (unsigned __int64)v1272,
                                                                   (unsigned int)v185,
                                                                   (__int64 *)&v1272);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          v182 = RtlUIntAdd(v1261, v186, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          if ( v187 - v1261 < 4 )
                                                            goto LABEL_250;
                                                          LODWORD(v1263) = *(_DWORD *)v1272;
                                                          v182 = RtlULongLongAdd(
                                                                   (unsigned __int64)v1272,
                                                                   4LL,
                                                                   (__int64 *)&v1272);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          v182 = RtlUIntAdd(v1261, v188, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          if ( v189 - v1261 < (unsigned int)v190 )
                                                            goto LABEL_250;
                                                          v1295 = (SIZE_T)v1272;
                                                          lpMem = v190;
                                                          v182 = RtlULongLongAdd(
                                                                   (unsigned __int64)v1272,
                                                                   (unsigned int)v190,
                                                                   (__int64 *)&v1272);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          v182 = RtlUIntAdd(v1261, v191, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          if ( v192 - v1261 < 4 )
                                                            goto LABEL_250;
                                                          v1265 = *(_DWORD *)v1272;
                                                          v182 = RtlULongLongAdd(
                                                                   (unsigned __int64)v1272,
                                                                   4LL,
                                                                   (__int64 *)&v1272);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          v182 = RtlUIntAdd(v1261, v193, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                            goto LABEL_292;
                                                          if ( v194 - v1261 < v195 )
                                                            goto LABEL_250;
                                                          v182 = RtlUIntAdd(v1261, v195, (int *)&v1261);
                                                          if ( v182 < 0 )
                                                          {
LABEL_292:
                                                            v1276 = (unsigned __int64)v72;
                                                            v212 = (unsigned int *)v1270;
                                                            goto LABEL_293;
                                                          }
                                                          if ( v196 != v1261
                                                            || (unsigned int)(v197 + HIDWORD(v1263) + v1263) + 12LL != v196 )
                                                          {
                                                            goto LABEL_250;
                                                          }
                                                          v198 = GetProcessHeap();
                                                          v199 = HeapAlloc(v198, 8u, 0x30uLL);
                                                          v1271 = v199;
                                                          if ( !v199 )
                                                            goto LABEL_192;
                                                          v1270 = 0LL;
                                                          if ( Src )
                                                          {
                                                            *v199 = HIDWORD(v1263);
                                                            v200 = GetProcessHeap();
                                                            v201 = HeapAlloc(v200, 8u, Size);
                                                            if ( !v201 )
                                                              goto LABEL_280;
                                                            *((_QWORD *)v199 + 1) = v201;
                                                            memcpy_0(v201, Src, Size);
                                                          }
                                                          else
                                                          {
                                                            *v199 = 0;
                                                            *((_QWORD *)v199 + 1) = 0LL;
                                                          }
                                                          if ( !v1295 )
                                                          {
                                                            v199[4] = 0;
                                                            *((_QWORD *)v199 + 3) = 0LL;
                                                            goto LABEL_278;
                                                          }
                                                          v199[4] = v1263;
                                                          v202 = GetProcessHeap();
                                                          v203 = HeapAlloc(v202, 8u, (SIZE_T)lpMem);
                                                          if ( v203 )
                                                          {
                                                            *((_QWORD *)v199 + 3) = v203;
                                                            memcpy_0(v203, (const void *)v1295, (size_t)lpMem);
LABEL_278:
                                                            if ( v1272 )
                                                            {
                                                              v204 = v1265;
                                                              v199[8] = v1265;
                                                              Size = v204;
                                                              v205 = GetProcessHeap();
                                                              v206 = HeapAlloc(v205, 8u, Size);
                                                              if ( !v206 )
                                                                goto LABEL_280;
                                                              *((_QWORD *)v199 + 5) = v206;
                                                              memcpy_0(v206, v1272, Size);
                                                            }
                                                            else
                                                            {
                                                              v199[8] = 0;
                                                              *((_QWORD *)v199 + 5) = 0LL;
                                                            }
                                                            v212 = v199;
                                                            v1270 = v199;
                                                            v182 = 0;
LABEL_291:
                                                            v1276 = (unsigned __int64)v72;
                                                            goto LABEL_293;
                                                          }
LABEL_280:
                                                          v182 = -1073741801;
                                                          v207 = v1271;
                                                          v1276 = (unsigned __int64)v72;
                                                          HIDWORD(v1260) = v25;
                                                          v1279 = *((_QWORD *)v1271 + 1);
                                                          if ( v1279 )
                                                          {
                                                            v208 = GetProcessHeap();
                                                            HeapFree(v208, 0, (LPVOID)v1279);
                                                            v207 = v1271;
                                                            *((_QWORD *)v1271 + 1) = 0LL;
                                                          }
                                                          v1279 = v207[3];
                                                          if ( v1279 )
                                                          {
                                                            v209 = GetProcessHeap();
                                                            HeapFree(v209, 0, (LPVOID)v1279);
                                                            v207 = v1271;
                                                            *((_QWORD *)v1271 + 3) = 0LL;
                                                          }
                                                          v1279 = v207[5];
                                                          if ( v1279 )
                                                          {
                                                            v210 = GetProcessHeap();
                                                            HeapFree(v210, 0, (LPVOID)v1279);
                                                            *((_QWORD *)v1271 + 5) = 0LL;
                                                          }
                                                          v211 = GetProcessHeap();
                                                          HeapFree(v211, 0, v1271);
                                                          v212 = 0LL;
                                                          v1270 = 0LL;
                                                          v1276 = (unsigned __int64)v72;
                                                          v1278 = v19;
                                                          HIDWORD(v1260) = v25;
LABEL_293:
                                                          v24 = v182 | 0x10000000;
                                                          if ( v24 < 0 )
                                                            goto LABEL_368;
                                                          if ( !v212
                                                            || (Src = (void *)*((_QWORD *)v212 + 1)) == 0LL
                                                            || !*v212 )
                                                          {
                                                            v24 = -805306355;
LABEL_324:
                                                            v1275 = 0LL;
                                                            goto LABEL_368;
                                                          }
                                                          dwBytes = *v212 - 8LL;
                                                          v213 = dwBytes;
                                                          v1275 = DirectUI::HAlloc((DirectUI *)dwBytes);
                                                          v214 = (DirectUI *)v1275;
                                                          if ( !v1275 )
                                                          {
LABEL_323:
                                                            v24 = -805306367;
                                                            goto LABEL_324;
                                                          }
                                                          v215 = (unsigned __int8 *)Src;
                                                          v216 = 0;
                                                          v1267 = 0;
                                                          v1272 = (LPVOID)0x7F1137FAB69605ELL;
                                                          v1271 = Src;
                                                          Size = (SIZE_T)v1275;
                                                          v217 = v213 & 7;
                                                          if ( (v213 & 7) != 0 )
                                                          {
                                                            v218 = 0;
                                                            v1265 = 0;
                                                            LODWORD(v1263) = 0;
                                                            v219 = 0;
                                                            do
                                                            {
                                                              v220 = *v215++;
                                                              HIDWORD(v1263) = 8 * v218;
                                                              if ( (unsigned int)v218 >= 4 )
                                                              {
                                                                v221 = (v220 << (56 - BYTE4(v1263))) | v1265;
                                                                v1265 = v221;
                                                              }
                                                              else
                                                              {
                                                                v221 = v1265;
                                                                v219 |= v220 << (24 - BYTE4(v1263));
                                                              }
                                                              ++v218;
                                                            }
                                                            while ( v218 < (int)v217 );
                                                            v1263 = v219;
                                                            v1271 = v215;
                                                            v222 = v221 ^ 0x699A899C;
                                                            v223 = v219 ^ 0x92F65A5;
                                                            v224 = v219 ^ 0x92F65A5;
                                                            v225 = v222;
                                                            if ( (v213 & 7) != 0 )
                                                            {
                                                              v226 = v1275;
                                                              do
                                                              {
                                                                v1279 = (SIZE_T)(v226 + 1);
                                                                if ( HIDWORD(v1263) >= 4 )
                                                                {
                                                                  v225 = __ROR4__(v225, 24);
                                                                  v227 = v225;
                                                                }
                                                                else
                                                                {
                                                                  v224 = __ROR4__(v224, 24);
                                                                  v227 = v224;
                                                                }
                                                                *v226 = v227;
                                                                ++HIDWORD(v1263);
                                                                v226 = (_BYTE *)v1279;
                                                              }
                                                              while ( SHIDWORD(v1263) < (int)v217 );
                                                              Size = v1279;
                                                            }
                                                            if ( (unsigned int)v217 <= 4 )
                                                            {
                                                              v228 = 0;
                                                              if ( (unsigned int)v217 < 4 )
                                                              {
                                                                v217 = (unsigned int)(8 * v217);
                                                                v223 = v223 >> (32 - v217) << (32 - v217);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v217 = (unsigned int)(8 * v217);
                                                              v228 = v222 >> (64 - v217) << (64 - v217);
                                                            }
                                                            v215 = (unsigned __int8 *)v1271;
                                                          }
                                                          else
                                                          {
                                                            v228 = 0;
                                                            LODWORD(v1263) = 0;
                                                            v223 = 0;
                                                            v1265 = -1;
                                                          }
                                                          if ( v213 >> 3 )
                                                          {
                                                            v229 = HIDWORD(v1272);
                                                            v230 = v213 >> 3;
                                                            v231 = (_BYTE *)Size;
                                                            v232 = v1263;
                                                            HIDWORD(v1263) = WORD2(v1272);
                                                            v1261 = 24670;
                                                            v233 = v1265;
                                                            do
                                                            {
                                                              v234 = v215[3] | ((v215[2] | (((*v215 << 8) | v215[1]) << 8)) << 8);
                                                              v235 = v223 ^ v234;
                                                              v236 = v215[7] | ((v215[6] | ((v215[5] | (v215[4] << 8)) << 8)) << 8);
                                                              v1271 = v215 + 8;
                                                              v237 = v229 ^ v223 ^ v234 ^ v228 ^ v236 ^ 0xAB69605E;
                                                              v238 = v235 ^ (__ROR4__(v237, 22)
                                                                           + HIDWORD(v1263)
                                                                           * __ROR4__(v237 + 1419157410, 27));
                                                              v239 = v237 ^ (WORD1(v1272) * __ROR4__(v238 + v229, 9)
                                                                           - __ROR4__(v238, 30));
                                                              v240 = v238 ^ (v1261 * (v239 - HIDWORD(v1263))
                                                                           - (v239 >> 13));
                                                              v241 = v239 ^ (HIWORD(v1272)
                                                                           * __ROR4__(WORD1(v1272) ^ v240, 26)
                                                                           - __ROR4__(v240, 30));
                                                              v242 = v240 ^ (v229 - (v241 ^ 0xAB69605E));
                                                              v243 = v241 ^ (WORD1(v1272) * (v242 ^ HIDWORD(v1263))) ^ __ROR4__(v242, 6);
                                                              v244 = v242 ^ (__ROR4__(v243, 30)
                                                                           + v1261 * __ROR4__(v243 + v229, 15));
                                                              v245 = v243 ^ (HIWORD(v1272)
                                                                           * __ROR4__(v244 + 1419157410, 14)
                                                                           - __ROR4__(v244, 24));
                                                              v246 = v244 ^ __ROR4__(v245, 10) ^ (HIDWORD(v1263)
                                                                                                * __ROR4__(
                                                                                                    v245 ^ 0xAB69605E,
                                                                                                    12));
                                                              v247 = v246 ^ (HIWORD(v1272)
                                                                           * (v1261
                                                                            + __ROR4__(
                                                                                ~(v245 ^ (v246 >> 10) ^ (WORD1(v1272) * (HIWORD(v1272) ^ v246))),
                                                                                5)));
                                                              v248 = v245 ^ (v246 >> 10) ^ (WORD1(v1272)
                                                                                          * (HIWORD(v1272) ^ v246)) ^ (v247 - HIWORD(v1272)) ^ 0xAB69605E;
                                                              v249 = v247 ^ ((v248 >> 2)
                                                                           + HIDWORD(v1263)
                                                                           * __ROR4__(v248 ^ HIWORD(v1272), 30));
                                                              v250 = v248 ^ (__ROR4__(v249, 25)
                                                                           + WORD1(v1272) * __ROR4__(v249 - v229, 6));
                                                              v251 = v249 ^ (v1261 * (v250 ^ HIDWORD(v1263))
                                                                           + __ROR4__(v250, 9));
                                                              v252 = v250 ^ (__ROR4__(v251, 25)
                                                                           + HIWORD(v1272)
                                                                           * __ROR4__(v251 ^ WORD1(v1272), 27));
                                                              v253 = v229 ^ v251 ^ v252 ^ 0xAB69605E;
                                                              v254 = v252 ^ (HIDWORD(v1263)
                                                                           * (__ROR4__(v253, 3) - WORD1(v1272)));
                                                              v255 = v253 ^ (v1261 * __ROR4__(v254 - v229, 1)
                                                                           - __ROR4__(v254, 6));
                                                              v256 = v254 ^ (__ROR4__(v255, 18)
                                                                           + HIWORD(v1272)
                                                                           * __ROR4__(v255 - 1419157410, 29));
                                                              v215 = (unsigned __int8 *)v1271;
                                                              v217 = v255 ^ (unsigned int)(HIDWORD(v1263)
                                                                                         * __ROR4__(
                                                                                             v256 - 1419157410,
                                                                                             17)
                                                                                         - __ROR4__(v256, 14));
                                                              v257 = v256 ^ ((unsigned int)v217 >> 3) ^ (WORD1(v1272) * (v217 ^ v1261));
                                                              v258 = __ROR4__(v257, 30);
                                                              v259 = v229 ^ v257;
                                                              v228 = v233 ^ v257;
                                                              v233 = v236;
                                                              v223 = v232 ^ v217 ^ v258 ^ (v1261 * __ROR4__(v259, 28));
                                                              v232 = v234;
                                                              v231[3] = v223;
                                                              v231[7] = v228;
                                                              v231[2] = __ROR4__(v223, 8);
                                                              v231[6] = __ROR4__(v228, 8);
                                                              v231[1] = __ROR4__(v223, 16);
                                                              v231[5] = __ROR4__(v228, 16);
                                                              *v231 = __ROR4__(v223, 24);
                                                              v231[4] = __ROR4__(v228, 24);
                                                              v231 += 8;
                                                              --v230;
                                                            }
                                                            while ( v230 );
                                                            v216 = v1267;
                                                            v19 = (int *)v1278;
                                                            v20 = -805306219;
                                                            v72 = (unsigned int *)v1276;
                                                            v25 = HIDWORD(v1260);
                                                            v214 = (DirectUI *)v1275;
                                                            v213 = dwBytes;
                                                          }
                                                          for ( i16 = 0LL; i16 < v213; ++i16 )
                                                            v216 ^= *((_BYTE *)v214 + i16);
                                                          if ( v216 != *(_QWORD *)((char *)Src + v213) )
                                                          {
                                                            DirectUI::HFree(v214, (void *)v217);
                                                            goto LABEL_323;
                                                          }
                                                          HIDWORD(v1260) = 0;
                                                          v1271 = v214;
                                                          if ( (unsigned int)v213 < 4 )
                                                            goto LABEL_329;
                                                          v261 = RtlULongLongAdd(
                                                                   (unsigned __int64)v214,
                                                                   4LL,
                                                                   (__int64 *)&v1271);
                                                          if ( v261 >= 0 )
                                                          {
                                                            v261 = RtlUIntAdd(0, v262, (int *)&v1260 + 1);
                                                            if ( v261 >= 0 )
                                                            {
                                                              if ( (int)dwBytes - HIDWORD(v1260) >= (unsigned int)v265 )
                                                              {
                                                                HIDWORD(v1263) = *(_DWORD *)v1271;
                                                                v261 = RtlULongLongAdd(
                                                                         (unsigned __int64)v1271,
                                                                         v265,
                                                                         (__int64 *)&v1271);
                                                                if ( v261 < 0 )
                                                                  goto LABEL_365;
                                                                v261 = RtlUIntAdd(
                                                                         HIDWORD(v1260),
                                                                         v266,
                                                                         (int *)&v1260 + 1);
                                                                if ( v261 < 0 )
                                                                  goto LABEL_365;
                                                                if ( (unsigned int)(dwBytes - HIDWORD(v1260)) >= HIDWORD(v1263) )
                                                                {
                                                                  v261 = RtlUIntAdd(
                                                                           HIDWORD(v1260),
                                                                           SHIDWORD(v1263),
                                                                           (int *)&v1260 + 1);
                                                                  if ( v261 < 0 )
                                                                    goto LABEL_365;
                                                                  if ( (char *)v1275 + (unsigned int)dwBytes >= (char *)v1271 + v267
                                                                    && (unsigned __int64)v1275
                                                                     + (unsigned int)dwBytes
                                                                     - (unsigned __int64)v267
                                                                     - (_QWORD)v1271 < 8 )
                                                                  {
                                                                    HIDWORD(v1260) = *(_DWORD *)v1275;
                                                                    Size = 0LL;
                                                                    Src = 0LL;
                                                                    lpMem = 0LL;
                                                                    LODWORD(v1263) = 0;
                                                                    if ( v1271 )
                                                                    {
                                                                      v1279 = (SIZE_T)v1271;
                                                                      v268 = RtlULongLongAdd(
                                                                               (unsigned __int64)v1271,
                                                                               HIDWORD(v1263),
                                                                               (__int64 *)&Size);
                                                                      v1266 = v269;
                                                                      v261 = v268;
                                                                      LODWORD(v1274) = v270;
                                                                      if ( v268 >= 0 )
                                                                      {
                                                                        v271 = Size;
                                                                        v272 = v1279;
                                                                        while ( v272 < v271 )
                                                                        {
                                                                          v261 = RtlULongLongAdd(
                                                                                   v272,
                                                                                   4LL,
                                                                                   (__int64 *)&Src);
                                                                          if ( v261 < 0 )
                                                                            goto LABEL_352;
                                                                          if ( (unsigned __int64)Src > v274 )
                                                                            goto LABEL_351;
                                                                          v275 = *v273;
                                                                          v1265 = 0;
                                                                          v261 = RtlUIntAdd(4u, v275, (int *)&v1265);
                                                                          if ( v261 < 0 )
                                                                            goto LABEL_366;
                                                                          v261 = RtlULongLongAdd(
                                                                                   v276,
                                                                                   v1265,
                                                                                   (__int64 *)&lpMem);
                                                                          if ( v261 < 0 )
                                                                            goto LABEL_352;
                                                                          v272 = (unsigned __int64)lpMem;
                                                                          if ( (unsigned __int64)lpMem > v271 )
                                                                            goto LABEL_351;
                                                                          LODWORD(v1263) = v1263 + 1;
                                                                        }
                                                                        if ( v272 == v271 )
                                                                          goto LABEL_357;
LABEL_351:
                                                                        v261 = -1073741811;
                                                                        goto LABEL_366;
                                                                      }
LABEL_352:
                                                                      v277 = v1260;
                                                                    }
                                                                    else
                                                                    {
                                                                      v261 = 0;
                                                                      v1266 = v264;
                                                                      LODWORD(v1274) = v263;
LABEL_357:
                                                                      v278 = HIDWORD(v1263);
                                                                      v279 = 0LL;
                                                                      Size = 0LL;
                                                                      if ( HIDWORD(v1263) )
                                                                      {
                                                                        v280 = GetProcessHeap();
                                                                        Size = (SIZE_T)HeapAlloc(
                                                                                         v280,
                                                                                         8u,
                                                                                         HIDWORD(v1263));
                                                                        v279 = (void *)Size;
                                                                        if ( !Size )
                                                                        {
                                                                          v261 = -1073741801;
                                                                          goto LABEL_366;
                                                                        }
                                                                        v278 = HIDWORD(v1263);
                                                                        v261 = 0;
                                                                      }
                                                                      if ( v1271 )
                                                                        memcpy_0(v279, v1271, v278);
                                                                      v1273 = (LPVOID)Size;
                                                                      v277 = v1263;
                                                                      LODWORD(v1260) = v1263;
                                                                    }
                                                                    if ( v261 < 0 || HIDWORD(v1260) == v277 )
                                                                      goto LABEL_366;
LABEL_329:
                                                                    v261 = -1073741762;
LABEL_366:
                                                                    v24 = v261 | 0x10000000;
                                                                    goto LABEL_368;
                                                                  }
                                                                }
                                                              }
                                                              v261 = -1073741762;
                                                            }
                                                          }
LABEL_365:
                                                          LODWORD(v1274) = v263;
                                                          v1266 = v264;
                                                          goto LABEL_366;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v177 = GetLastError();
                                                        v24 = v177;
                                                        if ( v177 > 0 )
                                                          v24 = (unsigned __int16)v177 | 0x80070000;
                                                        if ( v24 >= 0 )
                                                        {
                                                          v24 = -2147467259;
                                                          goto LABEL_368;
                                                        }
                                                      }
                                                      if ( v24 == -805306333 )
                                                      {
                                                        v24 = -2147024774;
                                                        goto LABEL_368;
                                                      }
                                                      if ( v24 >= 0 )
                                                      {
                                                        v180 = HIDWORD(v1263);
                                                        goto LABEL_249;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v24 = -805306345;
                                                      v72 = 0LL;
                                                    }
LABEL_368:
                                                    if ( !v1266 )
                                                      goto LABEL_370;
                                                    goto LABEL_369;
                                                  }
                                                }
                                                else
                                                {
LABEL_220:
                                                  v24 = -1073741811;
                                                }
LABEL_214:
                                                HIDWORD(v1263) = 0;
                                                goto LABEL_368;
                                              }
                                            }
                                            HIDWORD(v1260) = v25;
                                            v163 = GetProcessHeap();
                                            HeapFree(v163, 0, (LPVOID)Size);
                                            goto LABEL_204;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1278 = v19;
                                  goto LABEL_203;
                                }
                              }
                            }
                            v126 = -1073741801;
                            v141 = v1271;
                            v1272 = 0LL;
                            v1279 = *((_QWORD *)v1271 + 1);
                            if ( v1279 )
                            {
                              v142 = GetProcessHeap();
                              HeapFree(v142, 0, (LPVOID)v1279);
                              v141 = v1271;
                              *((_QWORD *)v1271 + 1) = 0LL;
                            }
                            v1279 = v141[3];
                            if ( v1279 )
                            {
                              v143 = GetProcessHeap();
                              HeapFree(v143, 0, (LPVOID)v1279);
                              v141 = v1271;
                              *((_QWORD *)v1271 + 3) = 0LL;
                            }
                            v1279 = v141[5];
                            if ( v1279 )
                            {
                              v144 = GetProcessHeap();
                              HeapFree(v144, 0, (LPVOID)v1279);
                              *((_QWORD *)v1271 + 5) = 0LL;
                            }
                            v145 = GetProcessHeap();
                            HeapFree(v145, 0, v1271);
                          }
                          else
                          {
                            v126 = -1073741801;
                            v1272 = 0LL;
                          }
                          v127 = v1283;
                          goto LABEL_165;
                        }
                      }
                      v319 = GetProcessHeap();
                      HeapFree(v319, 0, v70);
                    }
                  }
                  v24 = -805306219;
                  goto LABEL_465;
                }
                for ( i17 = 0; i17 < v63; ++i17 )
                {
                  v65 = *v62 + 4;
                  if ( *v62 >= 0xFFFFFFFC || (_DWORD *)((char *)v62 + v65) < v62 )
                    goto LABEL_466;
                  v62 = (_DWORD *)((char *)v62 + v65);
                }
                if ( v62 + 1 >= v62 )
                {
                  if ( (unsigned __int64)(v62 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
                    goto LABEL_47;
                  *v62 = 4;
                  v62[1] = 4;
                  goto LABEL_130;
                }
LABEL_466:
                v24 = v56;
                goto LABEL_474;
              }
            }
          }
          else
          {
            v24 = -1073741811;
          }
          v56 = -1073741675;
          goto LABEL_105;
        }
        for ( i18 = 0; i18 < v49; ++i18 )
        {
          v51 = *(_DWORD *)v48 + 4;
          if ( v51 < v39 || v48 + v51 < v48 )
            goto LABEL_469;
          v48 += v51;
        }
        if ( v48 + 4 < v48 )
        {
LABEL_469:
          v24 = -1073741675;
        }
        else
        {
          if ( v48 + 12 <= cchMax[1] + HIDWORD(cchMax[0]) )
          {
            v52 = v1281;
            *(_DWORD *)v48 = 8;
            *(_QWORD *)(v48 + 4) = v52;
            goto LABEL_85;
          }
          v24 = -1073741789;
        }
LABEL_473:
        v1262 = v28;
        goto LABEL_474;
      }
    }
LABEL_470:
    v24 = -1073741675;
    goto LABEL_474;
  }
  return 0LL;
}
