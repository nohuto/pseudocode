/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
 *     StringCchLengthW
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
  UINT v11; // ebx
  HLOCAL v12; // rax
  HANDLE ProcessHeap; // rax
  _OWORD *v14; // rax
  _OWORD *v15; // r13
  int v16; // r14d
  HANDLE v17; // rax
  _QWORD *v18; // rax
  NTSTATUS v19; // eax
  UINT v20; // ecx
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  size_t v24; // rdx
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  UINT v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // rsi
  int v31; // r11d
  _DWORD *v32; // rax
  UINT *v33; // r11
  UINT v34; // r10d
  UINT i; // esi
  UINT v36; // edx
  ULONGLONG v37; // r11
  _DWORD *v38; // r11
  _OWORD *v39; // rax
  UINT *v40; // r10
  UINT v41; // r11d
  UINT j; // esi
  UINT v43; // edx
  ULONGLONG v44; // r10
  _DWORD *v45; // r10
  _QWORD *v46; // rax
  UINT *v47; // r10
  UINT v48; // r11d
  size_t v49; // rdx
  UINT k; // esi
  UINT v51; // edx
  ULONGLONG v52; // r10
  _DWORD *v53; // r10
  _QWORD *v54; // rax
  ULONGLONG v55; // rcx
  UINT v56; // r11d
  __int64 v57; // rsi
  UINT *v58; // r10
  NTSTATUS v59; // eax
  UINT m; // eax
  UINT v61; // edx
  ULONGLONG v62; // r10
  _DWORD *v63; // r10
  void *v64; // rcx
  UINT *v65; // r10
  UINT n; // esi
  UINT v67; // edx
  ULONGLONG v68; // r10
  _DWORD *v69; // r10
  _DWORD *v70; // rax
  UINT *v71; // r10
  UINT v72; // r11d
  UINT ii; // esi
  UINT v74; // edx
  ULONGLONG v75; // r10
  _DWORD *v76; // r10
  _DWORD *v77; // rax
  UINT v78; // ecx
  UINT v79; // r10d
  UINT v80; // esi
  unsigned __int8 *v81; // r13
  UINT v82; // r10d
  NTSTATUS v83; // r14d
  UINT v84; // eax
  UINT v85; // esi
  HANDLE v86; // rax
  char *v87; // rsi
  ULONGLONG v88; // rdx
  size_t v89; // rcx
  HANDLE v90; // rax
  unsigned int *v91; // r12
  unsigned __int64 v92; // r14
  size_t v93; // r11
  unsigned __int8 v94; // al
  unsigned __int64 v95; // rcx
  unsigned __int8 *v96; // r10
  unsigned int v97; // edx
  UINT v98; // esi
  UINT v99; // r14d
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
  UINT v112; // r15d
  UINT v113; // r13d
  UINT v114; // r8d
  unsigned int v115; // eax
  int v116; // esi
  int v117; // r11d
  int v118; // edx
  UINT v119; // r9d
  int v120; // r10d
  int v121; // r9d
  int v122; // r10d
  int v123; // r8d
  int v124; // r9d
  unsigned int v125; // edx
  UINT v126; // r8d
  UINT v127; // ecx
  int v128; // edx
  UINT v129; // r8d
  UINT v130; // r9d
  int v131; // edx
  UINT v132; // r8d
  unsigned int v133; // r9d
  int v134; // edx
  int v135; // r8d
  int v136; // r9d
  UINT v137; // edx
  int v138; // r8d
  int v139; // r10d
  int v140; // edx
  UINT v141; // r9d
  unsigned int v142; // r8d
  UINT v143; // r14d
  int v144; // edx
  int v145; // r9d
  HANDLE v146; // rax
  _DWORD *v147; // rax
  size_t v148; // rsi
  int v149; // r14d
  SIZE_T *v150; // rsi
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  UINT v156; // edx
  NTSTATUS v157; // r14d
  UINT v158; // esi
  HANDLE v159; // rax
  SIZE_T v160; // rcx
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
  ULONGLONG v173; // rcx
  ULONGLONG v174; // rcx
  HANDLE v175; // rax
  NTSTATUS v176; // eax
  unsigned __int64 v177; // rax
  void *v178; // r10
  UINT *v179; // rcx
  int v180; // esi
  unsigned int *v181; // rcx
  size_t v182; // r11
  UINT v183; // eax
  UINT v184; // esi
  HANDLE v185; // rax
  void *v186; // rsi
  unsigned int kk; // esi
  NTSTATUS v188; // eax
  unsigned int *v189; // r11
  UINT *v190; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v193; // eax
  UINT v194; // r11d
  unsigned int *v195; // r10
  UINT v196; // edx
  NTSTATUS v197; // r14d
  unsigned int *v198; // rcx
  int v199; // r11d
  SIZE_T v200; // rcx
  UINT v201; // edx
  int v202; // r11d
  UINT v203; // edx
  int v204; // r11d
  int v205; // r11d
  UINT v206; // edx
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
  size_t v220; // rax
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
  UINT v231; // ebx
  int v232; // r8d
  UINT v233; // ecx
  unsigned int v234; // r10d
  unsigned int v235; // r8d
  int v236; // ecx
  unsigned int v237; // r11d
  _BYTE *v238; // rbx
  char v239; // di
  int v240; // r10d
  int v241; // r13d
  _BYTE *v242; // rbx
  UINT v243; // r15d
  UINT v244; // r12d
  unsigned __int64 v245; // rax
  int v246; // r14d
  int v247; // edx
  int v248; // esi
  unsigned int v249; // r8d
  int v250; // r9d
  unsigned int v251; // edx
  UINT v252; // r8d
  int v253; // r9d
  unsigned int v254; // edx
  int v255; // r8d
  UINT v256; // r10d
  int v257; // r11d
  unsigned int v258; // r9d
  UINT v259; // r8d
  unsigned int v260; // r9d
  int v261; // r10d
  int v262; // r11d
  UINT v263; // edx
  int v264; // r8d
  unsigned int v265; // r9d
  int v266; // edx
  UINT v267; // r10d
  int v268; // r8d
  unsigned int v269; // r10d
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
  NTSTATUS v295; // r14d
  UINT v296; // edx
  ULONGLONG v297; // r10
  void *v298; // r11
  UINT v299; // edx
  size_t v300; // rdx
  const void *v301; // rcx
  size_t v302; // rcx
  void *v303; // r11
  ULONGLONG v304; // r10
  size_t v305; // r11
  size_t v306; // r10
  UINT *v307; // r10
  unsigned __int64 v308; // r11
  UINT v309; // edx
  ULONGLONG v310; // r10
  void *v311; // rsi
  HANDLE v312; // rax
  UINT v313; // eax
  unsigned int *v314; // rcx
  _DWORD *v315; // r10
  int v316; // r11d
  int *v317; // r14
  UINT v318; // r12d
  int jj; // r11d
  unsigned int v320; // esi
  ULONGLONG v321; // r10
  int v322; // r11d
  int v323; // r11d
  SIZE_T *v324; // rdx
  SIZE_T v325; // rax
  unsigned int *v326; // rcx
  unsigned int v327; // r11d
  unsigned int v328; // esi
  ULONGLONG v329; // r10
  int v330; // r11d
  int v331; // r11d
  UINT *v332; // rdx
  UINT v333; // eax
  unsigned int *v334; // rcx
  size_t v335; // rsi
  NTSTATUS v336; // eax
  size_t v337; // r10
  unsigned int v338; // r11d
  const void *v339; // r12
  unsigned int *v340; // rcx
  unsigned int v341; // r11d
  unsigned int v342; // r13d
  ULONGLONG v343; // r10
  int v344; // r11d
  int v345; // r11d
  unsigned int *v346; // rdx
  size_t v347; // rcx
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
  NTSTATUS v366; // eax
  int v367; // r10d
  NTSTATUS v368; // eax
  int v369; // r10d
  NTSTATUS v370; // eax
  int v371; // r10d
  UINT v372; // esi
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
  UINT v383; // eax
  UINT *v384; // r11
  UINT v385; // r10d
  UINT v386; // edx
  ULONGLONG v387; // r11
  _DWORD *v388; // r11
  _OWORD *v389; // rax
  UINT v390; // eax
  UINT *v391; // r10
  UINT v392; // r11d
  UINT v393; // edx
  ULONGLONG v394; // r10
  _DWORD *v395; // r10
  _QWORD *v396; // rax
  UINT v397; // eax
  UINT *v398; // r10
  UINT v399; // r11d
  UINT v400; // edx
  ULONGLONG v401; // r10
  _DWORD *v402; // r10
  _QWORD *v403; // rax
  SIZE_T v404; // rcx
  UINT v405; // ecx
  UINT v406; // r10d
  int v407; // ecx
  LPVOID v408; // r10
  UINT v409; // r11d
  UINT v410; // eax
  UINT v411; // esi
  HANDLE v412; // rax
  _DWORD *v413; // rax
  char *v414; // rsi
  ULONGLONG v415; // rdx
  size_t v416; // rcx
  UINT v417; // edx
  HANDLE v418; // rax
  unsigned int *v419; // rsi
  unsigned int *v420; // r12
  int v421; // ecx
  ULONGLONG v422; // r11
  unsigned __int8 v423; // al
  size_t v424; // rdx
  signed int v425; // edx
  UINT v426; // r10d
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
  size_t v438; // r12
  unsigned __int8 *v439; // rdi
  _BYTE *v440; // r13
  UINT v441; // r15d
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
  UINT v460; // r9d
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
  ULONGLONG v488; // rax
  void *v489; // rbx
  HANDLE v490; // rax
  ULONGLONG v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  int v496; // eax
  UINT v497; // edx
  UINT v498; // ebx
  HANDLE v499; // rax
  void *v500; // rbx
  signed int v501; // edi
  ULONGLONG v502; // rcx
  ULONGLONG v503; // rcx
  NTSTATUS v504; // eax
  HANDLE v505; // rax
  NTSTATUS v506; // eax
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
  void *v527; // rbx
  HANDLE v528; // rax
  unsigned int v529; // r10d
  int *v530; // rcx
  int v531; // r10d
  void *v532; // r11
  UINT *v533; // rcx
  NTSTATUS v534; // eax
  UINT v535; // ebx
  HANDLE v536; // rax
  UINT nn; // eax
  unsigned int v538; // r10d
  UINT v539; // ebx
  size_t v540; // rcx
  unsigned int i1; // r10d
  unsigned int v542; // r11d
  int v543; // r10d
  UINT v544; // r10d
  signed int v545; // eax
  bool v546; // sf
  FARPROC v547; // rax
  UINT v548; // r10d
  UINT v549; // edx
  NTSTATUS v550; // ecx
  int v551; // r10d
  ULONGLONG v552; // rbx
  UINT v553; // edx
  int v554; // r10d
  UINT v555; // edx
  int v556; // r10d
  void *v557; // r11
  UINT v558; // edx
  int v559; // r10d
  UINT v560; // edx
  int v561; // r10d
  UINT v562; // r11d
  int v563; // r10d
  int v564; // r11d
  HANDLE v565; // rax
  _DWORD *v566; // rax
  unsigned int *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rcx
  HANDLE v570; // rax
  void *v571; // rcx
  ULONGLONG v572; // rcx
  HANDLE v573; // rax
  void *v574; // rcx
  _QWORD *v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  size_t v580; // rdx
  unsigned __int8 v581; // al
  unsigned __int8 *v582; // r11
  unsigned int v583; // r10d
  unsigned int v584; // r9d
  int v585; // edi
  UINT v586; // r13d
  int v587; // r8d
  _BYTE *v588; // rcx
  UINT v589; // r8d
  UINT v590; // r9d
  UINT v591; // ebx
  int v592; // edi
  UINT v593; // r13d
  char v594; // al
  UINT v595; // r9d
  int v596; // r12d
  size_t v597; // r15
  int v598; // r10d
  _BYTE *v599; // r13
  int v600; // eax
  int v601; // r14d
  int v602; // esi
  int v603; // edx
  UINT v604; // ebx
  unsigned int v605; // r8d
  int v606; // r9d
  unsigned int v607; // edx
  UINT v608; // r8d
  int v609; // r9d
  unsigned int v610; // edx
  int v611; // r8d
  UINT v612; // r10d
  int v613; // r11d
  unsigned int v614; // r9d
  UINT v615; // r8d
  unsigned int v616; // r9d
  int v617; // r10d
  int v618; // r11d
  UINT v619; // edx
  int v620; // r8d
  unsigned int v621; // r9d
  int v622; // edx
  UINT v623; // r10d
  int v624; // r8d
  unsigned int v625; // edx
  UINT v626; // ecx
  UINT *v627; // rdi
  size_t i2; // rcx
  signed int v629; // eax
  UINT v630; // edx
  void *v631; // r10
  void *v632; // r11
  ULONGLONG v633; // rdx
  UINT v634; // edx
  size_t v635; // rdx
  const void *v636; // rcx
  void *v637; // rcx
  void *v638; // r10
  void *v639; // r11
  ULONGLONG v640; // r11
  LPVOID v641; // r10
  UINT *v642; // r10
  SIZE_T v643; // r11
  UINT v644; // edx
  ULONGLONG v645; // r10
  void *v646; // rbx
  HANDLE v647; // rax
  UINT v648; // ecx
  size_t v649; // rcx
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
  UINT puResult; // [rsp+34h] [rbp-CCh] BYREF
  UINT uAugend; // [rsp+38h] [rbp-C8h] BYREF
  UINT v663; // [rsp+3Ch] [rbp-C4h] BYREF
  UINT v664; // [rsp+40h] [rbp-C0h] BYREF
  UINT v665; // [rsp+44h] [rbp-BCh] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v667; // [rsp+50h] [rbp-B0h]
  LPVOID v668; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v669; // [rsp+60h] [rbp-A0h]
  int v670; // [rsp+64h] [rbp-9Ch]
  ULONGLONG v671; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG v672; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v673; // [rsp+78h] [rbp-88h]
  SIZE_T dwBytes; // [rsp+80h] [rbp-80h]
  ULONGLONG pullResult; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v677; // [rsp+98h] [rbp-68h]
  unsigned __int64 v678; // [rsp+A0h] [rbp-60h]
  UINT v679[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *Src; // [rsp+B0h] [rbp-50h]
  UINT uAddend[4]; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG v682; // [rsp+C8h] [rbp-38h]
  ULONGLONG v683; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v684; // [rsp+D8h] [rbp-28h]
  SIZE_T Size; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v686; // [rsp+E8h] [rbp-18h]
  UINT v687; // [rsp+F0h] [rbp-10h] BYREF
  UINT v688[4]; // [rsp+F8h] [rbp-8h] BYREF
  UINT v689[2]; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h] BYREF
  UINT v691; // [rsp+118h] [rbp+18h] BYREF
  UINT v692; // [rsp+11Ch] [rbp+1Ch] BYREF
  LPVOID v693; // [rsp+120h] [rbp+20h]
  ULONGLONG v694; // [rsp+128h] [rbp+28h] BYREF
  void *v695; // [rsp+130h] [rbp+30h] BYREF
  UINT v696; // [rsp+138h] [rbp+38h]
  int v697; // [rsp+13Ch] [rbp+3Ch]
  UINT v698; // [rsp+140h] [rbp+40h] BYREF
  UINT v699; // [rsp+144h] [rbp+44h] BYREF
  UINT v700; // [rsp+148h] [rbp+48h]
  UINT v701; // [rsp+14Ch] [rbp+4Ch] BYREF
  UINT v702; // [rsp+150h] [rbp+50h] BYREF
  int v703; // [rsp+154h] [rbp+54h]
  _DWORD *v704; // [rsp+158h] [rbp+58h] BYREF
  UINT uInsert; // [rsp+160h] [rbp+60h]
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+170h] [rbp+70h] BYREF
  void *v708; // [rsp+178h] [rbp+78h]
  HMENU v709; // [rsp+180h] [rbp+80h]
  HMENU v710; // [rsp+188h] [rbp+88h]
  __int128 v711; // [rsp+190h] [rbp+90h] BYREF
  __int128 v712; // [rsp+1A0h] [rbp+A0h]
  __int128 v713; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v714; // [rsp+1C0h] [rbp+C0h]

  v5 = a2;
  v710 = a2;
  v6 = a4;
  v700 = a4;
  uInsert = a3;
  v709 = SHLoadPopupMenu(g_hinst, 0x113u);
  v7 = v709;
  if ( !v709 )
  {
    v656 = v6;
    return (unsigned __int16)(v656 - v6);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v8 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
    CheckMenuItem(v709, 4u, 8 * v8);
  }
  else
  {
    DeleteMenu(v709, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v9 = ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8);
    CheckMenuItem(v709, 5u, 8 * v9);
  }
  else
  {
    DeleteMenu(v709, 5u, 0);
  }
  v10 = 0LL;
  v11 = 0;
  v703 = 0;
  v695 = 0LL;
  v704 = 0LL;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v695, v12);
  v708 = v695;
  if ( !v695 )
  {
    v16 = -2147024882;
    goto LABEL_864;
  }
  v696 = 0;
  *(_OWORD *)uAddend = 0LL;
  v697 = 0;
  v672 = 0LL;
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v687 = -1;
  v682 = (ULONGLONG)v14;
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  *v14 = xmmword_180724110;
  v14[1] = xmmword_180724120;
  v14[2] = xmmword_180724130;
  v14[3] = xmmword_180724140;
  v14[4] = xmmword_180724150;
  v14[5] = xmmword_180724160;
  v14[6] = xmmword_180724170;
  v14[7] = xmmword_180724180;
  v14[8] = xmmword_180724190;
  v14[9] = xmmword_1807241A0;
  v17 = GetProcessHeap();
  v18 = HeapAlloc(v17, 8u, 8uLL);
  if ( !v18 )
  {
    goto LABEL_10;
  }
  v10 = v18;
  *v18 = qword_180724108;
  v684 = v18;
  v683 = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v658 = RtlUIntAdd(4u, 4u, &puResult);
  v16 = v658;
  if ( v658 >= 0 )
  {
    v19 = RtlUIntAdd(0, puResult, &uAugend);
    v16 = v19 | 0x10000000;
    v658 = v19 | 0x10000000;
    if ( v19 >= 0 )
    {
      puResult = v20;
      v658 = RtlUIntAdd(4u, 0xA0u, &puResult);
      v16 = v658;
      if ( v658 >= 0 )
      {
        v21 = RtlUIntAdd(uAugend, puResult, &uAugend);
        v16 = v21 | 0x10000000;
        v658 = v21 | 0x10000000;
        if ( v21 >= 0 )
        {
          puResult = 0;
          v658 = RtlUIntAdd(4u, 8u, &puResult);
          v16 = v658;
          if ( v658 >= 0 )
          {
            v22 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v16 = v22 | 0x10000000;
            v658 = v22 | 0x10000000;
            if ( v22 >= 0 )
            {
              puResult = 0;
              v658 = RtlUIntAdd(4u, 8u, &puResult);
              v16 = v658;
              if ( v658 >= 0 )
              {
                v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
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
                  puResult = 0;
                  v658 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
                  v16 = v658;
                  if ( v658 >= 0 )
                  {
                    v25 = RtlUIntAdd(uAugend, puResult, &uAugend);
                    v16 = v25 | 0x10000000;
                    v658 = v25 | 0x10000000;
                    if ( v25 >= 0 )
                    {
                      puResult = 0;
                      v658 = RtlUIntAdd(4u, 4u, &puResult);
                      v16 = v658;
                      if ( v658 >= 0 )
                      {
                        v26 = RtlUIntAdd(uAugend, puResult, &uAugend);
                        v16 = v26 | 0x10000000;
                        v658 = v26 | 0x10000000;
                        if ( v26 >= 0 )
                        {
                          puResult = 0;
                          v658 = RtlUIntAdd(4u, 4u, &puResult);
                          v16 = v658;
                          if ( v658 >= 0 )
                          {
                            v27 = RtlUIntAdd(uAugend, puResult, &uAugend);
                            v16 = v27 | 0x10000000;
                            v658 = v27 | 0x10000000;
                            if ( v27 >= 0 )
                            {
                              uAddend[1] = uAugend;
                              v28 = uAugend;
                              v29 = GetProcessHeap();
                              v30 = HeapAlloc(v29, 8u, v28);
                              if ( v30 )
                              {
                                *(_QWORD *)&uAddend[2] = v30;
                                v665 = 0;
                                LODWORD(pullResult) = 0;
                                uAddend[0] = 0;
                                dwBytes = 0LL;
                                pcchLength = (size_t)v30;
                                v658 = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
                                v16 = v658;
                                if ( v658 < 0 )
                                {
                                  goto LABEL_490;
                                }
                                if ( (unsigned __int64)(v30 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_32;
                                }
                                v32 = (_DWORD *)pullResult;
                                *v30 = 4;
                                *v32 = v31;
                                v33 = *(UINT **)&uAddend[2];
                                v34 = uAddend[0] + 1;
                                LODWORD(pullResult) = 0;
                                ++uAddend[0];
                                dwBytes = 0LL;
                                if ( *(_QWORD *)&uAddend[2] )
                                {
                                  pcchLength = *(_QWORD *)&uAddend[2];
                                  for ( i = 0; i < v34; ++i )
                                  {
                                    v36 = *v33;
                                    puResult = 0;
                                    v658 = RtlUIntAdd(4u, v36, &puResult);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v658 = RtlULongLongAdd(v37, puResult, &pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v33 = (UINT *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((ULONGLONG)v33, 4uLL, &pullResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  if ( (unsigned __int64)(v38 + 41) > *(_QWORD *)&uAddend[2]
                                                                    + (unsigned __int64)uAddend[1] )
                                  {
                                    goto LABEL_32;
                                  }
                                  v39 = (_OWORD *)pullResult;
                                  *v38 = 160;
                                  *v39 = *v15;
                                  v39[1] = v15[1];
                                  v39[2] = v15[2];
                                  v39[3] = v15[3];
                                  v39[4] = v15[4];
                                  v39[5] = v15[5];
                                  v39[6] = v15[6];
                                  v39[7] = v15[7];
                                  v39[8] = v15[8];
                                  v39[9] = v15[9];
                                }
                                else
                                {
                                  puResult = 0;
                                  v658 = RtlUIntAdd(4u, 0xA0u, &puResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  v658 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                }
                                v40 = *(UINT **)&uAddend[2];
                                v41 = uAddend[0] + 1;
                                LODWORD(pullResult) = 0;
                                ++uAddend[0];
                                dwBytes = 0LL;
                                if ( *(_QWORD *)&uAddend[2] )
                                {
                                  pcchLength = *(_QWORD *)&uAddend[2];
                                  for ( j = 0; j < v41; ++j )
                                  {
                                    v43 = *v40;
                                    puResult = 0;
                                    v658 = RtlUIntAdd(4u, v43, &puResult);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v658 = RtlULongLongAdd(v44, puResult, &pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v40 = (UINT *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((ULONGLONG)v40, 4uLL, &pullResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  if ( (unsigned __int64)(v45 + 3) > *(_QWORD *)&uAddend[2]
                                                                   + (unsigned __int64)uAddend[1] )
                                  {
                                    goto LABEL_32;
                                  }
                                  v46 = (_QWORD *)pullResult;
                                  *v45 = 8;
                                  *v46 = *v10;
                                }
                                else
                                {
                                  puResult = 0;
                                  v658 = RtlUIntAdd(4u, 8u, &puResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  v658 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                }
                                v47 = *(UINT **)&uAddend[2];
                                v48 = uAddend[0] + 1;
                                LODWORD(pullResult) = 0;
                                ++uAddend[0];
                                dwBytes = 0LL;
                                if ( *(_QWORD *)&uAddend[2] )
                                {
                                  pcchLength = *(_QWORD *)&uAddend[2];
                                  for ( k = 0; k < v48; ++k )
                                  {
                                    v51 = *v47;
                                    puResult = 0;
                                    v658 = RtlUIntAdd(4u, v51, &puResult);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v658 = RtlULongLongAdd(v52, puResult, &pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v47 = (UINT *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((ULONGLONG)v47, 4uLL, &pullResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  if ( (unsigned __int64)(v53 + 3) > *(_QWORD *)&uAddend[2]
                                                                   + (unsigned __int64)uAddend[1] )
                                  {
                                    goto LABEL_32;
                                  }
                                  v54 = (_QWORD *)pullResult;
                                  v55 = v683;
                                  *v53 = 8;
                                  *v54 = v55;
                                }
                                else
                                {
                                  puResult = 0;
                                  v658 = RtlUIntAdd(4u, 8u, &puResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  v658 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                }
                                ullAugend = 0LL;
                                ++uAddend[0];
                                if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v49, &ullAugend) < 0 )
                                {
                                  v16 = -1073741762;
                                  goto LABEL_489;
                                }
                                v658 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                                v16 = v658;
                                if ( v658 < 0 )
                                {
                                  goto LABEL_490;
                                }
                                LODWORD(pullResult) = 0;
                                dwBytes = 0LL;
                                v57 = (unsigned int)(2 * ullAugend);
                                if ( !(_DWORD)v57 )
                                {
                                  v16 = -1073741811;
                                  goto LABEL_489;
                                }
                                v58 = *(UINT **)&uAddend[2];
                                if ( *(_QWORD *)&uAddend[2] )
                                {
                                  pcchLength = *(_QWORD *)&uAddend[2];
                                  for ( m = 0; ; m = v670 + 1 )
                                  {
                                    v670 = m;
                                    if ( m >= v56 )
                                    {
                                      break;
                                    }
                                    v61 = *v58;
                                    puResult = 0;
                                    v658 = RtlUIntAdd(4u, v61, &puResult);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    v658 = RtlULongLongAdd(v62, puResult, &pcchLength);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_85;
                                    }
                                    v58 = (UINT *)pcchLength;
                                  }
                                  v658 = RtlULongLongAdd((ULONGLONG)v58, 4uLL, &pullResult);
                                  v16 = v658;
                                  if ( v658 >= 0 )
                                  {
                                    if ( (unsigned __int64)v63 + v57 + 4 > *(_QWORD *)&uAddend[2]
                                                                         + (unsigned __int64)uAddend[1] )
                                    {
                                      goto LABEL_32;
                                    }
                                    v64 = (void *)pullResult;
                                    *v63 = v57;
                                    memcpy_0(v64, L"FileExplorer-DisableLibraries", (unsigned int)v57);
                                    v56 = uAddend[0];
                                    goto LABEL_76;
                                  }
                                }
                                else
                                {
                                  puResult = 0;
                                  v658 = RtlUIntAdd(4u, v57, &puResult);
                                  v16 = v658;
                                  if ( v658 < 0 )
                                  {
                                    goto LABEL_490;
                                  }
                                  v59 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                  v56 = uAddend[0];
                                  v16 = v59;
                                  v658 = v59;
                                  if ( v59 >= 0 )
                                  {
LABEL_76:
                                    uAddend[0] = ++v56;
LABEL_86:
                                    v65 = *(UINT **)&uAddend[2];
                                    LODWORD(pullResult) = 0;
                                    dwBytes = 0LL;
                                    if ( *(_QWORD *)&uAddend[2] )
                                    {
                                      pcchLength = *(_QWORD *)&uAddend[2];
                                      for ( n = 0; n < v56; ++n )
                                      {
                                        v67 = *v65;
                                        puResult = 0;
                                        v658 = RtlUIntAdd(4u, v67, &puResult);
                                        v16 = v658;
                                        if ( v658 < 0 )
                                        {
                                          goto LABEL_490;
                                        }
                                        v658 = RtlULongLongAdd(v68, puResult, &pcchLength);
                                        v16 = v658;
                                        if ( v658 < 0 )
                                        {
                                          goto LABEL_490;
                                        }
                                        v65 = (UINT *)pcchLength;
                                      }
                                      v658 = RtlULongLongAdd((ULONGLONG)v65, 4uLL, &pullResult);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      if ( (unsigned __int64)(v69 + 2) > *(_QWORD *)&uAddend[2]
                                                                       + (unsigned __int64)uAddend[1] )
                                      {
                                        goto LABEL_32;
                                      }
                                      v70 = (_DWORD *)pullResult;
                                      *v69 = 4;
                                      *v70 = 0;
                                    }
                                    else
                                    {
                                      puResult = 0;
                                      v658 = RtlUIntAdd(4u, 4u, &puResult);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      v658 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                    }
                                    v71 = *(UINT **)&uAddend[2];
                                    v72 = uAddend[0] + 1;
                                    LODWORD(pullResult) = 0;
                                    ++uAddend[0];
                                    dwBytes = 0LL;
                                    if ( !*(_QWORD *)&uAddend[2] )
                                    {
                                      puResult = 0;
                                      v658 = RtlUIntAdd(4u, 4u, &puResult);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      v658 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      goto LABEL_110;
                                    }
                                    pcchLength = *(_QWORD *)&uAddend[2];
                                    for ( ii = 0; ii < v72; ++ii )
                                    {
                                      v74 = *v71;
                                      puResult = 0;
                                      v658 = RtlUIntAdd(4u, v74, &puResult);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      v658 = RtlULongLongAdd(v75, puResult, &pcchLength);
                                      v16 = v658;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_490;
                                      }
                                      v71 = (UINT *)pcchLength;
                                    }
                                    v658 = RtlULongLongAdd((ULONGLONG)v71, 4uLL, &pullResult);
                                    v16 = v658;
                                    if ( v658 < 0 )
                                    {
                                      goto LABEL_490;
                                    }
                                    if ( (unsigned __int64)(v76 + 2) <= *(_QWORD *)&uAddend[2]
                                                                      + (unsigned __int64)uAddend[1] )
                                    {
                                      v77 = (_DWORD *)pullResult;
                                      *v76 = 4;
                                      *v77 = 4;
LABEL_110:
                                      ++uAddend[0];
                                      puResult = 0;
                                      v658 = RtlUIntAdd(4u, 4u, &puResult);
                                      v16 = v658;
                                      if ( v658 >= 0 )
                                      {
                                        v664 = puResult;
                                        puResult = 0;
                                        v658 = RtlUIntAdd(v78, 8u, &puResult);
                                        v16 = v658;
                                        if ( v658 >= 0 )
                                        {
                                          v658 = RtlUIntAdd(v79, puResult, &v664);
                                          v16 = v658;
                                          if ( v658 >= 0 )
                                          {
                                            puResult = 0;
                                            v658 = RtlUIntAdd(4u, 4u, &puResult);
                                            v16 = v658;
                                            if ( v658 >= 0 )
                                            {
                                              v658 = RtlUIntAdd(v664, puResult, &v664);
                                              v16 = v658;
                                              if ( v658 >= 0 )
                                              {
                                                puResult = 0;
                                                v658 = RtlUIntAdd(4u, 4u, &puResult);
                                                v16 = v658;
                                                if ( v658 >= 0 )
                                                {
                                                  v658 = RtlUIntAdd(v664, puResult, &v664);
                                                  v16 = v658;
                                                  if ( v658 >= 0 )
                                                  {
                                                    puResult = 0;
                                                    v658 = RtlUIntAdd(4u, 4u, &puResult);
                                                    v16 = v658;
                                                    if ( v658 >= 0 )
                                                    {
                                                      v658 = RtlUIntAdd(v664, puResult, &v664);
                                                      v16 = v658;
                                                      if ( v658 >= 0 )
                                                      {
                                                        puResult = 0;
                                                        v658 = RtlUIntAdd(4u, 4u, &puResult);
                                                        v16 = v658;
                                                        if ( v658 >= 0 )
                                                        {
                                                          v658 = RtlUIntAdd(v664, puResult, &v664);
                                                          v16 = v658;
                                                          if ( v658 >= 0 )
                                                          {
                                                            v80 = v664;
                                                            v81 = 0LL;
                                                            Src = 0LL;
                                                            uAugend = v664;
                                                            Size = __rdtsc();
                                                            v691 = 8;
                                                            puResult = 0;
                                                            v83 = RtlUIntAdd(8u, uAddend[1], &v691);
                                                            if ( v83 < 0 )
                                                            {
                                                              uAugend = v80;
                                                            }
                                                            else
                                                            {
                                                              v84 = (v691 + 7) & 0xFFFFFFF8;
                                                              if ( v84 < v691 )
                                                              {
                                                                v16 = -805306219;
LABEL_126:
                                                                v658 = v16;
LABEL_414:
                                                                v15 = (_OWORD *)v682;
                                                                goto LABEL_493;
                                                              }
                                                              v691 = (v691 + 7) & 0xFFFFFFF8;
                                                              v85 = v84;
                                                              v86 = GetProcessHeap();
                                                              lpMem = HeapAlloc(v86, 8u, v85);
                                                              v87 = (char *)lpMem;
                                                              if ( !lpMem )
                                                              {
                                                                v16 = -805306345;
                                                                goto LABEL_126;
                                                              }
                                                              *(_DWORD *)lpMem = uAddend[0];
                                                              ullAugend = (size_t)v87;
                                                              v83 = RtlULongLongAdd((ULONGLONG)v87, 4uLL, &ullAugend);
                                                              if ( v83 >= 0 )
                                                              {
                                                                v89 = ullAugend;
                                                                *(_DWORD *)ullAugend = uAddend[1];
                                                                v83 = RtlULongLongAdd(v89, v88, &ullAugend);
                                                                if ( v83 >= 0 )
                                                                {
                                                                  *(_QWORD *)&v87[v691 - 8] = Size;
                                                                  memcpy_0(
                                                                    (void *)ullAugend,
                                                                    *(const void **)&uAddend[2],
                                                                    uAddend[1]);
                                                                  v82 = v691;
                                                                  v81 = (unsigned __int8 *)v87;
                                                                  puResult = v691;
                                                                  Src = v87;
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
                                                            v670 = 0;
                                                            v671 = 0LL;
                                                            v16 = v83 | 0x10000000;
                                                            v668 = 0LL;
                                                            v658 = v16;
                                                            v667 = 0LL;
                                                            v673 = 0LL;
                                                            v677 = 0LL;
                                                            if ( v16 < 0 )
                                                            {
                                                              goto LABEL_328;
                                                            }
                                                            if ( !v81 )
                                                            {
                                                              v16 = -805306355;
LABEL_412:
                                                              v658 = v16;
LABEL_413:
                                                              v10 = v684;
                                                              goto LABEL_414;
                                                            }
                                                            if ( !v82
                                                              || (v92 = v82,
                                                                  Size = v82,
                                                                  dwBytes = v82 + 8LL,
                                                                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes),
                                                                  (v93 = pcchLength) == 0) )
                                                            {
                                                              v16 = -805306367;
                                                              goto LABEL_400;
                                                            }
                                                            v94 = 0;
                                                            v95 = 0LL;
                                                            ullAugend = 0LL;
                                                            v669 = 0;
                                                            if ( puResult )
                                                            {
                                                              do
                                                              {
                                                                v94 ^= v81[v95++];
                                                              }
                                                              while ( v95 < v92 );
                                                              v669 = v94;
                                                            }
                                                            v678 = 0xC81ECB17B1B54A58uLL;
                                                            lpMem = (LPVOID)pcchLength;
                                                            v96 = v81;
                                                            v97 = v92 & 7;
                                                            if ( (v92 & 7) != 0 )
                                                            {
                                                              v98 = 0;
                                                              v99 = 0;
                                                              v100 = 0;
                                                              puResult = 0;
                                                              v664 = 0;
                                                              if ( v97 )
                                                              {
                                                                do
                                                                {
                                                                  v101 = *v96++;
                                                                  puResult = 8 * v100;
                                                                  if ( v100 >= 4 )
                                                                  {
                                                                    v98 |= v101 << (56 - puResult);
                                                                  }
                                                                  else
                                                                  {
                                                                    v99 |= v101 << (24 - puResult);
                                                                  }
                                                                  ++v100;
                                                                }
                                                                while ( (int)v100 < (int)v97 );
                                                                v664 = v99;
                                                                puResult = v98;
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
                                                                {
                                                                  v102 = v102 >> (32 - 8 * v97) << (32 - 8 * v97);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v109 = v103 >> (64 - 8 * v97) << (64 - 8 * v97);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v102 = 0;
                                                              v664 = 0;
                                                              v109 = -1;
                                                              puResult = 0;
                                                            }
                                                            v693 = (LPVOID)(Size >> 3);
                                                            if ( Size >> 3 )
                                                            {
                                                              v110 = lpMem;
                                                              v111 = (char *)v693;
                                                              v112 = puResult;
                                                              v113 = v664;
                                                              v689[0] = WORD1(v678);
                                                              v114 = 19032;
                                                              v659 = HIWORD(v678);
                                                              v115 = HIDWORD(v678) ^ 0xB1B54A58;
                                                              v679[0] = 19032;
                                                              do
                                                              {
                                                                v116 = v96[3] | ((v96[2] | ((v96[1] | (*v96 << 8)) << 8)) << 8);
                                                                v117 = v96[7] | ((v96[6] | ((v96[5] | (v96[4] << 8)) << 8)) << 8);
                                                                v693 = v96 + 8;
                                                                v118 = v109 ^ v117;
                                                                v119 = (v109 ^ v117) - v114;
                                                                v120 = __ROR4__(v102 ^ v116 ^ v119, 15);
                                                                v121 = v102 ^ v116 ^ HIDWORD(v678) ^ v119;
                                                                v122 = v118 ^ (__ROR4__(v121, 7) + WORD1(v678) * v120);
                                                                v123 = v121 ^ (WORD2(v678)
                                                                             * __ROR4__(v122 - 1313519016, 9)
                                                                             - __ROR4__(v122, 10));
                                                                v124 = v122 ^ (__ROR4__(v123, 27)
                                                                             + HIWORD(v678)
                                                                             * __ROR4__(v123 ^ WORD2(v678), 28));
                                                                v125 = v123 ^ (HIDWORD(v678) - (v124 ^ 0xB1B54A58));
                                                                v126 = v124 ^ (WORD1(v678) * (v125 - v679[0])
                                                                             - (v125 >> 6));
                                                                v127 = v125 ^ (v679[0]
                                                                             * (WORD2(v678) ^ __ROR4__(v126, 15)));
                                                                v128 = v126 ^ (WORD2(v678) * (v659 + __ROR4__(~v127, 3)));
                                                                v129 = v127 ^ (v128 - v679[0] - HIDWORD(v678));
                                                                v130 = v128 ^ (v689[0] * (v129 ^ HIWORD(v678))) ^ __ROR4__(v129, 10);
                                                                v131 = v129 ^ __ROR4__(v130, 3) ^ (WORD2(v678)
                                                                                                 * __ROR4__(
                                                                                                     v130 ^ v679[0],
                                                                                                     26));
                                                                v132 = v130 ^ (v679[0]
                                                                             * (__ROR4__(v131, 15) - HIWORD(v678)));
                                                                v133 = v131 ^ ((v132 ^ (v132 >> 14)) >> 1) ^ (v679[0] * (v659 ^ v132)) ^ (v679[0] * __ROR4__(v132 - WORD2(v678), 29));
                                                                v134 = v132 ^ (WORD1(v678) * (v133 - WORD2(v678))
                                                                             - (v133 >> 13));
                                                                v135 = v133 ^ __ROR4__(v134, 11) ^ (WORD2(v678)
                                                                                                  * __ROR4__(-1313519016 - v134, 9));
                                                                v136 = v134 ^ (v135 + 1313519016 - HIWORD(v678));
                                                                v137 = v135 ^ (v679[0] * (v136 ^ WORD1(v678))
                                                                             - __ROR4__(v136, 7));
                                                                v138 = v136 ^ (WORD1(v678)
                                                                             * __ROR4__(v137 ^ HIWORD(v678), 28)
                                                                             - __ROR4__(v137, 16));
                                                                v139 = v137 ^ (__ROR4__(v138, 4)
                                                                             + WORD2(v678)
                                                                             * __ROR4__(-1313519016 - v138, 10));
                                                                v140 = v138 ^ __ROR4__(v139, 9) ^ (HIWORD(v678)
                                                                                                 * __ROR4__(
                                                                                                     v139 + 1313519016,
                                                                                                     4));
                                                                v141 = v139 ^ (v679[0]
                                                                             * __ROR4__(v140 ^ HIDWORD(v678), 24)
                                                                             - __ROR4__(v140, 30));
                                                                v142 = v140 ^ (WORD1(v678)
                                                                             * __ROR4__(HIDWORD(v678) - v141, 11)
                                                                             - __ROR4__(v141, 12));
                                                                v143 = v113;
                                                                v113 = v116;
                                                                v96 = (unsigned __int8 *)v693;
                                                                v144 = v141 ^ (v142 >> 8) ^ (WORD2(v678)
                                                                                           * (v142 ^ WORD1(v678)));
                                                                v102 = v144 ^ v143;
                                                                v110[3] = v102;
                                                                v145 = v142 ^ v112 ^ v115;
                                                                v114 = v679[0];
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
                                                              v94 = v669;
                                                              v91 = (unsigned int *)v671;
                                                              v81 = (unsigned __int8 *)Src;
                                                              v93 = pcchLength;
                                                            }
                                                            *(_QWORD *)(v93 + Size) = v94;
                                                            v146 = GetProcessHeap();
                                                            v147 = HeapAlloc(v146, 8u, 0x30uLL);
                                                            v693 = v147;
                                                            v148 = (size_t)v147;
                                                            if ( v147 )
                                                            {
                                                              v161 = dwBytes;
                                                              *v147 = dwBytes;
                                                              v162 = GetProcessHeap();
                                                              v163 = HeapAlloc(v162, 8u, v161);
                                                              if ( v163 )
                                                              {
                                                                *(_QWORD *)(v148 + 8) = v163;
                                                                memcpy_0(v163, (const void *)pcchLength, v161);
                                                                *(_DWORD *)(v148 + 16) = 160;
                                                                v164 = GetProcessHeap();
                                                                v165 = HeapAlloc(v164, 8u, 0xA0uLL);
                                                                if ( v165 )
                                                                {
                                                                  *(_QWORD *)(v148 + 24) = v165;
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
                                                                  *(_DWORD *)(v148 + 32) = 8;
                                                                  v166 = GetProcessHeap();
                                                                  v167 = HeapAlloc(v166, 8u, 8uLL);
                                                                  if ( v167 )
                                                                  {
                                                                    *(_QWORD *)(v148 + 40) = v167;
                                                                    v149 = 0;
                                                                    *v167 = qword_180724250;
                                                                    ullAugend = v148;
                                                                    v91 = (unsigned int *)v148;
                                                                    v150 = 0LL;
LABEL_166:
                                                                    v151 = GetProcessHeap();
                                                                    HeapFree(v151, 0, (LPVOID)pcchLength);
                                                                    if ( v150 )
                                                                    {
                                                                      dwBytes = v150[1];
                                                                      if ( dwBytes )
                                                                      {
                                                                        v152 = GetProcessHeap();
                                                                        HeapFree(v152, 0, (LPVOID)dwBytes);
                                                                        v150[1] = 0LL;
                                                                      }
                                                                      dwBytes = v150[3];
                                                                      if ( dwBytes )
                                                                      {
                                                                        v153 = GetProcessHeap();
                                                                        HeapFree(v153, 0, (LPVOID)dwBytes);
                                                                        v150[3] = 0LL;
                                                                      }
                                                                      dwBytes = v150[5];
                                                                      if ( dwBytes )
                                                                      {
                                                                        v154 = GetProcessHeap();
                                                                        HeapFree(v154, 0, (LPVOID)dwBytes);
                                                                        v150[5] = 0LL;
                                                                      }
                                                                      v155 = GetProcessHeap();
                                                                      HeapFree(v155, 0, v150);
                                                                    }
                                                                    v16 = v149 | 0x10000000;
                                                                    v658 = v16;
                                                                    if ( v16 < 0 )
                                                                    {
                                                                      goto LABEL_329;
                                                                    }
                                                                    v156 = *v91;
                                                                    v663 = 0;
                                                                    v679[0] = 4;
                                                                    v157 = RtlUIntAdd(4u, v156, v679);
                                                                    if ( v157 >= 0 )
                                                                    {
                                                                      v157 = RtlUIntAdd(v679[0], 4u, v679);
                                                                      if ( v157 >= 0 )
                                                                      {
                                                                        v157 = RtlUIntAdd(v679[0], v91[4], v679);
                                                                        if ( v157 >= 0 )
                                                                        {
                                                                          v157 = RtlUIntAdd(v679[0], 4u, v679);
                                                                          if ( v157 >= 0 )
                                                                          {
                                                                            v157 = RtlUIntAdd(v679[0], v91[8], v679);
                                                                            if ( v157 >= 0 )
                                                                            {
                                                                              v158 = v679[0];
                                                                              v159 = GetProcessHeap();
                                                                              Size = (SIZE_T)HeapAlloc(v159, 8u, v158);
                                                                              v160 = Size;
                                                                              if ( !Size )
                                                                              {
                                                                                v16 = -805306345;
LABEL_400:
                                                                                v658 = v16;
                                                                                goto LABEL_329;
                                                                              }
                                                                              *(_DWORD *)Size = *v91;
                                                                              v671 = v160;
                                                                              v157 = RtlULongLongAdd(v160, 4uLL, &v671);
                                                                              if ( v157 < 0 )
                                                                              {
                                                                                goto LABEL_200;
                                                                              }
                                                                              memcpy_0(
                                                                                (void *)v671,
                                                                                *((const void **)v91 + 1),
                                                                                *v91);
                                                                              v157 = RtlULongLongAdd(v671, *v91, &v671);
                                                                              if ( v157 < 0 )
                                                                              {
                                                                                goto LABEL_200;
                                                                              }
                                                                              v173 = v671;
                                                                              *(_DWORD *)v671 = v91[4];
                                                                              v157 = RtlULongLongAdd(v173, 4uLL, &v671);
                                                                              if ( v157 < 0
                                                                                || (memcpy_0(
                                                                                      (void *)v671,
                                                                                      *((const void **)v91 + 3),
                                                                                      v91[4]),
                                                                                    v157 = RtlULongLongAdd(
                                                                                             v671,
                                                                                             v91[4],
                                                                                             &v671),
                                                                                    v157 < 0)
                                                                                || (v174 = v671,
                                                                                    *(_DWORD *)v671 = v91[8],
                                                                                    v157 = RtlULongLongAdd(
                                                                                             v174,
                                                                                             4uLL,
                                                                                             &v671),
                                                                                    v157 < 0)
                                                                                || (memcpy_0(
                                                                                      (void *)v671,
                                                                                      *((const void **)v91 + 5),
                                                                                      v91[8]),
                                                                                    v157 = RtlULongLongAdd(
                                                                                             v671,
                                                                                             v91[8],
                                                                                             &v671),
                                                                                    v157 < 0) )
                                                                              {
LABEL_200:
                                                                                v175 = GetProcessHeap();
                                                                                HeapFree(v175, 0, (LPVOID)Size);
                                                                              }
                                                                              else
                                                                              {
                                                                                v668 = (LPVOID)Size;
                                                                                v663 = v679[0];
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                    v16 = v157 | 0x10000000;
                                                                    v658 = v16;
                                                                    if ( v16 < 0 )
                                                                    {
                                                                      goto LABEL_329;
                                                                    }
                                                                    v699 = 8;
                                                                    v176 = RtlUIntAdd(8u, uAugend, &v699);
                                                                    v16 = v176 | 0x10000000;
                                                                    v658 = v176 | 0x10000000;
                                                                    if ( v176 < 0 )
                                                                    {
                                                                      goto LABEL_329;
                                                                    }
                                                                    v177 = ((unsigned __int64)v699 + 7) >> 3;
                                                                    if ( 8 * (int)v177 < v699 )
                                                                    {
                                                                      v16 = -1073741675;
                                                                      goto LABEL_400;
                                                                    }
                                                                    v702 = 8 * v177;
                                                                    v658 = RtlUIntAdd(8 * v177, 8u, &v702);
                                                                    v16 = v658;
                                                                    if ( v658 < 0 )
                                                                    {
                                                                      goto LABEL_329;
                                                                    }
                                                                    if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                                                                    {
                                                                      v179 = *(UINT **)&uAddend[2];
                                                                      v180 = 0;
                                                                      ullAugend = *(_QWORD *)&uAddend[2];
                                                                      while ( !v180 )
                                                                      {
                                                                        v658 = RtlULongLongAdd(
                                                                                 (ULONGLONG)v179,
                                                                                 4uLL,
                                                                                 &ullAugend);
                                                                        v16 = v658;
                                                                        if ( v658 < 0 )
                                                                        {
                                                                          goto LABEL_216;
                                                                        }
                                                                        v658 = RtlULongLongAdd(
                                                                                 ullAugend,
                                                                                 *v181,
                                                                                 &ullAugend);
                                                                        v16 = v658;
                                                                        if ( v658 < 0 )
                                                                        {
                                                                          goto LABEL_216;
                                                                        }
                                                                        v179 = (UINT *)ullAugend;
                                                                        v180 = 1;
                                                                      }
                                                                      v689[0] = *v179;
                                                                      v658 = RtlULongLongAdd(
                                                                               (ULONGLONG)v179,
                                                                               4uLL,
                                                                               &ullAugend);
                                                                      v16 = v658;
                                                                      if ( v658 < 0 )
                                                                      {
LABEL_216:
                                                                        v183 = 0;
                                                                        puResult = 0;
                                                                        if ( v16 >= 0 )
                                                                        {
                                                                          goto LABEL_217;
                                                                        }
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
                                                                        v281 = v668;
                                                                        if ( v668 )
                                                                        {
                                                                          v282 = GetProcessHeap();
                                                                          HeapFree(v282, 0, v281);
                                                                        }
                                                                        v283 = (void *)v667;
                                                                        if ( v667 )
                                                                        {
                                                                          v284 = GetProcessHeap();
                                                                          HeapFree(v284, 0, v283);
                                                                        }
                                                                        v285 = v673;
                                                                        if ( v673 )
                                                                        {
                                                                          v286 = (void *)*((_QWORD *)v673 + 1);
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
                                                                        v293 = v677;
                                                                        if ( v677 )
                                                                        {
                                                                          v294 = GetProcessHeap();
                                                                          HeapFree(v294, 0, v293);
                                                                        }
                                                                        if ( v16 < 0 )
                                                                        {
                                                                          goto LABEL_413;
                                                                        }
                                                                        if ( !v670 )
                                                                        {
                                                                          v15 = (_OWORD *)v682;
                                                                          v16 = -1073425151;
                                                                          v10 = v684;
                                                                          v658 = -1073425151;
                                                                          goto LABEL_493;
                                                                        }
                                                                        if ( !v672 )
                                                                        {
                                                                          goto LABEL_442;
                                                                        }
                                                                        Size = v672;
                                                                        v658 = RtlULongLongAdd(v672, 4uLL, &Size);
                                                                        v16 = v658;
                                                                        v672 = (ULONGLONG)v315;
                                                                        if ( v658 >= 0 )
                                                                        {
                                                                          v317 = (int *)Size;
                                                                          if ( !*v315 )
                                                                          {
                                                                            v317 = 0LL;
                                                                          }
                                                                          if ( *v315 != 4 )
                                                                          {
                                                                            goto LABEL_440;
                                                                          }
                                                                          v16 = *v317;
                                                                          v658 = v16;
                                                                          if ( v16 == -805306333 )
                                                                          {
                                                                            v318 = -2147024774;
                                                                            v665 = -2147024774;
                                                                          }
                                                                          else
                                                                          {
                                                                            v665 = v16;
                                                                            v318 = v16;
                                                                            if ( v16 != -2147024774 && v16 < 0 )
                                                                            {
                                                                              goto LABEL_413;
                                                                            }
                                                                          }
                                                                          v672 = (ULONGLONG)v315;
                                                                          if ( v316 != 6 )
                                                                          {
LABEL_411:
                                                                            v16 = -1073425151;
                                                                            goto LABEL_412;
                                                                          }
                                                                          ullAugend = (size_t)v314;
                                                                          for ( jj = 0; !jj; jj = v322 + 1 )
                                                                          {
                                                                            v320 = *v314;
                                                                            v658 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v314,
                                                                                     4uLL,
                                                                                     &ullAugend);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
                                                                              goto LABEL_424;
                                                                            }
                                                                            v658 = RtlULongLongAdd(
                                                                                     ullAugend,
                                                                                     v320,
                                                                                     &ullAugend);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
                                                                              goto LABEL_424;
                                                                            }
                                                                            v314 = (unsigned int *)ullAugend;
                                                                          }
                                                                          v658 = RtlULongLongAdd(
                                                                                   (ULONGLONG)v314,
                                                                                   4uLL,
                                                                                   &ullAugend);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                          {
LABEL_424:
                                                                            if ( v16 < 0 )
                                                                            {
                                                                              goto LABEL_444;
                                                                            }
                                                                            v324 = 0LL;
                                                                            v323 = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            v324 = (SIZE_T *)ullAugend;
                                                                            if ( !v323 )
                                                                            {
                                                                              v324 = 0LL;
                                                                            }
                                                                          }
                                                                          if ( v323 != 8 )
                                                                          {
LABEL_440:
                                                                            v16 = -1073741789;
LABEL_443:
                                                                            v658 = v16;
                                                                            goto LABEL_444;
                                                                          }
                                                                          v665 = v318;
                                                                          v672 = v321;
                                                                          if ( !v321 )
                                                                          {
LABEL_442:
                                                                            v16 = -1073741811;
                                                                            goto LABEL_443;
                                                                          }
                                                                          v325 = *v324;
                                                                          v326 = (unsigned int *)v321;
                                                                          ullAugend = v321;
                                                                          v327 = 0;
                                                                          dwBytes = v325;
                                                                          while ( v327 < 2 )
                                                                          {
                                                                            v328 = *v326;
                                                                            v658 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v326,
                                                                                     4uLL,
                                                                                     &ullAugend);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
                                                                              goto LABEL_437;
                                                                            }
                                                                            v658 = RtlULongLongAdd(
                                                                                     ullAugend,
                                                                                     v328,
                                                                                     &ullAugend);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
                                                                              goto LABEL_437;
                                                                            }
                                                                            v326 = (unsigned int *)ullAugend;
                                                                            v327 = v330 + 1;
                                                                          }
                                                                          v658 = RtlULongLongAdd(
                                                                                   (ULONGLONG)v326,
                                                                                   4uLL,
                                                                                   &ullAugend);
                                                                          v16 = v658;
                                                                          if ( v658 >= 0 )
                                                                          {
                                                                            v332 = (UINT *)ullAugend;
                                                                            if ( !v331 )
                                                                            {
                                                                              v332 = 0LL;
                                                                            }
LABEL_439:
                                                                            if ( v331 != 4 )
                                                                            {
                                                                              goto LABEL_440;
                                                                            }
                                                                            v665 = v318;
                                                                            v672 = v329;
                                                                            if ( !v329 )
                                                                            {
                                                                              goto LABEL_442;
                                                                            }
                                                                            v333 = *v332;
                                                                            v334 = (unsigned int *)v329;
                                                                            ullAugend = v329;
                                                                            v689[0] = v333;
                                                                            while ( 1 )
                                                                            {
                                                                              v335 = *v334;
                                                                              v336 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v334,
                                                                                       4uLL,
                                                                                       &ullAugend);
                                                                              v658 = v336;
                                                                              v16 = v336;
                                                                              if ( v338 >= 3 )
                                                                              {
                                                                                break;
                                                                              }
                                                                              if ( v336 < 0 )
                                                                              {
                                                                                goto LABEL_444;
                                                                              }
                                                                              v658 = RtlULongLongAdd(
                                                                                       ullAugend,
                                                                                       (unsigned int)v335,
                                                                                       &ullAugend);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                              {
                                                                                goto LABEL_444;
                                                                              }
                                                                              v334 = (unsigned int *)ullAugend;
                                                                            }
                                                                            if ( v336 < 0 )
                                                                            {
                                                                              goto LABEL_444;
                                                                            }
                                                                            if ( (_DWORD)v335 )
                                                                            {
                                                                              v339 = (const void *)ullAugend;
                                                                            }
                                                                            else
                                                                            {
                                                                              v339 = 0LL;
                                                                            }
                                                                            v340 = (unsigned int *)v337;
                                                                            v341 = 0;
                                                                            ullAugend = v337;
                                                                            while ( v341 < 4 )
                                                                            {
                                                                              v342 = *v340;
                                                                              v658 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v340,
                                                                                       4uLL,
                                                                                       &ullAugend);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                              {
                                                                                goto LABEL_463;
                                                                              }
                                                                              v658 = RtlULongLongAdd(
                                                                                       ullAugend,
                                                                                       v342,
                                                                                       &ullAugend);
                                                                              v16 = v658;
                                                                              if ( v658 < 0 )
                                                                              {
                                                                                goto LABEL_463;
                                                                              }
                                                                              v340 = (unsigned int *)ullAugend;
                                                                              v341 = v344 + 1;
                                                                            }
                                                                            v658 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v340,
                                                                                     4uLL,
                                                                                     &ullAugend);
                                                                            v16 = v658;
                                                                            if ( v658 < 0 )
                                                                            {
LABEL_463:
                                                                              if ( v16 < 0 )
                                                                              {
                                                                                goto LABEL_467;
                                                                              }
                                                                              v346 = 0LL;
                                                                              v345 = 0;
                                                                            }
                                                                            else
                                                                            {
                                                                              v346 = (unsigned int *)ullAugend;
                                                                              if ( !v345 )
                                                                              {
                                                                                v346 = 0LL;
                                                                              }
                                                                            }
                                                                            if ( v345 == 4 )
                                                                            {
                                                                              v672 = v343;
                                                                              if ( !v343 )
                                                                              {
                                                                                v16 = -1073741811;
                                                                                goto LABEL_412;
                                                                              }
                                                                              v347 = v343;
                                                                              v348 = *v346;
                                                                              v349 = 0;
                                                                              ullAugend = v343;
                                                                              while ( v349 < 5 )
                                                                              {
                                                                                v16 = RtlULongLongAdd(
                                                                                        v347,
                                                                                        4uLL,
                                                                                        &ullAugend);
                                                                                if ( v16 < 0 )
                                                                                {
                                                                                  goto LABEL_479;
                                                                                }
                                                                                v16 = RtlULongLongAdd(
                                                                                        ullAugend,
                                                                                        v350,
                                                                                        &ullAugend);
                                                                                if ( v16 < 0 )
                                                                                {
                                                                                  goto LABEL_479;
                                                                                }
                                                                                v347 = ullAugend;
                                                                                v349 = v351 + 1;
                                                                              }
                                                                              v658 = RtlULongLongAdd(
                                                                                       v347,
                                                                                       4uLL,
                                                                                       &ullAugend);
                                                                              v16 = v658;
                                                                              if ( v658 >= 0 )
                                                                              {
                                                                                v353 = (int *)ullAugend;
                                                                                if ( !v352 )
                                                                                {
                                                                                  v353 = 0LL;
                                                                                }
                                                                                goto LABEL_481;
                                                                              }
LABEL_479:
                                                                              v658 = v16;
                                                                              if ( v16 < 0 )
                                                                              {
                                                                                goto LABEL_413;
                                                                              }
                                                                              v353 = 0LL;
                                                                              v352 = 0;
LABEL_481:
                                                                              if ( v352 != 4 )
                                                                              {
                                                                                v16 = -1073741789;
                                                                                goto LABEL_412;
                                                                              }
                                                                              if ( v683 == dwBytes )
                                                                              {
                                                                                v697 = *v353;
                                                                                v696 = v689[0];
                                                                                if ( v348 <= 4
                                                                                  && (unsigned int)v335 <= 4 )
                                                                                {
                                                                                  memcpy_0(v708, v339, v335);
                                                                                  v10 = v684;
                                                                                  v15 = (_OWORD *)v682;
LABEL_491:
                                                                                  if ( v665 )
                                                                                  {
                                                                                    v16 = v665;
                                                                                    v658 = v665;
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
                                                                            v10 = v684;
                                                                            v15 = (_OWORD *)v682;
                                                                            v696 = 0;
                                                                            v697 = 0;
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
                                                                        v10 = v684;
                                                                        v15 = (_OWORD *)v682;
                                                                        goto LABEL_490;
                                                                      }
                                                                      if ( v182 && uAddend[0] > 2 )
                                                                      {
                                                                        ullAugend = v182;
                                                                        for ( kk = 0; ; ++kk )
                                                                        {
                                                                          v188 = RtlULongLongAdd(v182, 4uLL, &ullAugend);
                                                                          v658 = v188;
                                                                          v16 = v188;
                                                                          if ( kk >= 2 )
                                                                          {
                                                                            break;
                                                                          }
                                                                          if ( v188 < 0 )
                                                                          {
                                                                            goto LABEL_216;
                                                                          }
                                                                          v658 = RtlULongLongAdd(
                                                                                   ullAugend,
                                                                                   *v189,
                                                                                   &ullAugend);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                          {
                                                                            goto LABEL_216;
                                                                          }
                                                                          v182 = ullAugend;
                                                                        }
                                                                        if ( v188 >= 0 )
                                                                        {
                                                                          v664 = 4;
                                                                          v658 = RtlUIntAdd(4u, v702, &v664);
                                                                          v16 = v658;
                                                                          if ( v658 < 0 )
                                                                          {
                                                                            goto LABEL_233;
                                                                          }
                                                                          v658 = RtlUIntAdd(v664, 4u, &v664);
                                                                          v16 = v658;
                                                                          if ( v658 < 0
                                                                            || (v658 = RtlUIntAdd(v664, v689[0], &v664),
                                                                                v16 = v658,
                                                                                v658 < 0)
                                                                            || (v658 = RtlUIntAdd(v664, 4u, &v664),
                                                                                v16 = v658,
                                                                                v658 < 0)
                                                                            || (v658 = RtlUIntAdd(v664, *v190, &v664),
                                                                                v16 = v658,
                                                                                v658 < 0) )
                                                                          {
LABEL_233:
                                                                            v183 = 0;
                                                                            puResult = 0;
                                                                            if ( v16 < 0 )
                                                                            {
LABEL_236:
                                                                              v668 = v178;
                                                                              goto LABEL_329;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v183 = v664;
                                                                            puResult = v664;
                                                                          }
                                                                          if ( v183 > 0x400000 )
                                                                          {
                                                                            v16 = -2147418113;
                                                                            v658 = -2147418113;
                                                                            goto LABEL_236;
                                                                          }
LABEL_217:
                                                                          v668 = v178;
                                                                          v184 = v183;
                                                                          v185 = GetProcessHeap();
                                                                          v667 = (ULONGLONG)HeapAlloc(v185, 8u, v184);
                                                                          if ( !v667 )
                                                                          {
                                                                            v16 = -805306345;
                                                                            v658 = -805306345;
                                                                            v667 = 0LL;
                                                                            goto LABEL_329;
                                                                          }
                                                                          v186 = v668;
                                                                          phModule = 0LL;
                                                                          v713 = 0LL;
                                                                          v714 = 0LL;
                                                                          if ( !v668 )
                                                                          {
                                                                            v16 = -2147024809;
LABEL_271:
                                                                            v658 = v16;
LABEL_272:
                                                                            v668 = v186;
                                                                            goto LABEL_329;
                                                                          }
                                                                          LODWORD(v714) = v663;
                                                                          *(_QWORD *)((char *)&v714 + 4) = puResult;
                                                                          *(_QWORD *)&v713 = v668;
                                                                          *((_QWORD *)&v713 + 1) = v667;
                                                                          if ( GetModuleHandleExW(
                                                                                 1u,
                                                                                 L"ntdll.dll",
                                                                                 &phModule)
                                                                            && (ProcAddress = GetProcAddress(
                                                                                                phModule,
                                                                                                "NtQuerySystemInformation")) != 0LL )
                                                                          {
                                                                            v193 = ProcAddress(134LL, &v713);
                                                                            v16 = v193 | 0x10000000;
                                                                            v658 = v193 | 0x10000000;
                                                                            if ( v193 >= 0 )
                                                                            {
                                                                              v194 = DWORD1(v714);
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
                                                                          {
                                                                            goto LABEL_272;
                                                                          }
                                                                          v194 = puResult;
LABEL_249:
                                                                          v195 = (unsigned int *)v667;
                                                                          v671 = v667;
                                                                          uAugend = 0;
                                                                          if ( v194 >= 4 )
                                                                          {
                                                                            v197 = RtlULongLongAdd(v667, 4uLL, &v671);
                                                                            if ( v197 < 0 )
                                                                            {
                                                                              goto LABEL_295;
                                                                            }
                                                                            v197 = RtlUIntAdd(0, v196, &uAugend);
                                                                            if ( v197 < 0 )
                                                                            {
                                                                              v667 = (ULONGLONG)v195;
                                                                              goto LABEL_294;
                                                                            }
                                                                            v200 = *v195;
                                                                            v664 = v200;
                                                                            if ( v199 - uAugend >= (unsigned int)v200 )
                                                                            {
                                                                              Size = v200;
                                                                              lpMem = (LPVOID)v671;
                                                                              v197 = RtlULongLongAdd(
                                                                                       v671,
                                                                                       (unsigned int)v200,
                                                                                       &v671);
                                                                              if ( v197 < 0 )
                                                                              {
                                                                                goto LABEL_295;
                                                                              }
                                                                              v197 = RtlUIntAdd(uAugend, v201, &uAugend);
                                                                              if ( v197 < 0 )
                                                                              {
                                                                                goto LABEL_295;
                                                                              }
                                                                              if ( v202 - uAugend >= 4 )
                                                                              {
                                                                                puResult = *(_DWORD *)v671;
                                                                                v197 = RtlULongLongAdd(
                                                                                         v671,
                                                                                         4uLL,
                                                                                         &v671);
                                                                                if ( v197 < 0 )
                                                                                {
                                                                                  goto LABEL_295;
                                                                                }
                                                                                v197 = RtlUIntAdd(
                                                                                         uAugend,
                                                                                         v203,
                                                                                         &uAugend);
                                                                                if ( v197 < 0 )
                                                                                {
                                                                                  goto LABEL_295;
                                                                                }
                                                                                if ( v204 - uAugend >= puResult )
                                                                                {
                                                                                  pcchLength = puResult;
                                                                                  Src = (void *)v671;
                                                                                  v197 = RtlULongLongAdd(
                                                                                           v671,
                                                                                           puResult,
                                                                                           &v671);
                                                                                  if ( v197 < 0 )
                                                                                  {
                                                                                    goto LABEL_295;
                                                                                  }
                                                                                  v197 = RtlUIntAdd(
                                                                                           uAugend,
                                                                                           puResult,
                                                                                           &uAugend);
                                                                                  if ( v197 < 0 )
                                                                                  {
                                                                                    goto LABEL_295;
                                                                                  }
                                                                                  if ( v205 - uAugend >= 4 )
                                                                                  {
                                                                                    v663 = *(_DWORD *)v671;
                                                                                    v197 = RtlULongLongAdd(
                                                                                             v671,
                                                                                             4uLL,
                                                                                             &v671);
                                                                                    if ( v197 < 0 )
                                                                                    {
                                                                                      goto LABEL_295;
                                                                                    }
                                                                                    v197 = RtlUIntAdd(
                                                                                             uAugend,
                                                                                             v206,
                                                                                             &uAugend);
                                                                                    if ( v197 < 0 )
                                                                                    {
                                                                                      goto LABEL_295;
                                                                                    }
                                                                                    if ( v207 - uAugend >= v663 )
                                                                                    {
                                                                                      v197 = RtlUIntAdd(
                                                                                               uAugend,
                                                                                               v663,
                                                                                               &uAugend);
                                                                                      if ( v197 >= 0 )
                                                                                      {
                                                                                        if ( v209 != uAugend
                                                                                          || v664
                                                                                           + v208
                                                                                           + puResult
                                                                                           + 12LL != v209 )
                                                                                        {
                                                                                          goto LABEL_268;
                                                                                        }
                                                                                        v210 = GetProcessHeap();
                                                                                        v211 = (unsigned int *)HeapAlloc(v210, 8u, 0x30uLL);
                                                                                        ullAugend = (size_t)v211;
                                                                                        v212 = v211;
                                                                                        if ( !v211 )
                                                                                        {
                                                                                          v16 = -805306345;
                                                                                          goto LABEL_271;
                                                                                        }
                                                                                        v673 = 0LL;
                                                                                        if ( lpMem )
                                                                                        {
                                                                                          *v211 = v664;
                                                                                          v213 = GetProcessHeap();
                                                                                          v214 = HeapAlloc(
                                                                                                   v213,
                                                                                                   8u,
                                                                                                   Size);
                                                                                          if ( !v214 )
                                                                                          {
                                                                                            goto LABEL_283;
                                                                                          }
                                                                                          *((_QWORD *)v212 + 1) = v214;
                                                                                          memcpy_0(v214, lpMem, Size);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *v211 = 0;
                                                                                          *((_QWORD *)v211 + 1) = 0LL;
                                                                                        }
                                                                                        if ( !Src )
                                                                                        {
                                                                                          v212[4] = 0;
                                                                                          *((_QWORD *)v212 + 3) = 0LL;
                                                                                          goto LABEL_281;
                                                                                        }
                                                                                        v212[4] = puResult;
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
                                                                                            Src,
                                                                                            pcchLength);
LABEL_281:
                                                                                          if ( v671 )
                                                                                          {
                                                                                            v217 = v663;
                                                                                            v212[8] = v663;
                                                                                            Size = v217;
                                                                                            v218 = GetProcessHeap();
                                                                                            v219 = HeapAlloc(
                                                                                                     v218,
                                                                                                     8u,
                                                                                                     Size);
                                                                                            if ( !v219 )
                                                                                            {
                                                                                              goto LABEL_283;
                                                                                            }
                                                                                            *((_QWORD *)v212 + 5) = v219;
                                                                                            memcpy_0(
                                                                                              v219,
                                                                                              (const void *)v671,
                                                                                              Size);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v212[8] = 0;
                                                                                            *((_QWORD *)v212 + 5) = 0LL;
                                                                                          }
                                                                                          v198 = v212;
                                                                                          v673 = v212;
                                                                                          v197 = 0;
LABEL_294:
                                                                                          v668 = v186;
                                                                                          Src = v81;
                                                                                          v671 = (ULONGLONG)v91;
                                                                                          goto LABEL_296;
                                                                                        }
LABEL_283:
                                                                                        v197 = STATUS_NO_MEMORY;
                                                                                        v220 = ullAugend;
                                                                                        v671 = (ULONGLONG)v91;
                                                                                        Src = v81;
                                                                                        v668 = v186;
                                                                                        dwBytes = *(_QWORD *)(ullAugend + 8);
                                                                                        if ( dwBytes )
                                                                                        {
                                                                                          v221 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v221,
                                                                                            0,
                                                                                            (LPVOID)dwBytes);
                                                                                          v220 = ullAugend;
                                                                                          *(_QWORD *)(ullAugend + 8) = 0LL;
                                                                                        }
                                                                                        dwBytes = *(_QWORD *)(v220 + 24);
                                                                                        if ( dwBytes )
                                                                                        {
                                                                                          v222 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v222,
                                                                                            0,
                                                                                            (LPVOID)dwBytes);
                                                                                          v220 = ullAugend;
                                                                                          *(_QWORD *)(ullAugend + 24) = 0LL;
                                                                                        }
                                                                                        dwBytes = *(_QWORD *)(v220 + 40);
                                                                                        if ( dwBytes )
                                                                                        {
                                                                                          v223 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v223,
                                                                                            0,
                                                                                            (LPVOID)dwBytes);
                                                                                          *(_QWORD *)(ullAugend + 40) = 0LL;
                                                                                        }
                                                                                        v224 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v224,
                                                                                          0,
                                                                                          (LPVOID)ullAugend);
                                                                                        v198 = 0LL;
                                                                                        v673 = 0LL;
                                                                                        v671 = (ULONGLONG)v91;
                                                                                        Src = v81;
                                                                                        v668 = v186;
LABEL_296:
                                                                                        v16 = v197 | 0x10000000;
                                                                                        v658 = v16;
                                                                                        if ( v16 < 0 )
                                                                                        {
                                                                                          goto LABEL_329;
                                                                                        }
                                                                                        if ( !v198
                                                                                          || (lpMem = (LPVOID)*((_QWORD *)v198 + 1)) == 0LL
                                                                                          || !*v198 )
                                                                                        {
                                                                                          v16 = -805306355;
LABEL_327:
                                                                                          v658 = v16;
                                                                                          v677 = 0LL;
                                                                                          goto LABEL_328;
                                                                                        }
                                                                                        v225 = *v198 - 8LL;
                                                                                        *(_QWORD *)v689 = v225;
                                                                                        v677 = DirectUI::HAlloc((DirectUI *)v225);
                                                                                        v226 = (DirectUI *)v677;
                                                                                        if ( !v677 )
                                                                                        {
LABEL_326:
                                                                                          v16 = -805306367;
                                                                                          goto LABEL_327;
                                                                                        }
                                                                                        v227 = (unsigned __int8 *)lpMem;
                                                                                        v228 = 0;
                                                                                        v669 = 0;
                                                                                        v678 = 0x7F1137FAB69605ELL;
                                                                                        ullAugend = (size_t)lpMem;
                                                                                        Size = (SIZE_T)v677;
                                                                                        v229 = v225 & 7;
                                                                                        if ( (v225 & 7) != 0 )
                                                                                        {
                                                                                          v230 = 0;
                                                                                          v679[0] = 0;
                                                                                          uAugend = 0;
                                                                                          v231 = 0;
                                                                                          do
                                                                                          {
                                                                                            v232 = *v227++;
                                                                                            v663 = 8 * v230;
                                                                                            if ( (unsigned int)v230 >= 4 )
                                                                                            {
                                                                                              v233 = (v232 << (56 - v663)) | v679[0];
                                                                                              v679[0] = v233;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v233 = v679[0];
                                                                                              v231 |= v232 << (24 - v663);
                                                                                            }
                                                                                            ++v230;
                                                                                          }
                                                                                          while ( v230 < (int)v229 );
                                                                                          uAugend = v231;
                                                                                          ullAugend = (size_t)v227;
                                                                                          puResult = 0;
                                                                                          v234 = v233 ^ 0x699A899C;
                                                                                          v235 = v231 ^ 0x92F65A5;
                                                                                          v236 = v231 ^ 0x92F65A5;
                                                                                          v237 = v234;
                                                                                          if ( (v225 & 7) != 0 )
                                                                                          {
                                                                                            v238 = v677;
                                                                                            do
                                                                                            {
                                                                                              dwBytes = (SIZE_T)(v238 + 1);
                                                                                              if ( puResult >= 4 )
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
                                                                                              ++puResult;
                                                                                              v238 = (_BYTE *)dwBytes;
                                                                                            }
                                                                                            while ( (int)puResult < (int)v229 );
                                                                                            Size = dwBytes;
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
                                                                                          v227 = (unsigned __int8 *)ullAugend;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v240 = 0;
                                                                                          uAugend = 0;
                                                                                          v235 = 0;
                                                                                          v679[0] = -1;
                                                                                        }
                                                                                        if ( v225 >> 3 )
                                                                                        {
                                                                                          v241 = HIDWORD(v678);
                                                                                          v242 = (_BYTE *)Size;
                                                                                          v243 = v679[0];
                                                                                          v244 = uAugend;
                                                                                          v660 = WORD2(v678);
                                                                                          v664 = 24670;
                                                                                          v245 = v225 >> 3;
                                                                                          do
                                                                                          {
                                                                                            v246 = v227[3] | ((v227[2] | (((*v227 << 8) | v227[1]) << 8)) << 8);
                                                                                            v247 = v235 ^ v246;
                                                                                            v248 = v227[7] | ((v227[6] | ((v227[5] | (v227[4] << 8)) << 8)) << 8);
                                                                                            ullAugend = (size_t)(v227 + 8);
                                                                                            v249 = v240 ^ v248 ^ v241 ^ v235 ^ v246 ^ 0xAB69605E;
                                                                                            v250 = v247 ^ (__ROR4__(v249, 22) + v660 * __ROR4__(v249 + 1419157410, 27));
                                                                                            v251 = v249 ^ (WORD1(v678) * __ROR4__(v250 + v241, 9) - __ROR4__(v250, 30));
                                                                                            v252 = v250 ^ (v664 * (v251 - v660) - (v251 >> 13));
                                                                                            v253 = v251 ^ (HIWORD(v678) * __ROR4__(WORD1(v678) ^ v252, 26) - __ROR4__(v252, 30));
                                                                                            v254 = v252 ^ (v241 - (v253 ^ 0xAB69605E));
                                                                                            v255 = v253 ^ (WORD1(v678) * (v254 ^ v660)) ^ __ROR4__(v254, 6);
                                                                                            v256 = v254 ^ (__ROR4__(v255, 30) + v664 * __ROR4__(v255 + v241, 15));
                                                                                            v257 = v255 ^ (HIWORD(v678) * __ROR4__(v256 + 1419157410, 14) - __ROR4__(v256, 24));
                                                                                            v258 = v256 ^ __ROR4__(v257, 10) ^ (v660 * __ROR4__(v257 ^ 0xAB69605E, 12));
                                                                                            v259 = v258 ^ (HIWORD(v678) * (v664 + __ROR4__(~(v257 ^ (v258 >> 10) ^ (WORD1(v678) * (v258 ^ HIWORD(v678)))), 5)));
                                                                                            v260 = v257 ^ (v258 >> 10) ^ (WORD1(v678) * (v258 ^ HIWORD(v678))) ^ (v259 - HIWORD(v678)) ^ 0xAB69605E;
                                                                                            v261 = v259 ^ ((v260 >> 2) + v660 * __ROR4__(v260 ^ HIWORD(v678), 30));
                                                                                            v262 = v260 ^ (__ROR4__(v261, 25) + WORD1(v678) * __ROR4__(v261 - v241, 6));
                                                                                            v263 = v261 ^ (v664 * (v262 ^ v660) + __ROR4__(v262, 9));
                                                                                            v264 = v262 ^ (__ROR4__(v263, 25) + HIWORD(v678) * __ROR4__(v263 ^ WORD1(v678), 27));
                                                                                            v265 = v241 ^ v263 ^ v264 ^ 0xAB69605E;
                                                                                            v266 = v264 ^ (v660 * (__ROR4__(v265, 3) - WORD1(v678)));
                                                                                            v267 = v265 ^ (v664 * __ROR4__(v266 - v241, 1) - __ROR4__(v266, 6));
                                                                                            v268 = v266 ^ (__ROR4__(v267, 18) + HIWORD(v678) * __ROR4__(v267 - 1419157410, 29));
                                                                                            v227 = (unsigned __int8 *)ullAugend;
                                                                                            v229 = v267 ^ (v660 * __ROR4__(v268 - 1419157410, 17) - __ROR4__(v268, 14));
                                                                                            v269 = v268 ^ ((unsigned int)v229 >> 3) ^ (WORD1(v678) * (v229 ^ v664));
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
                                                                                          v228 = v669;
                                                                                          v91 = (unsigned int *)v671;
                                                                                          v81 = (unsigned __int8 *)Src;
                                                                                          v186 = v668;
                                                                                          v226 = (DirectUI *)v677;
                                                                                          v225 = *(_QWORD *)v689;
                                                                                        }
                                                                                        for ( mm = 0LL; mm < v225; ++mm )
                                                                                        {
                                                                                          v228 ^= *((_BYTE *)v226 + mm);
                                                                                        }
                                                                                        if ( v228 != *(_QWORD *)((char *)lpMem + v225) )
                                                                                        {
                                                                                          DirectUI::HFree(
                                                                                            v226,
                                                                                            (void *)v229);
                                                                                          goto LABEL_326;
                                                                                        }
                                                                                        v668 = v186;
                                                                                        v664 = 0;
                                                                                        v671 = (ULONGLONG)v226;
                                                                                        if ( (unsigned int)v225 < 4 )
                                                                                        {
LABEL_359:
                                                                                          v295 = STATUS_DATA_ERROR;
LABEL_365:
                                                                                          v16 = v295 | 0x10000000;
                                                                                          v658 = v16;
LABEL_328:
                                                                                          if ( !v81 )
                                                                                          {
                                                                                            goto LABEL_330;
                                                                                          }
                                                                                          goto LABEL_329;
                                                                                        }
                                                                                        v295 = RtlULongLongAdd(
                                                                                                 (ULONGLONG)v226,
                                                                                                 4uLL,
                                                                                                 &v671);
                                                                                        if ( v295 >= 0 )
                                                                                        {
                                                                                          v295 = RtlUIntAdd(
                                                                                                   0,
                                                                                                   v296,
                                                                                                   &v664);
                                                                                          if ( v295 >= 0 )
                                                                                          {
                                                                                            if ( v689[0] - v664 < 4 )
                                                                                            {
                                                                                              goto LABEL_363;
                                                                                            }
                                                                                            v679[0] = *(_DWORD *)v671;
                                                                                            v295 = RtlULongLongAdd(
                                                                                                     v671,
                                                                                                     4uLL,
                                                                                                     &v671);
                                                                                            if ( v295 < 0 )
                                                                                            {
                                                                                              goto LABEL_364;
                                                                                            }
                                                                                            v295 = RtlUIntAdd(
                                                                                                     v664,
                                                                                                     v299,
                                                                                                     &v664);
                                                                                            if ( v295 < 0 )
                                                                                            {
                                                                                              goto LABEL_364;
                                                                                            }
                                                                                            if ( v689[0] - v664 < v679[0] )
                                                                                            {
LABEL_363:
                                                                                              v295 = STATUS_DATA_ERROR;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v295 = RtlUIntAdd(v664, v679[0], &v664);
                                                                                              if ( v295 >= 0 )
                                                                                              {
                                                                                                pcchLength = v300;
                                                                                                if ( (unsigned __int64)v677 + v689[0] >= v300 + v671 )
                                                                                                {
                                                                                                  v301 = (const void *)v671;
                                                                                                  if ( (unsigned __int64)v677 + v689[0] - v300 - v671 < 8 )
                                                                                                  {
                                                                                                    v689[0] = *(_DWORD *)v677;
                                                                                                    Size = 0LL;
                                                                                                    lpMem = 0LL;
                                                                                                    ullAugend = 0LL;
                                                                                                    puResult = 0;
                                                                                                    if ( v671 )
                                                                                                    {
                                                                                                      v295 = RtlULongLongAdd(v671, v300, &Size);
                                                                                                      v673 = v303;
                                                                                                      v667 = v304;
                                                                                                      v668 = v186;
                                                                                                      if ( v295 < 0 )
                                                                                                      {
LABEL_393:
                                                                                                        v313 = v670;
LABEL_394:
                                                                                                        if ( v295 < 0 || v689[0] == v313 )
                                                                                                        {
                                                                                                          goto LABEL_365;
                                                                                                        }
                                                                                                        goto LABEL_359;
                                                                                                      }
                                                                                                      v305 = Size;
                                                                                                      v306 = v302;
                                                                                                      while ( v306 < v305 )
                                                                                                      {
                                                                                                        v295 = RtlULongLongAdd(v306, 4uLL, (ULONGLONG *)&lpMem);
                                                                                                        if ( v295 < 0 )
                                                                                                        {
                                                                                                          goto LABEL_393;
                                                                                                        }
                                                                                                        if ( (unsigned __int64)lpMem > v308 )
                                                                                                        {
                                                                                                          goto LABEL_382;
                                                                                                        }
                                                                                                        v309 = *v307;
                                                                                                        v663 = 0;
                                                                                                        v295 = RtlUIntAdd(4u, v309, &v663);
                                                                                                        if ( v295 < 0 )
                                                                                                        {
                                                                                                          goto LABEL_365;
                                                                                                        }
                                                                                                        v295 = RtlULongLongAdd(v310, v663, &ullAugend);
                                                                                                        if ( v295 < 0 )
                                                                                                        {
                                                                                                          goto LABEL_393;
                                                                                                        }
                                                                                                        v306 = ullAugend;
                                                                                                        if ( ullAugend > v305 )
                                                                                                        {
                                                                                                          goto LABEL_382;
                                                                                                        }
                                                                                                        ++puResult;
                                                                                                      }
                                                                                                      if ( v306 != v305 )
                                                                                                      {
LABEL_382:
                                                                                                        v295 = STATUS_INVALID_PARAMETER;
                                                                                                        goto LABEL_365;
                                                                                                      }
                                                                                                      v301 = (const void *)v671;
                                                                                                      v300 = pcchLength;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                      v295 = 0;
                                                                                                      v673 = v298;
                                                                                                      v667 = v297;
                                                                                                      v668 = v186;
                                                                                                    }
                                                                                                    v311 = 0LL;
                                                                                                    if ( v679[0] )
                                                                                                    {
                                                                                                      v312 = GetProcessHeap();
                                                                                                      v311 = HeapAlloc(v312, 8u, pcchLength);
                                                                                                      if ( !v311 )
                                                                                                      {
                                                                                                        v295 = STATUS_NO_MEMORY;
                                                                                                        goto LABEL_365;
                                                                                                      }
                                                                                                      v301 = (const void *)v671;
                                                                                                      v295 = 0;
                                                                                                      v300 = pcchLength;
                                                                                                    }
                                                                                                    if ( v301 )
                                                                                                    {
                                                                                                      memcpy_0(v311, v301, v300);
                                                                                                    }
                                                                                                    v313 = puResult;
                                                                                                    v670 = puResult;
                                                                                                    v672 = (ULONGLONG)v311;
                                                                                                    goto LABEL_394;
                                                                                                  }
                                                                                                }
                                                                                                v295 = STATUS_DATA_ERROR;
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
LABEL_364:
                                                                                        v668 = v186;
                                                                                        v667 = v297;
                                                                                        v673 = v298;
                                                                                        goto LABEL_365;
                                                                                      }
LABEL_295:
                                                                                      v667 = (ULONGLONG)v195;
                                                                                      v668 = v186;
                                                                                      Src = v81;
                                                                                      v671 = (ULONGLONG)v91;
                                                                                      v198 = (unsigned int *)v673;
                                                                                      goto LABEL_296;
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
LABEL_268:
                                                                          v16 = -805306306;
                                                                          v668 = v186;
                                                                          v658 = -805306306;
                                                                          v667 = (ULONGLONG)v195;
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
                                                              v168 = v693;
                                                              dwBytes = *((_QWORD *)v693 + 1);
                                                              if ( dwBytes )
                                                              {
                                                                v169 = GetProcessHeap();
                                                                HeapFree(v169, 0, (LPVOID)dwBytes);
                                                                v168[1] = 0LL;
                                                              }
                                                              dwBytes = v168[3];
                                                              if ( dwBytes )
                                                              {
                                                                v170 = GetProcessHeap();
                                                                HeapFree(v170, 0, (LPVOID)dwBytes);
                                                                v168[3] = 0LL;
                                                              }
                                                              dwBytes = v168[5];
                                                              if ( dwBytes )
                                                              {
                                                                v171 = GetProcessHeap();
                                                                HeapFree(v171, 0, (LPVOID)dwBytes);
                                                                v168[5] = 0LL;
                                                              }
                                                              v172 = GetProcessHeap();
                                                              HeapFree(v172, 0, v168);
                                                            }
                                                            else
                                                            {
                                                              v149 = -1073741801;
                                                            }
                                                            v150 = (SIZE_T *)ullAugend;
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
                                      v696 = 0;
                                      v697 = 0;
                                      if ( v16 < 0 )
                                      {
                                        goto LABEL_493;
                                      }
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
                                {
                                  goto LABEL_490;
                                }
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
  v354 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v355 = GetProcessHeap();
    HeapFree(v355, 0, v354);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  v356 = (void *)v672;
  if ( v672 )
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
  if ( v697 )
  {
    v667 = 0LL;
    *(_OWORD *)v688 = 0LL;
    v361 = 0LL;
    v362 = GetProcessHeap();
    v363 = HeapAlloc(v362, 8u, 0xA0uLL);
    v695 = v363;
    v364 = v363;
    if ( !v363 )
    {
LABEL_516:
      v375 = (_DWORD *)v667;
LABEL_517:
      v376 = *(void **)&v688[2];
      *(_QWORD *)v688 = 0LL;
      if ( *(_QWORD *)&v688[2] )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v376);
        *(_QWORD *)&v688[2] = 0LL;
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
    v684 = HeapAlloc(v365, 8u, 8uLL);
    if ( !v684 )
    {
      goto LABEL_515;
    }
    v361 = v684;
    *v684 = qword_180724108;
    dwBytes = __rdtsc();
    v665 = 0;
    v663 = 0;
    if ( RtlUIntAdd(4u, 4u, &v663) < 0 )
    {
      goto LABEL_515;
    }
    if ( RtlUIntAdd(0, v663, &v665) < 0 )
    {
      goto LABEL_515;
    }
    v663 = 0;
    if ( RtlUIntAdd(4u, 0xA0u, &v663) < 0 )
    {
      goto LABEL_515;
    }
    v366 = RtlUIntAdd(v665, v663, &v665);
    if ( (v367 | v366) < 0 )
    {
      goto LABEL_515;
    }
    v663 = 0;
    if ( RtlUIntAdd(4u, 8u, &v663) < 0 )
    {
      goto LABEL_515;
    }
    v368 = RtlUIntAdd(v665, v663, &v665);
    if ( (v369 | v368) < 0 )
    {
      goto LABEL_515;
    }
    v663 = 0;
    if ( RtlUIntAdd(4u, 8u, &v663) < 0 )
    {
      goto LABEL_515;
    }
    v370 = RtlUIntAdd(v665, v663, &v665);
    if ( (v371 | v370) < 0 )
    {
      goto LABEL_515;
    }
    v688[1] = v665;
    v372 = v665;
    v373 = GetProcessHeap();
    v374 = HeapAlloc(v373, 8u, v372);
    if ( !v374 )
    {
      goto LABEL_515;
    }
    *(_QWORD *)&v688[2] = v374;
    LODWORD(v694) = 0;
    v693 = 0LL;
    v688[0] = 0;
    v683 = (ULONGLONG)v374;
    if ( RtlULongLongAdd((ULONGLONG)v374, 4uLL, &v694) < 0
      || (unsigned __int64)(v381 + 2) > *(_QWORD *)&v688[2] + (unsigned __int64)v688[1] )
    {
      goto LABEL_515;
    }
    v382 = (_DWORD *)v694;
    *v381 = 4;
    *v382 = 4;
    v383 = 0;
    v384 = *(UINT **)&v688[2];
    v385 = v688[0] + 1;
    LODWORD(v694) = 0;
    ++v688[0];
    v693 = 0LL;
    if ( *(_QWORD *)&v688[2] )
    {
      v683 = *(_QWORD *)&v688[2];
      while ( 1 )
      {
        puResult = v383;
        if ( v383 >= v385 )
        {
          break;
        }
        v386 = *v384;
        v663 = 0;
        v358 = v364;
        if ( RtlUIntAdd(4u, v386, &v663) < 0 || RtlULongLongAdd(v387, v663, &v683) < 0 )
        {
          goto LABEL_516;
        }
        v384 = (UINT *)v683;
        v383 = puResult + 1;
        v361 = v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v384, 4uLL, &v694) < 0
        || (unsigned __int64)(v388 + 41) > *(_QWORD *)&v688[2] + (unsigned __int64)v688[1] )
      {
        goto LABEL_515;
      }
      v389 = (_OWORD *)v694;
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
      v663 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v663) < 0 || RtlUIntAdd(v688[1], v663, &v688[1]) < 0 )
      {
        goto LABEL_515;
      }
    }
    v390 = 0;
    v391 = *(UINT **)&v688[2];
    v392 = v688[0] + 1;
    LODWORD(v694) = 0;
    ++v688[0];
    v693 = 0LL;
    if ( *(_QWORD *)&v688[2] )
    {
      v683 = *(_QWORD *)&v688[2];
      while ( 1 )
      {
        puResult = v390;
        if ( v390 >= v392 )
        {
          break;
        }
        v393 = *v391;
        v663 = 0;
        v358 = v364;
        if ( RtlUIntAdd(4u, v393, &v663) < 0 || RtlULongLongAdd(v394, v663, &v683) < 0 )
        {
          goto LABEL_516;
        }
        v391 = (UINT *)v683;
        v390 = puResult + 1;
        v361 = v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v391, 4uLL, &v694) < 0
        || (unsigned __int64)(v395 + 3) > *(_QWORD *)&v688[2] + (unsigned __int64)v688[1] )
      {
        goto LABEL_515;
      }
      v396 = (_QWORD *)v694;
      *v395 = 8;
      *v396 = *v361;
    }
    else
    {
      v663 = 0;
      if ( RtlUIntAdd(4u, 8u, &v663) < 0 || RtlUIntAdd(v688[1], v663, &v688[1]) < 0 )
      {
        goto LABEL_515;
      }
    }
    v397 = 0;
    v398 = *(UINT **)&v688[2];
    v399 = v688[0] + 1;
    LODWORD(v694) = 0;
    ++v688[0];
    v693 = 0LL;
    if ( *(_QWORD *)&v688[2] )
    {
      v683 = *(_QWORD *)&v688[2];
      while ( 1 )
      {
        puResult = v397;
        if ( v397 >= v399 )
        {
          break;
        }
        v400 = *v398;
        v663 = 0;
        v358 = v364;
        if ( RtlUIntAdd(4u, v400, &v663) < 0 || RtlULongLongAdd(v401, v663, &v683) < 0 )
        {
          goto LABEL_516;
        }
        v398 = (UINT *)v683;
        v397 = puResult + 1;
        v361 = v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v398, 4uLL, &v694) < 0
        || (unsigned __int64)(v402 + 3) > *(_QWORD *)&v688[2] + (unsigned __int64)v688[1] )
      {
        goto LABEL_515;
      }
      v403 = (_QWORD *)v694;
      v404 = dwBytes;
      *v402 = 8;
      *v403 = v404;
    }
    else
    {
      v663 = 0;
      if ( RtlUIntAdd(4u, 8u, &v663) < 0 || RtlUIntAdd(v688[1], v663, &v688[1]) < 0 )
      {
        goto LABEL_515;
      }
    }
    ++v688[0];
    v663 = 0;
    if ( RtlUIntAdd(4u, 4u, &v663) < 0
      || (puResult = v663, v663 = 0, RtlUIntAdd(v405, 8u, &v663) < 0)
      || RtlUIntAdd(v406, v663, &puResult) < 0 )
    {
LABEL_515:
      v358 = v364;
      goto LABEL_516;
    }
    v668 = 0LL;
    uAugend = puResult;
    dwBytes = __rdtsc();
    v692 = 8;
    v670 = 0;
    v407 = RtlUIntAdd(8u, v688[1], &v692);
    if ( v407 < 0 )
    {
      uAugend = v409;
    }
    else
    {
      v410 = (v692 + 7) & 0xFFFFFFF8;
      if ( v410 < v692 )
      {
        goto LABEL_515;
      }
      v692 = (v692 + 7) & 0xFFFFFFF8;
      v411 = v410;
      v412 = GetProcessHeap();
      v413 = HeapAlloc(v412, 8u, v411);
      v693 = v413;
      v414 = (char *)v413;
      if ( !v413 )
      {
        goto LABEL_515;
      }
      ullAugend = (size_t)v413;
      *v413 = v688[0];
      puResult = RtlULongLongAdd((ULONGLONG)v413, 4uLL, &ullAugend);
      if ( (puResult & 0x80000000) == 0 )
      {
        v416 = ullAugend;
        *(_DWORD *)ullAugend = v688[1];
        puResult = RtlULongLongAdd(v416, v415, &ullAugend);
        if ( (puResult & 0x80000000) == 0 )
        {
          *(_QWORD *)&v414[v692 - 8] = dwBytes;
          memcpy_0((void *)ullAugend, *(const void **)&v688[2], v688[1]);
          v417 = v692;
          v408 = v414;
          v407 = puResult;
          v670 = v692;
          v668 = v414;
          goto LABEL_577;
        }
        v414 = (char *)v693;
      }
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v414);
      v408 = v668;
      v407 = puResult;
    }
    v417 = (unsigned int)v408;
LABEL_577:
    puResult = 0;
    v419 = 0LL;
    v673 = 0LL;
    v420 = 0LL;
    v686 = 0LL;
    v421 = v407 | 0x10000000;
    v671 = 0LL;
    v682 = 0LL;
    if ( v421 < 0 )
    {
LABEL_653:
      v501 = v421;
      goto LABEL_654;
    }
    if ( !v408 )
    {
      v361 = v684;
      goto LABEL_515;
    }
    if ( !v417
      || (ullAugend = v417,
          Src = (void *)(v417 + 8LL),
          *(_QWORD *)v679 = DirectUI::HAlloc((DirectUI *)Src),
          (v422 = *(_QWORD *)v679) == 0) )
    {
      v501 = -805306367;
      goto LABEL_655;
    }
    v423 = 0;
    v424 = 0LL;
    v672 = 0LL;
    v669 = 0;
    if ( v670 )
    {
      do
      {
        v423 ^= *((_BYTE *)v668 + v424++);
      }
      while ( v424 < ullAugend );
      v669 = v423;
    }
    v677 = (LPVOID)0xC81ECB17B1B54A58LL;
    pcchLength = (size_t)v668;
    v683 = *(_QWORD *)v679;
    v425 = ullAugend & 7;
    if ( (ullAugend & 7) != 0 )
    {
      v426 = 0;
      v427 = 0;
      v664 = 0;
      v670 = 0;
      v428 = (unsigned __int8 *)pcchLength;
      do
      {
        v429 = *v428++;
        v663 = 8 * v427;
        if ( v427 >= 4 )
        {
          v430 = v670;
          v426 |= v429 << (56 - v663);
        }
        else
        {
          v430 = (v429 << (24 - v663)) | v670;
          v670 = v430;
        }
        ++v427;
      }
      while ( (int)v427 < v425 );
      pcchLength = (size_t)v428;
      v664 = v426;
      v665 = 0;
      v431 = v430 ^ 0xB17A307A;
      v432 = v426 ^ 0x42F6B18D;
      v433 = v430 ^ 0xB17A307A;
      v434 = v432;
      if ( (ullAugend & 7) != 0 )
      {
        v435 = *(_BYTE **)v679;
        do
        {
          dwBytes = (SIZE_T)(v435 + 1);
          if ( v665 >= 4 )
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
          ++v665;
          v435 = (_BYTE *)dwBytes;
        }
        while ( (int)v665 < v425 );
        v683 = dwBytes;
      }
      if ( (unsigned int)v425 <= 4 )
      {
        v437 = 0;
        if ( (unsigned int)v425 < 4 )
        {
          v431 = v431 >> (32 - 8 * v425) << (32 - 8 * v425);
        }
      }
      else
      {
        v437 = v432 >> (64 - 8 * v425) << (64 - 8 * v425);
      }
    }
    else
    {
      v431 = 0;
      v670 = 0;
      v437 = -1;
      v664 = 0;
    }
    if ( ullAugend >> 3 )
    {
      v438 = ullAugend >> 3;
      v439 = (unsigned __int8 *)pcchLength;
      v440 = (_BYTE *)v683;
      v441 = v664;
      v689[0] = WORD1(v677);
      v663 = HIWORD(v677);
      v442 = v670;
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
        v451 = HIDWORD(v677) ^ v449;
        v452 = v448 ^ (__ROR4__(v451, 7) + WORD1(v677) * v450);
        v453 = v451 ^ (WORD2(v677) * __ROR4__(v452 - 1313519016, 9) - __ROR4__(v452, 10));
        v454 = v452 ^ (__ROR4__(v453, 27) + HIWORD(v677) * __ROR4__(WORD2(v677) ^ v453, 28));
        v455 = v453 ^ (HIDWORD(v677) - (v454 ^ 0xB1B54A58));
        v456 = v454 ^ (WORD1(v677) * (v455 - 19032) - (v455 >> 6));
        v457 = v455 ^ (19032 * (WORD2(v677) ^ __ROR4__(v456, 15)));
        v458 = v456 ^ (WORD2(v677) * (HIWORD(v677) + __ROR4__(~v457, 3)));
        v459 = v457 ^ (v458 - 19032 - HIDWORD(v677));
        v460 = v458 ^ (v689[0] * (v663 ^ v459)) ^ __ROR4__(v459, 10);
        v461 = v459 ^ __ROR4__(v460, 3) ^ (WORD2(v677) * __ROR4__(v460 ^ 0x4A58, 26));
        v462 = v460 ^ (19032 * (__ROR4__(v461, 15) - HIWORD(v677)));
        v463 = v461 ^ ((v462 ^ (v462 >> 14)) >> 1) ^ (19032 * (v663 ^ v462)) ^ (19032 * __ROR4__(v462 - WORD2(v677), 29));
        v464 = v462 ^ (WORD1(v677) * (v463 - WORD2(v677)) - (v463 >> 13));
        v465 = v463 ^ __ROR4__(v464, 11) ^ (WORD2(v677) * __ROR4__(-1313519016 - v464, 9));
        v466 = v464 ^ (v465 + 1313519016 - HIWORD(v677));
        v467 = v465 ^ (19032 * (v466 ^ WORD1(v677)) - __ROR4__(v466, 7));
        v468 = v466 ^ (WORD1(v677) * __ROR4__(v467 ^ HIWORD(v677), 28) - __ROR4__(v467, 16));
        v469 = v467 ^ (__ROR4__(v468, 4) + WORD2(v677) * __ROR4__(-1313519016 - v468, 10));
        v470 = v468 ^ __ROR4__(v469, 9) ^ (HIWORD(v677) * __ROR4__(v469 + 1313519016, 4));
        v471 = v469 ^ (19032 * __ROR4__(v470 ^ HIDWORD(v677), 24) - __ROR4__(v470, 30));
        v472 = v470 ^ (WORD1(v677) * __ROR4__(HIDWORD(v677) - v471, 11) - __ROR4__(v471, 12));
        v473 = v472 ^ v441;
        v441 = v447;
        v474 = v471 ^ (v472 >> 8) ^ (WORD2(v677) * (v472 ^ WORD1(v677)));
        v431 = v474 ^ v442;
        v440[3] = v474 ^ v442;
        v437 = HIDWORD(v677) ^ v474 ^ v473 ^ 0xB1B54A58;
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
      v423 = v669;
      v420 = (unsigned int *)v671;
      v16 = v658;
      v419 = (unsigned int *)v671;
      v364 = v695;
      v422 = *(_QWORD *)v679;
    }
    *(_QWORD *)(v422 + ullAugend) = v423;
    v475 = GetProcessHeap();
    v476 = HeapAlloc(v475, 8u, 0x30uLL);
    if ( !v476 )
    {
      v665 = -1073741801;
      goto LABEL_622;
    }
    *(_DWORD *)v476 = (_DWORD)Src;
    v477 = GetProcessHeap();
    v478 = HeapAlloc(v477, 8u, (unsigned int)Src);
    if ( !v478 )
    {
      goto LABEL_612;
    }
    v476[1] = v478;
    memcpy_0(v478, *(const void **)v679, (unsigned int)Src);
    *((_DWORD *)v476 + 4) = 160;
    v479 = GetProcessHeap();
    v480 = HeapAlloc(v479, 8u, 0xA0uLL);
    if ( !v480 )
    {
      goto LABEL_612;
    }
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
      v665 = 0;
      v488 = (ULONGLONG)v476;
    }
    else
    {
LABEL_612:
      v483 = v476[1];
      v665 = -1073741801;
      dwBytes = v483;
      if ( v483 )
      {
        v484 = GetProcessHeap();
        HeapFree(v484, 0, (LPVOID)dwBytes);
        v476[1] = 0LL;
      }
      dwBytes = v476[3];
      if ( dwBytes )
      {
        v485 = GetProcessHeap();
        HeapFree(v485, 0, (LPVOID)dwBytes);
        v476[3] = 0LL;
      }
      dwBytes = v476[5];
      if ( dwBytes )
      {
        v486 = GetProcessHeap();
        HeapFree(v486, 0, (LPVOID)dwBytes);
        v476[5] = 0LL;
      }
      v487 = GetProcessHeap();
      HeapFree(v487, 0, v476);
      if ( (v665 & 0x80000000) != 0 )
      {
LABEL_622:
        v489 = v668;
        v490 = GetProcessHeap();
        HeapFree(v490, 0, *(LPVOID *)v679);
        v491 = v672;
        if ( v672 )
        {
          dwBytes = *(_QWORD *)(v672 + 8);
          if ( dwBytes )
          {
            v492 = GetProcessHeap();
            HeapFree(v492, 0, (LPVOID)dwBytes);
            v491 = v672;
            *(_QWORD *)(v672 + 8) = 0LL;
          }
          dwBytes = *(_QWORD *)(v491 + 24);
          if ( dwBytes )
          {
            v493 = GetProcessHeap();
            HeapFree(v493, 0, (LPVOID)dwBytes);
            v491 = v672;
            *(_QWORD *)(v672 + 24) = 0LL;
          }
          dwBytes = *(_QWORD *)(v491 + 40);
          if ( dwBytes )
          {
            v494 = GetProcessHeap();
            HeapFree(v494, 0, (LPVOID)dwBytes);
            *(_QWORD *)(v672 + 40) = 0LL;
          }
          v495 = GetProcessHeap();
          HeapFree(v495, 0, (LPVOID)v672);
        }
        v496 = v665 | 0x10000000;
        if ( (v665 & 0x80000000) != 0 )
        {
          v668 = v489;
          goto LABEL_847;
        }
        v497 = *v419;
        v664 = 4;
        v670 = 0;
        v679[0] = RtlUIntAdd(4u, v497, &v664);
        if ( (v679[0] & 0x80000000) != 0
          || (v679[0] = RtlUIntAdd(v664, 4u, &v664), (v679[0] & 0x80000000) != 0)
          || (v679[0] = RtlUIntAdd(v664, v419[4], &v664), (v679[0] & 0x80000000) != 0)
          || (v679[0] = RtlUIntAdd(v664, 4u, &v664), (v679[0] & 0x80000000) != 0)
          || (v679[0] = RtlUIntAdd(v664, v419[8], &v664), (v679[0] & 0x80000000) != 0) )
        {
          v504 = v679[0];
        }
        else
        {
          v498 = v664;
          v499 = GetProcessHeap();
          dwBytes = (SIZE_T)HeapAlloc(v499, 8u, v498);
          v500 = (void *)dwBytes;
          if ( !dwBytes )
          {
LABEL_637:
            v501 = -805306345;
            goto LABEL_654;
          }
          *(_DWORD *)dwBytes = *v419;
          v672 = (ULONGLONG)v500;
          v679[0] = RtlULongLongAdd((ULONGLONG)v500, 4uLL, &v672);
          if ( (v679[0] & 0x80000000) != 0 )
          {
            goto LABEL_645;
          }
          memcpy_0((void *)v672, *((const void **)v419 + 1), *v419);
          v679[0] = RtlULongLongAdd(v672, *v419, &v672);
          if ( (v679[0] & 0x80000000) != 0 )
          {
            goto LABEL_645;
          }
          v502 = v672;
          *(_DWORD *)v672 = v419[4];
          v679[0] = RtlULongLongAdd(v502, 4uLL, &v672);
          if ( (v679[0] & 0x80000000) != 0 )
          {
            goto LABEL_645;
          }
          memcpy_0((void *)v672, *((const void **)v419 + 3), v419[4]);
          v679[0] = RtlULongLongAdd(v672, v419[4], &v672);
          if ( (v679[0] & 0x80000000) != 0
            || (v503 = v672,
                *(_DWORD *)v672 = v419[8],
                v679[0] = RtlULongLongAdd(v503, 4uLL, &v672),
                (v679[0] & 0x80000000) != 0)
            || (memcpy_0((void *)v672, *((const void **)v419 + 5), v419[8]),
                v504 = RtlULongLongAdd(v672, v419[8], &v672),
                v679[0] = v504,
                v504 < 0) )
          {
LABEL_645:
            v489 = v668;
            v505 = GetProcessHeap();
            HeapFree(v505, 0, (LPVOID)dwBytes);
            v504 = v679[0];
LABEL_648:
            v496 = v504 | 0x10000000;
            if ( v496 < 0 )
            {
              goto LABEL_847;
            }
            v698 = 8;
            v506 = RtlUIntAdd(8u, uAugend, &v698) | 0x10000000;
            if ( v506 < 0 )
            {
LABEL_652:
              v421 = v506;
              goto LABEL_653;
            }
            v507 = ((unsigned __int64)v698 + 7) >> 3;
            if ( 8 * (int)v507 < v698 )
            {
              v506 = STATUS_INTEGER_OVERFLOW;
              goto LABEL_652;
            }
            v701 = 8 * v507;
            v506 = RtlUIntAdd(8 * v507, 8u, &v701);
            if ( v506 < 0 )
            {
              goto LABEL_652;
            }
            v533 = *(UINT **)&v688[2];
            v686 = v532;
            v668 = v489;
            v678 = (unsigned __int64)v419;
            if ( !*(_QWORD *)&v688[2] )
            {
              goto LABEL_688;
            }
            v678 = (unsigned __int64)v419;
            v668 = v489;
            v686 = v532;
            v670 = v531;
            if ( v688[0] <= 1 )
            {
              goto LABEL_688;
            }
            ullAugend = *(_QWORD *)&v688[2];
            for ( nn = 0; ; nn = v663 + 1 )
            {
              v663 = nn;
              if ( nn )
              {
                break;
              }
              v534 = RtlULongLongAdd((ULONGLONG)v533, 4uLL, &ullAugend);
              if ( v534 < 0 )
              {
                goto LABEL_689;
              }
              v534 = RtlULongLongAdd(ullAugend, v538, &ullAugend);
              if ( v534 < 0 )
              {
                goto LABEL_689;
              }
              v533 = (UINT *)ullAugend;
            }
            v539 = *v533;
            v534 = RtlULongLongAdd((ULONGLONG)v533, 4uLL, &ullAugend);
            if ( v534 < 0 )
            {
              goto LABEL_689;
            }
            v540 = *(_QWORD *)&v688[2];
            if ( *(_QWORD *)&v688[2] && v688[0] > 2 )
            {
              ullAugend = *(_QWORD *)&v688[2];
              for ( i1 = 0; i1 < 2; i1 = v543 + 1 )
              {
                v534 = RtlULongLongAdd(v540, 4uLL, &ullAugend);
                if ( v534 < 0 )
                {
                  goto LABEL_689;
                }
                v534 = RtlULongLongAdd(ullAugend, v542, &ullAugend);
                if ( v534 < 0 )
                {
                  goto LABEL_689;
                }
                v540 = ullAugend;
              }
              v534 = RtlULongLongAdd(v540, 4uLL, &ullAugend);
              if ( v534 >= 0 )
              {
                v665 = 4;
                v421 = RtlUIntAdd(4u, v701, &v665);
                if ( v421 < 0
                  || (v421 = RtlUIntAdd(v665, 4u, &v665), v421 < 0)
                  || (v421 = RtlUIntAdd(v665, v539, &v665), v421 < 0)
                  || (v421 = RtlUIntAdd(v665, 4u, &v665), v421 < 0)
                  || (v421 = RtlUIntAdd(v665, v544, &v665), v421 < 0) )
                {
                  v665 = 0;
                  goto LABEL_653;
                }
                if ( v665 > 0x400000 )
                {
                  v421 = -2147418113;
                  goto LABEL_653;
                }
                v535 = v665;
                v536 = GetProcessHeap();
                v420 = (unsigned int *)HeapAlloc(v536, 8u, v535);
                if ( !v420 )
                {
                  v501 = -805306345;
                  v420 = 0LL;
LABEL_654:
                  if ( !v668 )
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
                    v516 = v686;
                    if ( v686 )
                    {
                      v517 = GetProcessHeap();
                      HeapFree(v517, 0, v516);
                    }
                    if ( v420 )
                    {
                      v518 = GetProcessHeap();
                      HeapFree(v518, 0, v420);
                    }
                    v519 = v673;
                    if ( v673 )
                    {
                      v520 = (void *)*((_QWORD *)v673 + 1);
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
                    v527 = (void *)v682;
                    if ( v682 )
                    {
                      v528 = GetProcessHeap();
                      HeapFree(v528, 0, v527);
                    }
                    v546 = v501 < 0;
                    v375 = (_DWORD *)v667;
                    if ( !v546 )
                    {
                      if ( puResult )
                      {
                        if ( v667 )
                        {
                          v683 = v667;
                          if ( RtlULongLongAdd(v667, 4uLL, &v683) >= 0 )
                          {
                            v530 = (int *)v683;
                            if ( !*v375 )
                            {
                              v530 = 0LL;
                            }
                            if ( *v375 == 4 && *v530 >= 0 && v529 > 1 )
                            {
                              v649 = (size_t)v375;
                              v650 = 0;
                              ullAugend = (size_t)v375;
                              while ( !v650 )
                              {
                                if ( RtlULongLongAdd(v649, 4uLL, &ullAugend) < 0
                                  || RtlULongLongAdd(ullAugend, v651, &ullAugend) < 0 )
                                {
                                  goto LABEL_685;
                                }
                                v649 = ullAugend;
                                v650 = v652 + 1;
                              }
                              RtlULongLongAdd(v649, 4uLL, &ullAugend);
                            }
                          }
                        }
                      }
                    }
LABEL_685:
                    v361 = v684;
                    v358 = v364;
                    goto LABEL_517;
                  }
LABEL_655:
                  v508 = GetProcessHeap();
                  HeapFree(v508, 0, v668);
                  goto LABEL_656;
                }
                hModule = 0LL;
                v711 = 0LL;
                v712 = 0LL;
                if ( !v686 )
                {
                  uAugend = -2147024809;
LABEL_849:
                  v501 = uAugend;
                  goto LABEL_654;
                }
                LODWORD(v712) = v670;
                *(_QWORD *)((char *)&v712 + 4) = v665;
                *(_QWORD *)&v711 = v686;
                *((_QWORD *)&v711 + 1) = v420;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v547 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v545 = v547(134LL, &v711) | 0x10000000;
                  if ( v545 >= 0 )
                  {
                    v548 = DWORD1(v712);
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
                    uAugend = -2147467259;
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
                  uAugend = v545;
                  goto LABEL_849;
                }
                v548 = v665;
LABEL_728:
                uAugend = 0;
                v672 = (ULONGLONG)v420;
                if ( v548 < 4 )
                {
LABEL_729:
                  v501 = -805306306;
                  goto LABEL_654;
                }
                v550 = RtlULongLongAdd((ULONGLONG)v420, 4uLL, &v672);
                if ( v550 >= 0 )
                {
                  v550 = RtlUIntAdd(0, v549, &uAugend);
                  if ( v550 < 0 )
                  {
                    goto LABEL_770;
                  }
                  v552 = *v420;
                  v689[0] = v552;
                  if ( v551 - uAugend < (unsigned int)v552 )
                  {
                    goto LABEL_729;
                  }
                  Size = v672;
                  v683 = v552;
                  v550 = RtlULongLongAdd(v672, (unsigned int)v552, &v672);
                  if ( v550 >= 0 )
                  {
                    v550 = RtlUIntAdd(uAugend, v553, &uAugend);
                    if ( v550 >= 0 )
                    {
                      if ( v554 - uAugend < 4 )
                      {
                        goto LABEL_729;
                      }
                      v663 = *(_DWORD *)v672;
                      v550 = RtlULongLongAdd(v672, 4uLL, &v672);
                      if ( v550 >= 0 )
                      {
                        v550 = RtlUIntAdd(uAugend, v555, &uAugend);
                        if ( v550 >= 0 )
                        {
                          if ( v556 - uAugend < (unsigned int)v557 )
                          {
                            goto LABEL_729;
                          }
                          pcchLength = v672;
                          lpMem = v557;
                          v550 = RtlULongLongAdd(v672, (unsigned int)v557, &v672);
                          if ( v550 >= 0 )
                          {
                            v550 = RtlUIntAdd(uAugend, v558, &uAugend);
                            if ( v550 >= 0 )
                            {
                              if ( v559 - uAugend < 4 )
                              {
                                goto LABEL_729;
                              }
                              v670 = *(_DWORD *)v672;
                              v550 = RtlULongLongAdd(v672, 4uLL, &v672);
                              if ( v550 >= 0 )
                              {
                                v550 = RtlUIntAdd(uAugend, v560, &uAugend);
                                if ( v550 >= 0 )
                                {
                                  if ( v561 - uAugend < v562 )
                                  {
                                    goto LABEL_729;
                                  }
                                  v550 = RtlUIntAdd(uAugend, v562, &uAugend);
                                  if ( v550 >= 0 )
                                  {
                                    if ( v563 != uAugend || (unsigned int)v552 + v564 + v663 + 12LL != v563 )
                                    {
                                      goto LABEL_729;
                                    }
                                    v565 = GetProcessHeap();
                                    v566 = HeapAlloc(v565, 8u, 0x30uLL);
                                    Src = v566;
                                    if ( !v566 )
                                    {
                                      goto LABEL_637;
                                    }
                                    v567 = 0LL;
                                    v673 = 0LL;
                                    if ( Size )
                                    {
                                      *v566 = v689[0];
                                      v568 = GetProcessHeap();
                                      v569 = HeapAlloc(v568, 8u, v683);
                                      if ( !v569 )
                                      {
                                        goto LABEL_759;
                                      }
                                      *((_QWORD *)Src + 1) = v569;
                                      memcpy_0(v569, (const void *)Size, v683);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      *v566 = 0;
                                      *((_QWORD *)v566 + 1) = 0LL;
                                    }
                                    if ( pcchLength )
                                    {
                                      v566[4] = v663;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, (SIZE_T)lpMem);
                                      if ( !v571 )
                                      {
                                        goto LABEL_759;
                                      }
                                      *((_QWORD *)Src + 3) = v571;
                                      memcpy_0(v571, (const void *)pcchLength, (size_t)lpMem);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      v566[4] = 0;
                                      *((_QWORD *)v566 + 3) = 0LL;
                                    }
                                    if ( v672 )
                                    {
                                      v572 = (unsigned int)v670;
                                      v566[8] = v670;
                                      v683 = v572;
                                      v573 = GetProcessHeap();
                                      v574 = HeapAlloc(v573, 8u, v683);
                                      if ( !v574 )
                                      {
LABEL_759:
                                        v575 = Src;
                                        v670 = -1073741801;
                                        v671 = (ULONGLONG)v420;
                                        dwBytes = *((_QWORD *)Src + 1);
                                        if ( dwBytes )
                                        {
                                          v576 = GetProcessHeap();
                                          HeapFree(v576, 0, (LPVOID)dwBytes);
                                          v575 = Src;
                                          *((_QWORD *)Src + 1) = 0LL;
                                        }
                                        dwBytes = v575[3];
                                        if ( dwBytes )
                                        {
                                          v577 = GetProcessHeap();
                                          HeapFree(v577, 0, (LPVOID)dwBytes);
                                          v575 = Src;
                                          *((_QWORD *)Src + 3) = 0LL;
                                        }
                                        dwBytes = v575[5];
                                        if ( dwBytes )
                                        {
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, (LPVOID)dwBytes);
                                          *((_QWORD *)Src + 5) = 0LL;
                                        }
                                        v579 = GetProcessHeap();
                                        HeapFree(v579, 0, Src);
                                        v550 = v670;
                                        if ( v670 < 0 )
                                        {
                                          v673 = 0LL;
                                          v678 = (unsigned __int64)v419;
LABEL_773:
                                          v671 = (ULONGLONG)v420;
LABEL_774:
                                          v496 = v550 | 0x10000000;
                                          if ( v550 >= 0 )
                                          {
                                            if ( !v567 || (v683 = *((_QWORD *)v567 + 1)) == 0 || !*v567 )
                                            {
                                              v501 = -805306355;
LABEL_807:
                                              v682 = 0LL;
                                              goto LABEL_654;
                                            }
                                            ullAugend = *v567 - 8LL;
                                            v682 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)ullAugend);
                                            if ( !v682 )
                                            {
LABEL_806:
                                              v501 = -805306367;
                                              goto LABEL_807;
                                            }
                                            v580 = ullAugend;
                                            v581 = 0;
                                            v582 = (unsigned __int8 *)v683;
                                            v669 = 0;
                                            v672 = 0x7F1137FAB69605ELL;
                                            pcchLength = v682;
                                            v583 = ullAugend & 7;
                                            if ( (ullAugend & 7) != 0 )
                                            {
                                              v687 = 0;
                                              v584 = 0;
                                              v670 = 0;
                                              v585 = 0;
                                              v586 = 0;
                                              do
                                              {
                                                v587 = *v582++;
                                                v663 = 8 * v584;
                                                if ( v584 >= 4 )
                                                {
                                                  v586 |= v587 << (56 - v663);
                                                }
                                                else
                                                {
                                                  v585 |= v587 << (24 - v663);
                                                }
                                                ++v584;
                                              }
                                              while ( (int)v584 < (int)v583 );
                                              v588 = (_BYTE *)pcchLength;
                                              v687 = v586;
                                              v364 = v695;
                                              v670 = v585;
                                              v589 = v585 ^ 0x92F65A5;
                                              v590 = v687 ^ 0x699A899C;
                                              v689[0] = 0;
                                              if ( (ullAugend & 7) != 0 )
                                              {
                                                v591 = v689[0];
                                                v592 = v585 ^ 0x92F65A5;
                                                v593 = v687 ^ 0x699A899C;
                                                do
                                                {
                                                  dwBytes = (SIZE_T)(v588 + 1);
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
                                                  v588 = (_BYTE *)dwBytes;
                                                }
                                                while ( (int)v591 < (int)v583 );
                                                v364 = v695;
                                                v567 = (unsigned int *)v673;
                                                pcchLength = dwBytes;
                                                v581 = v669;
                                              }
                                              if ( v583 <= 4 )
                                              {
                                                v595 = 0;
                                                if ( v583 < 4 )
                                                {
                                                  v589 = v589 >> (32 - 8 * v583) << (32 - 8 * v583);
                                                }
                                              }
                                              else
                                              {
                                                v595 = v590 >> (64 - 8 * v583) << (64 - 8 * v583);
                                              }
                                            }
                                            else
                                            {
                                              v595 = 0;
                                              v670 = 0;
                                              v589 = 0;
                                            }
                                            if ( v580 >> 3 )
                                            {
                                              v596 = HIDWORD(v672);
                                              v597 = v580 >> 3;
                                              v598 = WORD1(v672);
                                              v599 = (_BYTE *)pcchLength;
                                              v665 = 24670;
                                              v600 = v670;
                                              v601 = WORD2(v672);
                                              do
                                              {
                                                v602 = v582[3] | ((v582[2] | (((*v582 << 8) | v582[1]) << 8)) << 8);
                                                v603 = v589 ^ v602;
                                                v604 = v582[7] | ((v582[6] | ((v582[5] | (v582[4] << 8)) << 8)) << 8);
                                                dwBytes = (SIZE_T)(v582 + 8);
                                                v605 = v589 ^ v602 ^ v596 ^ v595 ^ v604 ^ 0xAB69605E;
                                                v606 = v603 ^ (__ROR4__(v605, 22)
                                                             + v601 * __ROR4__(v605 + 1419157410, 27));
                                                v607 = v605 ^ (v598 * __ROR4__(v596 + v606, 9) - __ROR4__(v606, 30));
                                                v608 = v606 ^ (v665 * (v607 - v601) - (v607 >> 13));
                                                v609 = v607 ^ (HIWORD(v672) * __ROR4__(v598 ^ v608, 26)
                                                             - __ROR4__(v608, 30));
                                                v610 = v608 ^ (v596 - (v609 ^ 0xAB69605E));
                                                v611 = v609 ^ (v598 * (v610 ^ v601)) ^ __ROR4__(v610, 6);
                                                v612 = v610 ^ (__ROR4__(v611, 30) + v665 * __ROR4__(v611 + v596, 15));
                                                v613 = v611 ^ (HIWORD(v672) * __ROR4__(v612 + 1419157410, 14)
                                                             - __ROR4__(v612, 24));
                                                v614 = v612 ^ __ROR4__(v613, 10) ^ (v601
                                                                                  * __ROR4__(v613 ^ 0xAB69605E, 12));
                                                v615 = v614 ^ (HIWORD(v672)
                                                             * (v665
                                                              + __ROR4__(
                                                                  ~(v613 ^ (v614 >> 10) ^ (WORD1(v672)
                                                                                         * (HIWORD(v672) ^ v614))),
                                                                  5)));
                                                v616 = v613 ^ (v614 >> 10) ^ (WORD1(v672) * (HIWORD(v672) ^ v614)) ^ (v615 - HIWORD(v672)) ^ 0xAB69605E;
                                                v617 = v615 ^ ((v616 >> 2) + v601 * __ROR4__(v616 ^ HIWORD(v672), 30));
                                                v618 = v616 ^ (__ROR4__(v617, 25)
                                                             + WORD1(v672) * __ROR4__(v617 - v596, 6));
                                                v619 = v617 ^ (v665 * (v601 ^ v618) + __ROR4__(v618, 9));
                                                v620 = v618 ^ (__ROR4__(v619, 25)
                                                             + HIWORD(v672) * __ROR4__(WORD1(v672) ^ v619, 27));
                                                v621 = v596 ^ v619 ^ v620 ^ 0xAB69605E;
                                                v622 = v620 ^ (v601 * (__ROR4__(v621, 3) - WORD1(v672)));
                                                v623 = v621 ^ (v665 * __ROR4__(v622 - v596, 1) - __ROR4__(v622, 6));
                                                v624 = v622 ^ (__ROR4__(v623, 18)
                                                             + HIWORD(v672) * __ROR4__(v623 - 1419157410, 29));
                                                v625 = v623 ^ (v601 * __ROR4__(v624 - 1419157410, 17)
                                                             - __ROR4__(v624, 14));
                                                v598 = WORD1(v672);
                                                v626 = v624 ^ (v625 >> 3) ^ (WORD1(v672) * (v625 ^ v665));
                                                v595 = v687 ^ v626;
                                                v582 = (unsigned __int8 *)dwBytes;
                                                v687 = v604;
                                                v589 = v600 ^ v625 ^ __ROR4__(v626, 30) ^ (v665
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
                                              v581 = v669;
                                              v16 = v658;
                                              v420 = (unsigned int *)v671;
                                              v364 = v695;
                                              v419 = (unsigned int *)v678;
                                              v567 = (unsigned int *)v673;
                                              v580 = ullAugend;
                                            }
                                            v627 = (UINT *)v682;
                                            for ( i2 = 0LL; i2 < v580; ++i2 )
                                            {
                                              v581 ^= *(_BYTE *)(i2 + v682);
                                            }
                                            if ( v581 != *(_QWORD *)(v580 + v683) )
                                            {
                                              DirectUI::HFree((DirectUI *)v682, (void *)v580);
                                              goto LABEL_806;
                                            }
                                            v673 = v567;
                                            v687 = 0;
                                            v672 = v682;
                                            if ( (unsigned int)v580 < 4 )
                                            {
LABEL_809:
                                              v629 = -1073741762;
LABEL_846:
                                              v496 = v629 | 0x10000000;
                                              goto LABEL_847;
                                            }
                                            v629 = RtlULongLongAdd(v682, 4uLL, &v672);
                                            if ( v629 >= 0 )
                                            {
                                              v629 = RtlUIntAdd(0, v630, &v687);
                                              if ( v629 >= 0 )
                                              {
                                                if ( (unsigned int)ullAugend - v687 < 4 )
                                                {
                                                  goto LABEL_844;
                                                }
                                                v665 = *(_DWORD *)v672;
                                                v629 = RtlULongLongAdd(v672, v633, &v672);
                                                if ( v629 < 0 )
                                                {
                                                  goto LABEL_845;
                                                }
                                                v629 = RtlUIntAdd(v687, v634, &v687);
                                                if ( v629 < 0 )
                                                {
                                                  goto LABEL_845;
                                                }
                                                if ( (unsigned int)ullAugend - v687 < v665 )
                                                {
                                                  goto LABEL_844;
                                                }
                                                v629 = RtlUIntAdd(v687, v665, &v687);
                                                if ( v629 >= 0 )
                                                {
                                                  pcchLength = v635;
                                                  if ( (unsigned __int64)v627 + (unsigned int)ullAugend >= v635 + v672 )
                                                  {
                                                    v636 = (const void *)v672;
                                                    if ( (unsigned __int64)v627 + (unsigned int)ullAugend - v635 - v672 < 8 )
                                                    {
                                                      v689[0] = *v627;
                                                      v683 = 0LL;
                                                      Size = 0LL;
                                                      lpMem = 0LL;
                                                      v670 = 0;
                                                      if ( v672 )
                                                      {
                                                        v629 = RtlULongLongAdd(v672, v635, &v683);
                                                        uAugend = v629;
                                                        v682 = (ULONGLONG)v627;
                                                        v673 = v567;
                                                        v668 = v638;
                                                        v686 = v639;
                                                        if ( v629 < 0 )
                                                        {
LABEL_840:
                                                          v648 = puResult;
LABEL_841:
                                                          if ( v629 < 0 || v689[0] == v648 )
                                                          {
                                                            goto LABEL_846;
                                                          }
                                                          goto LABEL_809;
                                                        }
                                                        v640 = v683;
                                                        v641 = v637;
                                                        while ( (unsigned __int64)v641 < v640 )
                                                        {
                                                          v629 = RtlULongLongAdd((ULONGLONG)v641, 4uLL, &Size);
                                                          if ( v629 < 0 )
                                                          {
                                                            goto LABEL_840;
                                                          }
                                                          if ( Size > v643 )
                                                          {
                                                            goto LABEL_829;
                                                          }
                                                          v644 = *v642;
                                                          v663 = 0;
                                                          v629 = RtlUIntAdd(4u, v644, &v663);
                                                          if ( v629 < 0 )
                                                          {
                                                            goto LABEL_846;
                                                          }
                                                          v629 = RtlULongLongAdd(v645, v663, (ULONGLONG *)&lpMem);
                                                          uAugend = v629;
                                                          if ( v629 < 0 )
                                                          {
                                                            goto LABEL_840;
                                                          }
                                                          v641 = lpMem;
                                                          if ( (unsigned __int64)lpMem > v640 )
                                                          {
                                                            goto LABEL_829;
                                                          }
                                                          ++v670;
                                                        }
                                                        if ( v641 != (LPVOID)v640 )
                                                        {
LABEL_829:
                                                          v629 = -1073741811;
                                                          goto LABEL_846;
                                                        }
                                                        v636 = (const void *)v672;
                                                        v635 = pcchLength;
                                                      }
                                                      else
                                                      {
                                                        v629 = 0;
                                                        v682 = (ULONGLONG)v627;
                                                        uAugend = 0;
                                                        v673 = v567;
                                                        v668 = v631;
                                                        v686 = v632;
                                                      }
                                                      v646 = 0LL;
                                                      if ( v665 )
                                                      {
                                                        v647 = GetProcessHeap();
                                                        v646 = HeapAlloc(v647, 8u, pcchLength);
                                                        if ( !v646 )
                                                        {
                                                          v629 = -1073741801;
                                                          goto LABEL_846;
                                                        }
                                                        v636 = (const void *)v672;
                                                        v629 = 0;
                                                        v635 = pcchLength;
                                                        uAugend = 0;
                                                      }
                                                      if ( v636 )
                                                      {
                                                        memcpy_0(v646, v636, v635);
                                                        v629 = uAugend;
                                                      }
                                                      v648 = v670;
                                                      puResult = v670;
                                                      v667 = (ULONGLONG)v646;
                                                      goto LABEL_841;
                                                    }
                                                  }
LABEL_844:
                                                  v629 = -1073741762;
                                                }
                                              }
                                            }
LABEL_845:
                                            v682 = (ULONGLONG)v627;
                                            v686 = v632;
                                            v668 = v631;
                                            v673 = v567;
                                            goto LABEL_846;
                                          }
LABEL_847:
                                          v501 = v496;
                                          goto LABEL_654;
                                        }
LABEL_771:
                                        v567 = (unsigned int *)v673;
                                        goto LABEL_774;
                                      }
                                      *((_QWORD *)Src + 5) = v574;
                                      memcpy_0(v574, (const void *)v672, v683);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      v566[8] = 0;
                                      *((_QWORD *)v566 + 5) = 0LL;
                                    }
                                    v673 = v566;
                                    v550 = 0;
LABEL_770:
                                    v671 = (ULONGLONG)v420;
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
                v567 = (unsigned int *)v673;
                goto LABEL_773;
              }
            }
            else
            {
LABEL_688:
              v534 = STATUS_INVALID_PARAMETER;
            }
LABEL_689:
            v421 = v534;
            v665 = 0;
            goto LABEL_653;
          }
          v686 = v500;
          v489 = v668;
          v670 = v664;
        }
        v668 = v489;
        goto LABEL_648;
      }
      v488 = v672;
    }
    v419 = (unsigned int *)v488;
    v672 = 0LL;
    goto LABEL_622;
  }
LABEL_525:
  v11 = v696;
  LODWORD(v10) = v703;
  v704 = v708;
  v695 = 0LL;
LABEL_863:
  v5 = v710;
  v6 = v700;
  v7 = v709;
LABEL_864:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v695);
  if ( v16 >= 0 )
  {
    if ( v11 != 4 )
    {
LABEL_872:
      v16 = -1073418210;
      goto LABEL_876;
    }
    v16 = 0;
    LODWORD(v10) = *v704;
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
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v704);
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
