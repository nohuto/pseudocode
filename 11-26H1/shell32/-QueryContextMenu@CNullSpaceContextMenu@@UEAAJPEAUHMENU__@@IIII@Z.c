/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803B3430
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x18011E8D0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801DB3F0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802E704C (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  HMENU v5; // r13
  UINT v6; // esi
  HMENU v7; // rdi
  bool v8; // al
  bool v9; // al
  _QWORD *v10; // r12
  int v11; // ebx
  HLOCAL v12; // rax
  HANDLE ProcessHeap; // rax
  DirectUI *v14; // rax
  DirectUI *v15; // r13
  int v16; // r14d
  HANDLE v17; // rax
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  size_t v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned int v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // rsi
  int v31; // r11d
  _DWORD *v32; // rax
  int *v33; // r11
  unsigned int v34; // r10d
  unsigned int i; // esi
  int v36; // edx
  unsigned __int64 v37; // r11
  _DWORD *v38; // r11
  _OWORD *v39; // rax
  int *v40; // r10
  unsigned int v41; // r11d
  unsigned int j; // esi
  int v43; // edx
  unsigned __int64 v44; // r10
  _DWORD *v45; // r10
  _QWORD *v46; // rax
  int *v47; // r10
  unsigned int v48; // r11d
  size_t v49; // rdx
  unsigned int k; // esi
  int v51; // edx
  unsigned __int64 v52; // r10
  _DWORD *v53; // r10
  SIZE_T *v54; // rax
  SIZE_T v55; // rcx
  unsigned int v56; // r11d
  __int64 v57; // rsi
  int *v58; // r10
  int v59; // eax
  unsigned int m; // eax
  int v61; // edx
  unsigned __int64 v62; // r10
  _DWORD *v63; // r10
  void *v64; // rcx
  int *v65; // r10
  unsigned int n; // esi
  int v67; // edx
  unsigned __int64 v68; // r10
  _DWORD *v69; // r10
  _DWORD *v70; // rax
  int *v71; // r10
  unsigned int v72; // r11d
  unsigned int ii; // esi
  int v74; // edx
  unsigned __int64 v75; // r10
  _DWORD *v76; // r10
  _DWORD *v77; // rax
  unsigned int v78; // ecx
  unsigned int v79; // r10d
  int v80; // esi
  unsigned __int8 *v81; // r13
  unsigned int v82; // r10d
  int v83; // r14d
  unsigned int v84; // eax
  unsigned int v85; // esi
  HANDLE v86; // rax
  char *v87; // rsi
  __int64 v88; // rdx
  unsigned __int64 v89; // rcx
  HANDLE v90; // rax
  unsigned int *v91; // r12
  unsigned __int64 v92; // r14
  size_t v93; // r11
  unsigned __int8 v94; // al
  unsigned __int64 v95; // rcx
  unsigned __int8 *v96; // r10
  unsigned int v97; // edx
  unsigned int v98; // esi
  int v99; // r14d
  unsigned int v100; // r9d
  int v101; // r8d
  unsigned int v102; // r14d
  unsigned int v103; // r9d
  unsigned int v104; // esi
  unsigned int v105; // ecx
  unsigned int v106; // r8d
  _BYTE *v107; // rdi
  char v108; // bl
  int v109; // r9d
  _BYTE *v110; // rdi
  char *v111; // r12
  unsigned int v112; // r15d
  int v113; // r13d
  int v114; // r8d
  unsigned int v115; // eax
  int v116; // esi
  int v117; // r11d
  int v118; // edx
  int v119; // r9d
  int v120; // r10d
  int v121; // r9d
  int v122; // r10d
  int v123; // r8d
  int v124; // r9d
  unsigned int v125; // edx
  int v126; // r8d
  int v127; // ecx
  int v128; // edx
  int v129; // r8d
  int v130; // r9d
  int v131; // edx
  unsigned int v132; // r8d
  unsigned int v133; // r9d
  int v134; // edx
  int v135; // r8d
  int v136; // r9d
  int v137; // edx
  int v138; // r8d
  int v139; // r10d
  int v140; // edx
  int v141; // r9d
  unsigned int v142; // r8d
  int v143; // r14d
  int v144; // edx
  int v145; // r9d
  HANDLE v146; // rax
  _DWORD *v147; // rax
  unsigned int *v148; // rsi
  int v149; // r14d
  SIZE_T *v150; // rsi
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  int v156; // edx
  int v157; // r14d
  unsigned int v158; // esi
  HANDLE v159; // rax
  void *v160; // rcx
  unsigned int v161; // r14d
  HANDLE v162; // rax
  void *v163; // rax
  HANDLE v164; // rax
  _OWORD *v165; // rax
  HANDLE v166; // rax
  _QWORD *v167; // rax
  _QWORD *v168; // rsi
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  void *v173; // rcx
  void *v174; // rcx
  HANDLE v175; // rax
  int v176; // eax
  unsigned __int64 v177; // rax
  void *v178; // r10
  _DWORD *v179; // rcx
  int v180; // esi
  unsigned int *v181; // rcx
  unsigned __int64 v182; // r11
  unsigned int v183; // eax
  unsigned int v184; // esi
  HANDLE v185; // rax
  void *v186; // rsi
  unsigned int kk; // esi
  int v188; // eax
  unsigned int *v189; // r11
  int *v190; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v193; // eax
  unsigned int v194; // r11d
  unsigned int *v195; // r10
  int v196; // edx
  int v197; // r14d
  unsigned int *v198; // rcx
  int v199; // r11d
  SIZE_T v200; // rcx
  int v201; // edx
  int v202; // r11d
  int v203; // edx
  int v204; // r11d
  int v205; // r11d
  int v206; // edx
  int v207; // r11d
  int v208; // edx
  int v209; // r11d
  HANDLE v210; // rax
  unsigned int *v211; // rax
  unsigned int *v212; // r14
  HANDLE v213; // rax
  void *v214; // rax
  HANDLE v215; // rax
  void *v216; // rax
  SIZE_T v217; // rax
  HANDLE v218; // rax
  void *v219; // rax
  unsigned __int64 v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  unsigned __int64 v225; // r14
  DirectUI *v226; // r9
  unsigned __int8 *v227; // r11
  unsigned __int8 v228; // al
  unsigned __int64 v229; // rdx
  int v230; // r10d
  int v231; // ebx
  int v232; // r8d
  int v233; // ecx
  unsigned int v234; // r10d
  unsigned int v235; // r8d
  int v236; // ecx
  unsigned int v237; // r11d
  _BYTE *v238; // rbx
  char v239; // di
  int v240; // r10d
  int v241; // r13d
  _BYTE *v242; // rbx
  int v243; // r15d
  int v244; // r12d
  unsigned __int64 v245; // rax
  int v246; // r14d
  int v247; // edx
  int v248; // esi
  unsigned int v249; // r8d
  int v250; // r9d
  unsigned int v251; // edx
  int v252; // r8d
  int v253; // r9d
  unsigned int v254; // edx
  int v255; // r8d
  int v256; // r10d
  int v257; // r11d
  unsigned int v258; // r9d
  int v259; // r8d
  unsigned int v260; // r9d
  int v261; // r10d
  int v262; // r11d
  int v263; // edx
  int v264; // r8d
  unsigned int v265; // r9d
  int v266; // edx
  int v267; // r10d
  int v268; // r8d
  int v269; // r10d
  int v270; // ecx
  int v271; // r8d
  unsigned __int64 mm; // rcx
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rsi
  HANDLE v279; // rax
  HANDLE v280; // rax
  void *v281; // rsi
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  _QWORD *v285; // rsi
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // r12
  HANDLE v289; // rax
  void *v290; // r12
  HANDLE v291; // rax
  HANDLE v292; // rax
  void *v293; // rsi
  HANDLE v294; // rax
  int v295; // r14d
  int v296; // edx
  void *v297; // r10
  void *v298; // r11
  int v299; // edx
  size_t v300; // rdx
  void *v301; // rcx
  void *v302; // rcx
  void *v303; // r11
  void *v304; // r10
  SIZE_T v305; // r11
  void *v306; // r10
  int *v307; // r10
  unsigned __int64 v308; // r11
  int v309; // edx
  unsigned __int64 v310; // r10
  void *v311; // rsi
  HANDLE v312; // rax
  unsigned int v313; // eax
  unsigned int *v314; // rcx
  _DWORD *v315; // r10
  int v316; // r11d
  int *v317; // r14
  int v318; // r12d
  int jj; // r11d
  unsigned int v320; // esi
  void *v321; // r10
  int v322; // r11d
  int v323; // r11d
  SIZE_T *v324; // rdx
  SIZE_T v325; // rax
  unsigned int *v326; // rcx
  unsigned int v327; // r11d
  unsigned int v328; // esi
  unsigned int *v329; // r10
  int v330; // r11d
  int v331; // r11d
  int *v332; // rdx
  int v333; // eax
  unsigned int *v334; // rcx
  size_t v335; // rsi
  int v336; // eax
  unsigned int *v337; // r10
  unsigned int v338; // r11d
  const void *v339; // r12
  unsigned int *v340; // rcx
  unsigned int v341; // r11d
  unsigned int v342; // r13d
  void *v343; // r10
  int v344; // r11d
  int v345; // r11d
  unsigned int *v346; // rdx
  unsigned __int64 v347; // rcx
  unsigned int v348; // r13d
  unsigned int v349; // r11d
  unsigned int v350; // r10d
  int v351; // r11d
  int v352; // r10d
  int *v353; // rcx
  void *v354; // rsi
  HANDLE v355; // rax
  void *v356; // rsi
  HANDLE v357; // rax
  void *v358; // rsi
  HANDLE v359; // rax
  HANDLE v360; // rax
  _QWORD *v361; // r12
  HANDLE v362; // rax
  _OWORD *v363; // rax
  _OWORD *v364; // r13
  HANDLE v365; // rax
  int v366; // eax
  int v367; // r10d
  int v368; // eax
  int v369; // r10d
  int v370; // eax
  int v371; // r10d
  unsigned int v372; // esi
  HANDLE v373; // rax
  LPVOID v374; // rax
  _DWORD *v375; // rdi
  void *v376; // rbx
  HANDLE v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  HANDLE v380; // rax
  _DWORD *v381; // r10
  _DWORD *v382; // rax
  unsigned int v383; // eax
  int *v384; // r11
  unsigned int v385; // r10d
  int v386; // edx
  unsigned __int64 v387; // r11
  _DWORD *v388; // r11
  _OWORD *v389; // rax
  unsigned int v390; // eax
  int *v391; // r10
  unsigned int v392; // r11d
  int v393; // edx
  unsigned __int64 v394; // r10
  _DWORD *v395; // r10
  _QWORD *v396; // rax
  unsigned int v397; // eax
  int *v398; // r10
  unsigned int v399; // r11d
  int v400; // edx
  unsigned __int64 v401; // r10
  _DWORD *v402; // r10
  SIZE_T *v403; // rax
  SIZE_T v404; // rcx
  unsigned int v405; // ecx
  unsigned int v406; // r10d
  int v407; // ecx
  LPVOID v408; // r10
  int v409; // r11d
  unsigned int v410; // eax
  unsigned int v411; // esi
  HANDLE v412; // rax
  _DWORD *v413; // rax
  char *v414; // rsi
  __int64 v415; // rdx
  unsigned __int64 v416; // rcx
  unsigned int v417; // edx
  HANDLE v418; // rax
  unsigned int *v419; // rsi
  unsigned int *v420; // r12
  int v421; // ecx
  SIZE_T v422; // r11
  unsigned __int8 v423; // al
  unsigned __int64 v424; // rdx
  int v425; // edx
  unsigned int v426; // r10d
  unsigned int v427; // r9d
  unsigned __int8 *v428; // rdi
  int v429; // r8d
  int v430; // ecx
  unsigned int v431; // r9d
  unsigned int v432; // r10d
  unsigned int v433; // ecx
  unsigned int v434; // r8d
  _BYTE *v435; // rbx
  char v436; // di
  unsigned int v437; // r10d
  unsigned __int64 v438; // r12
  unsigned __int8 *v439; // rdi
  _BYTE *v440; // r13
  int v441; // r15d
  int v442; // eax
  int v443; // ecx
  int v444; // esi
  int v445; // r11d
  int v446; // esi
  int v447; // r11d
  int v448; // edx
  int v449; // r8d
  int v450; // r10d
  int v451; // r8d
  int v452; // r10d
  int v453; // r9d
  int v454; // r8d
  unsigned int v455; // edx
  int v456; // r9d
  int v457; // ecx
  int v458; // edx
  int v459; // r8d
  unsigned int v460; // r9d
  int v461; // edx
  unsigned int v462; // r8d
  unsigned int v463; // r9d
  int v464; // edx
  int v465; // r8d
  int v466; // r9d
  int v467; // edx
  int v468; // r8d
  int v469; // r10d
  int v470; // edx
  int v471; // r9d
  unsigned int v472; // r8d
  int v473; // r10d
  int v474; // edx
  HANDLE v475; // rax
  _QWORD *v476; // rbx
  HANDLE v477; // rax
  void *v478; // rax
  HANDLE v479; // rax
  _OWORD *v480; // rax
  HANDLE v481; // rax
  _QWORD *v482; // rax
  SIZE_T v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  unsigned int *v488; // rax
  void *v489; // rbx
  HANDLE v490; // rax
  _QWORD *v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  int v496; // eax
  int v497; // edx
  unsigned int v498; // ebx
  HANDLE v499; // rax
  void *v500; // rbx
  int v501; // edi
  LPVOID v502; // rcx
  LPVOID v503; // rcx
  int v504; // eax
  HANDLE v505; // rax
  int v506; // eax
  unsigned __int64 v507; // rax
  HANDLE v508; // rax
  void *v509; // rbx
  HANDLE v510; // rax
  void *v511; // rbx
  HANDLE v512; // rax
  void *v513; // rbx
  HANDLE v514; // rax
  HANDLE v515; // rax
  void *v516; // rbx
  HANDLE v517; // rax
  HANDLE v518; // rax
  _QWORD *v519; // rbx
  void *v520; // rsi
  HANDLE v521; // rax
  void *v522; // rsi
  HANDLE v523; // rax
  void *v524; // rsi
  HANDLE v525; // rax
  HANDLE v526; // rax
  DirectUI *v527; // rbx
  HANDLE v528; // rax
  unsigned int v529; // r10d
  int *v530; // rcx
  int v531; // r10d
  void *v532; // r11
  int *v533; // rcx
  int v534; // eax
  unsigned int v535; // ebx
  HANDLE v536; // rax
  unsigned int nn; // eax
  unsigned int v538; // r10d
  int v539; // ebx
  unsigned __int64 v540; // rcx
  unsigned int i1; // r10d
  unsigned int v542; // r11d
  int v543; // r10d
  int v544; // r10d
  int v545; // eax
  bool v546; // sf
  FARPROC v547; // rax
  unsigned int v548; // r10d
  int v549; // edx
  int v550; // ecx
  int v551; // r10d
  SIZE_T v552; // rbx
  int v553; // edx
  int v554; // r10d
  int v555; // edx
  int v556; // r10d
  void *v557; // r11
  int v558; // edx
  int v559; // r10d
  int v560; // edx
  int v561; // r10d
  unsigned int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  HANDLE v565; // rax
  _QWORD *v566; // rax
  unsigned int *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rcx
  HANDLE v570; // rax
  void *v571; // rcx
  SIZE_T v572; // rcx
  HANDLE v573; // rax
  void *v574; // rcx
  SIZE_T v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  unsigned __int64 v580; // rdx
  unsigned __int8 v581; // al
  unsigned __int8 *v582; // r11
  int v583; // r10d
  unsigned int v584; // r9d
  int v585; // edi
  unsigned int v586; // r13d
  int v587; // r8d
  _BYTE *v588; // rcx
  unsigned int v589; // r8d
  unsigned int v590; // r9d
  unsigned int v591; // ebx
  int v592; // edi
  int v593; // r13d
  char v594; // al
  int v595; // r9d
  int v596; // r12d
  unsigned __int64 v597; // r15
  int v598; // r10d
  _BYTE *v599; // r13
  int v600; // eax
  int v601; // r14d
  int v602; // esi
  int v603; // edx
  int v604; // ebx
  unsigned int v605; // r8d
  int v606; // r9d
  unsigned int v607; // edx
  int v608; // r8d
  int v609; // r9d
  unsigned int v610; // edx
  int v611; // r8d
  int v612; // r10d
  int v613; // r11d
  unsigned int v614; // r9d
  int v615; // r8d
  unsigned int v616; // r9d
  int v617; // r10d
  int v618; // r11d
  int v619; // edx
  int v620; // r8d
  unsigned int v621; // r9d
  int v622; // edx
  int v623; // r10d
  int v624; // r8d
  unsigned int v625; // edx
  int v626; // ecx
  DirectUI *v627; // rdi
  unsigned __int64 i2; // rcx
  int v629; // eax
  int v630; // edx
  void *v631; // r10
  void *v632; // r11
  __int64 v633; // rdx
  int v634; // edx
  size_t v635; // rdx
  const void *v636; // rcx
  void *v637; // rcx
  void *v638; // r10
  void *v639; // r11
  SIZE_T v640; // r11
  LPVOID v641; // r10
  int *v642; // r10
  SIZE_T v643; // r11
  int v644; // edx
  unsigned __int64 v645; // r10
  void *v646; // rbx
  HANDLE v647; // rax
  unsigned int v648; // ecx
  unsigned __int64 v649; // rcx
  int v650; // r10d
  unsigned int v651; // r11d
  int v652; // r10d
  int v653; // eax
  BOOL v654; // eax
  BOOL v655; // eax
  __int16 v656; // bx
  int v658; // [rsp+30h] [rbp-D0h]
  int v659; // [rsp+30h] [rbp-D0h]
  int v660; // [rsp+30h] [rbp-D0h]
  unsigned int v661; // [rsp+34h] [rbp-CCh] BYREF
  int dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwBytes_4; // [rsp+3Ch] [rbp-C4h] BYREF
  SIZE_T v664; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v665; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v666; // [rsp+50h] [rbp-B0h]
  LPVOID v667; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v668; // [rsp+60h] [rbp-A0h]
  int v669; // [rsp+64h] [rbp-9Ch]
  void *v670; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v671; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v672; // [rsp+78h] [rbp-88h]
  SIZE_T Size; // [rsp+80h] [rbp-80h]
  _DWORD *v674; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v676; // [rsp+98h] [rbp-68h]
  unsigned __int64 v677; // [rsp+A0h] [rbp-60h]
  SIZE_T v678; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T v679; // [rsp+B0h] [rbp-50h]
  void *Src[2]; // [rsp+B8h] [rbp-48h] BYREF
  DirectUI *v681; // [rsp+C8h] [rbp-38h]
  SIZE_T v682; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v683; // [rsp+D8h] [rbp-28h]
  SIZE_T v684; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v685; // [rsp+E8h] [rbp-18h]
  unsigned int v686; // [rsp+F0h] [rbp-10h] BYREF
  size_t v687[2]; // [rsp+F8h] [rbp-8h] BYREF
  DirectUI *v688; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v690; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v691; // [rsp+11Ch] [rbp+1Ch] BYREF
  LPVOID v692; // [rsp+120h] [rbp+20h]
  _DWORD *v693; // [rsp+128h] [rbp+28h] BYREF
  void *v694; // [rsp+130h] [rbp+30h] BYREF
  int v695; // [rsp+138h] [rbp+38h]
  int v696; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v697; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v698; // [rsp+144h] [rbp+44h] BYREF
  UINT v699; // [rsp+148h] [rbp+48h]
  int v700; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v701; // [rsp+150h] [rbp+50h] BYREF
  int v702; // [rsp+154h] [rbp+54h]
  _DWORD *v703; // [rsp+158h] [rbp+58h] BYREF
  UINT uInsert; // [rsp+160h] [rbp+60h]
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+170h] [rbp+70h] BYREF
  void *v707; // [rsp+178h] [rbp+78h]
  HMENU v708; // [rsp+180h] [rbp+80h]
  HMENU v709; // [rsp+188h] [rbp+88h]
  __int128 v710; // [rsp+190h] [rbp+90h] BYREF
  __int128 v711; // [rsp+1A0h] [rbp+A0h]
  __int128 v712; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v713; // [rsp+1C0h] [rbp+C0h]

  v5 = a2;
  v709 = a2;
  v6 = a4;
  v699 = a4;
  uInsert = a3;
  v708 = SHLoadPopupMenu(g_hinst, 0x113u);
  v7 = v708;
  if ( !v708 )
  {
    v656 = v6;
    return (unsigned __int16)(v656 - v6);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v8 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
    CheckMenuItem(v708, 4u, 8 * v8);
  }
  else
  {
    DeleteMenu(v708, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v9 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8);
    CheckMenuItem(v708, 5u, 8 * v9);
  }
  else
  {
    DeleteMenu(v708, 5u, 0);
  }
  v10 = 0LL;
  v11 = 0;
  v702 = 0;
  v694 = 0LL;
  v703 = 0LL;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v694, v12);
  v707 = v694;
  if ( !v694 )
  {
    v16 = -2147024882;
    goto LABEL_864;
  }
  v695 = 0;
  *(_OWORD *)Src = 0LL;
  v696 = 0;
  v671 = 0LL;
  ProcessHeap = GetProcessHeap();
  v14 = (DirectUI *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v686 = -1;
  v681 = v14;
  v15 = v14;
  if ( !v14 )
    goto LABEL_10;
  *(_OWORD *)v14 = xmmword_180724110;
  *((_OWORD *)v14 + 1) = xmmword_180724120;
  *((_OWORD *)v14 + 2) = xmmword_180724130;
  *((_OWORD *)v14 + 3) = xmmword_180724140;
  *((_OWORD *)v14 + 4) = xmmword_180724150;
  *((_OWORD *)v14 + 5) = xmmword_180724160;
  *((_OWORD *)v14 + 6) = xmmword_180724170;
  *((_OWORD *)v14 + 7) = xmmword_180724180;
  *((_OWORD *)v14 + 8) = xmmword_180724190;
  *((_OWORD *)v14 + 9) = xmmword_1807241A0;
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, 8uLL);
  if ( !v18 )
    goto LABEL_10;
  v10 = v18;
  *v18 = qword_180724108;
  v683 = v18;
  v682 = __rdtsc();
  dwBytes = 0;
  v661 = 0;
  v658 = RtlUIntAdd(4u, 4, (int *)&v661);
  v16 = v658;
  if ( v658 >= 0 )
  {
    v19 = RtlUIntAdd(0, v661, &dwBytes);
    v16 = v19 | 0x10000000;
    v658 = v19 | 0x10000000;
    if ( v19 >= 0 )
    {
      v661 = v20;
      v658 = RtlUIntAdd(4u, 160, (int *)&v661);
      v16 = v658;
      if ( v658 >= 0 )
      {
        v21 = RtlUIntAdd(dwBytes, v661, &dwBytes);
        v16 = v21 | 0x10000000;
        v658 = v21 | 0x10000000;
        if ( v21 >= 0 )
        {
          v661 = 0;
          v658 = RtlUIntAdd(4u, 8, (int *)&v661);
          v16 = v658;
          if ( v658 >= 0 )
          {
            v22 = RtlUIntAdd(dwBytes, v661, &dwBytes);
            v16 = v22 | 0x10000000;
            v658 = v22 | 0x10000000;
            if ( v22 >= 0 )
            {
              v661 = 0;
              v658 = RtlUIntAdd(4u, 8, (int *)&v661);
              v16 = v658;
              if ( v658 >= 0 )
              {
                v23 = RtlUIntAdd(dwBytes, v661, &dwBytes);
                v16 = v23 | 0x10000000;
                v658 = v23 | 0x10000000;
                if ( v23 >= 0 )
                {
                  pcchLength = 0LL;
                  if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v24, &pcchLength) < 0 )
                  {
                    v16 = -1073741762;
                    goto LABEL_11;
                  }
                  v661 = 0;
                  v658 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v661);
                  v16 = v658;
                  if ( v658 >= 0 )
                  {
                    v25 = RtlUIntAdd(dwBytes, v661, &dwBytes);
                    v16 = v25 | 0x10000000;
                    v658 = v25 | 0x10000000;
                    if ( v25 >= 0 )
                    {
                      v661 = 0;
                      v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                      v16 = v658;
                      if ( v658 >= 0 )
                      {
                        v26 = RtlUIntAdd(dwBytes, v661, &dwBytes);
                        v16 = v26 | 0x10000000;
                        v658 = v26 | 0x10000000;
                        if ( v26 >= 0 )
                        {
                          v661 = 0;
                          v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                          v16 = v658;
                          if ( v658 >= 0 )
                          {
                            v27 = RtlUIntAdd(dwBytes, v661, &dwBytes);
                            v16 = v27 | 0x10000000;
                            v658 = v27 | 0x10000000;
                            if ( v27 >= 0 )
                            {
                              HIDWORD(Src[0]) = dwBytes;
                              v28 = dwBytes;
                              v29 = GetProcessHeap();
                              v30 = HeapAlloc(v29, 8u, v28);
                              if ( v30 )
                              {
                                Src[1] = v30;
                                HIDWORD(v664) = 0;
                                LODWORD(v674) = 0;
                                LODWORD(Src[0]) = 0;
                                Size = 0LL;
                                pcchLength = (size_t)v30;
                                v658 = RtlULongLongAdd((unsigned __int64)v30, 4LL, (__int64 *)&v674);
                                v16 = v658;
                                if ( v658 < 0 )
                                  goto LABEL_490;
                                if ( v30 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                  goto LABEL_32;
                                v32 = v674;
                                *v30 = 4;
                                *v32 = v31;
                                v33 = (int *)Src[1];
                                v34 = LODWORD(Src[0]) + 1;
                                LODWORD(v674) = 0;
                                ++LODWORD(Src[0]);
                                Size = 0LL;
                                if ( Src[1] )
                                {
                                  pcchLength = (size_t)Src[1];
                                  for ( i = 0; i < v34; ++i )
                                  {
                                    v36 = *v33;
                                    v661 = 0;
                                    v658 = RtlUIntAdd(4u, v36, (int *)&v661);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v658 = RtlULongLongAdd(v37, v661, (__int64 *)&pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v33 = (int *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v674);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  if ( v38 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                    goto LABEL_32;
                                  v39 = v674;
                                  *v38 = 160;
                                  *v39 = *(_OWORD *)v15;
                                  v39[1] = *((_OWORD *)v15 + 1);
                                  v39[2] = *((_OWORD *)v15 + 2);
                                  v39[3] = *((_OWORD *)v15 + 3);
                                  v39[4] = *((_OWORD *)v15 + 4);
                                  v39[5] = *((_OWORD *)v15 + 5);
                                  v39[6] = *((_OWORD *)v15 + 6);
                                  v39[7] = *((_OWORD *)v15 + 7);
                                  v39[8] = *((_OWORD *)v15 + 8);
                                  v39[9] = *((_OWORD *)v15 + 9);
                                }
                                else
                                {
                                  v661 = 0;
                                  v658 = RtlUIntAdd(4u, 160, (int *)&v661);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  v658 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                }
                                v40 = (int *)Src[1];
                                v41 = LODWORD(Src[0]) + 1;
                                LODWORD(v674) = 0;
                                ++LODWORD(Src[0]);
                                Size = 0LL;
                                if ( Src[1] )
                                {
                                  pcchLength = (size_t)Src[1];
                                  for ( j = 0; j < v41; ++j )
                                  {
                                    v43 = *v40;
                                    v661 = 0;
                                    v658 = RtlUIntAdd(4u, v43, (int *)&v661);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v658 = RtlULongLongAdd(v44, v661, (__int64 *)&pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v40 = (int *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v674);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  if ( v45 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                    goto LABEL_32;
                                  v46 = v674;
                                  *v45 = 8;
                                  *v46 = *v10;
                                }
                                else
                                {
                                  v661 = 0;
                                  v658 = RtlUIntAdd(4u, 8, (int *)&v661);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  v658 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                }
                                v47 = (int *)Src[1];
                                v48 = LODWORD(Src[0]) + 1;
                                LODWORD(v674) = 0;
                                ++LODWORD(Src[0]);
                                Size = 0LL;
                                if ( Src[1] )
                                {
                                  pcchLength = (size_t)Src[1];
                                  for ( k = 0; k < v48; ++k )
                                  {
                                    v51 = *v47;
                                    v661 = 0;
                                    v658 = RtlUIntAdd(4u, v51, (int *)&v661);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v658 = RtlULongLongAdd(v52, v661, (__int64 *)&pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v47 = (int *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v674);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  if ( v53 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                    goto LABEL_32;
                                  v54 = (SIZE_T *)v674;
                                  v55 = v682;
                                  *v53 = 8;
                                  *v54 = v55;
                                }
                                else
                                {
                                  v661 = 0;
                                  v658 = RtlUIntAdd(4u, 8, (int *)&v661);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  v658 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                }
                                v665 = 0LL;
                                ++LODWORD(Src[0]);
                                if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v49, &v665) < 0 )
                                {
                                  v16 = -1073741762;
                                  goto LABEL_489;
                                }
                                v658 = RtlULongLongAdd(v665, 1LL, (__int64 *)&v665);
                                v16 = v658;
                                if ( v658 < 0 )
                                  goto LABEL_490;
                                LODWORD(v674) = 0;
                                Size = 0LL;
                                v57 = (unsigned int)(2 * v665);
                                if ( !(_DWORD)v57 )
                                {
                                  v16 = -1073741811;
                                  goto LABEL_489;
                                }
                                v58 = (int *)Src[1];
                                if ( Src[1] )
                                {
                                  pcchLength = (size_t)Src[1];
                                  for ( m = 0; ; m = v669 + 1 )
                                  {
                                    v669 = m;
                                    if ( m >= v56 )
                                      break;
                                    v61 = *v58;
                                    v661 = 0;
                                    v658 = RtlUIntAdd(4u, v61, (int *)&v661);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    v658 = RtlULongLongAdd(v62, v661, (__int64 *)&pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_85;
                                    v58 = (int *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v674);
                                  v16 = v658;
                                  if ( v658 >= 0 )
                                  {
                                    if ( (char *)v63 + v57 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                                      goto LABEL_32;
                                    v64 = v674;
                                    *v63 = v57;
                                    memcpy_0(v64, L"FileExplorer-DisableLibraries", (unsigned int)v57);
                                    v56 = (unsigned int)Src[0];
                                    goto LABEL_76;
                                  }
                                }
                                else
                                {
                                  v661 = 0;
                                  v658 = RtlUIntAdd(4u, v57, (int *)&v661);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                    goto LABEL_490;
                                  v59 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                  v56 = (unsigned int)Src[0];
                                  v16 = v59;
                                  v658 = v59;
                                  if ( v59 >= 0 )
                                  {
LABEL_76:
                                    LODWORD(Src[0]) = ++v56;
LABEL_86:
                                    v65 = (int *)Src[1];
                                    LODWORD(v674) = 0;
                                    Size = 0LL;
                                    if ( Src[1] )
                                    {
                                      pcchLength = (size_t)Src[1];
                                      for ( n = 0; n < v56; ++n )
                                      {
                                        v67 = *v65;
                                        v661 = 0;
                                        v658 = RtlUIntAdd(4u, v67, (int *)&v661);
                                        v16 = v658;
                                        if ( v658 < 0 )
                                          goto LABEL_490;
                                        v658 = RtlULongLongAdd(v68, v661, (__int64 *)&pcchLength);
                                        v16 = v658;
                                        if ( v658 < 0 )
                                          goto LABEL_490;
                                        v65 = (int *)pcchLength;
                                      }
                                      v658 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (__int64 *)&v674);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      if ( v69 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                        goto LABEL_32;
                                      v70 = v674;
                                      *v69 = 4;
                                      *v70 = 0;
                                    }
                                    else
                                    {
                                      v661 = 0;
                                      v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      v658 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                    }
                                    v71 = (int *)Src[1];
                                    v72 = LODWORD(Src[0]) + 1;
                                    LODWORD(v674) = 0;
                                    ++LODWORD(Src[0]);
                                    Size = 0LL;
                                    if ( !Src[1] )
                                    {
                                      v661 = 0;
                                      v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      v658 = RtlUIntAdd(HIDWORD(Src[0]), v661, (int *)Src + 1);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      goto LABEL_110;
                                    }
                                    pcchLength = (size_t)Src[1];
                                    for ( ii = 0; ii < v72; ++ii )
                                    {
                                      v74 = *v71;
                                      v661 = 0;
                                      v658 = RtlUIntAdd(4u, v74, (int *)&v661);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      v658 = RtlULongLongAdd(v75, v661, (__int64 *)&pcchLength);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                        goto LABEL_490;
                                      v71 = (int *)pcchLength;
                                    }
                                    v658 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v674);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                      goto LABEL_490;
                                    if ( v76 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                    {
                                      v77 = v674;
                                      *v76 = 4;
                                      *v77 = 4;
LABEL_110:
                                      ++LODWORD(Src[0]);
                                      v661 = 0;
                                      v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                      v16 = v658;
                                      if ( v658 >= 0 )
                                      {
                                        LODWORD(v664) = v661;
                                        v661 = 0;
                                        v658 = RtlUIntAdd(v78, 8, (int *)&v661);
                                        v16 = v658;
                                        if ( v658 >= 0 )
                                        {
                                          v658 = RtlUIntAdd(v79, v661, (int *)&v664);
                                          v16 = v658;
                                          if ( v658 >= 0 )
                                          {
                                            v661 = 0;
                                            v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                            v16 = v658;
                                            if ( v658 >= 0 )
                                            {
                                              v658 = RtlUIntAdd(v664, v661, (int *)&v664);
                                              v16 = v658;
                                              if ( v658 >= 0 )
                                              {
                                                v661 = 0;
                                                v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                                v16 = v658;
                                                if ( v658 >= 0 )
                                                {
                                                  v658 = RtlUIntAdd(v664, v661, (int *)&v664);
                                                  v16 = v658;
                                                  if ( v658 >= 0 )
                                                  {
                                                    v661 = 0;
                                                    v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                                    v16 = v658;
                                                    if ( v658 >= 0 )
                                                    {
                                                      v658 = RtlUIntAdd(v664, v661, (int *)&v664);
                                                      v16 = v658;
                                                      if ( v658 >= 0 )
                                                      {
                                                        v661 = 0;
                                                        v658 = RtlUIntAdd(4u, 4, (int *)&v661);
                                                        v16 = v658;
                                                        if ( v658 >= 0 )
                                                        {
                                                          v658 = RtlUIntAdd(v664, v661, (int *)&v664);
                                                          v16 = v658;
                                                          if ( v658 >= 0 )
                                                          {
                                                            v80 = v664;
                                                            v81 = 0LL;
                                                            v679 = 0LL;
                                                            dwBytes = v664;
                                                            v684 = __rdtsc();
                                                            v690 = 8;
                                                            v661 = 0;
                                                            v83 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v690);
                                                            if ( v83 < 0 )
                                                            {
                                                              dwBytes = v80;
                                                            }
                                                            else
                                                            {
                                                              v84 = (v690 + 7) & 0xFFFFFFF8;
                                                              if ( v84 < v690 )
                                                              {
                                                                v16 = -805306219;
LABEL_126:
                                                                v658 = v16;
LABEL_414:
                                                                v15 = v681;
                                                                goto LABEL_493;
                                                              }
                                                              v690 = (v690 + 7) & 0xFFFFFFF8;
                                                              v85 = v84;
                                                              v86 = GetProcessHeap();
                                                              lpMem = HeapAlloc(v86, 8u, v85);
                                                              v87 = (char *)lpMem;
                                                              if ( !lpMem )
                                                              {
                                                                v16 = -805306345;
                                                                goto LABEL_126;
                                                              }
                                                              *(_DWORD *)lpMem = Src[0];
                                                              v665 = (unsigned __int64)v87;
                                                              v83 = RtlULongLongAdd(
                                                                      (unsigned __int64)v87,
                                                                      4LL,
                                                                      (__int64 *)&v665);
                                                              if ( v83 >= 0 )
                                                              {
                                                                v89 = v665;
                                                                *(_DWORD *)v665 = HIDWORD(Src[0]);
                                                                v83 = RtlULongLongAdd(v89, v88, (__int64 *)&v665);
                                                                if ( v83 >= 0 )
                                                                {
                                                                  *(_QWORD *)&v87[v690 - 8] = v684;
                                                                  memcpy_0((void *)v665, Src[1], HIDWORD(Src[0]));
                                                                  v82 = v690;
                                                                  v81 = (unsigned __int8 *)v87;
                                                                  v661 = v690;
                                                                  v679 = (SIZE_T)v87;
                                                                  goto LABEL_133;
                                                                }
                                                                v87 = (char *)lpMem;
                                                              }
                                                              v90 = GetProcessHeap();
                                                              HeapFree(v90, 0, v87);
                                                              v82 = 0;
                                                            }
LABEL_133:
                                                            v91 = 0LL;
                                                            v669 = 0;
                                                            v670 = 0LL;
                                                            v16 = v83 | 0x10000000;
                                                            v667 = 0LL;
                                                            v658 = v16;
                                                            v666 = 0LL;
                                                            v672 = 0LL;
                                                            v676 = 0LL;
                                                            if ( v16 < 0 )
                                                              goto LABEL_328;
                                                            if ( !v81 )
                                                            {
                                                              v16 = -805306355;
LABEL_412:
                                                              v658 = v16;
LABEL_413:
                                                              v10 = v683;
                                                              goto LABEL_414;
                                                            }
                                                            if ( !v82
                                                              || (v92 = v82,
                                                                  v684 = v82,
                                                                  Size = v82 + 8LL,
                                                                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size),
                                                                  (v93 = pcchLength) == 0) )
                                                            {
                                                              v16 = -805306367;
                                                              goto LABEL_400;
                                                            }
                                                            v94 = 0;
                                                            v95 = 0LL;
                                                            v665 = 0LL;
                                                            v668 = 0;
                                                            if ( v661 )
                                                            {
                                                              do
                                                                v94 ^= v81[v95++];
                                                              while ( v95 < v92 );
                                                              v668 = v94;
                                                            }
                                                            v677 = 0xC81ECB17B1B54A58uLL;
                                                            lpMem = (LPVOID)pcchLength;
                                                            v96 = v81;
                                                            v97 = v92 & 7;
                                                            if ( (v92 & 7) != 0 )
                                                            {
                                                              v98 = 0;
                                                              v99 = 0;
                                                              v100 = 0;
                                                              v661 = 0;
                                                              LODWORD(v664) = 0;
                                                              if ( v97 )
                                                              {
                                                                do
                                                                {
                                                                  v101 = *v96++;
                                                                  v661 = 8 * v100;
                                                                  if ( v100 >= 4 )
                                                                    v98 |= v101 << (56 - v661);
                                                                  else
                                                                    v99 |= v101 << (24 - v661);
                                                                  ++v100;
                                                                }
                                                                while ( (int)v100 < (int)v97 );
                                                                LODWORD(v664) = v99;
                                                                v661 = v98;
                                                              }
                                                              v102 = v99 ^ 0xB17A307A;
                                                              v103 = v98 ^ 0x42F6B18D;
                                                              v104 = 0;
                                                              v105 = v102;
                                                              v106 = v103;
                                                              if ( v97 )
                                                              {
                                                                v107 = (_BYTE *)pcchLength;
                                                                do
                                                                {
                                                                  lpMem = v107 + 1;
                                                                  if ( v104 >= 4 )
                                                                  {
                                                                    v106 = __ROR4__(v106, 24);
                                                                    v108 = v106;
                                                                  }
                                                                  else
                                                                  {
                                                                    v105 = __ROR4__(v105, 24);
                                                                    v108 = v105;
                                                                  }
                                                                  *v107 = v108;
                                                                  ++v104;
                                                                  v107 = lpMem;
                                                                }
                                                                while ( (int)v104 < (int)v97 );
                                                              }
                                                              if ( v97 <= 4 )
                                                              {
                                                                v109 = 0;
                                                                if ( v97 < 4 )
                                                                  v102 = v102 >> (32 - 8 * v97) << (32 - 8 * v97);
                                                              }
                                                              else
                                                              {
                                                                v109 = v103 >> (64 - 8 * v97) << (64 - 8 * v97);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v102 = 0;
                                                              LODWORD(v664) = 0;
                                                              v109 = -1;
                                                              v661 = 0;
                                                            }
                                                            v692 = (LPVOID)(v684 >> 3);
                                                            if ( v684 >> 3 )
                                                            {
                                                              v110 = lpMem;
                                                              v111 = (char *)v692;
                                                              v112 = v661;
                                                              v113 = v664;
                                                              LODWORD(v688) = WORD1(v677);
                                                              v114 = 19032;
                                                              v659 = HIWORD(v677);
                                                              v115 = HIDWORD(v677) ^ 0xB1B54A58;
                                                              LODWORD(v678) = 19032;
                                                              do
                                                              {
                                                                v116 = v96[3] | ((v96[2] | ((v96[1] | (*v96 << 8)) << 8)) << 8);
                                                                v117 = v96[7] | ((v96[6] | ((v96[5] | (v96[4] << 8)) << 8)) << 8);
                                                                v692 = v96 + 8;
                                                                v118 = v109 ^ v117;
                                                                v119 = (v109 ^ v117) - v114;
                                                                v120 = __ROR4__(v102 ^ v116 ^ v119, 15);
                                                                v121 = v102 ^ v116 ^ HIDWORD(v677) ^ v119;
                                                                v122 = v118 ^ (__ROR4__(v121, 7) + WORD1(v677) * v120);
                                                                v123 = v121 ^ (WORD2(v677)
                                                                             * __ROR4__(v122 - 1313519016, 9)
                                                                             - __ROR4__(v122, 10));
                                                                v124 = v122 ^ (__ROR4__(v123, 27)
                                                                             + HIWORD(v677)
                                                                             * __ROR4__(v123 ^ WORD2(v677), 28));
                                                                v125 = v123 ^ (HIDWORD(v677) - (v124 ^ 0xB1B54A58));
                                                                v126 = v124 ^ (WORD1(v677) * (v125 - v678) - (v125 >> 6));
                                                                v127 = v125 ^ (v678 * (WORD2(v677) ^ __ROR4__(v126, 15)));
                                                                v128 = v126 ^ (WORD2(v677) * (v659 + __ROR4__(~v127, 3)));
                                                                v129 = v127 ^ (v128 - v678 - HIDWORD(v677));
                                                                v130 = v128 ^ ((_DWORD)v688 * (v129 ^ HIWORD(v677))) ^ __ROR4__(v129, 10);
                                                                v131 = v129 ^ __ROR4__(v130, 3) ^ (WORD2(v677)
                                                                                                 * __ROR4__(
                                                                                                     v130 ^ v678,
                                                                                                     26));
                                                                v132 = v130 ^ (v678 * (__ROR4__(v131, 15) - HIWORD(v677)));
                                                                v133 = v131 ^ ((v132 ^ (v132 >> 14)) >> 1) ^ (v678 * (v659 ^ v132)) ^ (v678 * __ROR4__(v132 - WORD2(v677), 29));
                                                                v134 = v132 ^ (WORD1(v677) * (v133 - WORD2(v677))
                                                                             - (v133 >> 13));
                                                                v135 = v133 ^ __ROR4__(v134, 11) ^ (WORD2(v677)
                                                                                                  * __ROR4__(-1313519016 - v134, 9));
                                                                v136 = v134 ^ (v135 + 1313519016 - HIWORD(v677));
                                                                v137 = v135 ^ (v678 * (v136 ^ WORD1(v677))
                                                                             - __ROR4__(v136, 7));
                                                                v138 = v136 ^ (WORD1(v677)
                                                                             * __ROR4__(v137 ^ HIWORD(v677), 28)
                                                                             - __ROR4__(v137, 16));
                                                                v139 = v137 ^ (__ROR4__(v138, 4)
                                                                             + WORD2(v677)
                                                                             * __ROR4__(-1313519016 - v138, 10));
                                                                v140 = v138 ^ __ROR4__(v139, 9) ^ (HIWORD(v677)
                                                                                                 * __ROR4__(
                                                                                                     v139 + 1313519016,
                                                                                                     4));
                                                                v141 = v139 ^ (v678 * __ROR4__(v140 ^ HIDWORD(v677), 24)
                                                                             - __ROR4__(v140, 30));
                                                                v142 = v140 ^ (WORD1(v677)
                                                                             * __ROR4__(HIDWORD(v677) - v141, 11)
                                                                             - __ROR4__(v141, 12));
                                                                v143 = v113;
                                                                v113 = v116;
                                                                v96 = (unsigned __int8 *)v692;
                                                                v144 = v141 ^ (v142 >> 8) ^ (WORD2(v677)
                                                                                           * (v142 ^ WORD1(v677)));
                                                                v102 = v144 ^ v143;
                                                                v110[3] = v102;
                                                                v145 = v142 ^ v112 ^ v115;
                                                                v114 = v678;
                                                                v109 = v144 ^ v145;
                                                                v110[7] = v109;
                                                                v112 = v117;
                                                                v110[2] = __ROR4__(v102, 8);
                                                                v110[6] = __ROR4__(v109, 8);
                                                                v110[1] = __ROR4__(v102, 16);
                                                                v110[5] = __ROR4__(v109, 16);
                                                                *v110 = __ROR4__(v102, 24);
                                                                v110[4] = __ROR4__(v109, 24);
                                                                v110 += 8;
                                                                --v111;
                                                              }
                                                              while ( v111 );
                                                              v94 = v668;
                                                              v91 = (unsigned int *)v670;
                                                              v81 = (unsigned __int8 *)v679;
                                                              v93 = pcchLength;
                                                            }
                                                            *(_QWORD *)(v93 + v684) = v94;
                                                            v146 = GetProcessHeap();
                                                            v147 = HeapAlloc(v146, 8u, 0x30uLL);
                                                            v692 = v147;
                                                            v148 = v147;
                                                            if ( v147 )
                                                            {
                                                              v161 = Size;
                                                              *v147 = Size;
                                                              v162 = GetProcessHeap();
                                                              v163 = HeapAlloc(v162, 8u, v161);
                                                              if ( v163 )
                                                              {
                                                                *((_QWORD *)v148 + 1) = v163;
                                                                memcpy_0(v163, (const void *)pcchLength, v161);
                                                                v148[4] = 160;
                                                                v164 = GetProcessHeap();
                                                                v165 = HeapAlloc(v164, 8u, 0xA0uLL);
                                                                if ( v165 )
                                                                {
                                                                  *((_QWORD *)v148 + 3) = v165;
                                                                  *v165 = xmmword_1807241B0;
                                                                  v165[1] = xmmword_1807241C0;
                                                                  v165[2] = xmmword_1807241D0;
                                                                  v165[3] = xmmword_1807241E0;
                                                                  v165[4] = xmmword_1807241F0;
                                                                  v165[5] = xmmword_180724200;
                                                                  v165[6] = xmmword_180724210;
                                                                  v165[7] = xmmword_180724220;
                                                                  v165[8] = xmmword_180724230;
                                                                  v165[9] = xmmword_180724240;
                                                                  v148[8] = 8;
                                                                  v166 = GetProcessHeap();
                                                                  v167 = HeapAlloc(v166, 8u, 8uLL);
                                                                  if ( v167 )
                                                                  {
                                                                    *((_QWORD *)v148 + 5) = v167;
                                                                    v149 = 0;
                                                                    *v167 = qword_180724250;
                                                                    v665 = (unsigned __int64)v148;
                                                                    v91 = v148;
                                                                    v150 = 0LL;
LABEL_166:
                                                                    v151 = GetProcessHeap();
                                                                    HeapFree(v151, 0, (LPVOID)pcchLength);
                                                                    if ( v150 )
                                                                    {
                                                                      Size = v150[1];
                                                                      if ( Size )
                                                                      {
                                                                        v152 = GetProcessHeap();
                                                                        HeapFree(v152, 0, (LPVOID)Size);
                                                                        v150[1] = 0LL;
                                                                      }
                                                                      Size = v150[3];
                                                                      if ( Size )
                                                                      {
                                                                        v153 = GetProcessHeap();
                                                                        HeapFree(v153, 0, (LPVOID)Size);
                                                                        v150[3] = 0LL;
                                                                      }
                                                                      Size = v150[5];
                                                                      if ( Size )
                                                                      {
                                                                        v154 = GetProcessHeap();
                                                                        HeapFree(v154, 0, (LPVOID)Size);
                                                                        v150[5] = 0LL;
                                                                      }
                                                                      v155 = GetProcessHeap();
                                                                      HeapFree(v155, 0, v150);
                                                                    }
                                                                    v16 = v149 | 0x10000000;
                                                                    v658 = v16;
                                                                    if ( v16 < 0 )
                                                                      goto LABEL_329;
                                                                    v156 = *v91;
                                                                    dwBytes_4 = 0;
                                                                    LODWORD(v678) = 4;
                                                                    v157 = RtlUIntAdd(4u, v156, (int *)&v678);
                                                                    if ( v157 >= 0 )
                                                                    {
                                                                      v157 = RtlUIntAdd(v678, 4, (int *)&v678);
                                                                      if ( v157 >= 0 )
                                                                      {
                                                                        v157 = RtlUIntAdd(v678, v91[4], (int *)&v678);
                                                                        if ( v157 >= 0 )
                                                                        {
                                                                          v157 = RtlUIntAdd(v678, 4, (int *)&v678);
                                                                          if ( v157 >= 0 )
                                                                          {
                                                                            v157 = RtlUIntAdd(
                                                                                     v678,
                                                                                     v91[8],
                                                                                     (int *)&v678);
                                                                            if ( v157 >= 0 )
                                                                            {
                                                                              v158 = v678;
                                                                              v159 = GetProcessHeap();
                                                                              v684 = (SIZE_T)HeapAlloc(v159, 8u, v158);
                                                                              v160 = (void *)v684;
                                                                              if ( !v684 )
                                                                              {
                                                                                v16 = -805306345;
LABEL_400:
                                                                                v658 = v16;
                                                                                goto LABEL_329;
                                                                              }
                                                                              *(_DWORD *)v684 = *v91;
                                                                              v670 = v160;
                                                                              v157 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v160,
                                                                                       4LL,
                                                                                       (__int64 *)&v670);
                                                                              if ( v157 < 0 )
                                                                                goto LABEL_200;
                                                                              memcpy_0(
                                                                                v670,
                                                                                *((const void **)v91 + 1),
                                                                                *v91);
                                                                              v157 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v670,
                                                                                       *v91,
                                                                                       (__int64 *)&v670);
                                                                              if ( v157 < 0 )
                                                                                goto LABEL_200;
                                                                              v173 = v670;
                                                                              *(_DWORD *)v670 = v91[4];
                                                                              v157 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v173,
                                                                                       4LL,
                                                                                       (__int64 *)&v670);
                                                                              if ( v157 < 0
                                                                                || (memcpy_0(
                                                                                      v670,
                                                                                      *((const void **)v91 + 3),
                                                                                      v91[4]),
                                                                                    v157 = RtlULongLongAdd(
                                                                                             (unsigned __int64)v670,
                                                                                             v91[4],
                                                                                             (__int64 *)&v670),
                                                                                    v157 < 0)
                                                                                || (v174 = v670,
                                                                                    *(_DWORD *)v670 = v91[8],
                                                                                    v157 = RtlULongLongAdd(
                                                                                             (unsigned __int64)v174,
                                                                                             4LL,
                                                                                             (__int64 *)&v670),
                                                                                    v157 < 0)
                                                                                || (memcpy_0(
                                                                                      v670,
                                                                                      *((const void **)v91 + 5),
                                                                                      v91[8]),
                                                                                    v157 = RtlULongLongAdd(
                                                                                             (unsigned __int64)v670,
                                                                                             v91[8],
                                                                                             (__int64 *)&v670),
                                                                                    v157 < 0) )
                                                                              {
LABEL_200:
                                                                                v175 = GetProcessHeap();
                                                                                HeapFree(v175, 0, (LPVOID)v684);
                                                                              }
                                                                              else
                                                                              {
                                                                                v667 = (LPVOID)v684;
                                                                                dwBytes_4 = v678;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                    v16 = v157 | 0x10000000;
                                                                    v658 = v16;
                                                                    if ( v16 < 0 )
                                                                      goto LABEL_329;
                                                                    v698 = 8;
                                                                    v176 = RtlUIntAdd(8u, dwBytes, (int *)&v698);
                                                                    v16 = v176 | 0x10000000;
                                                                    v658 = v176 | 0x10000000;
                                                                    if ( v176 < 0 )
                                                                      goto LABEL_329;
                                                                    v177 = ((unsigned __int64)v698 + 7) >> 3;
                                                                    if ( 8 * (int)v177 < v698 )
                                                                    {
                                                                      v16 = -1073741675;
                                                                      goto LABEL_400;
                                                                    }
                                                                    v701 = 8 * v177;
                                                                    v658 = RtlUIntAdd(8 * (int)v177, 8, &v701);
                                                                    v16 = v658;
                                                                    if ( v658 < 0 )
                                                                      goto LABEL_329;
                                                                    if ( Src[1] && LODWORD(Src[0]) > 1 )
                                                                    {
                                                                      v179 = Src[1];
                                                                      v180 = 0;
                                                                      v665 = (unsigned __int64)Src[1];
                                                                      while ( !v180 )
                                                                      {
                                                                        v658 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v179,
                                                                                 4LL,
                                                                                 (__int64 *)&v665);
                                                                        v16 = v658;
                                                                        if ( v658 < 0 )
                                                                          goto LABEL_216;
                                                                        v658 = RtlULongLongAdd(
                                                                                 v665,
                                                                                 *v181,
                                                                                 (__int64 *)&v665);
                                                                        v16 = v658;
                                                                        if ( v658 < 0 )
                                                                          goto LABEL_216;
                                                                        v179 = (_DWORD *)v665;
                                                                        v180 = 1;
                                                                      }
                                                                      LODWORD(v688) = *v179;
                                                                      v658 = RtlULongLongAdd(
                                                                               (unsigned __int64)v179,
                                                                               4LL,
                                                                               (__int64 *)&v665);
                                                                      v16 = v658;
                                                                      if ( v658 < 0 )
                                                                      {
LABEL_216:
                                                                        v183 = 0;
                                                                        v661 = 0;
                                                                        if ( v16 >= 0 )
                                                                          goto LABEL_217;
LABEL_329:
                                                                        v273 = GetProcessHeap();
                                                                        HeapFree(v273, 0, v81);
LABEL_330:
                                                                        if ( v91 )
                                                                        {
                                                                          v274 = (void *)*((_QWORD *)v91 + 1);
                                                                          if ( v274 )
                                                                          {
                                                                            v275 = GetProcessHeap();
                                                                            HeapFree(v275, 0, v274);
                                                                            *((_QWORD *)v91 + 1) = 0LL;
                                                                          }
                                                                          v276 = (void *)*((_QWORD *)v91 + 3);
                                                                          if ( v276 )
                                                                          {
                                                                            v277 = GetProcessHeap();
                                                                            HeapFree(v277, 0, v276);
                                                                            *((_QWORD *)v91 + 3) = 0LL;
                                                                          }
                                                                          v278 = (void *)*((_QWORD *)v91 + 5);
                                                                          if ( v278 )
                                                                          {
                                                                            v279 = GetProcessHeap();
                                                                            HeapFree(v279, 0, v278);
                                                                            *((_QWORD *)v91 + 5) = 0LL;
                                                                          }
                                                                          v280 = GetProcessHeap();
                                                                          HeapFree(v280, 0, v91);
                                                                        }
                                                                        v281 = v667;
                                                                        if ( v667 )
                                                                        {
                                                                          v282 = GetProcessHeap();
                                                                          HeapFree(v282, 0, v281);
                                                                        }
                                                                        v283 = v666;
                                                                        if ( v666 )
                                                                        {
                                                                          v284 = GetProcessHeap();
                                                                          HeapFree(v284, 0, v283);
                                                                        }
                                                                        v285 = v672;
                                                                        if ( v672 )
                                                                        {
                                                                          v286 = (void *)*((_QWORD *)v672 + 1);
                                                                          if ( v286 )
                                                                          {
                                                                            v287 = GetProcessHeap();
                                                                            HeapFree(v287, 0, v286);
                                                                            v285[1] = 0LL;
                                                                          }
                                                                          v288 = (void *)v285[3];
                                                                          if ( v288 )
                                                                          {
                                                                            v289 = GetProcessHeap();
                                                                            HeapFree(v289, 0, v288);
                                                                            v285[3] = 0LL;
                                                                          }
                                                                          v290 = (void *)v285[5];
                                                                          if ( v290 )
                                                                          {
                                                                            v291 = GetProcessHeap();
                                                                            HeapFree(v291, 0, v290);
                                                                            v285[5] = 0LL;
                                                                          }
                                                                          v292 = GetProcessHeap();
                                                                          HeapFree(v292, 0, v285);
                                                                        }
                                                                        v293 = v676;
                                                                        if ( v676 )
                                                                        {
                                                                          v294 = GetProcessHeap();
                                                                          HeapFree(v294, 0, v293);
                                                                        }
                                                                        if ( v16 < 0 )
                                                                          goto LABEL_413;
                                                                        if ( !v669 )
                                                                        {
                                                                          v15 = v681;
                                                                          v16 = -1073425151;
                                                                          v10 = v683;
                                                                          v658 = -1073425151;
                                                                          goto LABEL_493;
                                                                        }
                                                                        if ( !v671 )
                                                                          goto LABEL_442;
                                                                        v684 = (SIZE_T)v671;
                                                                        v658 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v671,
                                                                                 4LL,
                                                                                 (__int64 *)&v684);
                                                                        v16 = v658;
                                                                        v671 = v315;
                                                                        if ( v658 >= 0 )
                                                                        {
                                                                          v317 = (int *)v684;
                                                                          if ( !*v315 )
                                                                            v317 = 0LL;
                                                                          if ( *v315 != 4 )
                                                                            goto LABEL_440;
                                                                          v16 = *v317;
                                                                          v658 = v16;
                                                                          if ( v16 == -805306333 )
                                                                          {
                                                                            v318 = -2147024774;
                                                                            HIDWORD(v664) = -2147024774;
                                                                          }
                                                                          else
                                                                          {
                                                                            HIDWORD(v664) = v16;
                                                                            v318 = v16;
                                                                            if ( v16 != -2147024774 && v16 < 0 )
                                                                              goto LABEL_413;
                                                                          }
                                                                          v671 = v315;
                                                                          if ( v316 != 6 )
                                                                          {
LABEL_411:
                                                                            v16 = -1073425151;
                                                                            goto LABEL_412;
                                                                          }
                                                                          v665 = (unsigned __int64)v314;
                                                                          for ( jj = 0; !jj; jj = v322 + 1 )
                                                                          {
                                                                            v320 = *v314;
                                                                            v658 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v314,
                                                                                     4LL,
                                                                                     (__int64 *)&v665);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                              goto LABEL_424;
                                                                            v658 = RtlULongLongAdd(
                                                                                     v665,
                                                                                     v320,
                                                                                     (__int64 *)&v665);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                              goto LABEL_424;
                                                                            v314 = (unsigned int *)v665;
                                                                          }
                                                                          v658 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v314,
                                                                                   4LL,
                                                                                   (__int64 *)&v665);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                          {
LABEL_424:
                                                                            if ( v16 < 0 )
                                                                              goto LABEL_444;
                                                                            v324 = 0LL;
                                                                            v323 = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            v324 = (SIZE_T *)v665;
                                                                            if ( !v323 )
                                                                              v324 = 0LL;
                                                                          }
                                                                          if ( v323 != 8 )
                                                                          {
LABEL_440:
                                                                            v16 = -1073741789;
LABEL_443:
                                                                            v658 = v16;
                                                                            goto LABEL_444;
                                                                          }
                                                                          HIDWORD(v664) = v318;
                                                                          v671 = v321;
                                                                          if ( !v321 )
                                                                          {
LABEL_442:
                                                                            v16 = -1073741811;
                                                                            goto LABEL_443;
                                                                          }
                                                                          v325 = *v324;
                                                                          v326 = (unsigned int *)v321;
                                                                          v665 = (unsigned __int64)v321;
                                                                          v327 = 0;
                                                                          Size = v325;
                                                                          while ( v327 < 2 )
                                                                          {
                                                                            v328 = *v326;
                                                                            v658 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v326,
                                                                                     4LL,
                                                                                     (__int64 *)&v665);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                              goto LABEL_437;
                                                                            v658 = RtlULongLongAdd(
                                                                                     v665,
                                                                                     v328,
                                                                                     (__int64 *)&v665);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                              goto LABEL_437;
                                                                            v326 = (unsigned int *)v665;
                                                                            v327 = v330 + 1;
                                                                          }
                                                                          v658 = RtlULongLongAdd(
                                                                                   (unsigned __int64)v326,
                                                                                   4LL,
                                                                                   (__int64 *)&v665);
                                                                          v16 = v658;
                                                                          if ( v658 >= 0 )
                                                                          {
                                                                            v332 = (int *)v665;
                                                                            if ( !v331 )
                                                                              v332 = 0LL;
LABEL_439:
                                                                            if ( v331 != 4 )
                                                                              goto LABEL_440;
                                                                            HIDWORD(v664) = v318;
                                                                            v671 = v329;
                                                                            if ( !v329 )
                                                                              goto LABEL_442;
                                                                            v333 = *v332;
                                                                            v334 = v329;
                                                                            v665 = (unsigned __int64)v329;
                                                                            LODWORD(v688) = v333;
                                                                            while ( 1 )
                                                                            {
                                                                              v335 = *v334;
                                                                              v336 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v334,
                                                                                       4LL,
                                                                                       (__int64 *)&v665);
                                                                              v658 = v336;
                                                                              v16 = v336;
                                                                              if ( v338 >= 3 )
                                                                                break;
                                                                              if ( v336 < 0 )
                                                                                goto LABEL_444;
                                                                              v658 = RtlULongLongAdd(
                                                                                       v665,
                                                                                       (unsigned int)v335,
                                                                                       (__int64 *)&v665);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                                goto LABEL_444;
                                                                              v334 = (unsigned int *)v665;
                                                                            }
                                                                            if ( v336 < 0 )
                                                                              goto LABEL_444;
                                                                            if ( (_DWORD)v335 )
                                                                              v339 = (const void *)v665;
                                                                            else
                                                                              v339 = 0LL;
                                                                            v340 = v337;
                                                                            v341 = 0;
                                                                            v665 = (unsigned __int64)v337;
                                                                            while ( v341 < 4 )
                                                                            {
                                                                              v342 = *v340;
                                                                              v658 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v340,
                                                                                       4LL,
                                                                                       (__int64 *)&v665);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                                goto LABEL_463;
                                                                              v658 = RtlULongLongAdd(
                                                                                       v665,
                                                                                       v342,
                                                                                       (__int64 *)&v665);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                                goto LABEL_463;
                                                                              v340 = (unsigned int *)v665;
                                                                              v341 = v344 + 1;
                                                                            }
                                                                            v658 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v340,
                                                                                     4LL,
                                                                                     (__int64 *)&v665);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
LABEL_463:
                                                                              if ( v16 < 0 )
                                                                                goto LABEL_467;
                                                                              v346 = 0LL;
                                                                              v345 = 0;
                                                                            }
                                                                            else
                                                                            {
                                                                              v346 = (unsigned int *)v665;
                                                                              if ( !v345 )
                                                                                v346 = 0LL;
                                                                            }
                                                                            if ( v345 == 4 )
                                                                            {
                                                                              v671 = v343;
                                                                              if ( !v343 )
                                                                              {
                                                                                v16 = -1073741811;
                                                                                goto LABEL_412;
                                                                              }
                                                                              v347 = (unsigned __int64)v343;
                                                                              v348 = *v346;
                                                                              v349 = 0;
                                                                              v665 = (unsigned __int64)v343;
                                                                              while ( v349 < 5 )
                                                                              {
                                                                                v16 = RtlULongLongAdd(
                                                                                        v347,
                                                                                        4LL,
                                                                                        (__int64 *)&v665);
                                                                                if ( v16 < 0 )
                                                                                  goto LABEL_479;
                                                                                v16 = RtlULongLongAdd(
                                                                                        v665,
                                                                                        v350,
                                                                                        (__int64 *)&v665);
                                                                                if ( v16 < 0 )
                                                                                  goto LABEL_479;
                                                                                v347 = v665;
                                                                                v349 = v351 + 1;
                                                                              }
                                                                              v658 = RtlULongLongAdd(
                                                                                       v347,
                                                                                       4LL,
                                                                                       (__int64 *)&v665);
                                                                              v16 = v658;
                                                                              if ( v658 >= 0 )
                                                                              {
                                                                                v353 = (int *)v665;
                                                                                if ( !v352 )
                                                                                  v353 = 0LL;
                                                                                goto LABEL_481;
                                                                              }
LABEL_479:
                                                                              v658 = v16;
                                                                              if ( v16 < 0 )
                                                                                goto LABEL_413;
                                                                              v353 = 0LL;
                                                                              v352 = 0;
LABEL_481:
                                                                              if ( v352 != 4 )
                                                                              {
                                                                                v16 = -1073741789;
                                                                                goto LABEL_412;
                                                                              }
                                                                              if ( v682 == Size )
                                                                              {
                                                                                v696 = *v353;
                                                                                v695 = (int)v688;
                                                                                if ( v348 <= 4
                                                                                  && (unsigned int)v335 <= 4 )
                                                                                {
                                                                                  memcpy_0(v707, v339, v335);
                                                                                  v10 = v683;
                                                                                  v15 = v681;
LABEL_491:
                                                                                  if ( HIDWORD(v664) )
                                                                                  {
                                                                                    v16 = HIDWORD(v664);
                                                                                    v658 = HIDWORD(v664);
                                                                                  }
                                                                                  goto LABEL_493;
                                                                                }
                                                                                v16 = -2147024774;
                                                                                goto LABEL_412;
                                                                              }
                                                                              goto LABEL_411;
                                                                            }
                                                                            v16 = -1073741789;
                                                                            v658 = -1073741789;
LABEL_467:
                                                                            v10 = v683;
                                                                            v15 = v681;
                                                                            v695 = 0;
                                                                            v696 = 0;
                                                                            goto LABEL_493;
                                                                          }
LABEL_437:
                                                                          if ( v16 >= 0 )
                                                                          {
                                                                            v332 = 0LL;
                                                                            v331 = 0;
                                                                            goto LABEL_439;
                                                                          }
                                                                        }
LABEL_444:
                                                                        v10 = v683;
                                                                        v15 = v681;
                                                                        goto LABEL_490;
                                                                      }
                                                                      if ( v182 && LODWORD(Src[0]) > 2 )
                                                                      {
                                                                        v665 = v182;
                                                                        for ( kk = 0; ; ++kk )
                                                                        {
                                                                          v188 = RtlULongLongAdd(
                                                                                   v182,
                                                                                   4LL,
                                                                                   (__int64 *)&v665);
                                                                          v658 = v188;
                                                                          v16 = v188;
                                                                          if ( kk >= 2 )
                                                                            break;
                                                                          if ( v188 < 0 )
                                                                            goto LABEL_216;
                                                                          v658 = RtlULongLongAdd(
                                                                                   v665,
                                                                                   *v189,
                                                                                   (__int64 *)&v665);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                            goto LABEL_216;
                                                                          v182 = v665;
                                                                        }
                                                                        if ( v188 >= 0 )
                                                                        {
                                                                          LODWORD(v664) = 4;
                                                                          v658 = RtlUIntAdd(4u, v701, (int *)&v664);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                            goto LABEL_233;
                                                                          v658 = RtlUIntAdd(v664, 4, (int *)&v664);
                                                                          v16 = v658;
                                                                          if ( v658 < 0
                                                                            || (v658 = RtlUIntAdd(
                                                                                         v664,
                                                                                         (int)v688,
                                                                                         (int *)&v664),
                                                                                v16 = v658,
                                                                                v658 < 0)
                                                                            || (v658 = RtlUIntAdd(v664, 4, (int *)&v664),
                                                                                v16 = v658,
                                                                                v658 < 0)
                                                                            || (v658 = RtlUIntAdd(
                                                                                         v664,
                                                                                         *v190,
                                                                                         (int *)&v664),
                                                                                v16 = v658,
                                                                                v658 < 0) )
                                                                          {
LABEL_233:
                                                                            v183 = 0;
                                                                            v661 = 0;
                                                                            if ( v16 < 0 )
                                                                            {
LABEL_236:
                                                                              v667 = v178;
                                                                              goto LABEL_329;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v183 = v664;
                                                                            v661 = v664;
                                                                          }
                                                                          if ( v183 > 0x400000 )
                                                                          {
                                                                            v16 = -2147418113;
                                                                            v658 = -2147418113;
                                                                            goto LABEL_236;
                                                                          }
LABEL_217:
                                                                          v667 = v178;
                                                                          v184 = v183;
                                                                          v185 = GetProcessHeap();
                                                                          v666 = HeapAlloc(v185, 8u, v184);
                                                                          if ( !v666 )
                                                                          {
                                                                            v16 = -805306345;
                                                                            v658 = -805306345;
                                                                            v666 = 0LL;
                                                                            goto LABEL_329;
                                                                          }
                                                                          v186 = v667;
                                                                          phModule = 0LL;
                                                                          v712 = 0LL;
                                                                          v713 = 0LL;
                                                                          if ( !v667 )
                                                                          {
                                                                            v16 = -2147024809;
LABEL_271:
                                                                            v658 = v16;
LABEL_272:
                                                                            v667 = v186;
                                                                            goto LABEL_329;
                                                                          }
                                                                          LODWORD(v713) = dwBytes_4;
                                                                          *(_QWORD *)((char *)&v713 + 4) = v661;
                                                                          *(_QWORD *)&v712 = v667;
                                                                          *((_QWORD *)&v712 + 1) = v666;
                                                                          if ( GetModuleHandleExW(
                                                                                 1u,
                                                                                 L"ntdll.dll",
                                                                                 &phModule)
                                                                            && (ProcAddress = GetProcAddress(
                                                                                                phModule,
                                                                                                "NtQuerySystemInformation")) != 0LL )
                                                                          {
                                                                            v193 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(
                                                                                     134LL,
                                                                                     &v712);
                                                                            v16 = v193 | 0x10000000;
                                                                            v658 = v193 | 0x10000000;
                                                                            if ( v193 >= 0 )
                                                                            {
                                                                              v194 = DWORD1(v713);
                                                                              goto LABEL_249;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            LastError = GetLastError();
                                                                            v658 = LastError;
                                                                            v16 = LastError;
                                                                            if ( LastError > 0 )
                                                                            {
                                                                              v16 = (unsigned __int16)LastError | 0x80070000;
                                                                              v658 = v16;
                                                                            }
                                                                            if ( v16 >= 0 )
                                                                            {
                                                                              v16 = -2147467259;
                                                                              goto LABEL_271;
                                                                            }
                                                                          }
                                                                          if ( v16 == -805306333 )
                                                                          {
                                                                            v16 = -2147024774;
                                                                            goto LABEL_400;
                                                                          }
                                                                          if ( v16 < 0 )
                                                                            goto LABEL_272;
                                                                          v194 = v661;
LABEL_249:
                                                                          v195 = (unsigned int *)v666;
                                                                          v670 = v666;
                                                                          dwBytes = 0;
                                                                          if ( v194 >= 4 )
                                                                          {
                                                                            v197 = RtlULongLongAdd(
                                                                                     (unsigned __int64)v666,
                                                                                     4LL,
                                                                                     (__int64 *)&v670);
                                                                            if ( v197 < 0 )
                                                                              goto LABEL_295;
                                                                            v197 = RtlUIntAdd(0, v196, &dwBytes);
                                                                            if ( v197 < 0 )
                                                                            {
                                                                              v666 = v195;
                                                                              goto LABEL_294;
                                                                            }
                                                                            v200 = *v195;
                                                                            LODWORD(v664) = v200;
                                                                            if ( v199 - dwBytes >= (unsigned int)v200 )
                                                                            {
                                                                              v684 = v200;
                                                                              lpMem = v670;
                                                                              v197 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v670,
                                                                                       (unsigned int)v200,
                                                                                       (__int64 *)&v670);
                                                                              if ( v197 < 0 )
                                                                                goto LABEL_295;
                                                                              v197 = RtlUIntAdd(dwBytes, v201, &dwBytes);
                                                                              if ( v197 < 0 )
                                                                                goto LABEL_295;
                                                                              if ( (unsigned int)(v202 - dwBytes) >= 4 )
                                                                              {
                                                                                v661 = *(_DWORD *)v670;
                                                                                v197 = RtlULongLongAdd(
                                                                                         (unsigned __int64)v670,
                                                                                         4LL,
                                                                                         (__int64 *)&v670);
                                                                                if ( v197 < 0 )
                                                                                  goto LABEL_295;
                                                                                v197 = RtlUIntAdd(
                                                                                         dwBytes,
                                                                                         v203,
                                                                                         &dwBytes);
                                                                                if ( v197 < 0 )
                                                                                  goto LABEL_295;
                                                                                if ( v204 - dwBytes >= v661 )
                                                                                {
                                                                                  pcchLength = v661;
                                                                                  v679 = (SIZE_T)v670;
                                                                                  v197 = RtlULongLongAdd(
                                                                                           (unsigned __int64)v670,
                                                                                           v661,
                                                                                           (__int64 *)&v670);
                                                                                  if ( v197 < 0 )
                                                                                    goto LABEL_295;
                                                                                  v197 = RtlUIntAdd(
                                                                                           dwBytes,
                                                                                           v661,
                                                                                           &dwBytes);
                                                                                  if ( v197 < 0 )
                                                                                    goto LABEL_295;
                                                                                  if ( (unsigned int)(v205 - dwBytes) >= 4 )
                                                                                  {
                                                                                    dwBytes_4 = *(_DWORD *)v670;
                                                                                    v197 = RtlULongLongAdd(
                                                                                             (unsigned __int64)v670,
                                                                                             4LL,
                                                                                             (__int64 *)&v670);
                                                                                    if ( v197 < 0 )
                                                                                      goto LABEL_295;
                                                                                    v197 = RtlUIntAdd(
                                                                                             dwBytes,
                                                                                             v206,
                                                                                             &dwBytes);
                                                                                    if ( v197 < 0 )
                                                                                      goto LABEL_295;
                                                                                    if ( v207 - dwBytes >= dwBytes_4 )
                                                                                    {
                                                                                      v197 = RtlUIntAdd(
                                                                                               dwBytes,
                                                                                               dwBytes_4,
                                                                                               &dwBytes);
                                                                                      if ( v197 >= 0 )
                                                                                      {
                                                                                        if ( v209 != dwBytes
                                                                                          || (unsigned int)v664
                                                                                           + v208
                                                                                           + v661
                                                                                           + 12LL != v209 )
                                                                                        {
                                                                                          goto LABEL_268;
                                                                                        }
                                                                                        v210 = GetProcessHeap();
                                                                                        v211 = (unsigned int *)HeapAlloc(v210, 8u, 0x30uLL);
                                                                                        v665 = (unsigned __int64)v211;
                                                                                        v212 = v211;
                                                                                        if ( !v211 )
                                                                                        {
                                                                                          v16 = -805306345;
                                                                                          goto LABEL_271;
                                                                                        }
                                                                                        v672 = 0LL;
                                                                                        if ( lpMem )
                                                                                        {
                                                                                          *v211 = v664;
                                                                                          v213 = GetProcessHeap();
                                                                                          v214 = HeapAlloc(
                                                                                                   v213,
                                                                                                   8u,
                                                                                                   v684);
                                                                                          if ( !v214 )
                                                                                            goto LABEL_283;
                                                                                          *((_QWORD *)v212 + 1) = v214;
                                                                                          memcpy_0(v214, lpMem, v684);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *v211 = 0;
                                                                                          *((_QWORD *)v211 + 1) = 0LL;
                                                                                        }
                                                                                        if ( !v679 )
                                                                                        {
                                                                                          v212[4] = 0;
                                                                                          *((_QWORD *)v212 + 3) = 0LL;
                                                                                          goto LABEL_281;
                                                                                        }
                                                                                        v212[4] = v661;
                                                                                        v215 = GetProcessHeap();
                                                                                        v216 = HeapAlloc(
                                                                                                 v215,
                                                                                                 8u,
                                                                                                 pcchLength);
                                                                                        if ( v216 )
                                                                                        {
                                                                                          *((_QWORD *)v212 + 3) = v216;
                                                                                          memcpy_0(
                                                                                            v216,
                                                                                            (const void *)v679,
                                                                                            pcchLength);
LABEL_281:
                                                                                          if ( v670 )
                                                                                          {
                                                                                            v217 = dwBytes_4;
                                                                                            v212[8] = dwBytes_4;
                                                                                            v684 = v217;
                                                                                            v218 = GetProcessHeap();
                                                                                            v219 = HeapAlloc(
                                                                                                     v218,
                                                                                                     8u,
                                                                                                     v684);
                                                                                            if ( !v219 )
                                                                                              goto LABEL_283;
                                                                                            *((_QWORD *)v212 + 5) = v219;
                                                                                            memcpy_0(v219, v670, v684);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v212[8] = 0;
                                                                                            *((_QWORD *)v212 + 5) = 0LL;
                                                                                          }
                                                                                          v198 = v212;
                                                                                          v672 = v212;
                                                                                          v197 = 0;
LABEL_294:
                                                                                          v667 = v186;
                                                                                          v679 = (SIZE_T)v81;
                                                                                          v670 = v91;
                                                                                          goto LABEL_296;
                                                                                        }
LABEL_283:
                                                                                        v197 = -1073741801;
                                                                                        v220 = v665;
                                                                                        v670 = v91;
                                                                                        v679 = (SIZE_T)v81;
                                                                                        v667 = v186;
                                                                                        Size = *(_QWORD *)(v665 + 8);
                                                                                        if ( Size )
                                                                                        {
                                                                                          v221 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v221,
                                                                                            0,
                                                                                            (LPVOID)Size);
                                                                                          v220 = v665;
                                                                                          *(_QWORD *)(v665 + 8) = 0LL;
                                                                                        }
                                                                                        Size = *(_QWORD *)(v220 + 24);
                                                                                        if ( Size )
                                                                                        {
                                                                                          v222 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v222,
                                                                                            0,
                                                                                            (LPVOID)Size);
                                                                                          v220 = v665;
                                                                                          *(_QWORD *)(v665 + 24) = 0LL;
                                                                                        }
                                                                                        Size = *(_QWORD *)(v220 + 40);
                                                                                        if ( Size )
                                                                                        {
                                                                                          v223 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v223,
                                                                                            0,
                                                                                            (LPVOID)Size);
                                                                                          *(_QWORD *)(v665 + 40) = 0LL;
                                                                                        }
                                                                                        v224 = GetProcessHeap();
                                                                                        HeapFree(v224, 0, (LPVOID)v665);
                                                                                        v198 = 0LL;
                                                                                        v672 = 0LL;
                                                                                        v670 = v91;
                                                                                        v679 = (SIZE_T)v81;
                                                                                        v667 = v186;
LABEL_296:
                                                                                        v16 = v197 | 0x10000000;
                                                                                        v658 = v16;
                                                                                        if ( v16 < 0 )
                                                                                          goto LABEL_329;
                                                                                        if ( !v198
                                                                                          || (lpMem = (LPVOID)*((_QWORD *)v198 + 1)) == 0LL
                                                                                          || !*v198 )
                                                                                        {
                                                                                          v16 = -805306355;
LABEL_327:
                                                                                          v658 = v16;
                                                                                          v676 = 0LL;
                                                                                          goto LABEL_328;
                                                                                        }
                                                                                        v225 = *v198 - 8LL;
                                                                                        v688 = (DirectUI *)v225;
                                                                                        v676 = DirectUI::HAlloc((DirectUI *)v225);
                                                                                        v226 = (DirectUI *)v676;
                                                                                        if ( !v676 )
                                                                                        {
LABEL_326:
                                                                                          v16 = -805306367;
                                                                                          goto LABEL_327;
                                                                                        }
                                                                                        v227 = (unsigned __int8 *)lpMem;
                                                                                        v228 = 0;
                                                                                        v668 = 0;
                                                                                        v677 = 0x7F1137FAB69605ELL;
                                                                                        v665 = (unsigned __int64)lpMem;
                                                                                        v684 = (SIZE_T)v676;
                                                                                        v229 = v225 & 7;
                                                                                        if ( (v225 & 7) != 0 )
                                                                                        {
                                                                                          v230 = 0;
                                                                                          LODWORD(v678) = 0;
                                                                                          dwBytes = 0;
                                                                                          v231 = 0;
                                                                                          do
                                                                                          {
                                                                                            v232 = *v227++;
                                                                                            dwBytes_4 = 8 * v230;
                                                                                            if ( (unsigned int)v230 >= 4 )
                                                                                            {
                                                                                              v233 = (v232 << (56 - dwBytes_4)) | v678;
                                                                                              LODWORD(v678) = v233;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v233 = v678;
                                                                                              v231 |= v232 << (24 - dwBytes_4);
                                                                                            }
                                                                                            ++v230;
                                                                                          }
                                                                                          while ( v230 < (int)v229 );
                                                                                          dwBytes = v231;
                                                                                          v665 = (unsigned __int64)v227;
                                                                                          v661 = 0;
                                                                                          v234 = v233 ^ 0x699A899C;
                                                                                          v235 = v231 ^ 0x92F65A5;
                                                                                          v236 = v231 ^ 0x92F65A5;
                                                                                          v237 = v234;
                                                                                          if ( (v225 & 7) != 0 )
                                                                                          {
                                                                                            v238 = v676;
                                                                                            do
                                                                                            {
                                                                                              Size = (SIZE_T)(v238 + 1);
                                                                                              if ( v661 >= 4 )
                                                                                              {
                                                                                                v237 = __ROR4__(v237, 24);
                                                                                                v239 = v237;
                                                                                              }
                                                                                              else
                                                                                              {
                                                                                                v236 = __ROR4__(v236, 24);
                                                                                                v239 = v236;
                                                                                              }
                                                                                              *v238 = v239;
                                                                                              ++v661;
                                                                                              v238 = (_BYTE *)Size;
                                                                                            }
                                                                                            while ( (int)v661 < (int)v229 );
                                                                                            v684 = Size;
                                                                                          }
                                                                                          if ( (unsigned int)v229 <= 4 )
                                                                                          {
                                                                                            v240 = 0;
                                                                                            if ( (unsigned int)v229 < 4 )
                                                                                            {
                                                                                              v229 = (unsigned int)(32 - 8 * v229);
                                                                                              v235 = v235 >> v229 << v229;
                                                                                            }
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v229 = (unsigned int)(64 - 8 * v229);
                                                                                            v240 = v234 >> v229 << v229;
                                                                                          }
                                                                                          v227 = (unsigned __int8 *)v665;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v240 = 0;
                                                                                          dwBytes = 0;
                                                                                          v235 = 0;
                                                                                          LODWORD(v678) = -1;
                                                                                        }
                                                                                        if ( v225 >> 3 )
                                                                                        {
                                                                                          v241 = HIDWORD(v677);
                                                                                          v242 = (_BYTE *)v684;
                                                                                          v243 = v678;
                                                                                          v244 = dwBytes;
                                                                                          v660 = WORD2(v677);
                                                                                          LODWORD(v664) = 24670;
                                                                                          v245 = v225 >> 3;
                                                                                          do
                                                                                          {
                                                                                            v246 = v227[3] | ((v227[2] | (((*v227 << 8) | v227[1]) << 8)) << 8);
                                                                                            v247 = v235 ^ v246;
                                                                                            v248 = v227[7] | ((v227[6] | ((v227[5] | (v227[4] << 8)) << 8)) << 8);
                                                                                            v665 = (unsigned __int64)(v227 + 8);
                                                                                            v249 = v240 ^ v248 ^ v241 ^ v235 ^ v246 ^ 0xAB69605E;
                                                                                            v250 = v247 ^ (__ROR4__(v249, 22) + v660 * __ROR4__(v249 + 1419157410, 27));
                                                                                            v251 = v249 ^ (WORD1(v677) * __ROR4__(v250 + v241, 9) - __ROR4__(v250, 30));
                                                                                            v252 = v250 ^ (v664 * (v251 - v660) - (v251 >> 13));
                                                                                            v253 = v251 ^ (HIWORD(v677) * __ROR4__(WORD1(v677) ^ v252, 26) - __ROR4__(v252, 30));
                                                                                            v254 = v252 ^ (v241 - (v253 ^ 0xAB69605E));
                                                                                            v255 = v253 ^ (WORD1(v677) * (v254 ^ v660)) ^ __ROR4__(v254, 6);
                                                                                            v256 = v254 ^ (__ROR4__(v255, 30) + v664 * __ROR4__(v255 + v241, 15));
                                                                                            v257 = v255 ^ (HIWORD(v677) * __ROR4__(v256 + 1419157410, 14) - __ROR4__(v256, 24));
                                                                                            v258 = v256 ^ __ROR4__(v257, 10) ^ (v660 * __ROR4__(v257 ^ 0xAB69605E, 12));
                                                                                            v259 = v258 ^ (HIWORD(v677) * (v664 + __ROR4__(~(v257 ^ (v258 >> 10) ^ (WORD1(v677) * (v258 ^ HIWORD(v677)))), 5)));
                                                                                            v260 = v257 ^ (v258 >> 10) ^ (WORD1(v677) * (v258 ^ HIWORD(v677))) ^ (v259 - HIWORD(v677)) ^ 0xAB69605E;
                                                                                            v261 = v259 ^ ((v260 >> 2) + v660 * __ROR4__(v260 ^ HIWORD(v677), 30));
                                                                                            v262 = v260 ^ (__ROR4__(v261, 25) + WORD1(v677) * __ROR4__(v261 - v241, 6));
                                                                                            v263 = v261 ^ (v664 * (v262 ^ v660) + __ROR4__(v262, 9));
                                                                                            v264 = v262 ^ (__ROR4__(v263, 25) + HIWORD(v677) * __ROR4__(v263 ^ WORD1(v677), 27));
                                                                                            v265 = v241 ^ v263 ^ v264 ^ 0xAB69605E;
                                                                                            v266 = v264 ^ (v660 * (__ROR4__(v265, 3) - WORD1(v677)));
                                                                                            v267 = v265 ^ (v664 * __ROR4__(v266 - v241, 1) - __ROR4__(v266, 6));
                                                                                            v268 = v266 ^ (__ROR4__(v267, 18) + HIWORD(v677) * __ROR4__(v267 - 1419157410, 29));
                                                                                            v227 = (unsigned __int8 *)v665;
                                                                                            v229 = v267 ^ (unsigned int)(v660 * __ROR4__(v268 - 1419157410, 17) - __ROR4__(v268, 14));
                                                                                            v269 = v268 ^ ((unsigned int)v229 >> 3) ^ (WORD1(v677) * (v229 ^ v664));
                                                                                            v270 = __ROR4__(v269, 30);
                                                                                            v271 = v241 ^ v269;
                                                                                            v240 = v243 ^ v269;
                                                                                            v243 = v248;
                                                                                            v235 = v244 ^ v229 ^ v270 ^ (v664 * __ROR4__(v271, 28));
                                                                                            v244 = v246;
                                                                                            v242[3] = v235;
                                                                                            v242[7] = v240;
                                                                                            v242[2] = __ROR4__(v235, 8);
                                                                                            v242[6] = __ROR4__(v240, 8);
                                                                                            v242[1] = __ROR4__(v235, 16);
                                                                                            v242[5] = __ROR4__(v240, 16);
                                                                                            *v242 = __ROR4__(v235, 24);
                                                                                            v242[4] = __ROR4__(v240, 24);
                                                                                            v242 += 8;
                                                                                            --v245;
                                                                                          }
                                                                                          while ( v245 );
                                                                                          v228 = v668;
                                                                                          v91 = (unsigned int *)v670;
                                                                                          v81 = (unsigned __int8 *)v679;
                                                                                          v186 = v667;
                                                                                          v226 = (DirectUI *)v676;
                                                                                          v225 = (unsigned __int64)v688;
                                                                                        }
                                                                                        for ( mm = 0LL; mm < v225; ++mm )
                                                                                          v228 ^= *((_BYTE *)v226 + mm);
                                                                                        if ( v228 != *(_QWORD *)((char *)lpMem + v225) )
                                                                                        {
                                                                                          DirectUI::HFree(
                                                                                            v226,
                                                                                            (void *)v229);
                                                                                          goto LABEL_326;
                                                                                        }
                                                                                        v667 = v186;
                                                                                        LODWORD(v664) = 0;
                                                                                        v670 = v226;
                                                                                        if ( (unsigned int)v225 < 4 )
                                                                                        {
LABEL_359:
                                                                                          v295 = -1073741762;
LABEL_365:
                                                                                          v16 = v295 | 0x10000000;
                                                                                          v658 = v16;
LABEL_328:
                                                                                          if ( !v81 )
                                                                                            goto LABEL_330;
                                                                                          goto LABEL_329;
                                                                                        }
                                                                                        v295 = RtlULongLongAdd(
                                                                                                 (unsigned __int64)v226,
                                                                                                 4LL,
                                                                                                 (__int64 *)&v670);
                                                                                        if ( v295 >= 0 )
                                                                                        {
                                                                                          v295 = RtlUIntAdd(
                                                                                                   0,
                                                                                                   v296,
                                                                                                   (int *)&v664);
                                                                                          if ( v295 >= 0 )
                                                                                          {
                                                                                            if ( (unsigned int)((_DWORD)v688 - v664) < 4 )
                                                                                              goto LABEL_363;
                                                                                            LODWORD(v678) = *(_DWORD *)v670;
                                                                                            v295 = RtlULongLongAdd(
                                                                                                     (unsigned __int64)v670,
                                                                                                     4LL,
                                                                                                     (__int64 *)&v670);
                                                                                            if ( v295 < 0 )
                                                                                              goto LABEL_364;
                                                                                            v295 = RtlUIntAdd(
                                                                                                     v664,
                                                                                                     v299,
                                                                                                     (int *)&v664);
                                                                                            if ( v295 < 0 )
                                                                                              goto LABEL_364;
                                                                                            if ( (int)v688 - (int)v664 < (unsigned int)v678 )
                                                                                            {
LABEL_363:
                                                                                              v295 = -1073741762;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v295 = RtlUIntAdd(v664, v678, (int *)&v664);
                                                                                              if ( v295 >= 0 )
                                                                                              {
                                                                                                pcchLength = v300;
                                                                                                if ( (char *)v676 + (unsigned int)v688 >= (char *)v670 + v300 )
                                                                                                {
                                                                                                  v301 = v670;
                                                                                                  if ( (unsigned int)v688 + (_BYTE *)v676 - (_BYTE *)v670 - v300 < 8 )
                                                                                                  {
                                                                                                    LODWORD(v688) = *(_DWORD *)v676;
                                                                                                    v684 = 0LL;
                                                                                                    lpMem = 0LL;
                                                                                                    v665 = 0LL;
                                                                                                    v661 = 0;
                                                                                                    if ( v670 )
                                                                                                    {
                                                                                                      v295 = RtlULongLongAdd((unsigned __int64)v670, v300, (__int64 *)&v684);
                                                                                                      v672 = v303;
                                                                                                      v666 = v304;
                                                                                                      v667 = v186;
                                                                                                      if ( v295 < 0 )
                                                                                                      {
LABEL_393:
                                                                                                        v313 = v669;
LABEL_394:
                                                                                                        if ( v295 < 0 || (_DWORD)v688 == v313 )
                                                                                                          goto LABEL_365;
                                                                                                        goto LABEL_359;
                                                                                                      }
                                                                                                      v305 = v684;
                                                                                                      v306 = v302;
                                                                                                      while ( (unsigned __int64)v306 < v305 )
                                                                                                      {
                                                                                                        v295 = RtlULongLongAdd((unsigned __int64)v306, 4LL, (__int64 *)&lpMem);
                                                                                                        if ( v295 < 0 )
                                                                                                          goto LABEL_393;
                                                                                                        if ( (unsigned __int64)lpMem > v308 )
                                                                                                          goto LABEL_382;
                                                                                                        v309 = *v307;
                                                                                                        dwBytes_4 = 0;
                                                                                                        v295 = RtlUIntAdd(4u, v309, (int *)&dwBytes_4);
                                                                                                        if ( v295 < 0 )
                                                                                                          goto LABEL_365;
                                                                                                        v295 = RtlULongLongAdd(v310, dwBytes_4, (__int64 *)&v665);
                                                                                                        if ( v295 < 0 )
                                                                                                          goto LABEL_393;
                                                                                                        v306 = (void *)v665;
                                                                                                        if ( v665 > v305 )
                                                                                                          goto LABEL_382;
                                                                                                        ++v661;
                                                                                                      }
                                                                                                      if ( v306 != (void *)v305 )
                                                                                                      {
LABEL_382:
                                                                                                        v295 = -1073741811;
                                                                                                        goto LABEL_365;
                                                                                                      }
                                                                                                      v301 = v670;
                                                                                                      v300 = pcchLength;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v295 = 0;
                                                                                                      v672 = v298;
                                                                                                      v666 = v297;
                                                                                                      v667 = v186;
                                                                                                    }
                                                                                                    v311 = 0LL;
                                                                                                    if ( (_DWORD)v678 )
                                                                                                    {
                                                                                                      v312 = GetProcessHeap();
                                                                                                      v311 = HeapAlloc(v312, 8u, pcchLength);
                                                                                                      if ( !v311 )
                                                                                                      {
                                                                                                        v295 = -1073741801;
                                                                                                        goto LABEL_365;
                                                                                                      }
                                                                                                      v301 = v670;
                                                                                                      v295 = 0;
                                                                                                      v300 = pcchLength;
                                                                                                    }
                                                                                                    if ( v301 )
                                                                                                      memcpy_0(v311, v301, v300);
                                                                                                    v313 = v661;
                                                                                                    v669 = v661;
                                                                                                    v671 = v311;
                                                                                                    goto LABEL_394;
                                                                                                  }
                                                                                                }
                                                                                                v295 = -1073741762;
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
LABEL_364:
                                                                                        v667 = v186;
                                                                                        v666 = v297;
                                                                                        v672 = v298;
                                                                                        goto LABEL_365;
                                                                                      }
LABEL_295:
                                                                                      v666 = v195;
                                                                                      v667 = v186;
                                                                                      v679 = (SIZE_T)v81;
                                                                                      v670 = v91;
                                                                                      v198 = (unsigned int *)v672;
                                                                                      goto LABEL_296;
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
LABEL_268:
                                                                          v16 = -805306306;
                                                                          v667 = v186;
                                                                          v658 = -805306306;
                                                                          v666 = v195;
                                                                          goto LABEL_329;
                                                                        }
                                                                        goto LABEL_216;
                                                                      }
                                                                    }
                                                                    v16 = -1073741811;
                                                                    v658 = -1073741811;
                                                                    goto LABEL_216;
                                                                  }
                                                                }
                                                              }
                                                              v149 = -1073741801;
                                                              v168 = v692;
                                                              Size = *((_QWORD *)v692 + 1);
                                                              if ( Size )
                                                              {
                                                                v169 = GetProcessHeap();
                                                                HeapFree(v169, 0, (LPVOID)Size);
                                                                v168[1] = 0LL;
                                                              }
                                                              Size = v168[3];
                                                              if ( Size )
                                                              {
                                                                v170 = GetProcessHeap();
                                                                HeapFree(v170, 0, (LPVOID)Size);
                                                                v168[3] = 0LL;
                                                              }
                                                              Size = v168[5];
                                                              if ( Size )
                                                              {
                                                                v171 = GetProcessHeap();
                                                                HeapFree(v171, 0, (LPVOID)Size);
                                                                v168[5] = 0LL;
                                                              }
                                                              v172 = GetProcessHeap();
                                                              HeapFree(v172, 0, v168);
                                                            }
                                                            else
                                                            {
                                                              v149 = -1073741801;
                                                            }
                                                            v150 = (SIZE_T *)v665;
                                                            goto LABEL_166;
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
LABEL_490:
                                      v695 = 0;
                                      v696 = 0;
                                      if ( v16 < 0 )
                                        goto LABEL_493;
                                      goto LABEL_491;
                                    }
LABEL_32:
                                    v16 = -1073741789;
LABEL_489:
                                    v658 = v16;
                                    goto LABEL_490;
                                  }
                                }
LABEL_85:
                                if ( v16 < 0 )
                                  goto LABEL_490;
                                goto LABEL_86;
                              }
LABEL_10:
                              v16 = -1073741801;
LABEL_11:
                              v658 = v16;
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
  }
LABEL_493:
  v354 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v355 = GetProcessHeap();
    HeapFree(v355, 0, v354);
    Src[1] = 0LL;
  }
  v356 = v671;
  if ( v671 )
  {
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v356);
  }
  v358 = 0LL;
  if ( v15 )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v15);
  }
  if ( v10 )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v10);
  }
  if ( v16 < 0 )
  {
    v11 = 0;
    LODWORD(v10) = 0;
    goto LABEL_863;
  }
  if ( v696 )
  {
    v666 = 0LL;
    *(_OWORD *)v687 = 0LL;
    v361 = 0LL;
    v362 = GetProcessHeap();
    v363 = HeapAlloc(v362, 8u, 0xA0uLL);
    v694 = v363;
    v364 = v363;
    if ( !v363 )
    {
LABEL_516:
      v375 = v666;
LABEL_517:
      v376 = (void *)v687[1];
      v687[0] = 0LL;
      if ( v687[1] )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v376);
        v687[1] = 0LL;
      }
      if ( v375 )
      {
        v378 = GetProcessHeap();
        HeapFree(v378, 0, v375);
      }
      if ( v358 )
      {
        v379 = GetProcessHeap();
        HeapFree(v379, 0, v358);
      }
      if ( v361 )
      {
        v380 = GetProcessHeap();
        HeapFree(v380, 0, v361);
      }
      goto LABEL_525;
    }
    *v363 = xmmword_180724110;
    v363[1] = xmmword_180724120;
    v363[2] = xmmword_180724130;
    v363[3] = xmmword_180724140;
    v363[4] = xmmword_180724150;
    v363[5] = xmmword_180724160;
    v363[6] = xmmword_180724170;
    v363[7] = xmmword_180724180;
    v363[8] = xmmword_180724190;
    v363[9] = xmmword_1807241A0;
    v365 = GetProcessHeap();
    v683 = HeapAlloc(v365, 8u, 8uLL);
    if ( !v683 )
      goto LABEL_515;
    v361 = v683;
    *v683 = qword_180724108;
    Size = __rdtsc();
    HIDWORD(v664) = 0;
    dwBytes_4 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0 )
      goto LABEL_515;
    if ( (int)RtlUIntAdd(0, dwBytes_4, (int *)&v664 + 1) < 0 )
      goto LABEL_515;
    dwBytes_4 = 0;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&dwBytes_4) < 0 )
      goto LABEL_515;
    v366 = RtlUIntAdd(HIDWORD(v664), dwBytes_4, (int *)&v664 + 1);
    if ( (v367 | v366) < 0 )
      goto LABEL_515;
    dwBytes_4 = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0 )
      goto LABEL_515;
    v368 = RtlUIntAdd(HIDWORD(v664), dwBytes_4, (int *)&v664 + 1);
    if ( (v369 | v368) < 0 )
      goto LABEL_515;
    dwBytes_4 = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0 )
      goto LABEL_515;
    v370 = RtlUIntAdd(HIDWORD(v664), dwBytes_4, (int *)&v664 + 1);
    if ( (v371 | v370) < 0 )
      goto LABEL_515;
    HIDWORD(v687[0]) = HIDWORD(v664);
    v372 = HIDWORD(v664);
    v373 = GetProcessHeap();
    v374 = HeapAlloc(v373, 8u, v372);
    if ( !v374 )
      goto LABEL_515;
    v687[1] = (size_t)v374;
    LODWORD(v693) = 0;
    v692 = 0LL;
    LODWORD(v687[0]) = 0;
    v682 = (SIZE_T)v374;
    if ( (int)RtlULongLongAdd((unsigned __int64)v374, 4LL, (__int64 *)&v693) < 0
      || (unsigned __int64)(v381 + 2) > v687[1] + HIDWORD(v687[0]) )
    {
      goto LABEL_515;
    }
    v382 = v693;
    *v381 = 4;
    *v382 = 4;
    v383 = 0;
    v384 = (int *)v687[1];
    v385 = LODWORD(v687[0]) + 1;
    LODWORD(v693) = 0;
    ++LODWORD(v687[0]);
    v692 = 0LL;
    if ( v687[1] )
    {
      v682 = v687[1];
      while ( 1 )
      {
        v661 = v383;
        if ( v383 >= v385 )
          break;
        v386 = *v384;
        dwBytes_4 = 0;
        v358 = v364;
        if ( (int)RtlUIntAdd(4u, v386, (int *)&dwBytes_4) < 0
          || (int)RtlULongLongAdd(v387, dwBytes_4, (__int64 *)&v682) < 0 )
        {
          goto LABEL_516;
        }
        v384 = (int *)v682;
        v383 = v661 + 1;
        v361 = v683;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v384, 4LL, (__int64 *)&v693) < 0
        || (unsigned __int64)(v388 + 41) > v687[1] + HIDWORD(v687[0]) )
      {
        goto LABEL_515;
      }
      v389 = v693;
      *v388 = 160;
      *v389 = *v364;
      v389[1] = v364[1];
      v389[2] = v364[2];
      v389[3] = v364[3];
      v389[4] = v364[4];
      v389[5] = v364[5];
      v389[6] = v364[6];
      v389[7] = v364[7];
      v389[8] = v364[8];
      v389[9] = v364[9];
    }
    else
    {
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&dwBytes_4) < 0
        || (int)RtlUIntAdd(HIDWORD(v687[0]), dwBytes_4, (int *)v687 + 1) < 0 )
      {
        goto LABEL_515;
      }
    }
    v390 = 0;
    v391 = (int *)v687[1];
    v392 = LODWORD(v687[0]) + 1;
    LODWORD(v693) = 0;
    ++LODWORD(v687[0]);
    v692 = 0LL;
    if ( v687[1] )
    {
      v682 = v687[1];
      while ( 1 )
      {
        v661 = v390;
        if ( v390 >= v392 )
          break;
        v393 = *v391;
        dwBytes_4 = 0;
        v358 = v364;
        if ( (int)RtlUIntAdd(4u, v393, (int *)&dwBytes_4) < 0
          || (int)RtlULongLongAdd(v394, dwBytes_4, (__int64 *)&v682) < 0 )
        {
          goto LABEL_516;
        }
        v391 = (int *)v682;
        v390 = v661 + 1;
        v361 = v683;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v391, 4LL, (__int64 *)&v693) < 0
        || (unsigned __int64)(v395 + 3) > v687[1] + HIDWORD(v687[0]) )
      {
        goto LABEL_515;
      }
      v396 = v693;
      *v395 = 8;
      *v396 = *v361;
    }
    else
    {
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
        || (int)RtlUIntAdd(HIDWORD(v687[0]), dwBytes_4, (int *)v687 + 1) < 0 )
      {
        goto LABEL_515;
      }
    }
    v397 = 0;
    v398 = (int *)v687[1];
    v399 = LODWORD(v687[0]) + 1;
    LODWORD(v693) = 0;
    ++LODWORD(v687[0]);
    v692 = 0LL;
    if ( v687[1] )
    {
      v682 = v687[1];
      while ( 1 )
      {
        v661 = v397;
        if ( v397 >= v399 )
          break;
        v400 = *v398;
        dwBytes_4 = 0;
        v358 = v364;
        if ( (int)RtlUIntAdd(4u, v400, (int *)&dwBytes_4) < 0
          || (int)RtlULongLongAdd(v401, dwBytes_4, (__int64 *)&v682) < 0 )
        {
          goto LABEL_516;
        }
        v398 = (int *)v682;
        v397 = v661 + 1;
        v361 = v683;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v398, 4LL, (__int64 *)&v693) < 0
        || (unsigned __int64)(v402 + 3) > v687[1] + HIDWORD(v687[0]) )
      {
        goto LABEL_515;
      }
      v403 = (SIZE_T *)v693;
      v404 = Size;
      *v402 = 8;
      *v403 = v404;
    }
    else
    {
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
        || (int)RtlUIntAdd(HIDWORD(v687[0]), dwBytes_4, (int *)v687 + 1) < 0 )
      {
        goto LABEL_515;
      }
    }
    ++LODWORD(v687[0]);
    dwBytes_4 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0
      || (v661 = dwBytes_4, dwBytes_4 = 0, (int)RtlUIntAdd(v405, 8, (int *)&dwBytes_4) < 0)
      || (int)RtlUIntAdd(v406, dwBytes_4, (int *)&v661) < 0 )
    {
LABEL_515:
      v358 = v364;
      goto LABEL_516;
    }
    v667 = 0LL;
    dwBytes = v661;
    Size = __rdtsc();
    v691 = 8;
    v669 = 0;
    v407 = RtlUIntAdd(8u, SHIDWORD(v687[0]), (int *)&v691);
    if ( v407 < 0 )
    {
      dwBytes = v409;
    }
    else
    {
      v410 = (v691 + 7) & 0xFFFFFFF8;
      if ( v410 < v691 )
        goto LABEL_515;
      v691 = (v691 + 7) & 0xFFFFFFF8;
      v411 = v410;
      v412 = GetProcessHeap();
      v413 = HeapAlloc(v412, 8u, v411);
      v692 = v413;
      v414 = (char *)v413;
      if ( !v413 )
        goto LABEL_515;
      v665 = (unsigned __int64)v413;
      *v413 = v687[0];
      v661 = RtlULongLongAdd((unsigned __int64)v413, 4LL, (__int64 *)&v665);
      if ( (v661 & 0x80000000) == 0 )
      {
        v416 = v665;
        *(_DWORD *)v665 = HIDWORD(v687[0]);
        v661 = RtlULongLongAdd(v416, v415, (__int64 *)&v665);
        if ( (v661 & 0x80000000) == 0 )
        {
          *(_QWORD *)&v414[v691 - 8] = Size;
          memcpy_0((void *)v665, (const void *)v687[1], HIDWORD(v687[0]));
          v417 = v691;
          v408 = v414;
          v407 = v661;
          v669 = v691;
          v667 = v414;
          goto LABEL_577;
        }
        v414 = (char *)v692;
      }
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v414);
      v408 = v667;
      v407 = v661;
    }
    v417 = (unsigned int)v408;
LABEL_577:
    v661 = 0;
    v419 = 0LL;
    v672 = 0LL;
    v420 = 0LL;
    v685 = 0LL;
    v421 = v407 | 0x10000000;
    v670 = 0LL;
    v681 = 0LL;
    if ( v421 < 0 )
    {
LABEL_653:
      v501 = v421;
      goto LABEL_654;
    }
    if ( !v408 )
    {
      v361 = v683;
      goto LABEL_515;
    }
    if ( !v417
      || (v665 = v417, v679 = v417 + 8LL, v678 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v679), (v422 = v678) == 0) )
    {
      v501 = -805306367;
      goto LABEL_655;
    }
    v423 = 0;
    v424 = 0LL;
    v671 = 0LL;
    v668 = 0;
    if ( v669 )
    {
      do
        v423 ^= *((_BYTE *)v667 + v424++);
      while ( v424 < v665 );
      v668 = v423;
    }
    v676 = (LPVOID)0xC81ECB17B1B54A58LL;
    pcchLength = (size_t)v667;
    v682 = v678;
    v425 = v665 & 7;
    if ( (v665 & 7) != 0 )
    {
      v426 = 0;
      v427 = 0;
      LODWORD(v664) = 0;
      v669 = 0;
      v428 = (unsigned __int8 *)pcchLength;
      do
      {
        v429 = *v428++;
        dwBytes_4 = 8 * v427;
        if ( v427 >= 4 )
        {
          v430 = v669;
          v426 |= v429 << (56 - dwBytes_4);
        }
        else
        {
          v430 = (v429 << (24 - dwBytes_4)) | v669;
          v669 = v430;
        }
        ++v427;
      }
      while ( (int)v427 < v425 );
      pcchLength = (size_t)v428;
      v664 = v426;
      v431 = v430 ^ 0xB17A307A;
      v432 = v426 ^ 0x42F6B18D;
      v433 = v430 ^ 0xB17A307A;
      v434 = v432;
      if ( (v665 & 7) != 0 )
      {
        v435 = (_BYTE *)v678;
        do
        {
          Size = (SIZE_T)(v435 + 1);
          if ( HIDWORD(v664) >= 4 )
          {
            v434 = __ROR4__(v434, 24);
            v436 = v434;
          }
          else
          {
            v433 = __ROR4__(v433, 24);
            v436 = v433;
          }
          *v435 = v436;
          ++HIDWORD(v664);
          v435 = (_BYTE *)Size;
        }
        while ( SHIDWORD(v664) < v425 );
        v682 = Size;
      }
      if ( (unsigned int)v425 <= 4 )
      {
        v437 = 0;
        if ( (unsigned int)v425 < 4 )
          v431 = v431 >> (32 - 8 * v425) << (32 - 8 * v425);
      }
      else
      {
        v437 = v432 >> (64 - 8 * v425) << (64 - 8 * v425);
      }
    }
    else
    {
      v431 = 0;
      v669 = 0;
      v437 = -1;
      LODWORD(v664) = 0;
    }
    if ( v665 >> 3 )
    {
      v438 = v665 >> 3;
      v439 = (unsigned __int8 *)pcchLength;
      v440 = (_BYTE *)v682;
      v441 = v664;
      LODWORD(v688) = WORD1(v676);
      dwBytes_4 = HIWORD(v676);
      v442 = v669;
      do
      {
        v443 = *v439;
        v444 = v439[1];
        v445 = v439[4];
        v439 += 8;
        v446 = *(v439 - 5) | ((*(v439 - 6) | (((v443 << 8) | v444) << 8)) << 8);
        v447 = *(v439 - 1) | ((*(v439 - 2) | ((*(v439 - 3) | (v445 << 8)) << 8)) << 8);
        v448 = v437 ^ v447;
        v449 = v431 ^ v446 ^ ((v437 ^ v447) - 19032);
        v450 = __ROR4__(v449, 15);
        v451 = HIDWORD(v676) ^ v449;
        v452 = v448 ^ (__ROR4__(v451, 7) + WORD1(v676) * v450);
        v453 = v451 ^ (WORD2(v676) * __ROR4__(v452 - 1313519016, 9) - __ROR4__(v452, 10));
        v454 = v452 ^ (__ROR4__(v453, 27) + HIWORD(v676) * __ROR4__(WORD2(v676) ^ v453, 28));
        v455 = v453 ^ (HIDWORD(v676) - (v454 ^ 0xB1B54A58));
        v456 = v454 ^ (WORD1(v676) * (v455 - 19032) - (v455 >> 6));
        v457 = v455 ^ (19032 * (WORD2(v676) ^ __ROR4__(v456, 15)));
        v458 = v456 ^ (WORD2(v676) * (HIWORD(v676) + __ROR4__(~v457, 3)));
        v459 = v457 ^ (v458 - 19032 - HIDWORD(v676));
        v460 = v458 ^ ((_DWORD)v688 * (dwBytes_4 ^ v459)) ^ __ROR4__(v459, 10);
        v461 = v459 ^ __ROR4__(v460, 3) ^ (WORD2(v676) * __ROR4__(v460 ^ 0x4A58, 26));
        v462 = v460 ^ (19032 * (__ROR4__(v461, 15) - HIWORD(v676)));
        v463 = v461 ^ ((v462 ^ (v462 >> 14)) >> 1) ^ (19032 * (dwBytes_4 ^ v462)) ^ (19032
                                                                                   * __ROR4__(v462 - WORD2(v676), 29));
        v464 = v462 ^ (WORD1(v676) * (v463 - WORD2(v676)) - (v463 >> 13));
        v465 = v463 ^ __ROR4__(v464, 11) ^ (WORD2(v676) * __ROR4__(-1313519016 - v464, 9));
        v466 = v464 ^ (v465 + 1313519016 - HIWORD(v676));
        v467 = v465 ^ (19032 * (v466 ^ WORD1(v676)) - __ROR4__(v466, 7));
        v468 = v466 ^ (WORD1(v676) * __ROR4__(v467 ^ HIWORD(v676), 28) - __ROR4__(v467, 16));
        v469 = v467 ^ (__ROR4__(v468, 4) + WORD2(v676) * __ROR4__(-1313519016 - v468, 10));
        v470 = v468 ^ __ROR4__(v469, 9) ^ (HIWORD(v676) * __ROR4__(v469 + 1313519016, 4));
        v471 = v469 ^ (19032 * __ROR4__(v470 ^ HIDWORD(v676), 24) - __ROR4__(v470, 30));
        v472 = v470 ^ (WORD1(v676) * __ROR4__(HIDWORD(v676) - v471, 11) - __ROR4__(v471, 12));
        v473 = v472 ^ v441;
        v441 = v447;
        v474 = v471 ^ (v472 >> 8) ^ (WORD2(v676) * (v472 ^ WORD1(v676)));
        v431 = v474 ^ v442;
        v440[3] = v474 ^ v442;
        v437 = HIDWORD(v676) ^ v474 ^ v473 ^ 0xB1B54A58;
        LOBYTE(v457) = __ROR4__(v474 ^ v442, 8);
        v442 = v446;
        v440[7] = v437;
        v440[2] = v457;
        v440[6] = __ROR4__(v437, 8);
        v440[1] = __ROR4__(v431, 16);
        v440[5] = __ROR4__(v437, 16);
        *v440 = __ROR4__(v431, 24);
        v440[4] = __ROR4__(v437, 24);
        v440 += 8;
        --v438;
      }
      while ( v438 );
      v423 = v668;
      v420 = (unsigned int *)v670;
      v16 = v658;
      v419 = (unsigned int *)v670;
      v364 = v694;
      v422 = v678;
    }
    *(_QWORD *)(v422 + v665) = v423;
    v475 = GetProcessHeap();
    v476 = HeapAlloc(v475, 8u, 0x30uLL);
    if ( !v476 )
    {
      HIDWORD(v664) = -1073741801;
      goto LABEL_622;
    }
    *(_DWORD *)v476 = v679;
    v477 = GetProcessHeap();
    v478 = HeapAlloc(v477, 8u, (unsigned int)v679);
    if ( !v478 )
      goto LABEL_612;
    v476[1] = v478;
    memcpy_0(v478, (const void *)v678, (unsigned int)v679);
    *((_DWORD *)v476 + 4) = 160;
    v479 = GetProcessHeap();
    v480 = HeapAlloc(v479, 8u, 0xA0uLL);
    if ( !v480 )
      goto LABEL_612;
    v476[3] = v480;
    *v480 = xmmword_1807241B0;
    v480[1] = xmmword_1807241C0;
    v480[2] = xmmword_1807241D0;
    v480[3] = xmmword_1807241E0;
    v480[4] = xmmword_1807241F0;
    v480[5] = xmmword_180724200;
    v480[6] = xmmword_180724210;
    v480[7] = xmmword_180724220;
    v480[8] = xmmword_180724230;
    v480[9] = xmmword_180724240;
    *((_DWORD *)v476 + 8) = 8;
    v481 = GetProcessHeap();
    v482 = HeapAlloc(v481, 8u, 8uLL);
    if ( v482 )
    {
      v476[5] = v482;
      *v482 = qword_180724250;
      HIDWORD(v664) = 0;
      v488 = (unsigned int *)v476;
    }
    else
    {
LABEL_612:
      v483 = v476[1];
      HIDWORD(v664) = -1073741801;
      Size = v483;
      if ( v483 )
      {
        v484 = GetProcessHeap();
        HeapFree(v484, 0, (LPVOID)Size);
        v476[1] = 0LL;
      }
      Size = v476[3];
      if ( Size )
      {
        v485 = GetProcessHeap();
        HeapFree(v485, 0, (LPVOID)Size);
        v476[3] = 0LL;
      }
      Size = v476[5];
      if ( Size )
      {
        v486 = GetProcessHeap();
        HeapFree(v486, 0, (LPVOID)Size);
        v476[5] = 0LL;
      }
      v487 = GetProcessHeap();
      HeapFree(v487, 0, v476);
      if ( (v664 & 0x8000000000000000uLL) != 0LL )
      {
LABEL_622:
        v489 = v667;
        v490 = GetProcessHeap();
        HeapFree(v490, 0, (LPVOID)v678);
        v491 = v671;
        if ( v671 )
        {
          Size = *((_QWORD *)v671 + 1);
          if ( Size )
          {
            v492 = GetProcessHeap();
            HeapFree(v492, 0, (LPVOID)Size);
            v491 = v671;
            *((_QWORD *)v671 + 1) = 0LL;
          }
          Size = v491[3];
          if ( Size )
          {
            v493 = GetProcessHeap();
            HeapFree(v493, 0, (LPVOID)Size);
            v491 = v671;
            *((_QWORD *)v671 + 3) = 0LL;
          }
          Size = v491[5];
          if ( Size )
          {
            v494 = GetProcessHeap();
            HeapFree(v494, 0, (LPVOID)Size);
            *((_QWORD *)v671 + 5) = 0LL;
          }
          v495 = GetProcessHeap();
          HeapFree(v495, 0, v671);
        }
        v496 = HIDWORD(v664) | 0x10000000;
        if ( (v664 & 0x8000000000000000uLL) != 0LL )
        {
          v667 = v489;
          goto LABEL_847;
        }
        v497 = *v419;
        LODWORD(v664) = 4;
        v669 = 0;
        LODWORD(v678) = RtlUIntAdd(4u, v497, (int *)&v664);
        if ( (v678 & 0x80000000) != 0LL
          || (LODWORD(v678) = RtlUIntAdd(v664, 4, (int *)&v664), (v678 & 0x80000000) != 0LL)
          || (LODWORD(v678) = RtlUIntAdd(v664, v419[4], (int *)&v664), (v678 & 0x80000000) != 0LL)
          || (LODWORD(v678) = RtlUIntAdd(v664, 4, (int *)&v664), (v678 & 0x80000000) != 0LL)
          || (LODWORD(v678) = RtlUIntAdd(v664, v419[8], (int *)&v664), (v678 & 0x80000000) != 0LL) )
        {
          v504 = v678;
        }
        else
        {
          v498 = v664;
          v499 = GetProcessHeap();
          Size = (SIZE_T)HeapAlloc(v499, 8u, v498);
          v500 = (void *)Size;
          if ( !Size )
          {
LABEL_637:
            v501 = -805306345;
            goto LABEL_654;
          }
          *(_DWORD *)Size = *v419;
          v671 = v500;
          LODWORD(v678) = RtlULongLongAdd((unsigned __int64)v500, 4LL, (__int64 *)&v671);
          if ( (v678 & 0x80000000) != 0LL )
            goto LABEL_645;
          memcpy_0(v671, *((const void **)v419 + 1), *v419);
          LODWORD(v678) = RtlULongLongAdd((unsigned __int64)v671, *v419, (__int64 *)&v671);
          if ( (v678 & 0x80000000) != 0LL )
            goto LABEL_645;
          v502 = v671;
          *(_DWORD *)v671 = v419[4];
          LODWORD(v678) = RtlULongLongAdd((unsigned __int64)v502, 4LL, (__int64 *)&v671);
          if ( (v678 & 0x80000000) != 0LL )
            goto LABEL_645;
          memcpy_0(v671, *((const void **)v419 + 3), v419[4]);
          LODWORD(v678) = RtlULongLongAdd((unsigned __int64)v671, v419[4], (__int64 *)&v671);
          if ( (v678 & 0x80000000) != 0LL
            || (v503 = v671,
                *(_DWORD *)v671 = v419[8],
                LODWORD(v678) = RtlULongLongAdd((unsigned __int64)v503, 4LL, (__int64 *)&v671),
                (v678 & 0x80000000) != 0LL)
            || (memcpy_0(v671, *((const void **)v419 + 5), v419[8]),
                v504 = RtlULongLongAdd((unsigned __int64)v671, v419[8], (__int64 *)&v671),
                LODWORD(v678) = v504,
                v504 < 0) )
          {
LABEL_645:
            v489 = v667;
            v505 = GetProcessHeap();
            HeapFree(v505, 0, (LPVOID)Size);
            v504 = v678;
LABEL_648:
            v496 = v504 | 0x10000000;
            if ( v496 < 0 )
              goto LABEL_847;
            v697 = 8;
            v506 = RtlUIntAdd(8u, dwBytes, (int *)&v697) | 0x10000000;
            if ( v506 < 0 )
            {
LABEL_652:
              v421 = v506;
              goto LABEL_653;
            }
            v507 = ((unsigned __int64)v697 + 7) >> 3;
            if ( 8 * (int)v507 < v697 )
            {
              v506 = -1073741675;
              goto LABEL_652;
            }
            v700 = 8 * v507;
            v506 = RtlUIntAdd(8 * (int)v507, 8, &v700);
            if ( v506 < 0 )
              goto LABEL_652;
            v533 = (int *)v687[1];
            v685 = v532;
            v667 = v489;
            v677 = (unsigned __int64)v419;
            if ( !v687[1] )
              goto LABEL_688;
            v677 = (unsigned __int64)v419;
            v667 = v489;
            v685 = v532;
            v669 = v531;
            if ( LODWORD(v687[0]) <= 1 )
              goto LABEL_688;
            v665 = v687[1];
            for ( nn = 0; ; nn = dwBytes_4 + 1 )
            {
              dwBytes_4 = nn;
              if ( nn )
                break;
              v534 = RtlULongLongAdd((unsigned __int64)v533, 4LL, (__int64 *)&v665);
              if ( v534 < 0 )
                goto LABEL_689;
              v534 = RtlULongLongAdd(v665, v538, (__int64 *)&v665);
              if ( v534 < 0 )
                goto LABEL_689;
              v533 = (int *)v665;
            }
            v539 = *v533;
            v534 = RtlULongLongAdd((unsigned __int64)v533, 4LL, (__int64 *)&v665);
            if ( v534 < 0 )
              goto LABEL_689;
            v540 = v687[1];
            if ( v687[1] && LODWORD(v687[0]) > 2 )
            {
              v665 = v687[1];
              for ( i1 = 0; i1 < 2; i1 = v543 + 1 )
              {
                v534 = RtlULongLongAdd(v540, 4LL, (__int64 *)&v665);
                if ( v534 < 0 )
                  goto LABEL_689;
                v534 = RtlULongLongAdd(v665, v542, (__int64 *)&v665);
                if ( v534 < 0 )
                  goto LABEL_689;
                v540 = v665;
              }
              v534 = RtlULongLongAdd(v540, 4LL, (__int64 *)&v665);
              if ( v534 >= 0 )
              {
                HIDWORD(v664) = 4;
                v421 = RtlUIntAdd(4u, v700, (int *)&v664 + 1);
                if ( v421 < 0
                  || (v421 = RtlUIntAdd(HIDWORD(v664), 4, (int *)&v664 + 1), v421 < 0)
                  || (v421 = RtlUIntAdd(HIDWORD(v664), v539, (int *)&v664 + 1), v421 < 0)
                  || (v421 = RtlUIntAdd(HIDWORD(v664), 4, (int *)&v664 + 1), v421 < 0)
                  || (v421 = RtlUIntAdd(HIDWORD(v664), v544, (int *)&v664 + 1), v421 < 0) )
                {
                  HIDWORD(v664) = 0;
                  goto LABEL_653;
                }
                if ( HIDWORD(v664) > 0x400000 )
                {
                  v421 = -2147418113;
                  goto LABEL_653;
                }
                v535 = HIDWORD(v664);
                v536 = GetProcessHeap();
                v420 = (unsigned int *)HeapAlloc(v536, 8u, v535);
                if ( !v420 )
                {
                  v501 = -805306345;
                  v420 = 0LL;
LABEL_654:
                  if ( !v667 )
                  {
LABEL_656:
                    if ( v419 )
                    {
                      v509 = (void *)*((_QWORD *)v419 + 1);
                      if ( v509 )
                      {
                        v510 = GetProcessHeap();
                        HeapFree(v510, 0, v509);
                        *((_QWORD *)v419 + 1) = 0LL;
                      }
                      v511 = (void *)*((_QWORD *)v419 + 3);
                      if ( v511 )
                      {
                        v512 = GetProcessHeap();
                        HeapFree(v512, 0, v511);
                        *((_QWORD *)v419 + 3) = 0LL;
                      }
                      v513 = (void *)*((_QWORD *)v419 + 5);
                      if ( v513 )
                      {
                        v514 = GetProcessHeap();
                        HeapFree(v514, 0, v513);
                        *((_QWORD *)v419 + 5) = 0LL;
                      }
                      v515 = GetProcessHeap();
                      HeapFree(v515, 0, v419);
                    }
                    v516 = v685;
                    if ( v685 )
                    {
                      v517 = GetProcessHeap();
                      HeapFree(v517, 0, v516);
                    }
                    if ( v420 )
                    {
                      v518 = GetProcessHeap();
                      HeapFree(v518, 0, v420);
                    }
                    v519 = v672;
                    if ( v672 )
                    {
                      v520 = (void *)*((_QWORD *)v672 + 1);
                      if ( v520 )
                      {
                        v521 = GetProcessHeap();
                        HeapFree(v521, 0, v520);
                        v519[1] = 0LL;
                      }
                      v522 = (void *)v519[3];
                      if ( v522 )
                      {
                        v523 = GetProcessHeap();
                        HeapFree(v523, 0, v522);
                        v519[3] = 0LL;
                      }
                      v524 = (void *)v519[5];
                      if ( v524 )
                      {
                        v525 = GetProcessHeap();
                        HeapFree(v525, 0, v524);
                        v519[5] = 0LL;
                      }
                      v526 = GetProcessHeap();
                      HeapFree(v526, 0, v519);
                    }
                    v527 = v681;
                    if ( v681 )
                    {
                      v528 = GetProcessHeap();
                      HeapFree(v528, 0, v527);
                    }
                    v546 = v501 < 0;
                    v375 = v666;
                    if ( !v546 )
                    {
                      if ( v661 )
                      {
                        if ( v666 )
                        {
                          v682 = (SIZE_T)v666;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v666, 4LL, (__int64 *)&v682) >= 0 )
                          {
                            v530 = (int *)v682;
                            if ( !*v375 )
                              v530 = 0LL;
                            if ( *v375 == 4 && *v530 >= 0 && v529 > 1 )
                            {
                              v649 = (unsigned __int64)v375;
                              v650 = 0;
                              v665 = (unsigned __int64)v375;
                              while ( !v650 )
                              {
                                if ( (int)RtlULongLongAdd(v649, 4LL, (__int64 *)&v665) < 0
                                  || (int)RtlULongLongAdd(v665, v651, (__int64 *)&v665) < 0 )
                                {
                                  goto LABEL_685;
                                }
                                v649 = v665;
                                v650 = v652 + 1;
                              }
                              RtlULongLongAdd(v649, 4LL, (__int64 *)&v665);
                            }
                          }
                        }
                      }
                    }
LABEL_685:
                    v361 = v683;
                    v358 = v364;
                    goto LABEL_517;
                  }
LABEL_655:
                  v508 = GetProcessHeap();
                  HeapFree(v508, 0, v667);
                  goto LABEL_656;
                }
                hModule = 0LL;
                v710 = 0LL;
                v711 = 0LL;
                if ( !v685 )
                {
                  dwBytes = -2147024809;
LABEL_849:
                  v501 = dwBytes;
                  goto LABEL_654;
                }
                LODWORD(v711) = v669;
                *(_QWORD *)((char *)&v711 + 4) = HIDWORD(v664);
                *(_QWORD *)&v710 = v685;
                *((_QWORD *)&v710 + 1) = v420;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v547 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v545 = ((__int64 (__fastcall *)(__int64, __int128 *))v547)(134LL, &v710) | 0x10000000;
                  if ( v545 >= 0 )
                  {
                    v548 = DWORD1(v711);
                    goto LABEL_728;
                  }
                }
                else
                {
                  v545 = GetLastError();
                  v546 = v545 < 0;
                  if ( v545 > 0 )
                  {
                    v545 = (unsigned __int16)v545 | 0x80070000;
                    v546 = v545 < 0;
                  }
                  if ( !v546 )
                  {
                    dwBytes = -2147467259;
                    goto LABEL_849;
                  }
                }
                if ( v545 == -805306333 )
                {
                  v501 = -2147024774;
                  goto LABEL_654;
                }
                if ( v545 < 0 )
                {
                  dwBytes = v545;
                  goto LABEL_849;
                }
                v548 = HIDWORD(v664);
LABEL_728:
                dwBytes = 0;
                v671 = v420;
                if ( v548 < 4 )
                {
LABEL_729:
                  v501 = -805306306;
                  goto LABEL_654;
                }
                v550 = RtlULongLongAdd((unsigned __int64)v420, 4LL, (__int64 *)&v671);
                if ( v550 >= 0 )
                {
                  v550 = RtlUIntAdd(0, v549, &dwBytes);
                  if ( v550 < 0 )
                    goto LABEL_770;
                  v552 = *v420;
                  LODWORD(v688) = v552;
                  if ( v551 - dwBytes < (unsigned int)v552 )
                    goto LABEL_729;
                  v684 = (SIZE_T)v671;
                  v682 = v552;
                  v550 = RtlULongLongAdd((unsigned __int64)v671, (unsigned int)v552, (__int64 *)&v671);
                  if ( v550 >= 0 )
                  {
                    v550 = RtlUIntAdd(dwBytes, v553, &dwBytes);
                    if ( v550 >= 0 )
                    {
                      if ( (unsigned int)(v554 - dwBytes) < 4 )
                        goto LABEL_729;
                      dwBytes_4 = *(_DWORD *)v671;
                      v550 = RtlULongLongAdd((unsigned __int64)v671, 4LL, (__int64 *)&v671);
                      if ( v550 >= 0 )
                      {
                        v550 = RtlUIntAdd(dwBytes, v555, &dwBytes);
                        if ( v550 >= 0 )
                        {
                          if ( v556 - dwBytes < (unsigned int)v557 )
                            goto LABEL_729;
                          pcchLength = (size_t)v671;
                          lpMem = v557;
                          v550 = RtlULongLongAdd((unsigned __int64)v671, (unsigned int)v557, (__int64 *)&v671);
                          if ( v550 >= 0 )
                          {
                            v550 = RtlUIntAdd(dwBytes, v558, &dwBytes);
                            if ( v550 >= 0 )
                            {
                              if ( (unsigned int)(v559 - dwBytes) < 4 )
                                goto LABEL_729;
                              v669 = *(_DWORD *)v671;
                              v550 = RtlULongLongAdd((unsigned __int64)v671, 4LL, (__int64 *)&v671);
                              if ( v550 >= 0 )
                              {
                                v550 = RtlUIntAdd(dwBytes, v560, &dwBytes);
                                if ( v550 >= 0 )
                                {
                                  if ( v561 - dwBytes < v562 )
                                    goto LABEL_729;
                                  v550 = RtlUIntAdd(dwBytes, v562, &dwBytes);
                                  if ( v550 >= 0 )
                                  {
                                    if ( v563 != dwBytes || (unsigned int)v552 + v564 + dwBytes_4 + 12LL != v563 )
                                      goto LABEL_729;
                                    v565 = GetProcessHeap();
                                    v566 = HeapAlloc(v565, 8u, 0x30uLL);
                                    v679 = (SIZE_T)v566;
                                    if ( !v566 )
                                      goto LABEL_637;
                                    v567 = 0LL;
                                    v672 = 0LL;
                                    if ( v684 )
                                    {
                                      *(_DWORD *)v566 = (_DWORD)v688;
                                      v568 = GetProcessHeap();
                                      v569 = HeapAlloc(v568, 8u, v682);
                                      if ( !v569 )
                                        goto LABEL_759;
                                      *(_QWORD *)(v679 + 8) = v569;
                                      memcpy_0(v569, (const void *)v684, v682);
                                      v566 = (_QWORD *)v679;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v566 = 0;
                                      v566[1] = 0LL;
                                    }
                                    if ( pcchLength )
                                    {
                                      *((_DWORD *)v566 + 4) = dwBytes_4;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, (SIZE_T)lpMem);
                                      if ( !v571 )
                                        goto LABEL_759;
                                      *(_QWORD *)(v679 + 24) = v571;
                                      memcpy_0(v571, (const void *)pcchLength, (size_t)lpMem);
                                      v566 = (_QWORD *)v679;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v566 + 4) = 0;
                                      v566[3] = 0LL;
                                    }
                                    if ( v671 )
                                    {
                                      v572 = (unsigned int)v669;
                                      *((_DWORD *)v566 + 8) = v669;
                                      v682 = v572;
                                      v573 = GetProcessHeap();
                                      v574 = HeapAlloc(v573, 8u, v682);
                                      if ( !v574 )
                                      {
LABEL_759:
                                        v575 = v679;
                                        v669 = -1073741801;
                                        v670 = v420;
                                        Size = *(_QWORD *)(v679 + 8);
                                        if ( Size )
                                        {
                                          v576 = GetProcessHeap();
                                          HeapFree(v576, 0, (LPVOID)Size);
                                          v575 = v679;
                                          *(_QWORD *)(v679 + 8) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v575 + 24);
                                        if ( Size )
                                        {
                                          v577 = GetProcessHeap();
                                          HeapFree(v577, 0, (LPVOID)Size);
                                          v575 = v679;
                                          *(_QWORD *)(v679 + 24) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v575 + 40);
                                        if ( Size )
                                        {
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, (LPVOID)Size);
                                          *(_QWORD *)(v679 + 40) = 0LL;
                                        }
                                        v579 = GetProcessHeap();
                                        HeapFree(v579, 0, (LPVOID)v679);
                                        v550 = v669;
                                        if ( v669 < 0 )
                                        {
                                          v672 = 0LL;
                                          v677 = (unsigned __int64)v419;
LABEL_773:
                                          v670 = v420;
LABEL_774:
                                          v496 = v550 | 0x10000000;
                                          if ( v550 >= 0 )
                                          {
                                            if ( !v567 || (v682 = *((_QWORD *)v567 + 1)) == 0 || !*v567 )
                                            {
                                              v501 = -805306355;
LABEL_807:
                                              v681 = 0LL;
                                              goto LABEL_654;
                                            }
                                            v665 = *v567 - 8LL;
                                            v681 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v665);
                                            if ( !v681 )
                                            {
LABEL_806:
                                              v501 = -805306367;
                                              goto LABEL_807;
                                            }
                                            v580 = v665;
                                            v581 = 0;
                                            v582 = (unsigned __int8 *)v682;
                                            v668 = 0;
                                            v671 = (LPVOID)0x7F1137FAB69605ELL;
                                            pcchLength = (size_t)v681;
                                            v583 = v665 & 7;
                                            if ( (v665 & 7) != 0 )
                                            {
                                              v686 = 0;
                                              v584 = 0;
                                              v669 = 0;
                                              v585 = 0;
                                              v586 = 0;
                                              do
                                              {
                                                v587 = *v582++;
                                                dwBytes_4 = 8 * v584;
                                                if ( v584 >= 4 )
                                                  v586 |= v587 << (56 - dwBytes_4);
                                                else
                                                  v585 |= v587 << (24 - dwBytes_4);
                                                ++v584;
                                              }
                                              while ( (int)v584 < v583 );
                                              v588 = (_BYTE *)pcchLength;
                                              v686 = v586;
                                              v364 = v694;
                                              v669 = v585;
                                              v589 = v585 ^ 0x92F65A5;
                                              v590 = v686 ^ 0x699A899C;
                                              LODWORD(v688) = 0;
                                              if ( (v665 & 7) != 0 )
                                              {
                                                v591 = (unsigned int)v688;
                                                v592 = v585 ^ 0x92F65A5;
                                                v593 = v686 ^ 0x699A899C;
                                                do
                                                {
                                                  Size = (SIZE_T)(v588 + 1);
                                                  if ( v591 >= 4 )
                                                  {
                                                    v593 = __ROR4__(v593, 24);
                                                    v594 = v593;
                                                  }
                                                  else
                                                  {
                                                    v592 = __ROR4__(v592, 24);
                                                    v594 = v592;
                                                  }
                                                  *v588 = v594;
                                                  ++v591;
                                                  v588 = (_BYTE *)Size;
                                                }
                                                while ( (int)v591 < v583 );
                                                v364 = v694;
                                                v567 = (unsigned int *)v672;
                                                pcchLength = Size;
                                                v581 = v668;
                                              }
                                              if ( (unsigned int)v583 <= 4 )
                                              {
                                                v595 = 0;
                                                if ( (unsigned int)v583 < 4 )
                                                  v589 = v589 >> (32 - 8 * v583) << (32 - 8 * v583);
                                              }
                                              else
                                              {
                                                v595 = v590 >> (64 - 8 * v583) << (64 - 8 * v583);
                                              }
                                            }
                                            else
                                            {
                                              v595 = 0;
                                              v669 = 0;
                                              v589 = 0;
                                            }
                                            if ( v580 >> 3 )
                                            {
                                              v596 = HIDWORD(v671);
                                              v597 = v580 >> 3;
                                              v598 = WORD1(v671);
                                              v599 = (_BYTE *)pcchLength;
                                              HIDWORD(v664) = 24670;
                                              v600 = v669;
                                              v601 = WORD2(v671);
                                              do
                                              {
                                                v602 = v582[3] | ((v582[2] | (((*v582 << 8) | v582[1]) << 8)) << 8);
                                                v603 = v589 ^ v602;
                                                v604 = v582[7] | ((v582[6] | ((v582[5] | (v582[4] << 8)) << 8)) << 8);
                                                Size = (SIZE_T)(v582 + 8);
                                                v605 = v589 ^ v602 ^ v596 ^ v595 ^ v604 ^ 0xAB69605E;
                                                v606 = v603 ^ (__ROR4__(v605, 22)
                                                             + v601 * __ROR4__(v605 + 1419157410, 27));
                                                v607 = v605 ^ (v598 * __ROR4__(v596 + v606, 9) - __ROR4__(v606, 30));
                                                v608 = v606 ^ (HIDWORD(v664) * (v607 - v601) - (v607 >> 13));
                                                v609 = v607 ^ (HIWORD(v671) * __ROR4__(v598 ^ v608, 26)
                                                             - __ROR4__(v608, 30));
                                                v610 = v608 ^ (v596 - (v609 ^ 0xAB69605E));
                                                v611 = v609 ^ (v598 * (v610 ^ v601)) ^ __ROR4__(v610, 6);
                                                v612 = v610 ^ (__ROR4__(v611, 30)
                                                             + HIDWORD(v664) * __ROR4__(v611 + v596, 15));
                                                v613 = v611 ^ (HIWORD(v671) * __ROR4__(v612 + 1419157410, 14)
                                                             - __ROR4__(v612, 24));
                                                v614 = v612 ^ __ROR4__(v613, 10) ^ (v601
                                                                                  * __ROR4__(v613 ^ 0xAB69605E, 12));
                                                v615 = v614 ^ (HIWORD(v671)
                                                             * (HIDWORD(v664)
                                                              + __ROR4__(
                                                                  ~(v613 ^ (v614 >> 10) ^ (WORD1(v671)
                                                                                         * (HIWORD(v671) ^ v614))),
                                                                  5)));
                                                v616 = v613 ^ (v614 >> 10) ^ (WORD1(v671) * (HIWORD(v671) ^ v614)) ^ (v615 - HIWORD(v671)) ^ 0xAB69605E;
                                                v617 = v615 ^ ((v616 >> 2) + v601 * __ROR4__(v616 ^ HIWORD(v671), 30));
                                                v618 = v616 ^ (__ROR4__(v617, 25)
                                                             + WORD1(v671) * __ROR4__(v617 - v596, 6));
                                                v619 = v617 ^ (HIDWORD(v664) * (v601 ^ v618) + __ROR4__(v618, 9));
                                                v620 = v618 ^ (__ROR4__(v619, 25)
                                                             + HIWORD(v671) * __ROR4__(WORD1(v671) ^ v619, 27));
                                                v621 = v596 ^ v619 ^ v620 ^ 0xAB69605E;
                                                v622 = v620 ^ (v601 * (__ROR4__(v621, 3) - WORD1(v671)));
                                                v623 = v621 ^ (HIDWORD(v664) * __ROR4__(v622 - v596, 1)
                                                             - __ROR4__(v622, 6));
                                                v624 = v622 ^ (__ROR4__(v623, 18)
                                                             + HIWORD(v671) * __ROR4__(v623 - 1419157410, 29));
                                                v625 = v623 ^ (v601 * __ROR4__(v624 - 1419157410, 17)
                                                             - __ROR4__(v624, 14));
                                                v598 = WORD1(v671);
                                                v626 = v624 ^ (v625 >> 3) ^ (WORD1(v671) * (v625 ^ HIDWORD(v664)));
                                                v595 = v686 ^ v626;
                                                v582 = (unsigned __int8 *)Size;
                                                v686 = v604;
                                                v589 = v600 ^ v625 ^ __ROR4__(v626, 30) ^ (HIDWORD(v664)
                                                                                         * __ROR4__(v596 ^ v626, 28));
                                                v600 = v602;
                                                v599[3] = v589;
                                                v599[7] = v595;
                                                v599[2] = __ROR4__(v589, 8);
                                                v599[6] = __ROR4__(v595, 8);
                                                v599[1] = __ROR4__(v589, 16);
                                                v599[5] = __ROR4__(v595, 16);
                                                *v599 = __ROR4__(v589, 24);
                                                v599[4] = __ROR4__(v595, 24);
                                                v599 += 8;
                                                --v597;
                                              }
                                              while ( v597 );
                                              v581 = v668;
                                              v16 = v658;
                                              v420 = (unsigned int *)v670;
                                              v364 = v694;
                                              v419 = (unsigned int *)v677;
                                              v567 = (unsigned int *)v672;
                                              v580 = v665;
                                            }
                                            v627 = v681;
                                            for ( i2 = 0LL; i2 < v580; ++i2 )
                                              v581 ^= *((_BYTE *)v681 + i2);
                                            if ( v581 != *(_QWORD *)(v580 + v682) )
                                            {
                                              DirectUI::HFree(v681, (void *)v580);
                                              goto LABEL_806;
                                            }
                                            v672 = v567;
                                            v686 = 0;
                                            v671 = v681;
                                            if ( (unsigned int)v580 < 4 )
                                            {
LABEL_809:
                                              v629 = -1073741762;
LABEL_846:
                                              v496 = v629 | 0x10000000;
                                              goto LABEL_847;
                                            }
                                            v629 = RtlULongLongAdd((unsigned __int64)v681, 4LL, (__int64 *)&v671);
                                            if ( v629 >= 0 )
                                            {
                                              v629 = RtlUIntAdd(0, v630, (int *)&v686);
                                              if ( v629 >= 0 )
                                              {
                                                if ( (unsigned int)v665 - v686 < 4 )
                                                  goto LABEL_844;
                                                HIDWORD(v664) = *(_DWORD *)v671;
                                                v629 = RtlULongLongAdd((unsigned __int64)v671, v633, (__int64 *)&v671);
                                                if ( v629 < 0 )
                                                  goto LABEL_845;
                                                v629 = RtlUIntAdd(v686, v634, (int *)&v686);
                                                if ( v629 < 0 )
                                                  goto LABEL_845;
                                                if ( (unsigned int)v665 - v686 < HIDWORD(v664) )
                                                  goto LABEL_844;
                                                v629 = RtlUIntAdd(v686, SHIDWORD(v664), (int *)&v686);
                                                if ( v629 >= 0 )
                                                {
                                                  pcchLength = v635;
                                                  if ( (char *)v627 + (unsigned int)v665 >= (char *)v671 + v635 )
                                                  {
                                                    v636 = v671;
                                                    if ( (unsigned int)v665 + v627 - (DirectUI *)v671 - v635 < 8 )
                                                    {
                                                      LODWORD(v688) = *(_DWORD *)v627;
                                                      v682 = 0LL;
                                                      v684 = 0LL;
                                                      lpMem = 0LL;
                                                      v669 = 0;
                                                      if ( v671 )
                                                      {
                                                        v629 = RtlULongLongAdd(
                                                                 (unsigned __int64)v671,
                                                                 v635,
                                                                 (__int64 *)&v682);
                                                        dwBytes = v629;
                                                        v681 = v627;
                                                        v672 = v567;
                                                        v667 = v638;
                                                        v685 = v639;
                                                        if ( v629 < 0 )
                                                        {
LABEL_840:
                                                          v648 = v661;
LABEL_841:
                                                          if ( v629 < 0 || (_DWORD)v688 == v648 )
                                                            goto LABEL_846;
                                                          goto LABEL_809;
                                                        }
                                                        v640 = v682;
                                                        v641 = v637;
                                                        while ( (unsigned __int64)v641 < v640 )
                                                        {
                                                          v629 = RtlULongLongAdd(
                                                                   (unsigned __int64)v641,
                                                                   4LL,
                                                                   (__int64 *)&v684);
                                                          if ( v629 < 0 )
                                                            goto LABEL_840;
                                                          if ( v684 > v643 )
                                                            goto LABEL_829;
                                                          v644 = *v642;
                                                          dwBytes_4 = 0;
                                                          v629 = RtlUIntAdd(4u, v644, (int *)&dwBytes_4);
                                                          if ( v629 < 0 )
                                                            goto LABEL_846;
                                                          v629 = RtlULongLongAdd(v645, dwBytes_4, (__int64 *)&lpMem);
                                                          dwBytes = v629;
                                                          if ( v629 < 0 )
                                                            goto LABEL_840;
                                                          v641 = lpMem;
                                                          if ( (unsigned __int64)lpMem > v640 )
                                                            goto LABEL_829;
                                                          ++v669;
                                                        }
                                                        if ( v641 != (LPVOID)v640 )
                                                        {
LABEL_829:
                                                          v629 = -1073741811;
                                                          goto LABEL_846;
                                                        }
                                                        v636 = v671;
                                                        v635 = pcchLength;
                                                      }
                                                      else
                                                      {
                                                        v629 = 0;
                                                        v681 = v627;
                                                        dwBytes = 0;
                                                        v672 = v567;
                                                        v667 = v631;
                                                        v685 = v632;
                                                      }
                                                      v646 = 0LL;
                                                      if ( HIDWORD(v664) )
                                                      {
                                                        v647 = GetProcessHeap();
                                                        v646 = HeapAlloc(v647, 8u, pcchLength);
                                                        if ( !v646 )
                                                        {
                                                          v629 = -1073741801;
                                                          goto LABEL_846;
                                                        }
                                                        v636 = v671;
                                                        v629 = 0;
                                                        v635 = pcchLength;
                                                        dwBytes = 0;
                                                      }
                                                      if ( v636 )
                                                      {
                                                        memcpy_0(v646, v636, v635);
                                                        v629 = dwBytes;
                                                      }
                                                      v648 = v669;
                                                      v661 = v669;
                                                      v666 = v646;
                                                      goto LABEL_841;
                                                    }
                                                  }
LABEL_844:
                                                  v629 = -1073741762;
                                                }
                                              }
                                            }
LABEL_845:
                                            v681 = v627;
                                            v685 = v632;
                                            v667 = v631;
                                            v672 = v567;
                                            goto LABEL_846;
                                          }
LABEL_847:
                                          v501 = v496;
                                          goto LABEL_654;
                                        }
LABEL_771:
                                        v567 = (unsigned int *)v672;
                                        goto LABEL_774;
                                      }
                                      *(_QWORD *)(v679 + 40) = v574;
                                      memcpy_0(v574, v671, v682);
                                      v566 = (_QWORD *)v679;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v566 + 8) = 0;
                                      v566[5] = 0LL;
                                    }
                                    v672 = v566;
                                    v550 = 0;
LABEL_770:
                                    v670 = v420;
                                    goto LABEL_771;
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
                v567 = (unsigned int *)v672;
                goto LABEL_773;
              }
            }
            else
            {
LABEL_688:
              v534 = -1073741811;
            }
LABEL_689:
            v421 = v534;
            HIDWORD(v664) = 0;
            goto LABEL_653;
          }
          v685 = v500;
          v489 = v667;
          v669 = v664;
        }
        v667 = v489;
        goto LABEL_648;
      }
      v488 = (unsigned int *)v671;
    }
    v419 = v488;
    v671 = 0LL;
    goto LABEL_622;
  }
LABEL_525:
  v11 = v695;
  LODWORD(v10) = v702;
  v703 = v707;
  v694 = 0LL;
LABEL_863:
  v5 = v709;
  v6 = v699;
  v7 = v708;
LABEL_864:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v694);
  if ( v16 >= 0 )
  {
    if ( v11 != 4 )
    {
LABEL_872:
      v16 = -1073418210;
      goto LABEL_876;
    }
    v16 = 0;
    LODWORD(v10) = *v703;
  }
  else
  {
    switch ( v16 )
    {
      case -805306316:
        v16 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v16 = -1073418201;
        break;
      case -805306306:
        v16 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_872;
    }
  }
LABEL_876:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v703);
  if ( v16 >= 0 && (_DWORD)v10 )
  {
    DeleteMenu(v7, 3u, 0);
  }
  else
  {
    v653 = ShouldNavPaneContextMenuShowLibrariesOption();
    CheckMenuItem(v7, 3u, v653 != 0 ? 8 : 0);
  }
  v654 = ShouldNavPaneContextMenuShowAllFoldersOption();
  CheckMenuItem(v7, 1u, v654 ? 8 : 0);
  v655 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
  CheckMenuItem(v7, 2u, v655 ? 8 : 0);
  v656 = Shell_MergeMenus(v5, v7, uInsert, v6, uIDAdjustMax, 6u);
  DestroyMenu(v7);
  return (unsigned __int16)(v656 - v6);
}
