/*
 * XREFs of ShouldNavPaneContextMenuShowLibrariesOption
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

__int64 ShouldNavPaneContextMenuShowLibrariesOption()
{
  unsigned int v0; // ecx
  __int64 result; // rax
  _DWORD *v2; // rax
  void *v3; // rcx
  _DWORD *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // r14
  HANDLE v8; // rax
  char *v9; // rax
  char *v10; // r11
  int v11; // esi
  int v12; // r13d
  int v13; // r12d
  HANDLE v14; // rax
  char *v15; // rax
  HANDLE v16; // rax
  HANDLE v17; // rax
  HANDLE v18; // rax
  HANDLE v19; // rax
  int v20; // ebx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // r8d
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // esi
  HANDLE v28; // rax
  _DWORD *v29; // rax
  int v30; // r11d
  unsigned __int64 v31; // r8
  unsigned int v32; // ecx
  unsigned int i; // edx
  unsigned int v34; // eax
  unsigned __int64 v35; // rdx
  unsigned int v36; // ecx
  unsigned int j; // r8d
  unsigned int v38; // eax
  char *v39; // r10
  size_t v40; // rdx
  unsigned int v41; // ecx
  unsigned int k; // r8d
  unsigned int v43; // eax
  ULONGLONG v44; // rax
  int v45; // r11d
  int v46; // r9d
  int *v47; // rax
  __int64 v48; // r9
  _DWORD *v49; // rdx
  unsigned int m; // ecx
  unsigned int v51; // eax
  int v52; // r10d
  _DWORD *v53; // rdx
  unsigned int n; // ecx
  unsigned int v55; // eax
  _DWORD *v56; // rdx
  unsigned int v57; // ecx
  unsigned int i1; // r8d
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned __int64 v61; // rsi
  HANDLE v62; // rax
  _DWORD *v63; // r14
  _DWORD *v64; // rcx
  char *v65; // rsi
  unsigned __int8 v66; // al
  SIZE_T v67; // rcx
  unsigned __int8 *v68; // r10
  _DWORD *v69; // r9
  int v70; // r8d
  unsigned int v71; // r8d
  unsigned int v72; // r9d
  _BYTE *v73; // r13
  SIZE_T v74; // rdi
  int v75; // r14d
  int v76; // r12d
  int v77; // eax
  int v78; // esi
  int v79; // r11d
  int v80; // edx
  int v81; // r9d
  int v82; // r10d
  int v83; // r9d
  int v84; // r10d
  int v85; // r8d
  int v86; // r9d
  int v87; // r10d
  unsigned int v88; // edx
  int v89; // r8d
  int v90; // ecx
  int v91; // edx
  int v92; // r8d
  int v93; // r9d
  int v94; // edx
  unsigned int v95; // r8d
  unsigned int v96; // r9d
  int v97; // edx
  int v98; // r8d
  int v99; // r9d
  int v100; // edx
  int v101; // r8d
  int v102; // r9d
  int v103; // edx
  int v104; // r8d
  unsigned int v105; // r9d
  int v106; // edx
  int v107; // ecx
  HANDLE v108; // rax
  _DWORD *v109; // rax
  _DWORD *v110; // rsi
  HANDLE v111; // rax
  void *v112; // rax
  HANDLE v113; // rax
  _OWORD *v114; // rax
  HANDLE v115; // rax
  _QWORD *v116; // rax
  int v117; // esi
  _QWORD *v118; // rsi
  HANDLE v119; // rax
  _OWORD *v120; // rax
  _OWORD *v121; // r14
  HANDLE v122; // rax
  _QWORD *v123; // rax
  HANDLE v124; // rax
  _DWORD *v125; // rax
  UINT v126; // r11d
  int v127; // r10d
  void *v128; // rbx
  void *v129; // r12
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  unsigned __int64 v133; // r8
  UINT v134; // ecx
  UINT i2; // edx
  unsigned int v136; // eax
  unsigned __int64 v137; // rdx
  UINT v138; // ecx
  UINT i3; // r8d
  unsigned int v140; // eax
  unsigned __int64 v141; // rdx
  UINT v142; // ecx
  UINT i4; // r8d
  unsigned int v144; // eax
  char *v145; // rax
  UINT v146; // eax
  UINT v147; // r12d
  HANDLE v148; // rax
  _DWORD *v149; // rdx
  HANDLE v150; // rax
  char *v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  _DWORD *v155; // rcx
  HANDLE v156; // rax
  _QWORD *v157; // rax
  HANDLE v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  _DWORD *v162; // rax
  int v163; // ecx
  unsigned int *v164; // r8
  int mm; // r10d
  __int64 v166; // rax
  unsigned int *v167; // r9
  _DWORD *v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  LPVOID *v176; // r14
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  void *v182; // r14
  int *v183; // rsi
  bool v184; // zf
  int v185; // r10d
  _DWORD *v186; // rcx
  int ii; // r8d
  _DWORD *v188; // rdx
  void **v189; // rax
  _DWORD *v190; // rcx
  unsigned int jj; // r8d
  _DWORD *v192; // rdx
  _DWORD *v193; // rax
  unsigned int *v194; // rcx
  unsigned int v195; // r9d
  size_t v196; // r8
  unsigned int *v197; // rdx
  const void *v198; // rsi
  _DWORD *v199; // rcx
  unsigned int kk; // r9d
  _DWORD *v201; // rdx
  unsigned int *v202; // rax
  _DWORD *v203; // rcx
  unsigned int v204; // r9d
  _DWORD *v205; // rdx
  int v206; // edi
  unsigned int v207; // edx
  unsigned int v208; // esi
  HANDLE v209; // rax
  __int128 v210; // rax
  FARPROC ProcAddress; // rax
  int v212; // eax
  unsigned int v213; // r8d
  int v214; // edx
  unsigned int v215; // eax
  unsigned int v216; // esi
  HANDLE v217; // rax
  _DWORD *v218; // rax
  HANDLE v219; // rax
  _DWORD *v220; // rax
  char *v221; // r8
  char *v222; // rdx
  char *v223; // rcx
  unsigned __int64 v224; // rax
  ULONGLONG v225; // r8
  _DWORD *v226; // rcx
  _DWORD *v227; // rcx
  SIZE_T v228; // rcx
  char *v229; // r9
  unsigned __int64 v230; // r11
  unsigned int v231; // r10d
  SIZE_T v232; // r10
  unsigned int v233; // esi
  unsigned int v234; // r11d
  unsigned int v235; // r9d
  unsigned int v236; // esi
  HANDLE v237; // rax
  _QWORD *v238; // rax
  _QWORD *v239; // rsi
  const void *v240; // r14
  HANDLE v241; // rax
  size_t v242; // r15
  void *v243; // rax
  const void *v244; // r15
  HANDLE v245; // rax
  size_t v246; // r14
  void *v247; // rax
  void *v248; // r14
  unsigned int v249; // eax
  unsigned int v250; // r15d
  HANDLE v251; // rax
  void *v252; // rax
  int v253; // esi
  LPVOID v254; // rax
  void *v255; // rcx
  HANDLE v256; // rax
  HANDLE v257; // rax
  HANDLE v258; // rax
  HANDLE v259; // rax
  void *v260; // r14
  SIZE_T v261; // rsi
  char *v262; // r10
  unsigned __int8 v263; // al
  unsigned __int8 *v264; // r11
  SIZE_T v265; // rdx
  int v266; // r9d
  unsigned int v267; // r8d
  int v268; // r12d
  _BYTE *v269; // r13
  unsigned int v270; // r10d
  int v271; // r15d
  SIZE_T v272; // rbx
  int v273; // eax
  int v274; // r14d
  int v275; // edx
  int v276; // esi
  int v277; // r8d
  int v278; // r9d
  unsigned int v279; // edx
  int v280; // r8d
  int v281; // r9d
  unsigned int v282; // edx
  int v283; // r8d
  int v284; // r10d
  int v285; // r11d
  unsigned int v286; // r9d
  int v287; // r8d
  unsigned int v288; // r9d
  int v289; // r10d
  int v290; // r11d
  int v291; // edx
  int v292; // r8d
  unsigned int v293; // r9d
  int v294; // edx
  int v295; // r10d
  int v296; // r8d
  unsigned int v297; // r9d
  int v298; // ecx
  int v299; // r8d
  SIZE_T nn; // rcx
  int v301; // r14d
  int v302; // r9d
  int v303; // r8d
  unsigned int v304; // ecx
  unsigned int v305; // r9d
  int v306; // r14d
  int v307; // ecx
  unsigned int v308; // r11d
  _BYTE *v309; // rbx
  char v310; // di
  signed int LastError; // eax
  HANDLE v312; // rax
  int v313; // r15d
  int v314; // esi
  int v315; // r11d
  int v316; // edx
  int v317; // r9d
  int v318; // r10d
  int v319; // r9d
  int v320; // r10d
  int v321; // r8d
  int v322; // r9d
  int v323; // r10d
  unsigned int v324; // edx
  int v325; // r8d
  int v326; // ecx
  int v327; // edx
  int v328; // r8d
  int v329; // r9d
  int v330; // edx
  unsigned int v331; // r8d
  unsigned int v332; // r9d
  int v333; // edx
  int v334; // r8d
  int v335; // r9d
  int v336; // edx
  int v337; // r8d
  int v338; // r9d
  int v339; // edx
  int v340; // r8d
  unsigned int v341; // r9d
  int v342; // edx
  unsigned int v343; // r8d
  unsigned int v344; // r9d
  int v345; // r13d
  unsigned __int8 *v346; // r11
  int v347; // r12d
  _BYTE *v348; // r14
  ULONGLONG v349; // rdi
  unsigned int *v350; // r12
  unsigned __int8 v351; // al
  unsigned int *v352; // rsi
  HANDLE v353; // rax
  unsigned int *v354; // rax
  unsigned int *v355; // rbx
  HANDLE v356; // rax
  void *v357; // rax
  HANDLE v358; // rax
  _OWORD *v359; // rax
  char *v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  int v366; // eax
  DirectUI *v367; // rdi
  UINT v368; // edx
  UINT v369; // r10d
  UINT v370; // r10d
  unsigned __int8 *v371; // rsi
  NTSTATUS v372; // eax
  SIZE_T v373; // rbx
  unsigned int v374; // edx
  NTSTATUS v375; // ecx
  unsigned __int64 v376; // rax
  NTSTATUS v377; // eax
  NTSTATUS v378; // r10d
  unsigned int v379; // ebx
  HANDLE v380; // rax
  _DWORD *v381; // rax
  void *v382; // rcx
  HANDLE v383; // rax
  void *v384; // rcx
  HANDLE v385; // rax
  _QWORD *v386; // rax
  __int64 v387; // rax
  int v388; // esi
  char *v389; // r11
  _DWORD *v390; // rax
  void *v391; // r11
  HANDLE v392; // rax
  unsigned int *v393; // rcx
  void *v394; // rdx
  void *v395; // r8
  void *v396; // r9
  int v397; // ecx
  unsigned __int64 v398; // r9
  _DWORD *v399; // rbx
  int v400; // r10d
  unsigned __int64 i6; // rcx
  unsigned __int8 v402; // al
  NTSTATUS v403; // eax
  void *v404; // r11
  unsigned __int8 *v405; // r10
  ULONGLONG v406; // r11
  ULONGLONG v407; // r10
  UINT *v408; // r10
  ULONGLONG v409; // r11
  UINT v410; // edx
  ULONGLONG v411; // r10
  unsigned __int8 *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  HANDLE v420; // rax
  void *v421; // rbx
  HANDLE v422; // rax
  HANDLE v423; // rax
  _QWORD *v424; // rbx
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  void *v429; // rsi
  HANDLE v430; // rax
  HANDLE v431; // rax
  HANDLE v432; // rax
  int v433; // ecx
  void *v434; // rdi
  HANDLE v435; // rax
  size_t v436; // rbx
  NTSTATUS v437; // r8d
  int v438; // r10d
  int v439; // r11d
  unsigned int *v440; // rcx
  int v441; // r8d
  unsigned __int64 v442; // rsi
  DirectUI *v443; // r9
  unsigned __int8 *v444; // r8
  unsigned __int64 v445; // rdx
  int v446; // r11d
  int v447; // edi
  int v448; // r13d
  int v449; // r10d
  DirectUI *v450; // rcx
  unsigned int v451; // r10d
  unsigned int v452; // r11d
  int v453; // esi
  int v454; // edi
  int v455; // r14d
  char v456; // r13
  int v457; // r11d
  int v458; // r13d
  _BYTE *v459; // r14
  ULONGLONG v460; // r12
  unsigned int v461; // r15d
  int v462; // eax
  int v463; // esi
  int v464; // ebx
  unsigned int v465; // r8d
  int v466; // r9d
  unsigned int v467; // edx
  int v468; // r8d
  int v469; // r9d
  unsigned int v470; // edx
  int v471; // r8d
  int v472; // r10d
  int v473; // r11d
  unsigned int v474; // r9d
  int v475; // edx
  int v476; // r8d
  unsigned int v477; // r9d
  int v478; // edx
  int v479; // r8d
  int v480; // r9d
  int v481; // edx
  int v482; // r8d
  int v483; // r9d
  int v484; // r10d
  unsigned int v485; // r8d
  unsigned int v486; // r11d
  int v487; // r10d
  int v488; // r10d
  HANDLE v489; // rax
  _DWORD *v490; // rax
  HANDLE v491; // rax
  void *v492; // rcx
  _QWORD *v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  HANDLE v498; // rax
  void *v499; // rcx
  void *v500; // rcx
  HANDLE v501; // rax
  void *v502; // rcx
  _DWORD *v503; // rcx
  int i5; // r9d
  _DWORD *v505; // rdx
  unsigned int v506; // eax
  unsigned int v507; // ebx
  HANDLE v508; // rax
  int v509; // eax
  bool v510; // sf
  unsigned int *v511; // rcx
  unsigned int v512; // eax
  unsigned int v513; // r10d
  unsigned int v514; // ebx
  NTSTATUS v515; // eax
  int v516; // r10d
  int v517; // r11d
  FARPROC v518; // rax
  unsigned int v519; // r10d
  UINT v520; // edx
  int v521; // r10d
  ULONGLONG v522; // r11
  UINT v523; // edx
  int v524; // r10d
  UINT v525; // edx
  int v526; // r10d
  SIZE_T v527; // r11
  UINT v528; // edx
  int v529; // r10d
  UINT v530; // edx
  int v531; // r10d
  UINT v532; // r11d
  UINT v533; // r10d
  SIZE_T v534; // rdi
  UINT v535; // edx
  unsigned __int8 *v536; // r10
  void *v537; // r11
  unsigned int v538; // edx
  UINT v539; // edx
  SIZE_T v540; // rdx
  ULONGLONG v541; // rdx
  unsigned int v542; // r10d
  unsigned int v543; // r11d
  int *v544; // rcx
  unsigned int *v545; // rcx
  unsigned int v546; // r11d
  unsigned int v547; // edi
  int v548; // r11d
  unsigned int v549; // r11d
  int v550; // r9d
  unsigned int v551; // ecx
  unsigned int v552; // ecx
  unsigned int v553; // r9d
  unsigned int v554; // r11d
  _BYTE *v555; // rdi
  char v556; // bl
  unsigned int v557; // r9d
  int v558; // ebx
  int v559; // r13d
  int v560; // r8d
  char v561; // di
  int v562; // r8d
  unsigned int v563; // r9d
  unsigned int v564; // ecx
  int v565; // edi
  _BYTE *v566; // rbx
  char v567; // r14
  HANDLE v568; // rax
  void *v569; // [rsp+30h] [rbp-D0h]
  _DWORD *v570; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v571; // [rsp+30h] [rbp-D0h]
  unsigned int *v572; // [rsp+38h] [rbp-C8h]
  DirectUI *v573; // [rsp+38h] [rbp-C8h]
  char *v574; // [rsp+40h] [rbp-C0h]
  _DWORD *v575; // [rsp+40h] [rbp-C0h]
  _DWORD *v576; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v578; // [rsp+58h] [rbp-A8h]
  SIZE_T v579; // [rsp+60h] [rbp-A0h]
  SIZE_T v580; // [rsp+68h] [rbp-98h]
  LPVOID v581; // [rsp+70h] [rbp-90h]
  _DWORD *v582; // [rsp+78h] [rbp-88h]
  LPVOID v583; // [rsp+80h] [rbp-80h]
  LPVOID v584; // [rsp+88h] [rbp-78h]
  size_t cchMax[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v586; // [rsp+A0h] [rbp-60h]
  unsigned int v587; // [rsp+A8h] [rbp-58h]
  SIZE_T v588; // [rsp+B0h] [rbp-50h]
  LPVOID v589; // [rsp+B8h] [rbp-48h]
  unsigned int *v590; // [rsp+C0h] [rbp-40h]
  LPVOID v591; // [rsp+C8h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D0h] [rbp-30h]
  UINT uAugend[4]; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v594; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T Size; // [rsp+F0h] [rbp-10h]
  unsigned int v596; // [rsp+F8h] [rbp-8h]
  ULONGLONG ullAugend; // [rsp+100h] [rbp+0h]
  LPVOID v598; // [rsp+108h] [rbp+8h]
  unsigned int v599; // [rsp+110h] [rbp+10h]
  ULONGLONG pullResult; // [rsp+118h] [rbp+18h] BYREF
  int v601; // [rsp+120h] [rbp+20h]
  void *v602; // [rsp+128h] [rbp+28h]
  int v603; // [rsp+130h] [rbp+30h]
  UINT uAddend; // [rsp+134h] [rbp+34h] BYREF
  size_t v605; // [rsp+138h] [rbp+38h] BYREF
  size_t pcchLength; // [rsp+140h] [rbp+40h] BYREF
  HMODULE phModule; // [rsp+148h] [rbp+48h] BYREF
  HMODULE hModule; // [rsp+150h] [rbp+50h] BYREF
  __int128 v609; // [rsp+158h] [rbp+58h] BYREF
  __int128 v610; // [rsp+168h] [rbp+68h]
  __int128 v611; // [rsp+178h] [rbp+78h] BYREF
  __int128 v612; // [rsp+188h] [rbp+88h]
  LPVOID lpMem; // [rsp+210h] [rbp+110h] BYREF
  char *v614; // [rsp+218h] [rbp+118h] BYREF
  LPVOID v615; // [rsp+220h] [rbp+120h]
  char *puResult; // [rsp+228h] [rbp+128h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuShowLibraries;
  result = 1LL;
  if ( g_tbNavPaneContextMenuShowLibraries )
  {
    goto LABEL_2;
  }
  v603 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  v3 = 0LL;
  v599 = 2;
  v4 = v2;
  if ( !v2 )
  {
    v11 = -2147024882;
    goto LABEL_34;
  }
  ullAugend = (ULONGLONG)v2;
  *(_OWORD *)cchMax = 0LL;
  v574 = 0LL;
  v589 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v615) = -805306367;
  v584 = v6;
  v7 = v6;
  v601 = -1;
  if ( !v6 )
  {
    v7 = 0LL;
    goto LABEL_762;
  }
  *v6 = xmmword_180724110;
  v6[1] = xmmword_180724120;
  v6[2] = xmmword_180724130;
  v6[3] = xmmword_180724140;
  v6[4] = xmmword_180724150;
  v6[5] = xmmword_180724160;
  v6[6] = xmmword_180724170;
  v6[7] = xmmword_180724180;
  v6[8] = xmmword_180724190;
  v6[9] = xmmword_1807241A0;
  v8 = GetProcessHeap();
  v9 = (char *)HeapAlloc(v8, 8u, 8uLL);
  puResult = v9;
  if ( !v9 )
  {
LABEL_762:
    v12 = 0;
    v11 = -1073741801;
    LODWORD(v614) = 0;
    v13 = 0;
    goto LABEL_20;
  }
  *(_QWORD *)v9 = qword_180724108;
  v574 = v9;
  pullResult = __rdtsc();
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", (unsigned __int64)HIDWORD(pullResult) << 32, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v11 = -1073741762;
    goto LABEL_14;
  }
  if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
  {
    v11 = -1073741675;
LABEL_14:
    v12 = 0;
    v13 = 0;
    LODWORD(v614) = 0;
LABEL_15:
    v574 = v10;
    goto LABEL_20;
  }
  v12 = 0;
  LODWORD(lpMem) = 0;
  v21 = 2 * pcchLength + 200;
  LODWORD(v614) = 0;
  v13 = 0;
  v22 = -1;
  if ( v21 >= 0xC4 )
  {
    v22 = 2 * pcchLength + 200;
  }
  v11 = v21 < 0xC4 ? -805306219 : 0x10000000;
  if ( v21 < 0xC4
    || ((v23 = v22 + 8, v22 + 8 < v22) ? (v24 = -1, v25 = 7) : (v24 = v22 + 8, v25 = v22 + 16),
        v11 = v23 < v22 ? -805306219 : 0x10000000,
        v23 < v22) )
  {
    LODWORD(v614) = 0;
    goto LABEL_79;
  }
  v26 = -1;
  if ( v25 >= v24 )
  {
    v26 = v25;
  }
  v11 = v25 < v24 ? -805306219 : 0x10000000;
  if ( v25 < v24 )
  {
    goto LABEL_79;
  }
  HIDWORD(cchMax[0]) = v26;
  v27 = v26;
  v28 = GetProcessHeap();
  v29 = HeapAlloc(v28, 8u, v27);
  if ( !v29 )
  {
    v15 = puResult;
    v11 = -1073741801;
    LODWORD(v614) = 0;
    goto LABEL_19;
  }
  cchMax[1] = (size_t)v29;
  LODWORD(cchMax[0]) = 0;
  LODWORD(v614) = 0;
  v30 = 1;
  if ( v29 + 1 < v29 )
  {
    goto LABEL_51;
  }
  if ( (unsigned __int64)(v29 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
  {
    goto LABEL_766;
  }
  *v29 = 4;
  v29[1] = 0;
  v31 = cchMax[1];
  v32 = ++LODWORD(cchMax[0]);
  if ( cchMax[1] )
  {
    for ( i = 0; i < v32; ++i )
    {
      v34 = *(_DWORD *)v31 + 4;
      if ( *(_DWORD *)v31 >= 0xFFFFFFFC || v31 + v34 < v31 )
      {
        goto LABEL_51;
      }
      v31 += v34;
    }
    if ( v31 + 4 < v31 )
    {
      goto LABEL_51;
    }
    if ( v31 + 164 > cchMax[1] + HIDWORD(cchMax[0]) )
    {
      goto LABEL_766;
    }
    *(_DWORD *)v31 = 160;
    *(_OWORD *)(v31 + 4) = *v7;
    *(_OWORD *)(v31 + 20) = v7[1];
    *(_OWORD *)(v31 + 36) = v7[2];
    *(_OWORD *)(v31 + 52) = v7[3];
    *(_OWORD *)(v31 + 68) = v7[4];
    *(_OWORD *)(v31 + 84) = v7[5];
    *(_OWORD *)(v31 + 100) = v7[6];
    *(_OWORD *)(v31 + 116) = v7[7];
    *(_OWORD *)(v31 + 132) = v7[8];
    *(_OWORD *)(v31 + 148) = v7[9];
  }
  else
  {
    LODWORD(puResult) = 0;
    v11 = RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult);
    if ( v11 < 0 )
    {
      goto LABEL_79;
    }
    v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
    if ( v11 < 0 )
    {
      goto LABEL_79;
    }
  }
  v35 = cchMax[1];
  v36 = v30 + LODWORD(cchMax[0]);
  LODWORD(cchMax[0]) += v30;
  if ( cchMax[1] )
  {
    for ( j = 0; j < v36; j += v30 )
    {
      v38 = *(_DWORD *)v35 + 4;
      if ( *(_DWORD *)v35 >= 0xFFFFFFFC || v35 + v38 < v35 )
      {
        goto LABEL_51;
      }
      v35 += v38;
    }
    if ( v35 + 4 >= v35 )
    {
      if ( v35 + 12 > cchMax[1] + HIDWORD(cchMax[0]) )
      {
        goto LABEL_766;
      }
      v39 = v574;
      *(_DWORD *)v35 = 8;
      *(_QWORD *)(v35 + 4) = *(_QWORD *)v574;
      goto LABEL_73;
    }
LABEL_51:
    v11 = -1073741675;
    goto LABEL_79;
  }
  LODWORD(puResult) = 0;
  v11 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
  if ( v11 < 0 )
  {
    goto LABEL_79;
  }
  v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
  if ( v11 < 0 )
  {
    goto LABEL_79;
  }
  v39 = v574;
LABEL_73:
  v40 = cchMax[1];
  v41 = v30 + LODWORD(cchMax[0]);
  LODWORD(cchMax[0]) += v30;
  if ( cchMax[1] )
  {
    for ( k = 0; k < v41; k += v30 )
    {
      v43 = *(_DWORD *)v40 + 4;
      if ( *(_DWORD *)v40 >= 0xFFFFFFFC || v40 + v43 < v40 )
      {
        goto LABEL_77;
      }
      v40 += v43;
    }
    if ( v40 + 4 < v40 )
    {
LABEL_77:
      v11 = -1073741675;
    }
    else
    {
      if ( v40 + 12 <= cchMax[1] + HIDWORD(cchMax[0]) )
      {
        v44 = pullResult;
        *(_DWORD *)v40 = 8;
        *(_QWORD *)(v40 + 4) = v44;
        goto LABEL_84;
      }
      v11 = -1073741789;
    }
LABEL_78:
    v574 = v39;
    goto LABEL_79;
  }
  LODWORD(puResult) = 0;
  v11 = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
  if ( v11 < 0 )
  {
    goto LABEL_78;
  }
  v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
  if ( v11 < 0 )
  {
    goto LABEL_78;
  }
LABEL_84:
  LODWORD(cchMax[0]) += v30;
  v605 = 0LL;
  if ( StringLengthWorkerW(L"FileExplorer-DisableLibraries", v40, &v605) < 0 )
  {
    v605 = 0LL;
    v11 = -1073741762;
    goto LABEL_18;
  }
  v46 = v605 + 1;
  if ( v605 + 1 < v605 )
  {
    v605 = -1LL;
    v11 = -1073741675;
    goto LABEL_18;
  }
  ++v605;
  v48 = (unsigned int)(2 * v46);
  if ( (_DWORD)v48 )
  {
    v49 = (_DWORD *)cchMax[1];
    if ( cchMax[1] )
    {
      for ( m = 0; m < LODWORD(cchMax[0]); m += v45 )
      {
        v51 = *v49 + 4;
        if ( *v49 >= 0xFFFFFFFC || (_DWORD *)((char *)v49 + v51) < v49 )
        {
          goto LABEL_104;
        }
        v49 = (_DWORD *)((char *)v49 + v51);
      }
      if ( v49 + 1 < v49 )
      {
LABEL_104:
        v52 = -1073741675;
        v11 = -1073741675;
        goto LABEL_105;
      }
      if ( (unsigned __int64)v49 + v48 + 4 > cchMax[1] + HIDWORD(cchMax[0]) )
      {
        v11 = -1073741789;
      }
      else
      {
        *v49 = v48;
        v11 = 0;
        memcpy_0(v49 + 1, L"FileExplorer-DisableLibraries", (unsigned int)v48);
        v45 = 1;
        ++LODWORD(cchMax[0]);
      }
    }
    else
    {
      LODWORD(puResult) = 0;
      v11 = RtlUIntAdd(4u, v48, (UINT *)&puResult);
      if ( v11 >= 0 )
      {
        v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
        v52 = -1073741675;
        if ( v11 >= 0 )
        {
          LODWORD(cchMax[0]) += v45;
          v11 = 0;
        }
        goto LABEL_105;
      }
    }
  }
  else
  {
    v11 = -1073741811;
  }
  v52 = -1073741675;
LABEL_105:
  if ( v11 < 0 )
  {
    goto LABEL_18;
  }
  v53 = (_DWORD *)cchMax[1];
  if ( cchMax[1] )
  {
    for ( n = 0; n < LODWORD(cchMax[0]); n += v45 )
    {
      v55 = *v53 + 4;
      if ( *v53 >= 0xFFFFFFFC || (_DWORD *)((char *)v53 + v55) < v53 )
      {
        goto LABEL_118;
      }
      v53 = (_DWORD *)((char *)v53 + v55);
    }
    if ( v53 + 1 < v53 )
    {
      goto LABEL_118;
    }
    if ( (unsigned __int64)(v53 + 2) <= cchMax[1] + HIDWORD(cchMax[0]) )
    {
      *v53 = 4;
      v53[1] = 0;
      goto LABEL_114;
    }
LABEL_766:
    v11 = -1073741789;
    goto LABEL_79;
  }
  LODWORD(puResult) = 0;
  v11 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  if ( v11 >= 0 )
  {
    v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
    if ( v11 >= 0 )
    {
LABEL_114:
      v56 = (_DWORD *)cchMax[1];
      v57 = v45 + LODWORD(cchMax[0]);
      LODWORD(cchMax[0]) += v45;
      if ( !cchMax[1] )
      {
        LODWORD(puResult) = 0;
        v11 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
        if ( v11 >= 0 )
        {
          v11 = RtlUIntAdd(HIDWORD(cchMax[0]), (UINT)puResult, (UINT *)cchMax + 1);
          if ( v11 >= 0 )
          {
LABEL_124:
            LODWORD(cchMax[0]) += v45;
            lpMem = (LPVOID)__rdtsc();
            v60 = HIDWORD(cchMax[0]) + 8;
            if ( HIDWORD(cchMax[0]) >= 0xFFFFFFF8
              || (v61 = 8 * (unsigned int)(((unsigned __int64)v60 + 7) >> 3), (unsigned int)v61 < v60) )
            {
              v11 = -805306219;
              goto LABEL_18;
            }
            v62 = GetProcessHeap();
            v63 = HeapAlloc(v62, 8u, (unsigned int)v61);
            if ( !v63 )
            {
              v11 = -805306345;
              goto LABEL_17;
            }
            v64 = v63 + 1;
            *v63 = cchMax[0];
            if ( v63 + 1 < v63 || (*v64 = HIDWORD(cchMax[0]), v63 + 2 < v64) )
            {
              v14 = GetProcessHeap();
              HeapFree(v14, 0, v63);
              v11 = -805306219;
              goto LABEL_17;
            }
            v596 = 0;
            v576 = 0LL;
            v569 = 0LL;
            v572 = 0LL;
            v581 = 0LL;
            v583 = 0LL;
            *(_QWORD *)&v63[v61 / 4 - 2] = lpMem;
            memcpy_0(v63 + 2, (const void *)cchMax[1], HIDWORD(cchMax[0]));
            Size = (unsigned int)v61;
            dwBytes = (unsigned int)v61 + 8LL;
            Src = DirectUI::HAlloc((DirectUI *)dwBytes);
            v65 = (char *)Src;
            if ( !Src )
            {
              v11 = -805306367;
LABEL_233:
              v169 = GetProcessHeap();
              HeapFree(v169, 0, v63);
LABEL_234:
              if ( v576 )
              {
                lpMem = (LPVOID)*((_QWORD *)v576 + 1);
                if ( lpMem )
                {
                  v170 = GetProcessHeap();
                  HeapFree(v170, 0, lpMem);
                  *((_QWORD *)v576 + 1) = 0LL;
                }
                lpMem = (LPVOID)*((_QWORD *)v576 + 3);
                if ( lpMem )
                {
                  v171 = GetProcessHeap();
                  HeapFree(v171, 0, lpMem);
                  *((_QWORD *)v576 + 3) = 0LL;
                }
                lpMem = (LPVOID)*((_QWORD *)v576 + 5);
                if ( lpMem )
                {
                  v172 = GetProcessHeap();
                  HeapFree(v172, 0, lpMem);
                  *((_QWORD *)v576 + 5) = 0LL;
                }
                v173 = GetProcessHeap();
                HeapFree(v173, 0, v576);
              }
              if ( v569 )
              {
                v174 = GetProcessHeap();
                HeapFree(v174, 0, v569);
              }
              if ( v572 )
              {
                v175 = GetProcessHeap();
                HeapFree(v175, 0, v572);
              }
              v176 = (LPVOID *)v581;
              if ( v581 )
              {
                lpMem = (LPVOID)*((_QWORD *)v581 + 1);
                if ( lpMem )
                {
                  v177 = GetProcessHeap();
                  HeapFree(v177, 0, lpMem);
                  *((_QWORD *)v581 + 1) = 0LL;
                }
                lpMem = v176[3];
                if ( lpMem )
                {
                  v178 = GetProcessHeap();
                  HeapFree(v178, 0, lpMem);
                  v176[3] = 0LL;
                }
                lpMem = v176[5];
                if ( lpMem )
                {
                  v179 = GetProcessHeap();
                  HeapFree(v179, 0, lpMem);
                  v176[5] = 0LL;
                }
                v180 = GetProcessHeap();
                HeapFree(v180, 0, v176);
              }
              if ( v583 )
              {
                v181 = GetProcessHeap();
                HeapFree(v181, 0, v583);
              }
              if ( v11 >= 0 )
              {
                if ( !v596 )
                {
                  v11 = -1073425151;
                  goto LABEL_270;
                }
                v182 = v589;
                if ( !v589 )
                {
                  v11 = -1073741811;
                  goto LABEL_270;
                }
                if ( (char *)v589 + 4 < v589 )
                {
                  v11 = -1073741675;
LABEL_312:
                  LODWORD(v614) = v12;
LABEL_270:
                  v7 = v584;
                  goto LABEL_20;
                }
                v183 = 0LL;
                if ( *(_DWORD *)v589 )
                {
                  v183 = (int *)((char *)v589 + 4);
                }
                v184 = *(_DWORD *)v589 == 4;
                LODWORD(v614) = v12;
                if ( v184 )
                {
                  v11 = *v183;
                  if ( v11 == -805306333 )
                  {
                    v185 = -2147024774;
                    LODWORD(lpMem) = -2147024774;
                  }
                  else
                  {
                    LODWORD(lpMem) = v11;
                    v185 = v11;
                    if ( v11 != -2147024774 && v11 < 0 )
                    {
                      goto LABEL_270;
                    }
                  }
                  LODWORD(v614) = v12;
                  if ( v596 != 6 )
                  {
                    v10 = v574;
                    v11 = -1073425151;
                    v7 = v584;
                    goto LABEL_15;
                  }
                  v186 = v589;
                  for ( ii = 0; ; ii = 1 )
                  {
                    v188 = v186 + 1;
                    if ( ii )
                    {
                      break;
                    }
                    if ( v188 < v186 )
                    {
                      goto LABEL_269;
                    }
                    v186 = (_DWORD *)((char *)v186 + (unsigned int)*v186 + 4);
                    if ( v186 < v188 )
                    {
                      goto LABEL_269;
                    }
                  }
                  if ( v188 < v186 )
                  {
                    goto LABEL_269;
                  }
                  v189 = 0LL;
                  if ( *v186 )
                  {
                    v189 = (void **)(v186 + 1);
                  }
                  if ( *v186 != 8 )
                  {
                    goto LABEL_801;
                  }
                  LODWORD(v614) = v12;
                  v190 = v589;
                  v602 = *v189;
                  for ( jj = 0; ; ++jj )
                  {
                    v192 = v190 + 1;
                    if ( jj >= v599 )
                    {
                      break;
                    }
                    if ( v192 < v190 )
                    {
                      goto LABEL_269;
                    }
                    v190 = (_DWORD *)((char *)v190 + (unsigned int)*v190 + 4);
                    if ( v190 < v192 )
                    {
                      goto LABEL_269;
                    }
                  }
                  if ( v192 < v190 )
                  {
                    goto LABEL_269;
                  }
                  v193 = 0LL;
                  if ( *v190 )
                  {
                    v193 = v190 + 1;
                  }
                  if ( *v190 != 4 )
                  {
                    goto LABEL_801;
                  }
                  LODWORD(v614) = v12;
                  v194 = (unsigned int *)v589;
                  LODWORD(puResult) = *v193;
                  v195 = 0;
                  LODWORD(lpMem) = v185;
                  while ( 1 )
                  {
                    v196 = *v194;
                    v197 = v194 + 1;
                    if ( v195 >= 3 )
                    {
                      break;
                    }
                    if ( v197 < v194 )
                    {
                      goto LABEL_289;
                    }
                    v194 = (unsigned int *)((char *)v194 + v196 + 4);
                    if ( v194 < v197 )
                    {
                      goto LABEL_289;
                    }
                    ++v195;
                  }
                  if ( v197 < v194 )
                  {
LABEL_289:
                    v11 = -1073741675;
                    v7 = v584;
                    goto LABEL_79;
                  }
                  v198 = 0LL;
                  if ( (_DWORD)v196 )
                  {
                    v198 = v194 + 1;
                  }
                  v199 = v589;
                  for ( kk = 0; ; ++kk )
                  {
                    v201 = v199 + 1;
                    if ( kk >= 4 )
                    {
                      break;
                    }
                    if ( v201 < v199 )
                    {
                      goto LABEL_269;
                    }
                    v199 = (_DWORD *)((char *)v199 + (unsigned int)*v199 + 4);
                    if ( v199 < v201 )
                    {
                      goto LABEL_269;
                    }
                  }
                  if ( v201 < v199 )
                  {
                    goto LABEL_269;
                  }
                  v202 = 0LL;
                  if ( *v199 )
                  {
                    v202 = v199 + 1;
                  }
                  if ( *v199 != 4 )
                  {
                    goto LABEL_801;
                  }
                  LODWORD(v614) = v12;
                  v203 = v589;
                  v587 = *v202;
                  v204 = 0;
                  LODWORD(lpMem) = v185;
                  while ( 1 )
                  {
                    v205 = v203 + 1;
                    if ( v204 >= 5 )
                    {
                      break;
                    }
                    if ( v205 < v203 )
                    {
                      goto LABEL_269;
                    }
                    v203 = (_DWORD *)((char *)v203 + (unsigned int)*v203 + 4);
                    if ( v203 < v205 )
                    {
                      goto LABEL_269;
                    }
                    ++v204;
                  }
                  if ( v205 < v203 )
                  {
LABEL_269:
                    v11 = -1073741675;
                    goto LABEL_270;
                  }
                  v47 = 0LL;
                  if ( *v203 )
                  {
                    v47 = v203 + 1;
                  }
                  if ( *v203 == 4 )
                  {
                    if ( (void *)pullResult == v602 )
                    {
                      v12 = (int)puResult;
                      v13 = *v47;
                      LODWORD(v614) = (_DWORD)puResult;
                      if ( v587 <= 4 && (unsigned int)v196 <= 4 )
                      {
                        memcpy_0((void *)ullAugend, v198, v196);
                        v11 = 0;
                        v589 = v182;
                        v7 = v584;
                        goto LABEL_97;
                      }
                      v11 = -2147024774;
                      goto LABEL_270;
                    }
                    v11 = -1073425151;
                    goto LABEL_312;
                  }
                }
LABEL_801:
                v11 = -1073741789;
                goto LABEL_270;
              }
LABEL_17:
              v7 = v584;
LABEL_18:
              v15 = v574;
LABEL_19:
              v574 = v15;
              goto LABEL_20;
            }
            v66 = 0;
            v67 = 0LL;
            v68 = (unsigned __int8 *)v63;
            v69 = v63;
            do
            {
              v66 ^= *((_BYTE *)v69 + v67);
              v63 = v68;
              ++v67;
              v579 = (SIZE_T)v68;
            }
            while ( v67 < Size );
            LOBYTE(lpMem) = v66;
            v578 = (LPVOID)0xC81ECB17B1B54A58LL;
            v594 = (ULONGLONG)Src;
            v582 = v4;
            LODWORD(v614) = 0;
            LODWORD(puResult) = 0;
            v70 = Size & 7;
            if ( (Size & 7) == 0 )
            {
              v71 = 0;
              v579 = (SIZE_T)v68;
              v72 = -1;
              LODWORD(v591) = 0;
              LODWORD(v586) = 0;
              goto LABEL_134;
            }
            v549 = 0;
            LODWORD(v586) = 0;
            LODWORD(v591) = 0;
            do
            {
              v550 = *v68++;
              LODWORD(v588) = 8 * v549;
              if ( v549 >= 4 )
              {
                LODWORD(v586) = (v550 << (56 - v588)) | (unsigned int)v586;
                v551 = (unsigned int)v591;
              }
              else
              {
                v551 = (v550 << (24 - v588)) | (unsigned int)v591;
                LODWORD(v591) = v551;
              }
              ++v549;
            }
            while ( (int)v549 < v70 );
            v552 = v551 ^ 0xB17A307A;
            LODWORD(v580) = 0;
            v553 = (unsigned int)v586 ^ 0x42F6B18D;
            LODWORD(v588) = v552;
            v554 = (unsigned int)v586 ^ 0x42F6B18D;
            if ( (Size & 7) != 0 )
            {
              v555 = Src;
              do
              {
                v594 = (ULONGLONG)(v555 + 1);
                if ( (unsigned int)v580 >= 4 )
                {
                  v554 = __ROR4__(v554, 24);
                  v556 = v554;
                }
                else
                {
                  v552 = __ROR4__(v552, 24);
                  v556 = v552;
                }
                LODWORD(v580) = v580 + 1;
                *v555 = v556;
                v555 = (_BYTE *)v594;
              }
              while ( (int)v580 < v70 );
            }
            if ( (unsigned int)v70 <= 4 )
            {
              v72 = 0;
              if ( (unsigned int)v70 < 4 )
              {
                v71 = (unsigned int)v588 >> (32 - 8 * v70) << (32 - 8 * v70);
LABEL_134:
                if ( Size >> 3 )
                {
                  v73 = (_BYTE *)v594;
                  v74 = Size >> 3;
                  v75 = (int)v586;
                  v76 = WORD2(v578);
                  LODWORD(v580) = 19032;
                  LODWORD(v588) = WORD1(v578);
                  v587 = HIWORD(v578);
                  v77 = (int)v591;
                  do
                  {
                    v78 = v68[3] | ((v68[2] | (((*v68 << 8) | v68[1]) << 8)) << 8);
                    v79 = v68[7] | ((v68[6] | ((v68[5] | (v68[4] << 8)) << 8)) << 8);
                    v598 = v68 + 8;
                    v80 = v72 ^ v79;
                    v81 = (v72 ^ v79) - 19032;
                    v82 = __ROR4__(v71 ^ v78 ^ v81, 15);
                    v83 = v71 ^ v78 ^ HIDWORD(v578) ^ v81;
                    v84 = v80 ^ (__ROR4__(v83, 7) + WORD1(v578) * v82);
                    v85 = v83 ^ (v76 * __ROR4__(v84 - 1313519016, 9) - __ROR4__(v84, 10));
                    v86 = v84 ^ (__ROR4__(v85, 27) + HIWORD(v578) * __ROR4__(v85 ^ v76, 28));
                    v87 = HIDWORD(v578);
                    v88 = v85 ^ (HIDWORD(v578) - (v86 ^ 0xB1B54A58));
                    v89 = v86 ^ (WORD1(v578) * (v88 - 19032) - (v88 >> 6));
                    v90 = v88 ^ (19032 * (v76 ^ __ROR4__(v89, 15)));
                    v91 = v89 ^ (v76 * (HIWORD(v578) + __ROR4__(~v90, 3)));
                    v92 = v90 ^ (v91 - 19032 - HIDWORD(v578));
                    v93 = v91 ^ (v588 * (v92 ^ HIWORD(v578))) ^ __ROR4__(v92, 10);
                    v94 = v92 ^ __ROR4__(v93, 3) ^ (v76 * __ROR4__(v93 ^ 0x4A58, 26));
                    v95 = v93 ^ (19032 * (__ROR4__(v94, 15) - HIWORD(v578)));
                    v96 = v94 ^ ((v95 ^ (v95 >> 14)) >> 1) ^ (19032 * (v587 ^ v95)) ^ (19032 * __ROR4__(v95 - v76, 29));
                    v97 = v95 ^ (WORD1(v578) * (v96 - v76) - (v96 >> 13));
                    v98 = v96 ^ __ROR4__(v97, 11) ^ (v76 * __ROR4__(-1313519016 - v97, 9));
                    v99 = v97 ^ (v98 + 1313519016 - HIWORD(v578));
                    v100 = v98 ^ (19032 * (v588 ^ v99) - __ROR4__(v99, 7));
                    v101 = v99 ^ (WORD1(v578) * __ROR4__(HIWORD(v578) ^ v100, 28) - __ROR4__(v100, 16));
                    v102 = v100 ^ (__ROR4__(v101, 4) + v76 * __ROR4__(-1313519016 - v101, 10));
                    v103 = v101 ^ __ROR4__(v102, 9) ^ (HIWORD(v578) * __ROR4__(v102 + 1313519016, 4));
                    v104 = v102 ^ (19032 * __ROR4__(HIDWORD(v578) ^ v103, 24) - __ROR4__(v103, 30));
                    v105 = v103 ^ (WORD1(v578) * __ROR4__(HIDWORD(v578) - v104, 11) - __ROR4__(v104, 12));
                    v106 = v104 ^ (v105 >> 8) ^ (v76 * (WORD1(v578) ^ v105));
                    v71 = v77 ^ v106;
                    v73[3] = v77 ^ v106;
                    v72 = v87 ^ v75 ^ v106 ^ v105 ^ 0xB1B54A58;
                    v107 = v77 ^ v106;
                    v68 = (unsigned __int8 *)v598;
                    v77 = v78;
                    v75 = v79;
                    v73[7] = v72;
                    v73[2] = __ROR4__(v107, 8);
                    v73[6] = __ROR4__(v72, 8);
                    v73[1] = __ROR4__(v71, 16);
                    v73[5] = __ROR4__(v72, 16);
                    *v73 = __ROR4__(v71, 24);
                    v73[4] = __ROR4__(v72, 24);
                    v73 += 8;
                    --v74;
                  }
                  while ( v74 );
                  v66 = (unsigned __int8)lpMem;
                  v4 = v582;
                  v13 = (int)puResult;
                  v12 = (int)v614;
                  v63 = (_DWORD *)v579;
                  v65 = (char *)Src;
                }
                *(_QWORD *)&v65[Size] = v66;
                v108 = GetProcessHeap();
                v109 = HeapAlloc(v108, 8u, 0x30uLL);
                lpMem = v109;
                v110 = v109;
                if ( v109 )
                {
                  puResult = (char *)v109;
                  *v109 = dwBytes;
                  v111 = GetProcessHeap();
                  v112 = HeapAlloc(v111, 8u, (unsigned int)dwBytes);
                  if ( v112 )
                  {
                    *((_QWORD *)v110 + 1) = v112;
                    memcpy_0(v112, Src, (unsigned int)dwBytes);
                    v110[4] = 160;
                    v113 = GetProcessHeap();
                    v114 = HeapAlloc(v113, 8u, 0xA0uLL);
                    if ( v114 )
                    {
                      *((_QWORD *)v110 + 3) = v114;
                      *v114 = xmmword_1807241B0;
                      v114[1] = xmmword_1807241C0;
                      v114[2] = xmmword_1807241D0;
                      v114[3] = xmmword_1807241E0;
                      v114[4] = xmmword_1807241F0;
                      v114[5] = xmmword_180724200;
                      v114[6] = xmmword_180724210;
                      v114[7] = xmmword_180724220;
                      v114[8] = xmmword_180724230;
                      v114[9] = xmmword_180724240;
                      v110[8] = 8;
                      v115 = GetProcessHeap();
                      v116 = HeapAlloc(v115, 8u, 8uLL);
                      if ( v116 )
                      {
                        *((_QWORD *)v110 + 5) = v116;
                        v117 = 0;
                        *v116 = qword_180724250;
                        v155 = lpMem;
                        lpMem = 0LL;
                        goto LABEL_209;
                      }
                    }
                  }
                  v151 = puResult;
                  v117 = -1073741801;
                  lpMem = 0LL;
                  LODWORD(v614) = v12;
                  v579 = (SIZE_T)v63;
                  v598 = (LPVOID)*((_QWORD *)puResult + 1);
                  if ( v598 )
                  {
                    v152 = GetProcessHeap();
                    HeapFree(v152, 0, v598);
                    v151 = puResult;
                    *((_QWORD *)puResult + 1) = 0LL;
                  }
                  v598 = (LPVOID)*((_QWORD *)v151 + 3);
                  if ( v598 )
                  {
                    v153 = GetProcessHeap();
                    HeapFree(v153, 0, v598);
                    v151 = puResult;
                    *((_QWORD *)puResult + 3) = 0LL;
                  }
                  v598 = (LPVOID)*((_QWORD *)v151 + 5);
                  if ( v598 )
                  {
                    v312 = GetProcessHeap();
                    HeapFree(v312, 0, v598);
                    *((_QWORD *)puResult + 5) = 0LL;
                  }
                  v154 = GetProcessHeap();
                  HeapFree(v154, 0, puResult);
                }
                else
                {
                  v117 = -1073741801;
                  lpMem = 0LL;
                }
                v155 = 0LL;
LABEL_209:
                v576 = v155;
                v156 = GetProcessHeap();
                HeapFree(v156, 0, Src);
                v157 = lpMem;
                if ( lpMem )
                {
                  puResult = (char *)*((_QWORD *)lpMem + 1);
                  if ( puResult )
                  {
                    v158 = GetProcessHeap();
                    HeapFree(v158, 0, puResult);
                    v157 = lpMem;
                    *((_QWORD *)lpMem + 1) = 0LL;
                  }
                  puResult = (char *)v157[3];
                  if ( puResult )
                  {
                    v159 = GetProcessHeap();
                    HeapFree(v159, 0, puResult);
                    v157 = lpMem;
                    *((_QWORD *)lpMem + 3) = 0LL;
                  }
                  puResult = (char *)v157[5];
                  if ( puResult )
                  {
                    v160 = GetProcessHeap();
                    HeapFree(v160, 0, puResult);
                    *((_QWORD *)lpMem + 5) = 0LL;
                  }
                  v161 = GetProcessHeap();
                  HeapFree(v161, 0, lpMem);
                  v162 = v576;
                }
                else
                {
                  v162 = v576;
                }
                v11 = v117 | 0x10000000;
                if ( v11 < 0 )
                {
                  goto LABEL_231;
                }
                v163 = *v162;
                if ( *v162 >= 0xFFFFFFFC
                  || v163 + 8 < (unsigned int)(*v162 + 4)
                  || (puResult = (char *)(v162 + 4), v214 = v163 + v162[4], v214 + 8 < (unsigned int)(v163 + 8))
                  || v214 + 12 < (unsigned int)(v214 + 8)
                  || (v215 = v214 + v576[8] + 12, LODWORD(v591) = v215, v215 < v214 + 12) )
                {
                  v579 = (SIZE_T)v63;
                  LODWORD(v614) = v12;
                  v11 = -805306219;
                  v569 = 0LL;
LABEL_226:
                  v63 = (_DWORD *)v579;
                  goto LABEL_232;
                }
                v216 = v215;
                v217 = GetProcessHeap();
                v218 = HeapAlloc(v217, 8u, v216);
                lpMem = v218;
                if ( !v218 )
                {
                  v11 = -805306345;
                  goto LABEL_226;
                }
                *v218 = *v576;
                if ( v218 + 1 < v218 )
                {
                  goto LABEL_342;
                }
                memcpy_0(v218 + 1, *((const void **)v576 + 1), (unsigned int)*v576);
                v221 = (char *)lpMem + (unsigned int)*v576;
                v614 = v221;
                v222 = v221 + 4;
                if ( v221 + 4 < (char *)lpMem + 4 )
                {
                  goto LABEL_342;
                }
                v223 = puResult;
                *(_DWORD *)v222 = *(_DWORD *)puResult;
                if ( v221 + 8 < v222
                  || (memcpy_0(v221 + 8, *((const void **)v576 + 3), *(unsigned int *)v223),
                      v224 = (unsigned __int64)(v614 + 8),
                      v225 = (ULONGLONG)&v614[*(unsigned int *)puResult],
                      v614 = (char *)v225,
                      v226 = (_DWORD *)(v225 + 8),
                      v225 + 8 < v224)
                  || (*v226 = v576[8], v225 + 12 < (unsigned __int64)v226)
                  || (memcpy_0((void *)(v225 + 12), *((const void **)v576 + 5), (unsigned int)v576[8]),
                      &v614[v576[8] + 12] < v614 + 12) )
                {
LABEL_342:
                  v219 = GetProcessHeap();
                  HeapFree(v219, 0, lpMem);
                  v11 = -805306219;
                  goto LABEL_343;
                }
                v227 = lpMem;
                v569 = lpMem;
                v579 = (SIZE_T)v63;
                LODWORD(v614) = v12;
                v164 = (unsigned int *)cchMax[1];
                if ( cchMax[1] && LODWORD(cchMax[0]) > 1 )
                {
                  for ( mm = 0; ; mm = 1 )
                  {
                    v166 = *v164;
                    v167 = v164 + 1;
                    v587 = *v164;
                    if ( mm )
                    {
                      break;
                    }
                    if ( v167 < v164 )
                    {
                      goto LABEL_225;
                    }
                    v164 = (unsigned int *)((char *)v164 + v166 + 4);
                    if ( v164 < v167 )
                    {
                      goto LABEL_225;
                    }
                  }
                  if ( v167 < v164 )
                  {
                    goto LABEL_225;
                  }
                  if ( LODWORD(cchMax[0]) > v599 )
                  {
                    dwBytes = cchMax[1];
                    for ( LODWORD(v588) = 0; ; LODWORD(v588) = v588 + 1 )
                    {
                      LODWORD(puResult) = v13;
                      LODWORD(lpMem) = v12;
                      Src = v4;
                      v206 = *(_DWORD *)dwBytes;
                      v594 = dwBytes + 4;
                      LODWORD(v580) = v206;
                      v586 = v63;
                      v578 = v576;
                      v582 = v227;
                      if ( (unsigned int)v588 >= v599 )
                      {
                        break;
                      }
                      if ( v594 < dwBytes )
                      {
                        goto LABEL_225;
                      }
                      dwBytes += *(unsigned int *)dwBytes + 4LL;
                      if ( dwBytes < v594 )
                      {
                        goto LABEL_225;
                      }
                    }
                    if ( v594 >= dwBytes && v587 < 0xFFFFFFB0 && v587 + 84 >= v587 + 80 )
                    {
                      v207 = v587 + v580 + 84;
                      LODWORD(v580) = v207;
                      if ( v207 >= v587 + 84 )
                      {
                        v576 = v578;
                        v569 = v227;
                        LODWORD(v614) = v12;
                        if ( v207 > 0x400000 )
                        {
                          v11 = -2147418113;
                          v579 = (SIZE_T)v63;
                          goto LABEL_226;
                        }
                        v208 = v207;
                        v209 = GetProcessHeap();
                        v572 = (unsigned int *)HeapAlloc(v209, 8u, v208);
                        *((_QWORD *)&v210 + 1) = v572;
                        if ( v572 )
                        {
                          *(_QWORD *)&v210 = v582;
                          phModule = 0LL;
                          v611 = 0LL;
                          v612 = 0LL;
                          if ( !v582 )
                          {
                            v11 = -2147024809;
                            goto LABEL_228;
                          }
                          v611 = v210;
                          LODWORD(v612) = (_DWORD)v591;
                          *(_QWORD *)((char *)&v612 + 4) = (unsigned int)v580;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v212 = ProcAddress(134LL, &v611);
                            v11 = v212 | 0x10000000;
                            if ( v212 >= 0 )
                            {
                              v213 = DWORD1(v612);
                              goto LABEL_354;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v11 = LastError;
                            if ( LastError > 0 )
                            {
                              v11 = (unsigned __int16)LastError | 0x80070000;
                            }
                            if ( v11 >= 0 )
                            {
                              v11 = -2147467259;
                              goto LABEL_792;
                            }
                          }
                          v213 = v580;
                          if ( v11 != -805306333 )
                          {
                            if ( v11 >= 0 )
                            {
LABEL_354:
                              if ( v213 < 4 )
                              {
                                v11 = -805306306;
                                v569 = v582;
                                v576 = v578;
                                goto LABEL_231;
                              }
                              *((_QWORD *)&v210 + 1) = v572;
                              v594 = (ULONGLONG)(v572 + 1);
                              if ( v572 + 1 < v572 )
                              {
                                goto LABEL_227;
                              }
                              v228 = *v572;
                              v587 = v228;
                              if ( v213 - 4 >= (unsigned int)v228 )
                              {
                                v229 = (char *)v572 + v228;
                                Size = v228;
                                v230 = (unsigned __int64)v572 + v228 + 4;
                                if ( v230 < (unsigned __int64)(v572 + 1) )
                                {
                                  goto LABEL_227;
                                }
                                v231 = v228 + 4;
                                if ( (unsigned int)v228 >= 0xFFFFFFFC )
                                {
                                  goto LABEL_227;
                                }
                                if ( v213 - v231 >= 4 )
                                {
                                  dwBytes = (SIZE_T)(v229 + 8);
                                  if ( (unsigned __int64)(v229 + 8) >= v230 && (int)v228 + 8 >= v231 )
                                  {
                                    v232 = *((unsigned int *)v229 + 1);
                                    LODWORD(v588) = v232;
                                    if ( v213 - ((_DWORD)v228 + 8) < (unsigned int)v232 )
                                    {
                                      goto LABEL_796;
                                    }
                                    v579 = v232;
                                    v598 = &v229[v232 + 8];
                                    if ( v598 >= v229 + 8 )
                                    {
                                      v233 = v232 + v228 + 8;
                                      if ( v233 >= (int)v228 + 8 )
                                      {
                                        if ( v213 - v233 >= 4 )
                                        {
                                          v602 = &v229[v232 + 12];
                                          if ( v602 >= v598 )
                                          {
                                            v234 = v232 + v228 + 12;
                                            if ( v234 >= v233 )
                                            {
                                              v235 = *(_DWORD *)v598;
                                              LODWORD(v580) = v235;
                                              if ( v213 - v234 >= v235 )
                                              {
                                                v236 = v235 + v232 + v228 + 12;
                                                if ( v236 < v234 )
                                                {
                                                  v11 = -805306219;
                                                  goto LABEL_232;
                                                }
                                                if ( v213 == v236
                                                  && v235 + (unsigned int)v232 + (unsigned int)v228 + 12LL == v213 )
                                                {
                                                  v237 = GetProcessHeap();
                                                  v238 = HeapAlloc(v237, 8u, 0x30uLL);
                                                  v591 = v238;
                                                  v239 = v238;
                                                  if ( v238 )
                                                  {
                                                    v240 = (const void *)v594;
                                                    if ( v594 )
                                                    {
                                                      *(_DWORD *)v238 = v587;
                                                      v241 = GetProcessHeap();
                                                      v242 = Size;
                                                      v243 = HeapAlloc(v241, 8u, Size);
                                                      if ( !v243 )
                                                      {
                                                        goto LABEL_383;
                                                      }
                                                      v239[1] = v243;
                                                      memcpy_0(v243, v240, v242);
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v238 = 0;
                                                      v238[1] = 0LL;
                                                    }
                                                    v244 = (const void *)dwBytes;
                                                    if ( dwBytes )
                                                    {
                                                      *((_DWORD *)v239 + 4) = v588;
                                                      v245 = GetProcessHeap();
                                                      v246 = v579;
                                                      v247 = HeapAlloc(v245, 8u, v579);
                                                      if ( !v247 )
                                                      {
                                                        goto LABEL_383;
                                                      }
                                                      v239[3] = v247;
                                                      memcpy_0(v247, v244, v246);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v239 + 4) = 0;
                                                      v239[3] = 0LL;
                                                    }
                                                    v248 = v602;
                                                    if ( !v602 )
                                                    {
                                                      *((_DWORD *)v239 + 8) = 0;
                                                      v239[5] = 0LL;
                                                      goto LABEL_382;
                                                    }
                                                    v249 = v580;
                                                    *((_DWORD *)v239 + 8) = v580;
                                                    v250 = v249;
                                                    v251 = GetProcessHeap();
                                                    v252 = HeapAlloc(v251, 8u, v250);
                                                    if ( v252 )
                                                    {
                                                      v239[5] = v252;
                                                      memcpy_0(v252, v248, v250);
LABEL_382:
                                                      v63 = v586;
                                                      v4 = Src;
                                                      v12 = (int)lpMem;
                                                      v569 = v582;
                                                      v581 = v239;
                                                      v253 = 0;
                                                      v13 = (int)puResult;
                                                      v576 = v578;
                                                      goto LABEL_390;
                                                    }
LABEL_383:
                                                    v253 = -1073741801;
                                                    v12 = (int)lpMem;
                                                    v63 = v586;
                                                    v4 = Src;
                                                    v13 = (int)puResult;
                                                    v569 = v582;
                                                    v254 = v591;
                                                    v576 = v578;
                                                    v579 = (SIZE_T)v586;
                                                    v582 = Src;
                                                    v255 = (void *)*((_QWORD *)v591 + 1);
                                                    LODWORD(v614) = (_DWORD)lpMem;
                                                    lpMem = v255;
                                                    if ( v255 )
                                                    {
                                                      v256 = GetProcessHeap();
                                                      HeapFree(v256, 0, lpMem);
                                                      v254 = v591;
                                                      *((_QWORD *)v591 + 1) = 0LL;
                                                    }
                                                    lpMem = (LPVOID)*((_QWORD *)v254 + 3);
                                                    if ( lpMem )
                                                    {
                                                      v257 = GetProcessHeap();
                                                      HeapFree(v257, 0, lpMem);
                                                      v254 = v591;
                                                      *((_QWORD *)v591 + 3) = 0LL;
                                                    }
                                                    lpMem = (LPVOID)*((_QWORD *)v254 + 5);
                                                    if ( lpMem )
                                                    {
                                                      v258 = GetProcessHeap();
                                                      HeapFree(v258, 0, lpMem);
                                                      *((_QWORD *)v591 + 5) = 0LL;
                                                    }
                                                    v259 = GetProcessHeap();
                                                    HeapFree(v259, 0, v591);
LABEL_390:
                                                    LODWORD(puResult) = v13;
                                                    LODWORD(v614) = v12;
                                                    v582 = v4;
                                                    v579 = (SIZE_T)v63;
                                                    v11 = v253 | 0x10000000;
                                                    if ( v11 < 0 )
                                                    {
                                                      goto LABEL_232;
                                                    }
                                                    if ( !v581
                                                      || (v260 = (void *)*((_QWORD *)v581 + 1),
                                                          (dwBytes = (SIZE_T)v260) == 0)
                                                      || !*(_DWORD *)v581 )
                                                    {
                                                      v11 = -805306355;
                                                      goto LABEL_406;
                                                    }
                                                    Size = *(unsigned int *)v581 - 8LL;
                                                    v261 = Size;
                                                    v598 = DirectUI::HAlloc((DirectUI *)Size);
                                                    v262 = (char *)v598;
                                                    if ( !v598 )
                                                    {
LABEL_405:
                                                      v11 = -805306367;
LABEL_406:
                                                      v583 = 0LL;
                                                      goto LABEL_226;
                                                    }
                                                    v263 = 0;
                                                    Src = (void *)0x7F1137FAB69605ELL;
                                                    LOBYTE(lpMem) = 0;
                                                    v578 = v260;
                                                    v264 = (unsigned __int8 *)v260;
                                                    v594 = (ULONGLONG)v598;
                                                    v265 = v261 & 7;
                                                    if ( (v261 & 7) != 0 )
                                                    {
                                                      v301 = 0;
                                                      v302 = 0;
                                                      LODWORD(v588) = 0;
                                                      LODWORD(v591) = 0;
                                                      do
                                                      {
                                                        v303 = *v264++;
                                                        LODWORD(v588) = 8 * v302;
                                                        if ( (unsigned int)v302 >= 4 )
                                                        {
                                                          v304 = (unsigned int)v591;
                                                          v301 |= v303 << (56 - v588);
                                                        }
                                                        else
                                                        {
                                                          v304 = (v303 << (24 - v588)) | (unsigned int)v591;
                                                          LODWORD(v591) = v304;
                                                        }
                                                        ++v302;
                                                      }
                                                      while ( v302 < (int)v265 );
                                                      LODWORD(v588) = v301;
                                                      v578 = v264;
                                                      v267 = v304 ^ 0x92F65A5;
                                                      v305 = v301 ^ 0x699A899C;
                                                      v306 = 0;
                                                      v307 = v304 ^ 0x92F65A5;
                                                      v308 = v305;
                                                      if ( (v261 & 7) != 0 )
                                                      {
                                                        v309 = v598;
                                                        do
                                                        {
                                                          v602 = v309 + 1;
                                                          if ( (unsigned int)v306 >= 4 )
                                                          {
                                                            v308 = __ROR4__(v308, 24);
                                                            v310 = v308;
                                                          }
                                                          else
                                                          {
                                                            v307 = __ROR4__(v307, 24);
                                                            v310 = v307;
                                                          }
                                                          *v309 = v310;
                                                          ++v306;
                                                          v309 = v602;
                                                        }
                                                        while ( v306 < (int)v265 );
                                                        v594 = (ULONGLONG)v602;
                                                      }
                                                      if ( (unsigned int)v265 <= 4 )
                                                      {
                                                        v266 = 0;
                                                        if ( (unsigned int)v265 < 4 )
                                                        {
                                                          v265 = (unsigned int)(32 - 8 * v265);
                                                          v267 = v267 >> v265 << v265;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v265 = (unsigned int)(64 - 8 * v265);
                                                        v266 = v305 >> v265 << v265;
                                                      }
                                                      v264 = (unsigned __int8 *)v578;
                                                    }
                                                    else
                                                    {
                                                      v266 = 0;
                                                      LODWORD(v591) = v261 & 7;
                                                      v267 = 0;
                                                      LODWORD(v588) = -1;
                                                    }
                                                    if ( v261 >> 3 )
                                                    {
                                                      v268 = HIDWORD(Src);
                                                      v269 = (_BYTE *)v594;
                                                      v270 = HIDWORD(Src) ^ 0xAB69605E;
                                                      v271 = (int)v591;
                                                      v272 = v261 >> 3;
                                                      LODWORD(v580) = WORD2(Src);
                                                      LODWORD(v586) = 24670;
                                                      v273 = v588;
                                                      v587 = HIDWORD(Src) ^ 0xAB69605E;
                                                      do
                                                      {
                                                        v274 = v264[3] | ((v264[2] | ((v264[1] | (*v264 << 8)) << 8)) << 8);
                                                        v275 = v267 ^ v274;
                                                        v276 = v264[7] | ((v264[6] | ((v264[5] | (v264[4] << 8)) << 8)) << 8);
                                                        v578 = v264 + 8;
                                                        v277 = v266 ^ v276 ^ v267 ^ v274 ^ v270;
                                                        v278 = v275 ^ (__ROR4__(v277, 22)
                                                                     + v580 * __ROR4__(v277 + 1419157410, 27));
                                                        v279 = v277 ^ (WORD1(Src) * __ROR4__(v278 + v268, 9)
                                                                     - __ROR4__(v278, 30));
                                                        v280 = v278 ^ ((_DWORD)v586 * (v279 - v580) - (v279 >> 13));
                                                        v281 = v279 ^ (HIWORD(Src) * __ROR4__(WORD1(Src) ^ v280, 26)
                                                                     - __ROR4__(v280, 30));
                                                        v282 = v280 ^ (v268 - (v281 ^ 0xAB69605E));
                                                        v283 = v281 ^ (WORD1(Src) * (v282 ^ v580)) ^ __ROR4__(v282, 6);
                                                        v284 = v282 ^ (__ROR4__(v283, 30)
                                                                     + (_DWORD)v586 * __ROR4__(v283 + v268, 15));
                                                        v285 = v283 ^ (HIWORD(Src) * __ROR4__(v284 + 1419157410, 14)
                                                                     - __ROR4__(v284, 24));
                                                        v286 = v284 ^ __ROR4__(v285, 10) ^ (v580
                                                                                          * __ROR4__(
                                                                                              v285 ^ 0xAB69605E,
                                                                                              12));
                                                        v287 = v286 ^ (HIWORD(Src)
                                                                     * ((_DWORD)v586
                                                                      + __ROR4__(
                                                                          ~(v285 ^ (v286 >> 10) ^ (WORD1(Src)
                                                                                                 * (v286 ^ HIWORD(Src)))),
                                                                          5)));
                                                        v288 = v285 ^ (v286 >> 10) ^ (WORD1(Src) * (v286 ^ HIWORD(Src))) ^ (v287 - HIWORD(Src)) ^ 0xAB69605E;
                                                        v289 = v287 ^ ((v288 >> 2)
                                                                     + v580 * __ROR4__(v288 ^ HIWORD(Src), 30));
                                                        v290 = v288 ^ (__ROR4__(v289, 25)
                                                                     + WORD1(Src) * __ROR4__(v289 - v268, 6));
                                                        v291 = v289 ^ ((_DWORD)v586 * (v290 ^ v580) + __ROR4__(v290, 9));
                                                        v292 = v290 ^ (__ROR4__(v291, 25)
                                                                     + HIWORD(Src) * __ROR4__(v291 ^ WORD1(Src), 27));
                                                        v293 = v268 ^ v291 ^ v292 ^ 0xAB69605E;
                                                        v294 = v292 ^ (v580 * (__ROR4__(v293, 3) - WORD1(Src)));
                                                        v295 = v293 ^ ((_DWORD)v586 * __ROR4__(v294 - v268, 1)
                                                                     - __ROR4__(v294, 6));
                                                        v296 = v294 ^ (__ROR4__(v295, 18)
                                                                     + HIWORD(Src) * __ROR4__(v295 - 1419157410, 29));
                                                        v264 = (unsigned __int8 *)v578;
                                                        v265 = v295 ^ (unsigned int)(v580
                                                                                   * __ROR4__(v296 - 1419157410, 17)
                                                                                   - __ROR4__(v296, 14));
                                                        v297 = v296 ^ ((unsigned int)v265 >> 3) ^ (WORD1(Src)
                                                                                                 * (v265 ^ (unsigned int)v586));
                                                        v298 = __ROR4__(v297, 30);
                                                        v299 = v268 ^ v297;
                                                        v266 = v273 ^ v297;
                                                        v273 = v276;
                                                        v270 = v587;
                                                        v267 = v271 ^ v265 ^ v298 ^ ((_DWORD)v586 * __ROR4__(v299, 28));
                                                        v271 = v274;
                                                        v269[3] = v267;
                                                        v269[7] = v266;
                                                        v269[2] = __ROR4__(v267, 8);
                                                        v269[6] = __ROR4__(v266, 8);
                                                        v269[1] = __ROR4__(v267, 16);
                                                        v269[5] = __ROR4__(v266, 16);
                                                        *v269 = __ROR4__(v267, 24);
                                                        v269[4] = __ROR4__(v266, 24);
                                                        v269 += 8;
                                                        --v272;
                                                      }
                                                      while ( v272 );
                                                      v263 = (unsigned __int8)lpMem;
                                                      v4 = v582;
                                                      v13 = (int)puResult;
                                                      v12 = (int)v614;
                                                      v262 = (char *)v598;
                                                      v261 = Size;
                                                    }
                                                    for ( nn = 0LL; nn < v261; ++nn )
                                                    {
                                                      v263 ^= v262[nn];
                                                    }
                                                    if ( v263 != *(_QWORD *)(v261 + dwBytes) )
                                                    {
                                                      DirectUI::HFree((DirectUI *)v262, (void *)v265);
                                                      goto LABEL_405;
                                                    }
                                                    v390 = v576;
                                                    v394 = v569;
                                                    v393 = v572;
                                                    v395 = v581;
                                                    v63 = (_DWORD *)v579;
                                                    LODWORD(v614) = v12;
                                                    v583 = v262;
                                                    if ( (unsigned int)v261 < 4 )
                                                    {
                                                      v388 = -1073741762;
                                                      goto LABEL_517;
                                                    }
                                                    v396 = v262;
                                                    v598 = v262 + 4;
                                                    if ( v262 + 4 < v262 )
                                                    {
                                                      goto LABEL_533;
                                                    }
                                                    if ( (unsigned int)(v261 - 4) >= 4 )
                                                    {
                                                      v389 = v262 + 8;
                                                      v594 = (ULONGLONG)(v262 + 8);
                                                      if ( v262 + 8 < v262 + 4 )
                                                      {
LABEL_532:
                                                        v390 = v576;
LABEL_533:
                                                        v388 = -1073741675;
                                                        goto LABEL_534;
                                                      }
                                                      if ( (unsigned int)(v261 - 8) >= *((_DWORD *)v262 + 1) )
                                                      {
                                                        if ( *((_DWORD *)v262 + 1) < 0xFFFFFFF8 )
                                                        {
                                                          Size = *((unsigned int *)v262 + 1);
                                                          puResult = &v262[Size + 8];
                                                          lpMem = (LPVOID)(unsigned int)v261;
                                                          if ( &v262[(unsigned int)v261] >= puResult
                                                            && (unsigned __int64)lpMem - Size - 8 < 8 )
                                                          {
                                                            v390 = v576;
                                                            LODWORD(lpMem) = 0;
                                                            LODWORD(v614) = v12;
                                                            if ( v262 != (char *)-8LL )
                                                            {
                                                              if ( puResult < v389 )
                                                              {
LABEL_516:
                                                                v388 = -1073741675;
                                                              }
                                                              else
                                                              {
                                                                v583 = v262;
                                                                while ( 1 )
                                                                {
                                                                  v388 = 0;
                                                                  if ( v389 >= puResult )
                                                                  {
                                                                    break;
                                                                  }
                                                                  if ( v389 + 4 < v389 )
                                                                  {
                                                                    goto LABEL_516;
                                                                  }
                                                                  if ( v389 + 4 > puResult )
                                                                  {
                                                                    goto LABEL_540;
                                                                  }
                                                                  v387 = (unsigned int)(*(_DWORD *)v389 + 4);
                                                                  if ( *(_DWORD *)v389 >= 0xFFFFFFFC )
                                                                  {
                                                                    goto LABEL_516;
                                                                  }
                                                                  v602 = &v389[v387];
                                                                  if ( &v389[v387] < v389 )
                                                                  {
                                                                    goto LABEL_516;
                                                                  }
                                                                  v389 = (char *)v602;
                                                                  v390 = v576;
                                                                  LODWORD(v614) = v12;
                                                                  v569 = v394;
                                                                  v572 = v393;
                                                                  v581 = v395;
                                                                  v583 = v262;
                                                                  if ( v602 > puResult )
                                                                  {
                                                                    v388 = -1073741811;
                                                                    v583 = v262;
                                                                    goto LABEL_535;
                                                                  }
                                                                  LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                                                }
                                                                if ( v389 == puResult )
                                                                {
                                                                  goto LABEL_525;
                                                                }
LABEL_540:
                                                                v388 = -1073741811;
                                                              }
                                                              goto LABEL_517;
                                                            }
                                                            v388 = 0;
                                                            v583 = (LPVOID)-8LL;
LABEL_525:
                                                            v391 = 0LL;
                                                            LODWORD(puResult) = *(_DWORD *)v262;
                                                            dwBytes = 0LL;
                                                            if ( *(_DWORD *)v598 )
                                                            {
                                                              v392 = GetProcessHeap();
                                                              dwBytes = (SIZE_T)HeapAlloc(v392, 8u, Size);
                                                              v391 = (void *)dwBytes;
                                                              if ( !dwBytes )
                                                              {
                                                                v388 = -1073741801;
                                                                goto LABEL_517;
                                                              }
                                                              v390 = v576;
                                                              v388 = 0;
                                                              v393 = v572;
                                                              v394 = v569;
                                                              v395 = v581;
                                                              v396 = v583;
                                                            }
                                                            LODWORD(v614) = v12;
                                                            v576 = v390;
                                                            v569 = v394;
                                                            v572 = v393;
                                                            v581 = v395;
                                                            v583 = v396;
                                                            if ( v594 )
                                                            {
                                                              memcpy_0(v391, (const void *)v594, Size);
                                                              v390 = v576;
                                                              v393 = v572;
                                                              v394 = v569;
                                                              v395 = v581;
                                                              v396 = v583;
                                                            }
                                                            v596 = (unsigned int)lpMem;
                                                            if ( (_DWORD)puResult != (_DWORD)lpMem )
                                                            {
                                                              v388 = -1073741762;
                                                              v589 = (LPVOID)dwBytes;
                                                              goto LABEL_517;
                                                            }
                                                            v576 = v390;
                                                            v589 = (LPVOID)dwBytes;
                                                            v583 = v396;
LABEL_536:
                                                            v581 = v395;
                                                            v572 = v393;
                                                            v569 = v394;
                                                            LODWORD(v614) = v12;
LABEL_517:
                                                            v11 = v388 | 0x10000000;
LABEL_232:
                                                            if ( !v63 )
                                                            {
                                                              goto LABEL_234;
                                                            }
                                                            goto LABEL_233;
                                                          }
                                                          goto LABEL_616;
                                                        }
                                                        goto LABEL_532;
                                                      }
                                                    }
LABEL_616:
                                                    v390 = v576;
                                                    v388 = -1073741762;
LABEL_534:
                                                    v583 = v262;
LABEL_535:
                                                    v576 = v390;
                                                    goto LABEL_536;
                                                  }
                                                  v11 = -805306345;
                                                  v12 = (int)lpMem;
                                                  v13 = (int)puResult;
                                                  v569 = v582;
                                                  v576 = v578;
LABEL_231:
                                                  LODWORD(v614) = v12;
                                                  goto LABEL_232;
                                                }
                                              }
                                              goto LABEL_796;
                                            }
                                          }
                                          goto LABEL_227;
                                        }
LABEL_796:
                                        v11 = -805306306;
                                        v569 = v582;
                                        v576 = v578;
                                        goto LABEL_230;
                                      }
                                    }
                                  }
LABEL_227:
                                  v11 = -805306219;
LABEL_228:
                                  v168 = v578;
LABEL_229:
                                  v576 = v168;
LABEL_230:
                                  v572 = (unsigned int *)*((_QWORD *)&v210 + 1);
                                  goto LABEL_231;
                                }
                              }
                              v11 = -805306306;
                              v569 = v582;
                              v168 = v578;
                              goto LABEL_229;
                            }
LABEL_792:
                            *((_QWORD *)&v210 + 1) = v572;
                            goto LABEL_228;
                          }
                          v11 = -2147024774;
                          v569 = v582;
                          v220 = v578;
LABEL_344:
                          v576 = v220;
                          goto LABEL_231;
                        }
                        v11 = -805306345;
                        v572 = 0LL;
LABEL_343:
                        v220 = v576;
                        goto LABEL_344;
                      }
                    }
LABEL_225:
                    v11 = -1073741675;
                    goto LABEL_226;
                  }
                }
                v11 = -1073741811;
                goto LABEL_226;
              }
            }
            else
            {
              v72 = v553 >> (64 - 8 * v70) << (64 - 8 * v70);
            }
            v71 = v588;
            goto LABEL_134;
          }
        }
        goto LABEL_79;
      }
      for ( i1 = 0; i1 < v57; i1 += v45 )
      {
        v59 = *v56 + 4;
        if ( *v56 >= 0xFFFFFFFC || (_DWORD *)((char *)v56 + v59) < v56 )
        {
          goto LABEL_118;
        }
        v56 = (_DWORD *)((char *)v56 + v59);
      }
      if ( v56 + 1 >= v56 )
      {
        if ( (unsigned __int64)(v56 + 2) <= cchMax[1] + HIDWORD(cchMax[0]) )
        {
          *v56 = 4;
          v56[1] = 4;
          goto LABEL_124;
        }
        goto LABEL_766;
      }
LABEL_118:
      v11 = v52;
    }
  }
LABEL_79:
  if ( v11 >= 0 )
  {
LABEL_97:
    if ( (_DWORD)lpMem )
    {
      v11 = (int)lpMem;
    }
  }
LABEL_20:
  cchMax[0] = 0LL;
  lpMem = (LPVOID)cchMax[1];
  if ( cchMax[1] )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, lpMem);
    cchMax[1] = 0LL;
  }
  if ( v589 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v589);
  }
  if ( v7 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v7);
  }
  if ( v574 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v574);
  }
  if ( v11 >= 0 )
  {
    if ( !v13 )
    {
      goto LABEL_36;
    }
    v118 = 0LL;
    v575 = 0LL;
    *(_OWORD *)uAugend = 0LL;
    v119 = GetProcessHeap();
    v120 = HeapAlloc(v119, 8u, 0xA0uLL);
    Size = (SIZE_T)v120;
    v121 = v120;
    if ( !v120 )
    {
      v121 = 0LL;
      goto LABEL_156;
    }
    *v120 = xmmword_180724110;
    v120[1] = xmmword_180724120;
    v120[2] = xmmword_180724130;
    v120[3] = xmmword_180724140;
    v120[4] = xmmword_180724150;
    v120[5] = xmmword_180724160;
    v120[6] = xmmword_180724170;
    v120[7] = xmmword_180724180;
    v120[8] = xmmword_180724190;
    v120[9] = xmmword_1807241A0;
    v122 = GetProcessHeap();
    v123 = HeapAlloc(v122, 8u, 8uLL);
    lpMem = v123;
    if ( !v123 )
    {
      goto LABEL_156;
    }
    *v123 = qword_180724108;
    puResult = (char *)__rdtsc();
    uAugend[1] = 196;
    v124 = GetProcessHeap();
    v125 = HeapAlloc(v124, 8u, 0xC4uLL);
    if ( !v125 )
    {
      v118 = lpMem;
      goto LABEL_156;
    }
    v118 = lpMem;
    v589 = lpMem;
    *(_QWORD *)&uAugend[2] = v125;
    uAugend[0] = 0;
    v126 = 4;
    v127 = 1;
    if ( v125 + 1 < v125 || (unsigned __int64)(v125 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_156;
    }
    *v125 = 4;
    v125[1] = 4;
    v133 = *(_QWORD *)&uAugend[2];
    v134 = ++uAugend[0];
    if ( *(_QWORD *)&uAugend[2] )
    {
      for ( i2 = 0; i2 < v134; ++i2 )
      {
        v136 = *(_DWORD *)v133 + 4;
        if ( v136 < 4 || v133 + v136 < v133 )
        {
          goto LABEL_156;
        }
        v133 += v136;
      }
      if ( v133 + 4 < v133 || v133 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_156;
      }
      *(_DWORD *)v133 = 160;
      *(_OWORD *)(v133 + 4) = *v121;
      *(_OWORD *)(v133 + 20) = v121[1];
      *(_OWORD *)(v133 + 36) = v121[2];
      *(_OWORD *)(v133 + 52) = v121[3];
      *(_OWORD *)(v133 + 68) = v121[4];
      *(_OWORD *)(v133 + 84) = v121[5];
      *(_OWORD *)(v133 + 100) = v121[6];
      *(_OWORD *)(v133 + 116) = v121[7];
      *(_OWORD *)(v133 + 132) = v121[8];
      *(_OWORD *)(v133 + 148) = v121[9];
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_156;
      }
    }
    v137 = *(_QWORD *)&uAugend[2];
    v138 = v127 + uAugend[0];
    uAugend[0] += v127;
    if ( *(_QWORD *)&uAugend[2] )
    {
      for ( i3 = 0; i3 < v138; i3 += v127 )
      {
        v140 = *(_DWORD *)v137 + 4;
        if ( v140 < v126 || v137 + v140 < v137 )
        {
          goto LABEL_156;
        }
        v137 += v140;
      }
      if ( v137 + 4 < v137 || v137 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_156;
      }
      *(_DWORD *)v137 = 8;
      *(_QWORD *)(v137 + 4) = *v118;
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(v126, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_156;
      }
    }
    v141 = *(_QWORD *)&uAugend[2];
    v142 = v127 + uAugend[0];
    uAugend[0] += v127;
    if ( *(_QWORD *)&uAugend[2] )
    {
      for ( i4 = 0; i4 < v142; i4 += v127 )
      {
        v144 = *(_DWORD *)v141 + 4;
        if ( v144 < v126 || v141 + v144 < v141 )
        {
          goto LABEL_156;
        }
        v141 += v144;
      }
      if ( v141 + 4 < v141 || v141 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_156;
      }
      v145 = puResult;
      *(_DWORD *)v141 = 8;
      *(_QWORD *)(v141 + 4) = v145;
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(v126, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_156;
      }
    }
    uAugend[0] += v127;
    LODWORD(puResult) = 8;
    LODWORD(lpMem) = 0;
    if ( RtlUIntAdd(v126, 8u, (UINT *)&lpMem) < 0
      || RtlUIntAdd(8u, (UINT)lpMem, (UINT *)&puResult) < 0
      || (v602 = (void *)__rdtsc(), uAugend[1] + 8 < 8)
      || (v146 = (uAugend[1] + 15) & 0xFFFFFFF8, LODWORD(lpMem) = v146, v146 < uAugend[1] + 8)
      || (v147 = (uAugend[1] + 15) & 0xFFFFFFF8,
          ullAugend = v146,
          v148 = GetProcessHeap(),
          (v570 = HeapAlloc(v148, 8u, v147)) == 0LL) )
    {
LABEL_156:
      v128 = 0LL;
LABEL_157:
      v129 = *(void **)&uAugend[2];
      *(_QWORD *)uAugend = 0LL;
      if ( *(_QWORD *)&uAugend[2] )
      {
        v130 = GetProcessHeap();
        HeapFree(v130, 0, v129);
        *(_QWORD *)&uAugend[2] = 0LL;
      }
      if ( v128 )
      {
        v131 = GetProcessHeap();
        HeapFree(v131, 0, v128);
      }
      if ( v121 )
      {
        v568 = GetProcessHeap();
        HeapFree(v568, 0, v121);
      }
      if ( v118 )
      {
        v132 = GetProcessHeap();
        HeapFree(v132, 0, v118);
      }
LABEL_36:
      v3 = v4;
      if ( v12 == 4 )
      {
        v20 = *v4;
        v11 = 0;
        goto LABEL_38;
      }
      goto LABEL_549;
    }
    v149 = v570 + 1;
    *v570 = uAugend[0];
    if ( v570 + 1 < v570 || (*v149 = uAugend[1], v570 + 2 < v149) )
    {
      v150 = GetProcessHeap();
      HeapFree(v150, 0, v570);
      goto LABEL_156;
    }
    LODWORD(v591) = 0;
    v352 = 0LL;
    v579 = 0LL;
    v350 = 0LL;
    v584 = 0LL;
    v581 = 0LL;
    *(_QWORD *)((char *)v570 + ullAugend - 8) = v602;
    memcpy_0(v570 + 2, *(const void **)&uAugend[2], uAugend[1]);
    v578 = (LPVOID)(unsigned int)lpMem;
    v588 = (unsigned int)lpMem + 8LL;
    v586 = DirectUI::HAlloc((DirectUI *)v588);
    if ( !v586 )
    {
      v412 = (unsigned __int8 *)v570;
      v367 = 0LL;
      goto LABEL_564;
    }
    v397 = (int)puResult;
    v351 = 0;
    v398 = 0LL;
    v346 = (unsigned __int8 *)v570;
    dwBytes = (SIZE_T)v570;
    v399 = v570;
    LODWORD(v615) = (_DWORD)puResult;
    v582 = v4;
    do
    {
      v351 ^= *((_BYTE *)v399 + v398++);
      v571 = v346;
    }
    while ( v398 < (unsigned __int64)v578 );
    LOBYTE(lpMem) = v351;
    v583 = (LPVOID)0xC81ECB17B1B54A58LL;
    Src = v586;
    LODWORD(puResult) = 0;
    v400 = (unsigned __int8)v578 & 7;
    if ( ((unsigned __int8)v578 & 7) != 0 )
    {
      v557 = 0;
      LODWORD(v580) = 0;
      v558 = 0;
      v559 = 0;
      do
      {
        v560 = *v346;
        v561 = 8 * v557;
        ++v346;
        if ( v557 >= 4 )
        {
          v558 |= v560 << (56 - v561);
        }
        else
        {
          v559 |= v560 << (24 - v561);
        }
        ++v557;
      }
      while ( (int)v557 < v400 );
      LODWORD(v580) = v559;
      v562 = v559;
      v12 = (int)v614;
      LODWORD(puResult) = v558;
      dwBytes = (SIZE_T)v346;
      v343 = v562 ^ 0xB17A307A;
      v563 = v558 ^ 0x42F6B18D;
      v596 = 0;
      v564 = v343;
      v565 = v558 ^ 0x42F6B18D;
      if ( ((unsigned __int8)v578 & 7) != 0 )
      {
        v566 = Src;
        do
        {
          ullAugend = (ULONGLONG)(v566 + 1);
          if ( v596 >= 4 )
          {
            v565 = __ROR4__(v565, 24);
            v567 = v565;
          }
          else
          {
            v564 = __ROR4__(v564, 24);
            v567 = v564;
          }
          ++v596;
          *v566 = v567;
          v566 = (_BYTE *)ullAugend;
        }
        while ( (int)v596 < v400 );
        Src = (void *)ullAugend;
        v121 = (_OWORD *)Size;
      }
      if ( (unsigned int)v400 <= 4 )
      {
        v344 = 0;
        if ( (unsigned int)v400 < 4 )
        {
          v343 = v343 >> (32 - 8 * v400) << (32 - 8 * v400);
        }
      }
      else
      {
        v344 = v563 >> (64 - 8 * v400) << (64 - 8 * v400);
      }
    }
    else
    {
      v343 = 0;
      LODWORD(v580) = 0;
      v344 = -1;
      v571 = v346;
      LODWORD(v615) = v397;
      v582 = v4;
    }
    ullAugend = (unsigned __int64)v578 >> 3;
    if ( (unsigned __int64)v578 >> 3 )
    {
      v348 = Src;
      v349 = ullAugend;
      v345 = (int)puResult;
      v347 = v580;
      v313 = WORD2(v583);
      v587 = WORD1(v583);
      do
      {
        v314 = v346[3] | ((v346[2] | ((v346[1] | (*v346 << 8)) << 8)) << 8);
        v315 = *(unsigned __int8 *)(dwBytes + 7) | ((*(unsigned __int8 *)(dwBytes + 6) | ((*(unsigned __int8 *)(dwBytes + 5) | (v346[4] << 8)) << 8)) << 8);
        dwBytes += 8LL;
        v316 = v344 ^ v315;
        v317 = (v344 ^ v315) - 19032;
        v318 = __ROR4__(v343 ^ v314 ^ v317, 15);
        v319 = v343 ^ v314 ^ HIDWORD(v583) ^ v317;
        v320 = v316 ^ (__ROR4__(v319, 7) + WORD1(v583) * v318);
        v321 = v319 ^ (v313 * __ROR4__(v320 - 1313519016, 9) - __ROR4__(v320, 10));
        v322 = v320 ^ (__ROR4__(v321, 27) + HIWORD(v583) * __ROR4__(v321 ^ v313, 28));
        v323 = HIDWORD(v583);
        v324 = v321 ^ (HIDWORD(v583) - (v322 ^ 0xB1B54A58));
        v325 = v322 ^ (WORD1(v583) * (v324 - 19032) - (v324 >> 6));
        v326 = v324 ^ (19032 * (v313 ^ __ROR4__(v325, 15)));
        v327 = v325 ^ (v313 * (HIWORD(v583) + __ROR4__(~v326, 3)));
        v328 = v326 ^ (v327 - HIDWORD(v583) - 19032);
        v329 = v327 ^ (v587 * (v328 ^ HIWORD(v583))) ^ __ROR4__(v328, 10);
        v330 = v328 ^ __ROR4__(v329, 3) ^ (v313 * __ROR4__(v329 ^ 0x4A58, 26));
        v331 = v329 ^ (19032 * (__ROR4__(v330, 15) - HIWORD(v583)));
        v332 = v330 ^ (19032 * (v331 ^ HIWORD(v583))) ^ ((v331 ^ (v331 >> 14)) >> 1) ^ (19032 * __ROR4__(
                                                                                                  v331 - v313,
                                                                                                  29));
        v333 = v331 ^ (WORD1(v583) * (v332 - v313) - (v332 >> 13));
        v334 = v332 ^ __ROR4__(v333, 11) ^ (v313 * __ROR4__(-1313519016 - v333, 9));
        v335 = v333 ^ (v334 - HIWORD(v583) + 1313519016);
        v336 = v334 ^ (19032 * (v335 ^ WORD1(v583)) - __ROR4__(v335, 7));
        v337 = v335 ^ (WORD1(v583) * __ROR4__(v336 ^ HIWORD(v583), 28) - __ROR4__(v336, 16));
        v338 = v336 ^ (__ROR4__(v337, 4) + v313 * __ROR4__(-1313519016 - v337, 10));
        v339 = v337 ^ __ROR4__(v338, 9) ^ (HIWORD(v583) * __ROR4__(v338 + 1313519016, 4));
        v340 = v338 ^ (19032 * __ROR4__(HIDWORD(v583) ^ v339, 24) - __ROR4__(v339, 30));
        v341 = v339 ^ (WORD1(v583) * __ROR4__(HIDWORD(v583) - v340, 11) - __ROR4__(v340, 12));
        v342 = v340 ^ (v341 >> 8) ^ (v313 * (v341 ^ WORD1(v583)));
        v343 = v347 ^ v342;
        v348[3] = v347 ^ v342;
        v344 = v345 ^ v323 ^ v342 ^ v341 ^ 0xB1B54A58;
        LOBYTE(v326) = __ROR4__(v347 ^ v342, 8);
        v345 = v315;
        v346 = (unsigned __int8 *)dwBytes;
        v347 = v314;
        v348[7] = v344;
        v348[2] = v326;
        v348[6] = __ROR4__(v344, 8);
        v348[1] = __ROR4__(v343, 16);
        v348[5] = __ROR4__(v344, 16);
        *v348 = __ROR4__(v343, 24);
        v348[4] = __ROR4__(v344, 24);
        v348 += 8;
        --v349;
      }
      while ( v349 );
      v350 = (unsigned int *)v584;
      v351 = (unsigned __int8)lpMem;
      v352 = (unsigned int *)v584;
      v4 = v582;
      v121 = (_OWORD *)Size;
      v12 = (int)v614;
    }
    *(_QWORD *)((char *)v578 + (_QWORD)v586) = v351;
    v353 = GetProcessHeap();
    v354 = (unsigned int *)HeapAlloc(v353, 8u, 0x30uLL);
    v355 = v354;
    if ( v354 )
    {
      puResult = (char *)v354;
      *v354 = v588;
      v356 = GetProcessHeap();
      v357 = HeapAlloc(v356, 8u, (unsigned int)v588);
      if ( v357 )
      {
        *((_QWORD *)v355 + 1) = v357;
        memcpy_0(v357, v586, (unsigned int)v588);
        v355[4] = 160;
        v358 = GetProcessHeap();
        v359 = HeapAlloc(v358, 8u, 0xA0uLL);
        if ( v359 )
        {
          *((_QWORD *)v355 + 3) = v359;
          *v359 = xmmword_1807241B0;
          v359[1] = xmmword_1807241C0;
          v359[2] = xmmword_1807241D0;
          v359[3] = xmmword_1807241E0;
          v359[4] = xmmword_1807241F0;
          v359[5] = xmmword_180724200;
          v359[6] = xmmword_180724210;
          v359[7] = xmmword_180724220;
          v359[8] = xmmword_180724230;
          v359[9] = xmmword_180724240;
          v355[8] = 8;
          v385 = GetProcessHeap();
          v386 = HeapAlloc(v385, 8u, 8uLL);
          if ( v386 )
          {
            *((_QWORD *)v355 + 5) = v386;
            *v386 = qword_180724250;
            LODWORD(lpMem) = 0;
LABEL_478:
            v352 = v355;
            goto LABEL_479;
          }
        }
      }
      v355 = 0LL;
      v360 = puResult;
      LODWORD(lpMem) = -1073741801;
      ullAugend = *((_QWORD *)puResult + 1);
      if ( ullAugend )
      {
        v361 = GetProcessHeap();
        HeapFree(v361, 0, (LPVOID)ullAugend);
        v360 = puResult;
        *((_QWORD *)puResult + 1) = 0LL;
      }
      ullAugend = *((_QWORD *)v360 + 3);
      if ( ullAugend )
      {
        v362 = GetProcessHeap();
        HeapFree(v362, 0, (LPVOID)ullAugend);
        v360 = puResult;
        *((_QWORD *)puResult + 3) = 0LL;
      }
      ullAugend = *((_QWORD *)v360 + 5);
      if ( ullAugend )
      {
        v363 = GetProcessHeap();
        HeapFree(v363, 0, (LPVOID)ullAugend);
        *((_QWORD *)puResult + 5) = 0LL;
      }
      v364 = GetProcessHeap();
      HeapFree(v364, 0, puResult);
      if ( (int)lpMem >= 0 )
      {
        goto LABEL_478;
      }
    }
    else
    {
      LODWORD(lpMem) = -1073741801;
    }
LABEL_479:
    v590 = v352;
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v586);
    v590 = v352;
    v366 = (unsigned int)lpMem | 0x10000000;
    if ( (int)lpMem < 0 )
    {
LABEL_480:
      LODWORD(v615) = v366;
LABEL_481:
      v367 = 0LL;
      goto LABEL_563;
    }
    v368 = *v352;
    LODWORD(v586) = 0;
    LODWORD(puResult) = 4;
    LODWORD(lpMem) = RtlUIntAdd(4u, v368, (UINT *)&puResult);
    if ( (int)lpMem >= 0
      && (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v369, (UINT *)&puResult), (int)lpMem >= 0)
      && (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v352[4], (UINT *)&puResult), (int)lpMem >= 0)
      && (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v370, (UINT *)&puResult), (int)lpMem >= 0)
      && (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v352[8], (UINT *)&puResult), (int)lpMem >= 0) )
    {
      v379 = (unsigned int)puResult;
      v380 = GetProcessHeap();
      v381 = HeapAlloc(v380, 8u, v379);
      pullResult = (ULONGLONG)v381;
      if ( !v381 )
      {
        LODWORD(v615) = -805306345;
        goto LABEL_481;
      }
      Src = v381;
      *v381 = *v352;
      LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v381, 4uLL, (ULONGLONG *)&Src);
      if ( (int)lpMem < 0 )
      {
        goto LABEL_503;
      }
      memcpy_0(Src, *((const void **)v352 + 1), *v352);
      LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)Src, *v352, (ULONGLONG *)&Src);
      if ( (int)lpMem < 0 )
      {
        goto LABEL_503;
      }
      v382 = Src;
      *(_DWORD *)Src = v352[4];
      LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v382, 4uLL, (ULONGLONG *)&Src);
      if ( (int)lpMem < 0
        || (memcpy_0(Src, *((const void **)v352 + 3), v352[4]),
            LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)Src, v352[4], (ULONGLONG *)&Src),
            (int)lpMem < 0)
        || (v384 = Src,
            *(_DWORD *)Src = v352[8],
            LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v384, 4uLL, (ULONGLONG *)&Src),
            (int)lpMem < 0) )
      {
LABEL_503:
        v371 = v571;
        v582 = v4;
      }
      else
      {
        memcpy_0(Src, *((const void **)v352 + 5), v352[8]);
        v372 = RtlULongLongAdd((ULONGLONG)Src, v352[8], (ULONGLONG *)&Src);
        v371 = v571;
        LODWORD(lpMem) = v372;
        v582 = v4;
        if ( v372 >= 0 )
        {
          v373 = pullResult;
          v579 = pullResult;
          LODWORD(v586) = (_DWORD)puResult;
LABEL_490:
          v366 = v372 | 0x10000000;
          if ( v366 < 0 )
          {
            v352 = v590;
            goto LABEL_480;
          }
          v374 = -1;
          if ( (unsigned int)v615 < 0xFFFFFFF8 )
          {
            v374 = (_DWORD)v615 + 8;
          }
          v375 = (unsigned int)v615 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
          if ( (unsigned int)((_DWORD)v615 + 8) < 8 )
          {
            goto LABEL_681;
          }
          v376 = ((unsigned __int64)v374 + 7) >> 3;
          if ( 8 * (int)v376 < v374 )
          {
            v377 = STATUS_INTEGER_OVERFLOW;
            goto LABEL_496;
          }
          uAddend = 8 * v376;
          v377 = RtlUIntAdd(8 * v376, 8u, &uAddend);
          if ( v377 < 0 )
          {
LABEL_496:
            v375 = v377;
LABEL_497:
            LODWORD(v615) = v375;
LABEL_498:
            v352 = v590;
            goto LABEL_481;
          }
          v503 = *(_DWORD **)&uAugend[2];
          v579 = v373;
          v582 = v4;
          v571 = v371;
          if ( *(_QWORD *)&uAugend[2] && (v571 = v371, v582 = v4, v579 = v373, uAugend[0] > 1) )
          {
            for ( i5 = 0; !i5; i5 = 1 )
            {
              v505 = v503 + 1;
              if ( v503 + 1 < v503 )
              {
                goto LABEL_680;
              }
              v503 = (_DWORD *)((char *)v503 + (unsigned int)*v503 + 4);
              if ( v503 < v505 )
              {
                goto LABEL_680;
              }
            }
            LODWORD(v615) = *v503;
            v378 = RtlULongLongAdd((ULONGLONG)v503, 4uLL, (ULONGLONG *)&lpMem);
            if ( v378 >= 0 )
            {
              v511 = *(unsigned int **)&uAugend[2];
              if ( *(_QWORD *)&uAugend[2] && (v512 = v599, uAugend[0] > v599) )
              {
                lpMem = *(LPVOID *)&uAugend[2];
                v513 = 0;
                while ( v513 < v512 )
                {
                  v514 = *v511;
                  v515 = RtlULongLongAdd((ULONGLONG)v511, 4uLL, (ULONGLONG *)&lpMem);
                  if ( v515 < 0 )
                  {
                    goto LABEL_826;
                  }
                  v515 = RtlULongLongAdd((ULONGLONG)lpMem, v514, (ULONGLONG *)&lpMem);
                  if ( v515 < 0 )
                  {
                    goto LABEL_826;
                  }
                  v511 = (unsigned int *)lpMem;
                  v513 = v517 + v516;
                  v512 = v599;
                }
                v515 = RtlULongLongAdd((ULONGLONG)v511, 4uLL, (ULONGLONG *)&lpMem);
                if ( v515 >= 0 )
                {
                  LODWORD(lpMem) = 4;
                  v375 = RtlUIntAdd(4u, uAddend, (UINT *)&lpMem);
                  if ( v375 < 0
                    || (v375 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem), v375 < 0)
                    || (v375 = RtlUIntAdd((UINT)lpMem, (UINT)v615, (UINT *)&lpMem), v375 < 0)
                    || (v375 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem), v375 < 0)
                    || (v375 = RtlUIntAdd((UINT)lpMem, v533, (UINT *)&lpMem), v375 < 0) )
                  {
                    LODWORD(lpMem) = 0;
                    goto LABEL_497;
                  }
                  v506 = (unsigned int)lpMem;
                  if ( (unsigned int)lpMem > 0x400000 )
                  {
                    v375 = -2147418113;
                    goto LABEL_497;
                  }
                  goto LABEL_682;
                }
              }
              else
              {
                v515 = STATUS_INVALID_PARAMETER;
              }
LABEL_826:
              v375 = v515;
LABEL_681:
              v506 = 0;
              LODWORD(lpMem) = 0;
              if ( v375 < 0 )
              {
                goto LABEL_497;
              }
LABEL_682:
              v507 = v506;
              v508 = GetProcessHeap();
              v350 = (unsigned int *)HeapAlloc(v508, 8u, v507);
              if ( !v350 )
              {
                v352 = v590;
                v350 = 0LL;
                v367 = 0LL;
                LODWORD(v615) = -805306345;
                goto LABEL_563;
              }
              hModule = 0LL;
              v609 = 0LL;
              v610 = 0LL;
              if ( !v579 )
              {
                LODWORD(v615) = -2147024809;
                goto LABEL_498;
              }
              *(_QWORD *)&v609 = v579;
              LODWORD(v610) = (_DWORD)v586;
              *(_QWORD *)((char *)&v610 + 4) = (unsigned int)lpMem;
              *((_QWORD *)&v609 + 1) = v350;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                && (v518 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
              {
                v509 = v518(134LL, &v609) | 0x10000000;
                if ( v509 >= 0 )
                {
                  v519 = DWORD1(v610);
LABEL_703:
                  LODWORD(lpMem) = 0;
                  Src = v350;
                  if ( v519 < 4 )
                  {
                    goto LABEL_829;
                  }
                  v437 = RtlULongLongAdd((ULONGLONG)v350, 4uLL, (ULONGLONG *)&Src);
                  if ( v437 < 0 )
                  {
                    goto LABEL_621;
                  }
                  v437 = RtlUIntAdd(0, v520, (UINT *)&lpMem);
                  if ( v437 < 0 )
                  {
                    goto LABEL_671;
                  }
                  v522 = *v350;
                  LODWORD(v615) = v522;
                  if ( v521 - (int)lpMem >= (unsigned int)v522 )
                  {
                    v594 = (ULONGLONG)Src;
                    pullResult = v522;
                    v437 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)v522, (ULONGLONG *)&Src);
                    if ( v437 < 0 )
                    {
                      goto LABEL_621;
                    }
                    v437 = RtlUIntAdd((UINT)lpMem, v523, (UINT *)&lpMem);
                    if ( v437 < 0 )
                    {
                      goto LABEL_621;
                    }
                    if ( (unsigned int)(v524 - (_DWORD)lpMem) >= 4 )
                    {
                      LODWORD(puResult) = *(_DWORD *)Src;
                      v437 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                      if ( v437 < 0 )
                      {
                        goto LABEL_621;
                      }
                      v437 = RtlUIntAdd((UINT)lpMem, v525, (UINT *)&lpMem);
                      if ( v437 < 0 )
                      {
                        goto LABEL_621;
                      }
                      if ( v526 - (int)lpMem >= (unsigned int)v527 )
                      {
                        v583 = Src;
                        dwBytes = v527;
                        v437 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)v527, (ULONGLONG *)&Src);
                        if ( v437 < 0 )
                        {
                          goto LABEL_621;
                        }
                        v437 = RtlUIntAdd((UINT)lpMem, v528, (UINT *)&lpMem);
                        if ( v437 < 0 )
                        {
                          goto LABEL_621;
                        }
                        if ( (unsigned int)(v529 - (_DWORD)lpMem) >= 4 )
                        {
                          v587 = *(_DWORD *)Src;
                          v437 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                          if ( v437 < 0 )
                          {
                            goto LABEL_621;
                          }
                          v437 = RtlUIntAdd((UINT)lpMem, v530, (UINT *)&lpMem);
                          if ( v437 < 0 )
                          {
                            goto LABEL_621;
                          }
                          if ( v531 - (int)lpMem >= v532 )
                          {
                            v437 = RtlUIntAdd((UINT)lpMem, v532, (UINT *)&lpMem);
                            if ( v437 < 0 )
                            {
LABEL_621:
                              v584 = v350;
LABEL_622:
                              v440 = (unsigned int *)v581;
                              goto LABEL_623;
                            }
                            if ( v438 == (_DWORD)lpMem
                              && (unsigned int)(v439 + (_DWORD)v615 + (_DWORD)puResult) + 12LL == v438 )
                            {
                              v489 = GetProcessHeap();
                              v490 = HeapAlloc(v489, 8u, 0x30uLL);
                              v578 = v490;
                              if ( !v490 )
                              {
                                LODWORD(v615) = -805306345;
                                goto LABEL_498;
                              }
                              v581 = 0LL;
                              if ( v594 )
                              {
                                *v490 = (_DWORD)v615;
                                v491 = GetProcessHeap();
                                v492 = HeapAlloc(v491, 8u, pullResult);
                                if ( !v492 )
                                {
LABEL_655:
                                  v493 = v578;
                                  LODWORD(lpMem) = -1073741801;
                                  v584 = v350;
                                  v615 = (LPVOID)*((_QWORD *)v578 + 1);
                                  if ( v615 )
                                  {
                                    v494 = GetProcessHeap();
                                    HeapFree(v494, 0, v615);
                                    v493 = v578;
                                    *((_QWORD *)v578 + 1) = 0LL;
                                  }
                                  v615 = (LPVOID)v493[3];
                                  if ( v615 )
                                  {
                                    v495 = GetProcessHeap();
                                    HeapFree(v495, 0, v615);
                                    v493 = v578;
                                    *((_QWORD *)v578 + 3) = 0LL;
                                  }
                                  v615 = (LPVOID)v493[5];
                                  if ( v615 )
                                  {
                                    v496 = GetProcessHeap();
                                    HeapFree(v496, 0, v615);
                                    *((_QWORD *)v578 + 5) = 0LL;
                                  }
                                  v497 = GetProcessHeap();
                                  HeapFree(v497, 0, v578);
                                  v437 = (int)lpMem;
                                  if ( (int)lpMem >= 0 )
                                  {
                                    goto LABEL_622;
                                  }
                                  v440 = 0LL;
                                  v581 = 0LL;
                                  v584 = v350;
                                  v571 = v371;
                                  v582 = v4;
LABEL_623:
                                  v441 = v437 | 0x10000000;
                                  if ( v441 < 0 )
                                  {
                                    LODWORD(v615) = v441;
                                    goto LABEL_498;
                                  }
                                  if ( !v440 || (v594 = *((_QWORD *)v440 + 1)) == 0 || !*v440 )
                                  {
                                    LODWORD(v615) = -805306355;
                                    goto LABEL_498;
                                  }
                                  v442 = *v440 - 8LL;
                                  v578 = (LPVOID)v442;
                                  v573 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v442);
                                  v443 = v573;
                                  if ( !v573 )
                                  {
                                    goto LABEL_554;
                                  }
                                  v444 = (unsigned __int8 *)v594;
                                  v402 = 0;
                                  LOBYTE(lpMem) = 0;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  pullResult = (ULONGLONG)v573;
                                  v445 = v442 & 7;
                                  if ( (v442 & 7) != 0 )
                                  {
                                    v601 = 0;
                                    v446 = 0;
                                    LODWORD(puResult) = 0;
                                    v447 = 0;
                                    v448 = 0;
                                    do
                                    {
                                      v449 = *v444++;
                                      LODWORD(v615) = 8 * v446;
                                      if ( (unsigned int)v446 >= 4 )
                                      {
                                        v448 |= v449 << (56 - (_BYTE)v615);
                                      }
                                      else
                                      {
                                        v447 |= v449 << (24 - (_BYTE)v615);
                                      }
                                      ++v446;
                                    }
                                    while ( v446 < (int)v445 );
                                    v601 = v448;
                                    v450 = v573;
                                    v12 = (int)v614;
                                    LODWORD(puResult) = v447;
                                    v451 = v447 ^ 0x92F65A5;
                                    v452 = v601 ^ 0x699A899C;
                                    LODWORD(v615) = 0;
                                    if ( (v442 & 7) != 0 )
                                    {
                                      v453 = (int)v615;
                                      v454 = v447 ^ 0x92F65A5;
                                      v455 = v601 ^ 0x699A899C;
                                      do
                                      {
                                        v615 = (char *)v450 + 1;
                                        if ( (unsigned int)v453 >= 4 )
                                        {
                                          v455 = __ROR4__(v455, 24);
                                          v456 = v455;
                                        }
                                        else
                                        {
                                          v454 = __ROR4__(v454, 24);
                                          v456 = v454;
                                        }
                                        *(_BYTE *)v450 = v456;
                                        ++v453;
                                        v450 = (DirectUI *)v615;
                                      }
                                      while ( v453 < (int)v445 );
                                      v121 = (_OWORD *)Size;
                                      v442 = (unsigned __int64)v578;
                                      pullResult = (ULONGLONG)v615;
                                      v12 = (int)v614;
                                    }
                                    if ( (unsigned int)v445 > 4 )
                                    {
                                      v445 = (unsigned int)(64 - 8 * v445);
                                      v457 = v452 >> v445 << v445;
                                    }
                                    else
                                    {
                                      v457 = 0;
                                      if ( (unsigned int)v445 < 4 )
                                      {
                                        v445 = (unsigned int)(32 - 8 * v445);
                                        v451 = v451 >> v445 << v445;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v457 = 0;
                                    LODWORD(puResult) = 0;
                                    v451 = 0;
                                  }
                                  ullAugend = v442 >> 3;
                                  if ( v442 >> 3 )
                                  {
                                    v458 = HIDWORD(Src);
                                    v459 = (_BYTE *)pullResult;
                                    v460 = ullAugend;
                                    LODWORD(v615) = 24670;
                                    v587 = HIDWORD(Src) ^ 0xAB69605E;
                                    v461 = HIDWORD(Src) ^ 0xAB69605E;
                                    v462 = (int)puResult;
                                    LODWORD(v588) = WORD2(Src);
                                    do
                                    {
                                      v463 = v444[3] | ((v444[2] | ((v444[1] | (*v444 << 8)) << 8)) << 8);
                                      v464 = v444[7] | ((v444[6] | ((v444[5] | (v444[4] << 8)) << 8)) << 8);
                                      puResult = (char *)(v444 + 8);
                                      v465 = v458 ^ v457 ^ v464 ^ v451 ^ v463 ^ 0xAB69605E;
                                      v466 = v451 ^ v463 ^ (__ROR4__(v465, 22) + v588 * __ROR4__(v465 + 1419157410, 27));
                                      v467 = v465 ^ (WORD1(Src) * __ROR4__(v466 + v458, 9) - __ROR4__(v466, 30));
                                      v468 = v466 ^ ((_DWORD)v615 * (v467 - v588) - (v467 >> 13));
                                      v469 = v467 ^ (HIWORD(Src) * __ROR4__(WORD1(Src) ^ v468, 26) - __ROR4__(v468, 30));
                                      v470 = v468 ^ (v458 - (v469 ^ 0xAB69605E));
                                      v471 = v469 ^ (WORD1(Src) * (v470 ^ v588)) ^ __ROR4__(v470, 6);
                                      v472 = v470 ^ (__ROR4__(v471, 30) + (_DWORD)v615 * __ROR4__(v471 + v458, 15));
                                      v473 = v471 ^ (HIWORD(Src) * __ROR4__(v472 + 1419157410, 14) - __ROR4__(v472, 24));
                                      v474 = v472 ^ __ROR4__(v473, 10) ^ (v588 * __ROR4__(v473 ^ 0xAB69605E, 12));
                                      v475 = v473 ^ (v474 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v474));
                                      v476 = v474 ^ (HIWORD(Src) * ((_DWORD)v615 + __ROR4__(~v475, 5)));
                                      v477 = v475 ^ (v476 - HIWORD(Src)) ^ 0xAB69605E;
                                      v478 = v476 ^ ((v477 >> 2) + v588 * __ROR4__(v477 ^ HIWORD(Src), 30));
                                      v479 = v477 ^ (__ROR4__(v478, 25) + WORD1(Src) * __ROR4__(v478 - v458, 6));
                                      v480 = v478 ^ ((_DWORD)v615 * (v479 ^ v588) + __ROR4__(v479, 9));
                                      v481 = v479 ^ (__ROR4__(v480, 25) + HIWORD(Src) * __ROR4__(v480 ^ WORD1(Src), 27));
                                      v482 = v480 ^ v481 ^ v461;
                                      v483 = v481 ^ (v588 * (__ROR4__(v482, 3) - WORD1(Src)));
                                      v484 = v482 ^ ((_DWORD)v615 * __ROR4__(v483 - v458, 1) - __ROR4__(v483, 6));
                                      v445 = v483 ^ (__ROR4__(v484, 18)
                                                   + (unsigned int)HIWORD(Src) * __ROR4__(v484 - 1419157410, 29));
                                      v485 = v484 ^ (v588 * __ROR4__(v445 - 1419157410, 17) - __ROR4__(v445, 14));
                                      v486 = v445 ^ (v485 >> 3) ^ (WORD1(Src) * (v485 ^ (unsigned int)v615));
                                      v487 = v486 ^ v458;
                                      v457 = v601 ^ v486;
                                      v601 = v464;
                                      v488 = v485 ^ __ROR4__(
                                                      v445 ^ (v485 >> 3) ^ (WORD1(Src) * (v485 ^ (unsigned int)v615)),
                                                      30) ^ ((_DWORD)v615 * __ROR4__(v487, 28));
                                      v444 = (unsigned __int8 *)puResult;
                                      v451 = v462 ^ v488;
                                      v462 = v463;
                                      v459[3] = v451;
                                      v459[7] = v457;
                                      v459[2] = __ROR4__(v451, 8);
                                      v459[6] = __ROR4__(v457, 8);
                                      v459[1] = __ROR4__(v451, 16);
                                      v459[5] = __ROR4__(v457, 16);
                                      *v459 = __ROR4__(v451, 24);
                                      v459[4] = __ROR4__(v457, 24);
                                      v459 += 8;
                                      --v460;
                                    }
                                    while ( v460 );
                                    v402 = (unsigned __int8)lpMem;
                                    v4 = v582;
                                    v121 = (_OWORD *)Size;
                                    v12 = (int)v614;
                                    v350 = (unsigned int *)v584;
                                    v443 = v573;
                                    v442 = (unsigned __int64)v578;
                                  }
                                  for ( i6 = 0LL; i6 < v442; ++i6 )
                                  {
                                    v402 ^= *((_BYTE *)v443 + i6);
                                  }
                                  if ( v402 != *(_QWORD *)(v442 + v594) )
                                  {
                                    DirectUI::HFree(v443, (void *)v445);
LABEL_554:
                                    LODWORD(v615) = -805306367;
                                    goto LABEL_498;
                                  }
                                  v534 = v579;
                                  v352 = v590;
                                  LODWORD(lpMem) = 0;
                                  Src = v443;
                                  if ( (unsigned int)v578 < 4 )
                                  {
                                    v403 = STATUS_DATA_ERROR;
                                    goto LABEL_561;
                                  }
                                  v403 = RtlULongLongAdd((ULONGLONG)v443, 4uLL, (ULONGLONG *)&Src);
                                  if ( v403 >= 0 )
                                  {
                                    v403 = RtlUIntAdd(0, v535, (UINT *)&lpMem);
                                    if ( v403 < 0 )
                                    {
                                      v579 = v534;
                                      v367 = v573;
                                      goto LABEL_746;
                                    }
                                    if ( (int)v578 - (int)lpMem >= v538 )
                                    {
                                      LODWORD(puResult) = *(_DWORD *)Src;
                                      v403 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                      if ( v403 < 0 )
                                      {
                                        goto LABEL_744;
                                      }
                                      v403 = RtlUIntAdd((UINT)lpMem, v539, (UINT *)&lpMem);
                                      if ( v403 < 0 )
                                      {
                                        goto LABEL_744;
                                      }
                                      if ( (int)v578 - (int)lpMem >= (unsigned int)puResult )
                                      {
                                        v403 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
                                        if ( v403 >= 0 )
                                        {
                                          Size = v540;
                                          if ( (char *)v573 + (unsigned int)v578 >= (char *)Src + v540
                                            && (unsigned int)v578 + v573 - (DirectUI *)Src - v540 < 8 )
                                          {
                                            v587 = *(_DWORD *)v573;
                                            v403 = 0;
                                            v614 = 0LL;
                                            pullResult = 0LL;
                                            v594 = 0LL;
                                            LODWORD(lpMem) = 0;
                                            if ( Src )
                                            {
                                              ullAugend = (ULONGLONG)Src;
                                              v403 = RtlULongLongAdd((ULONGLONG)Src, Size, (ULONGLONG *)&v614);
                                              LODWORD(v615) = v403;
                                              v581 = v404;
                                              v571 = v405;
                                              v579 = v534;
                                              if ( v403 < 0 )
                                              {
LABEL_589:
                                                v433 = (int)v591;
LABEL_590:
                                                v367 = v573;
                                                if ( v403 >= 0 && v587 != v433 )
                                                {
                                                  v403 = STATUS_DATA_ERROR;
                                                }
                                                goto LABEL_562;
                                              }
                                              v406 = (ULONGLONG)v614;
                                              v407 = ullAugend;
                                              while ( v407 < v406 )
                                              {
                                                v403 = RtlULongLongAdd(v407, 4uLL, &pullResult);
                                                if ( v403 < 0 )
                                                {
                                                  goto LABEL_589;
                                                }
                                                if ( pullResult > v409 )
                                                {
                                                  goto LABEL_593;
                                                }
                                                v410 = *v408;
                                                LODWORD(v614) = 0;
                                                v403 = RtlUIntAdd(4u, v410, (UINT *)&v614);
                                                if ( v403 < 0 )
                                                {
                                                  goto LABEL_561;
                                                }
                                                v403 = RtlULongLongAdd(v411, (unsigned int)v614, &v594);
                                                LODWORD(v615) = v403;
                                                if ( v403 < 0 )
                                                {
                                                  goto LABEL_589;
                                                }
                                                v407 = v594;
                                                if ( v594 > v406 )
                                                {
                                                  goto LABEL_593;
                                                }
                                                LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                              }
                                              if ( v407 != v406 )
                                              {
LABEL_593:
                                                v403 = STATUS_INVALID_PARAMETER;
                                                goto LABEL_561;
                                              }
                                            }
                                            else
                                            {
                                              LODWORD(v615) = 0;
                                              v581 = v537;
                                              v571 = v536;
                                              v579 = v534;
                                            }
                                            v434 = 0LL;
                                            if ( !(_DWORD)puResult )
                                            {
                                              v436 = Size;
                                              goto LABEL_598;
                                            }
                                            v435 = GetProcessHeap();
                                            v436 = Size;
                                            v434 = HeapAlloc(v435, 8u, Size);
                                            if ( v434 )
                                            {
                                              v403 = 0;
                                              LODWORD(v615) = 0;
LABEL_598:
                                              if ( Src )
                                              {
                                                memcpy_0(v434, Src, v436);
                                                v403 = (int)v615;
                                              }
                                              v433 = (int)lpMem;
                                              LODWORD(v591) = (_DWORD)lpMem;
                                              v575 = v434;
                                              goto LABEL_590;
                                            }
                                            v403 = STATUS_NO_MEMORY;
                                            goto LABEL_561;
                                          }
                                          v579 = v534;
                                          v403 = STATUS_DATA_ERROR;
                                          v367 = v573;
LABEL_746:
                                          v571 = v536;
                                          v581 = v537;
                                          goto LABEL_562;
                                        }
                                        goto LABEL_744;
                                      }
                                    }
                                    v403 = STATUS_DATA_ERROR;
                                  }
LABEL_744:
                                  v579 = v534;
                                  v571 = v536;
                                  v581 = v537;
LABEL_561:
                                  v367 = v573;
LABEL_562:
                                  LODWORD(v615) = v403 | 0x10000000;
                                  goto LABEL_563;
                                }
                                *((_QWORD *)v578 + 1) = v492;
                                memcpy_0(v492, (const void *)v594, pullResult);
                                v490 = v578;
                              }
                              else
                              {
                                *v490 = 0;
                                *((_QWORD *)v490 + 1) = 0LL;
                              }
                              if ( v583 )
                              {
                                v490[4] = (_DWORD)puResult;
                                v498 = GetProcessHeap();
                                v499 = HeapAlloc(v498, 8u, dwBytes);
                                if ( !v499 )
                                {
                                  goto LABEL_655;
                                }
                                *((_QWORD *)v578 + 3) = v499;
                                memcpy_0(v499, v583, dwBytes);
                                v490 = v578;
                              }
                              else
                              {
                                v490[4] = 0;
                                *((_QWORD *)v490 + 3) = 0LL;
                              }
                              if ( Src )
                              {
                                v500 = (void *)v587;
                                v490[8] = v587;
                                lpMem = v500;
                                v501 = GetProcessHeap();
                                v502 = HeapAlloc(v501, 8u, (SIZE_T)lpMem);
                                if ( !v502 )
                                {
                                  goto LABEL_655;
                                }
                                *((_QWORD *)v578 + 5) = v502;
                                memcpy_0(v502, Src, (size_t)lpMem);
                                v490 = v578;
                              }
                              else
                              {
                                v490[8] = 0;
                                *((_QWORD *)v490 + 5) = 0LL;
                              }
                              v440 = v490;
                              v581 = v490;
                              v437 = 0;
LABEL_671:
                              v584 = v350;
                              goto LABEL_623;
                            }
                          }
                        }
                      }
                    }
LABEL_829:
                    LODWORD(v615) = -805306306;
                    goto LABEL_498;
                  }
                  v352 = v590;
                  v367 = (DirectUI *)v440;
                  LODWORD(v615) = -805306306;
LABEL_563:
                  v412 = v571;
                  if ( !v571 )
                  {
LABEL_565:
                    if ( v352 )
                    {
                      v414 = (void *)*((_QWORD *)v352 + 1);
                      if ( v414 )
                      {
                        v415 = GetProcessHeap();
                        HeapFree(v415, 0, v414);
                        *((_QWORD *)v352 + 1) = 0LL;
                      }
                      v416 = (void *)*((_QWORD *)v352 + 3);
                      if ( v416 )
                      {
                        v417 = GetProcessHeap();
                        HeapFree(v417, 0, v416);
                        *((_QWORD *)v352 + 3) = 0LL;
                      }
                      v418 = (void *)*((_QWORD *)v352 + 5);
                      if ( v418 )
                      {
                        v419 = GetProcessHeap();
                        HeapFree(v419, 0, v418);
                        *((_QWORD *)v352 + 5) = 0LL;
                      }
                      v420 = GetProcessHeap();
                      HeapFree(v420, 0, v352);
                    }
                    v421 = (void *)v579;
                    if ( v579 )
                    {
                      v422 = GetProcessHeap();
                      HeapFree(v422, 0, v421);
                    }
                    if ( v350 )
                    {
                      v423 = GetProcessHeap();
                      HeapFree(v423, 0, v350);
                    }
                    v424 = v581;
                    if ( v581 )
                    {
                      v425 = (void *)*((_QWORD *)v581 + 1);
                      if ( v425 )
                      {
                        v426 = GetProcessHeap();
                        HeapFree(v426, 0, v425);
                        v424[1] = 0LL;
                      }
                      v427 = (void *)v424[3];
                      if ( v427 )
                      {
                        v428 = GetProcessHeap();
                        HeapFree(v428, 0, v427);
                        v424[3] = 0LL;
                      }
                      v429 = (void *)v424[5];
                      if ( v429 )
                      {
                        v430 = GetProcessHeap();
                        HeapFree(v430, 0, v429);
                        v424[5] = 0LL;
                      }
                      v431 = GetProcessHeap();
                      HeapFree(v431, 0, v424);
                    }
                    if ( v367 )
                    {
                      v432 = GetProcessHeap();
                      HeapFree(v432, 0, v367);
                    }
                    v128 = v575;
                    if ( (int)v615 >= 0 )
                    {
                      if ( (_DWORD)v591 )
                      {
                        if ( v575 )
                        {
                          lpMem = v575;
                          if ( RtlULongLongAdd((ULONGLONG)v575, 4uLL, (ULONGLONG *)&lpMem) >= 0 )
                          {
                            v544 = (int *)lpMem;
                            if ( !*v575 )
                            {
                              v544 = 0LL;
                            }
                            if ( *v575 == (_DWORD)v541 && *v544 >= 0 && v543 > v542 )
                            {
                              v545 = v575;
                              lpMem = v575;
                              v546 = 0;
                              while ( v546 < v542 )
                              {
                                v547 = *v545;
                                if ( RtlULongLongAdd((ULONGLONG)v545, v541, (ULONGLONG *)&lpMem) < 0
                                  || RtlULongLongAdd((ULONGLONG)lpMem, v547, (ULONGLONG *)&lpMem) < 0 )
                                {
                                  goto LABEL_588;
                                }
                                v545 = (unsigned int *)lpMem;
                                v546 = v542 + v548;
                                v541 = 4LL;
                              }
                              RtlULongLongAdd((ULONGLONG)v545, v541, (ULONGLONG *)&lpMem);
                            }
                          }
                        }
                      }
                    }
LABEL_588:
                    v118 = v589;
                    goto LABEL_157;
                  }
LABEL_564:
                  v413 = GetProcessHeap();
                  HeapFree(v413, 0, v412);
                  goto LABEL_565;
                }
              }
              else
              {
                v509 = GetLastError();
                v510 = v509 < 0;
                if ( v509 > 0 )
                {
                  v509 = (unsigned __int16)v509 | 0x80070000;
                  v510 = v509 < 0;
                }
                if ( !v510 )
                {
                  LODWORD(v615) = -2147467259;
                  goto LABEL_498;
                }
              }
              if ( v509 == -805306333 )
              {
                LODWORD(v615) = -2147024774;
                goto LABEL_498;
              }
              if ( v509 < 0 )
              {
                LODWORD(v615) = v509;
                goto LABEL_498;
              }
              v519 = (unsigned int)lpMem;
              goto LABEL_703;
            }
          }
          else
          {
            v378 = STATUS_INVALID_PARAMETER;
          }
LABEL_680:
          v375 = v378;
          goto LABEL_681;
        }
      }
      v383 = GetProcessHeap();
      HeapFree(v383, 0, (LPVOID)pullResult);
    }
    else
    {
      v371 = v571;
      v582 = v4;
    }
    v372 = (int)lpMem;
    v373 = v579;
    goto LABEL_490;
  }
  v3 = 0LL;
  if ( v4 )
  {
    LocalFree(v4);
    v3 = 0LL;
  }
  switch ( v11 )
  {
    case -805306316:
      v11 = -1073418222;
      goto LABEL_34;
    case -805306139:
    case -1073425151:
      v11 = -1073418201;
      goto LABEL_34;
    case -805306306:
      v11 = -1073418200;
      goto LABEL_34;
  }
  v3 = 0LL;
  if ( v11 == -2147024774 )
  {
LABEL_549:
    v11 = -1073418210;
  }
LABEL_34:
  v20 = v603;
LABEL_38:
  if ( v3 )
  {
    LocalFree(v3);
  }
  if ( v11 >= 0 && v20 )
  {
    g_tbNavPaneContextMenuShowLibraries = v599;
    return 0LL;
  }
  v184 = !GetShouldNavPaneShowLibrariesFromRegistry();
  result = 1LL;
  if ( !v184 )
  {
    g_tbNavPaneContextMenuShowLibraries = 1;
    return result;
  }
  v0 = v599;
  g_tbNavPaneContextMenuShowLibraries = v599;
LABEL_2:
  if ( v0 != 1 )
  {
    return 0LL;
  }
  return result;
}
