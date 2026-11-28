/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368F40
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, __int16 a3)
{
  HWND v3; // r15
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rsi
  _BYTE *v8; // rax
  _BYTE *v9; // rdi
  HWND DlgItem; // rax
  HWND v11; // rbx
  int v12; // ebx
  _DWORD *v13; // rsi
  HLOCAL v14; // rax
  _QWORD *v15; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v17; // rax
  _OWORD *v18; // r13
  int v19; // r14d
  HANDLE v20; // rax
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // esi
  HANDLE v37; // rax
  _DWORD *v38; // r15
  _DWORD *v39; // rax
  unsigned int v40; // r15d
  int *v41; // r11
  unsigned int v42; // r10d
  unsigned int ii; // esi
  int v44; // edx
  unsigned __int64 v45; // r11
  _DWORD *v46; // r11
  _OWORD *v47; // rax
  int *v48; // r10
  unsigned int v49; // r11d
  unsigned int jj; // esi
  int v51; // edx
  unsigned __int64 v52; // r10
  _DWORD *v53; // r10
  _QWORD *v54; // rax
  int *v55; // r10
  unsigned int v56; // r11d
  size_t v57; // rdx
  unsigned int kk; // esi
  int v59; // edx
  unsigned __int64 v60; // r10
  _DWORD *v61; // r10
  SIZE_T *v62; // rax
  SIZE_T v63; // rcx
  unsigned int v64; // r11d
  __int64 v65; // rsi
  int *v66; // r10
  int v67; // eax
  int v68; // edx
  unsigned __int64 v69; // r10
  _DWORD *v70; // r10
  void *v71; // rcx
  int *v72; // r10
  unsigned int mm; // esi
  int v74; // edx
  unsigned __int64 v75; // r10
  _DWORD *v76; // r10
  _DWORD *v77; // rax
  int *v78; // r10
  unsigned int v79; // r11d
  unsigned int i4; // esi
  int v81; // edx
  unsigned __int64 v82; // r10
  _DWORD *v83; // r10
  _DWORD *v84; // rax
  unsigned int v85; // ecx
  unsigned int v86; // r10d
  unsigned int v87; // r15d
  unsigned __int8 *v88; // r12
  unsigned int v89; // esi
  int v90; // r14d
  unsigned int v91; // eax
  unsigned int v92; // esi
  HANDLE v93; // rax
  _DWORD *v94; // rsi
  __int64 v95; // rdx
  size_t v96; // rcx
  HANDLE v97; // rax
  int *v98; // r15
  size_t v99; // r11
  unsigned __int8 v100; // al
  unsigned __int64 v101; // rcx
  unsigned __int8 *v102; // r10
  int v103; // edx
  unsigned int v104; // esi
  unsigned int v105; // r14d
  unsigned int v106; // r9d
  int v107; // r8d
  unsigned int v108; // r14d
  unsigned int v109; // r9d
  unsigned int v110; // esi
  unsigned int v111; // ecx
  unsigned int v112; // r8d
  _BYTE *v113; // rdi
  char v114; // bl
  int v115; // r9d
  _BYTE *v116; // rdi
  __int64 v117; // r13
  unsigned int v118; // r15d
  unsigned int v119; // r12d
  int v120; // r8d
  unsigned int v121; // eax
  int v122; // esi
  int v123; // r11d
  int v124; // edx
  int v125; // r9d
  int v126; // r10d
  int v127; // r9d
  int v128; // r10d
  int v129; // r8d
  int v130; // r9d
  unsigned int v131; // edx
  int v132; // r8d
  int v133; // ecx
  int v134; // edx
  int v135; // r8d
  int v136; // r9d
  int v137; // edx
  unsigned int v138; // r8d
  unsigned int v139; // r9d
  int v140; // edx
  int v141; // r8d
  int v142; // r9d
  int v143; // edx
  int v144; // r8d
  int v145; // r10d
  int v146; // edx
  int v147; // r9d
  unsigned int v148; // r8d
  unsigned int v149; // r14d
  int v150; // edx
  int v151; // r9d
  HANDLE v152; // rax
  _DWORD *v153; // rax
  size_t v154; // rsi
  int v155; // r14d
  SIZE_T *v156; // rsi
  HANDLE v157; // rax
  HANDLE v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  int v162; // edx
  int v163; // r14d
  unsigned int v164; // esi
  HANDLE v165; // rax
  SIZE_T v166; // rcx
  unsigned int v167; // r14d
  HANDLE v168; // rax
  void *v169; // rax
  HANDLE v170; // rax
  _OWORD *v171; // rax
  HANDLE v172; // rax
  _QWORD *v173; // rax
  _QWORD *v174; // rsi
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  int v179; // eax
  void *v180; // rcx
  void *v181; // rcx
  HANDLE v182; // rax
  int v183; // eax
  unsigned __int64 v184; // rax
  void *v185; // r10
  _DWORD *v186; // rcx
  int v187; // esi
  unsigned int *v188; // rcx
  size_t v189; // r11
  unsigned int v190; // eax
  unsigned int v191; // esi
  HANDLE v192; // rax
  void *v193; // rsi
  unsigned int i2; // esi
  unsigned int *v195; // r11
  int *v196; // r11
  signed int v197; // eax
  FARPROC v198; // rax
  int v199; // eax
  unsigned int v200; // r11d
  unsigned int *v201; // r10
  int v202; // edx
  int v203; // r14d
  unsigned int *v204; // rcx
  int v205; // r11d
  SIZE_T v206; // rcx
  int v207; // edx
  int v208; // r11d
  int v209; // edx
  int v210; // r11d
  int v211; // r11d
  int v212; // edx
  int v213; // r11d
  int v214; // edx
  int v215; // r11d
  HANDLE v216; // rax
  unsigned int *v217; // rax
  unsigned int *v218; // r14
  HANDLE v219; // rax
  void *v220; // rax
  HANDLE v221; // rax
  void *v222; // rax
  SIZE_T v223; // rax
  HANDLE v224; // rax
  void *v225; // rax
  size_t v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  HANDLE v229; // rax
  HANDLE v230; // rax
  unsigned __int64 v231; // r14
  DirectUI *v232; // r9
  unsigned __int8 *v233; // r11
  unsigned __int8 v234; // al
  unsigned __int64 v235; // rdx
  int v236; // r10d
  int v237; // ebx
  int v238; // r8d
  int v239; // ecx
  unsigned int v240; // r10d
  unsigned int v241; // r8d
  int v242; // ecx
  unsigned int v243; // r11d
  _BYTE *v244; // rbx
  char v245; // di
  int v246; // r10d
  int v247; // r12d
  unsigned __int64 v248; // r13
  _BYTE *v249; // rbx
  int v250; // r15d
  unsigned int v251; // eax
  int v252; // r14d
  int v253; // edx
  int v254; // esi
  unsigned int v255; // r8d
  int v256; // r9d
  unsigned int v257; // edx
  int v258; // r8d
  int v259; // r9d
  unsigned int v260; // edx
  int v261; // r8d
  int v262; // r10d
  int v263; // r11d
  unsigned int v264; // r9d
  int v265; // r8d
  unsigned int v266; // r9d
  int v267; // r10d
  int v268; // r11d
  int v269; // edx
  int v270; // r8d
  unsigned int v271; // r9d
  int v272; // edx
  int v273; // r10d
  int v274; // r8d
  unsigned int v275; // r10d
  int v276; // ecx
  int v277; // r8d
  unsigned __int64 i3; // rcx
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  void *v282; // rsi
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  void *v289; // rsi
  HANDLE v290; // rax
  _QWORD *v291; // rsi
  void *v292; // r15
  HANDLE v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  void *v296; // r15
  HANDLE v297; // rax
  HANDLE v298; // rax
  void *v299; // rsi
  HANDLE v300; // rax
  int v301; // r14d
  int v302; // edx
  void *v303; // r10
  void *v304; // r11
  __int64 v305; // rdx
  int v306; // edx
  size_t v307; // rdx
  const void *v308; // rcx
  void *v309; // rcx
  void *v310; // r11
  void *v311; // r10
  void *v312; // r11
  void *v313; // r10
  int *v314; // r10
  SIZE_T v315; // r11
  int v316; // edx
  unsigned __int64 v317; // r10
  void *v318; // rsi
  HANDLE v319; // rax
  unsigned int v320; // eax
  size_t v321; // rcx
  int v322; // r10d
  int *v323; // r14
  unsigned int v324; // r12d
  int nn; // r10d
  unsigned int v326; // r11d
  int v327; // r10d
  int v328; // r10d
  SIZE_T *v329; // rdx
  SIZE_T v330; // rax
  size_t v331; // rcx
  unsigned int v332; // r10d
  unsigned int v333; // r11d
  int v334; // r10d
  int v335; // r10d
  int *v336; // rdx
  int v337; // r15d
  size_t v338; // rcx
  int v339; // eax
  __int64 v340; // rdx
  unsigned int v341; // r11d
  unsigned int v342; // r10d
  const void *v343; // r12
  size_t v344; // rcx
  unsigned int v345; // r10d
  unsigned int *v346; // rcx
  int v347; // r10d
  int v348; // r10d
  _DWORD *v349; // rdx
  size_t v350; // rcx
  unsigned int v351; // r10d
  unsigned int *v352; // rcx
  size_t v353; // r11
  int v354; // r10d
  int v355; // r10d
  int *v356; // rcx
  void *v357; // r15
  HANDLE v358; // rax
  HANDLE v359; // rax
  HANDLE v360; // rax
  HANDLE v361; // rax
  void *v362; // r15
  _DWORD *v363; // r13
  HANDLE v364; // rax
  _OWORD *v365; // rax
  _OWORD *v366; // r12
  void *v367; // rsi
  HANDLE v368; // rax
  _QWORD *v369; // rax
  _QWORD *v370; // r13
  unsigned int v371; // r11d
  int v372; // eax
  unsigned int v373; // r11d
  int v374; // r10d
  int v375; // eax
  unsigned int v376; // r11d
  int v377; // r10d
  int v378; // eax
  int v379; // r10d
  unsigned int v380; // esi
  HANDLE v381; // rax
  LPVOID v382; // rax
  void *v383; // rbx
  HANDLE v384; // rax
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  _DWORD *v388; // r10
  _DWORD *v389; // rax
  int *v390; // r11
  unsigned int v391; // r10d
  unsigned int i; // eax
  int v393; // edx
  unsigned __int64 v394; // r11
  _DWORD *v395; // r11
  _OWORD *v396; // rax
  int *v397; // r10
  unsigned int v398; // r11d
  unsigned int j; // eax
  int v400; // edx
  unsigned __int64 v401; // r10
  _DWORD *v402; // r10
  _QWORD *v403; // rax
  int *v404; // r10
  unsigned int v405; // r11d
  unsigned int k; // eax
  int v407; // edx
  unsigned __int64 v408; // r10
  _DWORD *v409; // r10
  SIZE_T *v410; // rax
  SIZE_T v411; // rcx
  unsigned int v412; // ecx
  unsigned int v413; // r10d
  unsigned int v414; // r15d
  unsigned __int8 *v415; // rsi
  int v416; // ecx
  unsigned int v417; // r10d
  unsigned int v418; // eax
  unsigned int v419; // esi
  HANDLE v420; // rax
  _DWORD *v421; // rax
  __int64 v422; // rdx
  void *v423; // rcx
  __int64 v424; // r10
  HANDLE v425; // rax
  unsigned int *v426; // r13
  unsigned int *v427; // r15
  int v428; // ecx
  LPVOID v429; // r11
  unsigned __int8 v430; // al
  unsigned __int64 v431; // rcx
  int v432; // edx
  unsigned int v433; // r10d
  unsigned int v434; // r9d
  unsigned __int8 *v435; // rdi
  int v436; // r8d
  int v437; // ecx
  unsigned int v438; // r9d
  unsigned int v439; // r10d
  unsigned int v440; // ecx
  unsigned int v441; // r8d
  _BYTE *v442; // rbx
  char v443; // di
  unsigned int v444; // r10d
  unsigned __int64 v445; // r15
  unsigned __int8 *v446; // rdi
  _BYTE *v447; // r12
  unsigned int v448; // r13d
  int v449; // eax
  int v450; // ecx
  int v451; // esi
  int v452; // r11d
  int v453; // esi
  int v454; // r11d
  int v455; // edx
  int v456; // r8d
  int v457; // r10d
  int v458; // r8d
  int v459; // r10d
  int v460; // r9d
  int v461; // r8d
  unsigned int v462; // edx
  int v463; // r9d
  int v464; // ecx
  int v465; // edx
  int v466; // r8d
  unsigned int v467; // r9d
  int v468; // edx
  unsigned int v469; // r8d
  unsigned int v470; // r9d
  int v471; // edx
  int v472; // r8d
  int v473; // r9d
  int v474; // edx
  int v475; // r8d
  int v476; // r10d
  int v477; // edx
  int v478; // r9d
  unsigned int v479; // r8d
  int v480; // r10d
  int v481; // edx
  HANDLE v482; // rax
  _QWORD *v483; // rbx
  SIZE_T *v484; // rbx
  HANDLE v485; // rax
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  int v490; // eax
  int v491; // edx
  int v492; // ebx
  int v493; // r10d
  int v494; // r10d
  unsigned int v495; // ebx
  HANDLE v496; // rax
  void *v497; // rcx
  int v498; // edi
  HANDLE v499; // rax
  void *v500; // rax
  HANDLE v501; // rax
  _OWORD *v502; // rax
  HANDLE v503; // rax
  _QWORD *v504; // rax
  SIZE_T v505; // rax
  HANDLE v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  unsigned int *v510; // rax
  void *v511; // rcx
  void *v512; // rcx
  int v513; // eax
  HANDLE v514; // rax
  int v515; // ebx
  int v516; // eax
  unsigned __int64 v517; // rax
  HANDLE v518; // rax
  void *v519; // rbx
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  void *v523; // rbx
  HANDLE v524; // rax
  HANDLE v525; // rax
  void *v526; // rbx
  HANDLE v527; // rax
  HANDLE v528; // rax
  _QWORD *v529; // rbx
  void *v530; // rsi
  HANDLE v531; // rax
  void *v532; // rsi
  HANDLE v533; // rax
  void *v534; // rsi
  HANDLE v535; // rax
  HANDLE v536; // rax
  void *v537; // rbx
  HANDLE v538; // rax
  __int64 v539; // rdx
  unsigned int v540; // r10d
  int v541; // r11d
  int *v542; // rcx
  void *v543; // r10
  int v544; // r11d
  int *v545; // rcx
  int v546; // eax
  unsigned int v547; // ebx
  HANDLE v548; // rax
  int v549; // ebx
  __int64 v550; // r11
  unsigned int v551; // r10d
  int v552; // ebx
  void *v553; // rcx
  unsigned int m; // r10d
  unsigned int v555; // r11d
  int v556; // r10d
  unsigned int v557; // r11d
  int v558; // r11d
  int v559; // r11d
  int v560; // r10d
  int LastError; // eax
  bool v562; // sf
  FARPROC ProcAddress; // rax
  unsigned int v564; // r10d
  int v565; // eax
  int v566; // edx
  unsigned int *v567; // rcx
  int v568; // r10d
  SIZE_T v569; // rbx
  int v570; // edx
  int v571; // r10d
  int v572; // edx
  int v573; // r10d
  SIZE_T v574; // r11
  int v575; // edx
  int v576; // r10d
  int v577; // edx
  int v578; // r10d
  unsigned int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  unsigned int *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rcx
  HANDLE v587; // rax
  void *v588; // rcx
  SIZE_T v589; // rcx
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
  int v603; // edi
  unsigned int v604; // r10d
  int v605; // r9d
  char v606; // r12
  _BYTE *v607; // rcx
  unsigned int v608; // r8d
  unsigned int v609; // r9d
  int v610; // ebx
  int v611; // edi
  int v612; // r12d
  char v613; // al
  int v614; // r9d
  int v615; // r14d
  size_t v616; // r15
  int v617; // r10d
  unsigned __int8 *v618; // r12
  int v619; // r13d
  unsigned int v620; // r11d
  _BYTE *v621; // rax
  int v622; // ecx
  int v623; // esi
  int v624; // ebx
  int v625; // esi
  int v626; // edx
  int v627; // ebx
  unsigned int v628; // r8d
  int v629; // r9d
  unsigned int v630; // edx
  int v631; // r8d
  int v632; // r9d
  unsigned int v633; // edx
  int v634; // r8d
  int v635; // r10d
  int v636; // r11d
  unsigned int v637; // r9d
  int v638; // r8d
  unsigned int v639; // r9d
  int v640; // r10d
  int v641; // r11d
  int v642; // edx
  int v643; // r8d
  unsigned int v644; // r9d
  int v645; // edx
  int v646; // r10d
  int v647; // r8d
  int v648; // ecx
  unsigned int v649; // edi
  size_t n; // rcx
  int v651; // eax
  int v652; // edx
  void *v653; // r10
  _DWORD *v654; // r11
  __int64 v655; // rdx
  int v656; // edx
  size_t v657; // rdx
  __int64 v658; // r8
  int *v659; // rdi
  void *v660; // r11
  void *v661; // r10
  SIZE_T v662; // r11
  __int64 v663; // r10
  unsigned int v664; // r10d
  unsigned __int64 v665; // r11
  int v666; // edx
  void *v667; // rbx
  HANDLE v668; // rax
  unsigned int v669; // ecx
  void *v670; // rcx
  int v671; // r10d
  __int64 v672; // rbx
  unsigned int v673; // r11d
  int v674; // r10d
  HWND v675; // rax
  SIZE_T v676; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwBytes_4; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v679; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v680; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID v681; // [rsp+58h] [rbp-A8h]
  size_t i1; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v683; // [rsp+68h] [rbp-98h]
  void *v684; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v685; // [rsp+78h] [rbp-88h]
  unsigned int v686; // [rsp+80h] [rbp-80h]
  void *v687; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v688; // [rsp+90h] [rbp-70h]
  SIZE_T Size; // [rsp+98h] [rbp-68h]
  _DWORD *v690; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v691; // [rsp+A8h] [rbp-58h]
  SIZE_T v692; // [rsp+B0h] [rbp-50h]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  void *v694; // [rsp+C0h] [rbp-40h]
  void *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v696; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v697; // [rsp+E0h] [rbp-20h]
  SIZE_T v698; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v699; // [rsp+F0h] [rbp-10h] BYREF
  size_t v700[2]; // [rsp+F8h] [rbp-8h] BYREF
  DirectUI *v701; // [rsp+108h] [rbp+8h]
  void *v702; // [rsp+110h] [rbp+10h] BYREF
  void *v703; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v704; // [rsp+120h] [rbp+20h] BYREF
  int v705; // [rsp+124h] [rbp+24h]
  unsigned int v706; // [rsp+128h] [rbp+28h] BYREF
  __int128 lpMem; // [rsp+130h] [rbp+30h] BYREF
  unsigned int *v708; // [rsp+140h] [rbp+40h]
  void *v709; // [rsp+148h] [rbp+48h] BYREF
  int v710; // [rsp+150h] [rbp+50h]
  LPVOID v711; // [rsp+158h] [rbp+58h]
  unsigned int v712; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v713; // [rsp+164h] [rbp+64h] BYREF
  int v714; // [rsp+168h] [rbp+68h] BYREF
  int v715; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v716; // [rsp+170h] [rbp+70h]
  _DWORD *v717; // [rsp+178h] [rbp+78h] BYREF
  HMODULE phModule; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v720; // [rsp+190h] [rbp+90h]
  HWND v721; // [rsp+198h] [rbp+98h]
  __int128 v722; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v723; // [rsp+1B0h] [rbp+B0h]
  __int128 v724; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v725; // [rsp+1D0h] [rbp+D0h]
  LARGE_INTEGER FileSize; // [rsp+208h] [rbp+108h] BYREF
  LPCWSTR lpFileName; // [rsp+210h] [rbp+110h] BYREF
  DWORD NumberOfBytesRead; // [rsp+218h] [rbp+118h] BYREF
  WPARAM wParam[2]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF

  v721 = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    lpFileName = 0LL;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_885;
    v6 = 0;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v8 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v9 = v8;
        if ( v8 )
        {
          NumberOfBytesRead = 0;
          if ( ReadFile(FileW, v8, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v9[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam[0] = 2LL;
            v11 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v11, 0x461u, (WPARAM)wParam, (LPARAM)v9);
            v6 = 1;
          }
          LocalFree(v9);
        }
      }
      CloseHandle(FileW);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v6 )
    {
LABEL_885:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_886:
      v675 = GetDlgItem(v3, 1);
      SetFocus(v675);
      return 0LL;
    }
    v12 = 0;
    v716 = 0;
    LODWORD(v708) = 0;
    v13 = 0LL;
    v717 = 0LL;
    v709 = 0LL;
    v14 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v709, v14);
    v720 = v709;
    if ( !v709 )
    {
      v19 = -2147024882;
      goto LABEL_869;
    }
    v705 = 0;
    *(_OWORD *)Src = 0LL;
    v710 = 0;
    v15 = 0LL;
    v687 = 0LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v699 = -1;
    v702 = v17;
    v18 = v17;
    v19 = -1073741801;
    if ( !v17 )
      goto LABEL_18;
    *v17 = xmmword_180724110;
    v17[1] = xmmword_180724120;
    v17[2] = xmmword_180724130;
    v17[3] = xmmword_180724140;
    v17[4] = xmmword_180724150;
    v17[5] = xmmword_180724160;
    v17[6] = xmmword_180724170;
    v17[7] = xmmword_180724180;
    v17[8] = xmmword_180724190;
    v17[9] = xmmword_1807241A0;
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    if ( !v21 )
      goto LABEL_18;
    v15 = v21;
    *v21 = qword_180724108;
    v697 = v21;
    v696 = __rdtsc();
    dwBytes = 0;
    HIDWORD(v676) = 0;
    LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v22 = RtlUIntAdd(0, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v22 | 0x10000000;
    LODWORD(v676) = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_497;
    HIDWORD(v676) = v23;
    LODWORD(v676) = RtlUIntAdd(v24, 160, (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v25 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v25 | 0x10000000;
    LODWORD(v676) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_497;
    HIDWORD(v676) = 0;
    LODWORD(v676) = RtlUIntAdd(v26, 8, (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v27 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v27 | 0x10000000;
    LODWORD(v676) = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_497;
    HIDWORD(v676) = 0;
    LODWORD(v676) = RtlUIntAdd(v28, 8, (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v29 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v29 | 0x10000000;
    LODWORD(v676) = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_497;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v30, &pcchLength) < 0 )
    {
      v19 = -1073741762;
LABEL_18:
      LODWORD(v676) = v19;
      goto LABEL_497;
    }
    HIDWORD(v676) = 0;
    LODWORD(v676) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v31 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v31 | 0x10000000;
    LODWORD(v676) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_497;
    HIDWORD(v676) = 0;
    LODWORD(v676) = RtlUIntAdd(v32, v32, (int *)&v676 + 1);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_497;
    v33 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes);
    v19 = v33 | 0x10000000;
    LODWORD(v676) = v33 | 0x10000000;
    if ( v33 < 0
      || (HIDWORD(v676) = 0,
          LODWORD(v676) = RtlUIntAdd(v34, v34, (int *)&v676 + 1),
          v19 = v676,
          (v676 & 0x80000000) != 0LL)
      || (v35 = RtlUIntAdd(dwBytes, SHIDWORD(v676), (int *)&dwBytes),
          v19 = v35 | 0x10000000,
          LODWORD(v676) = v35 | 0x10000000,
          v35 < 0) )
    {
LABEL_497:
      v357 = Src[1];
      Src[0] = 0LL;
      if ( Src[1] )
      {
        v358 = GetProcessHeap();
        HeapFree(v358, 0, v357);
        Src[1] = 0LL;
      }
      if ( v13 )
      {
        v359 = GetProcessHeap();
        HeapFree(v359, 0, v13);
      }
      if ( v18 )
      {
        v360 = GetProcessHeap();
        HeapFree(v360, 0, v18);
      }
      if ( v15 )
      {
        v361 = GetProcessHeap();
        HeapFree(v361, 0, v15);
      }
      if ( v19 < 0 )
      {
        v12 = (int)v708;
        LODWORD(v13) = (_DWORD)v708;
        goto LABEL_868;
      }
      if ( !v710 )
      {
LABEL_531:
        v12 = v705;
        LODWORD(v13) = v716;
        v717 = v720;
        v709 = 0LL;
LABEL_868:
        v3 = v721;
LABEL_869:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v709);
        if ( v19 >= 0 )
        {
          if ( v12 == 4 )
          {
            v19 = 0;
            LODWORD(v13) = *v717;
            goto LABEL_881;
          }
        }
        else
        {
          switch ( v19 )
          {
            case -805306316:
              v19 = -1073418222;
LABEL_881:
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v717);
              if ( v19 >= 0 && (_DWORD)v13 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
                SetWindowTextW(v3, Buffer);
              goto LABEL_886;
            case -805306139:
            case -1073425151:
              v19 = -1073418201;
              goto LABEL_881;
            case -805306306:
              v19 = -1073418200;
              goto LABEL_881;
          }
          if ( v19 != -2147024774 )
            goto LABEL_881;
        }
        v19 = -1073418210;
        goto LABEL_881;
      }
      v362 = 0LL;
      v363 = 0LL;
      v681 = 0LL;
      *(_OWORD *)v700 = 0LL;
      v364 = GetProcessHeap();
      v365 = HeapAlloc(v364, 8u, 0xA0uLL);
      v709 = v365;
      v366 = v365;
      if ( !v365 )
      {
        v367 = 0LL;
LABEL_523:
        v383 = (void *)v700[1];
        v700[0] = 0LL;
        if ( v700[1] )
        {
          v384 = GetProcessHeap();
          HeapFree(v384, 0, v383);
          v700[1] = 0LL;
        }
        if ( v363 )
        {
          v385 = GetProcessHeap();
          HeapFree(v385, 0, v363);
        }
        if ( v367 )
        {
          v386 = GetProcessHeap();
          HeapFree(v386, 0, v367);
        }
        if ( v362 )
        {
          v387 = GetProcessHeap();
          HeapFree(v387, 0, v362);
        }
        goto LABEL_531;
      }
      *v365 = xmmword_180724110;
      v365[1] = xmmword_180724120;
      v365[2] = xmmword_180724130;
      v365[3] = xmmword_180724140;
      v365[4] = xmmword_180724150;
      v365[5] = xmmword_180724160;
      v365[6] = xmmword_180724170;
      v365[7] = xmmword_180724180;
      v365[8] = xmmword_180724190;
      v365[9] = xmmword_1807241A0;
      v368 = GetProcessHeap();
      v369 = HeapAlloc(v368, 8u, 8uLL);
      i1 = (size_t)v369;
      v370 = v369;
      if ( !v369 )
      {
LABEL_521:
        v367 = v366;
LABEL_522:
        v363 = v681;
        goto LABEL_523;
      }
      *v369 = qword_180724108;
      Size = __rdtsc();
      v679 = 0;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0 )
        goto LABEL_520;
      if ( (int)RtlUIntAdd(0, dwBytes_4, (int *)&v679) < 0 )
        goto LABEL_520;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v371, 160, (int *)&dwBytes_4) < 0 )
        goto LABEL_520;
      v372 = RtlUIntAdd(v679, dwBytes_4, (int *)&v679);
      if ( (v374 | v372) < 0 )
        goto LABEL_520;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v373, 8, (int *)&dwBytes_4) < 0 )
        goto LABEL_520;
      v375 = RtlUIntAdd(v679, dwBytes_4, (int *)&v679);
      if ( (v377 | v375) < 0 )
        goto LABEL_520;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v376, 8, (int *)&dwBytes_4) < 0 )
        goto LABEL_520;
      v378 = RtlUIntAdd(v679, dwBytes_4, (int *)&v679);
      if ( (v379 | v378) < 0 )
        goto LABEL_520;
      HIDWORD(v700[0]) = v679;
      v380 = v679;
      v381 = GetProcessHeap();
      v382 = HeapAlloc(v381, 8u, v380);
      if ( !v382 )
        goto LABEL_520;
      v700[1] = (size_t)v382;
      LODWORD(v700[0]) = 0;
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      v696 = (SIZE_T)v382;
      if ( (int)RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&lpMem + 1) < 0
        || (unsigned __int64)(v388 + 2) > v700[1] + HIDWORD(v700[0]) )
      {
        goto LABEL_520;
      }
      v389 = (_DWORD *)*((_QWORD *)&lpMem + 1);
      *v388 = 4;
      *v389 = 4;
      v390 = (int *)v700[1];
      v391 = ++LODWORD(v700[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v700[1] )
      {
        v696 = v700[1];
        for ( i = 0; ; i = HIDWORD(v676) + 1 )
        {
          HIDWORD(v676) = i;
          if ( i >= v391 )
            break;
          v393 = *v390;
          dwBytes_4 = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v393, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v394, dwBytes_4, (__int64 *)&v696) < 0 )
          {
            goto LABEL_522;
          }
          v390 = (int *)v696;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v390, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v395 + 41) > v700[1] + HIDWORD(v700[0]) )
        {
          goto LABEL_520;
        }
        v396 = (_OWORD *)*((_QWORD *)&lpMem + 1);
        *v395 = 160;
        *v396 = *v366;
        v396[1] = v366[1];
        v396[2] = v366[2];
        v396[3] = v366[3];
        v396[4] = v366[4];
        v396[5] = v366[5];
        v396[6] = v366[6];
        v396[7] = v366[7];
        v396[8] = v366[8];
        v396[9] = v366[9];
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 160, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v700[0]), dwBytes_4, (int *)v700 + 1) < 0 )
        {
          goto LABEL_520;
        }
      }
      v397 = (int *)v700[1];
      v398 = ++LODWORD(v700[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v700[1] )
      {
        v696 = v700[1];
        for ( j = 0; ; j = HIDWORD(v676) + 1 )
        {
          HIDWORD(v676) = j;
          if ( j >= v398 )
            break;
          v400 = *v397;
          dwBytes_4 = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v400, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v401, dwBytes_4, (__int64 *)&v696) < 0 )
          {
            goto LABEL_522;
          }
          v397 = (int *)v696;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v397, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v402 + 3) > v700[1] + HIDWORD(v700[0]) )
        {
          goto LABEL_520;
        }
        v403 = (_QWORD *)*((_QWORD *)&lpMem + 1);
        *v402 = 8;
        *v403 = *v370;
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v700[0]), dwBytes_4, (int *)v700 + 1) < 0 )
        {
          goto LABEL_520;
        }
      }
      v404 = (int *)v700[1];
      v405 = ++LODWORD(v700[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v700[1] )
      {
        v696 = v700[1];
        for ( k = 0; ; k = HIDWORD(v676) + 1 )
        {
          HIDWORD(v676) = k;
          if ( k >= v405 )
            break;
          v407 = *v404;
          dwBytes_4 = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v407, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v408, dwBytes_4, (__int64 *)&v696) < 0 )
          {
            goto LABEL_522;
          }
          v404 = (int *)v696;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v409 + 3) > v700[1] + HIDWORD(v700[0]) )
        {
          goto LABEL_520;
        }
        v410 = (SIZE_T *)*((_QWORD *)&lpMem + 1);
        v411 = Size;
        *v409 = 8;
        *v410 = v411;
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v700[0]), dwBytes_4, (int *)v700 + 1) < 0 )
        {
          goto LABEL_520;
        }
      }
      ++LODWORD(v700[0]);
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) >= 0 )
      {
        HIDWORD(v676) = dwBytes_4;
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(v412, 8, (int *)&dwBytes_4) >= 0 && (int)RtlUIntAdd(v413, dwBytes_4, (int *)&v676 + 1) >= 0 )
        {
          v414 = HIDWORD(v676);
          v415 = 0LL;
          v692 = 0LL;
          dwBytes = HIDWORD(v676);
          Size = __rdtsc();
          v706 = 8;
          v679 = 0;
          v416 = RtlUIntAdd(8u, SHIDWORD(v700[0]), (int *)&v706);
          if ( v416 < 0 )
          {
            dwBytes = v414;
            goto LABEL_581;
          }
          v418 = (v706 + 7) & 0xFFFFFFF8;
          if ( v418 >= v706 )
          {
            v706 = (v706 + 7) & 0xFFFFFFF8;
            v419 = v418;
            v420 = GetProcessHeap();
            v421 = HeapAlloc(v420, 8u, v419);
            v696 = (SIZE_T)v421;
            if ( v421 )
            {
              v687 = v421;
              *v421 = v700[0];
              HIDWORD(v676) = RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&v687);
              if ( (v676 & 0x8000000000000000uLL) != 0LL
                || (v423 = v687,
                    *(_DWORD *)v687 = HIDWORD(v700[0]),
                    HIDWORD(v676) = RtlULongLongAdd((unsigned __int64)v423, v422, (__int64 *)&v687),
                    (v676 & 0x8000000000000000uLL) != 0LL) )
              {
                dwBytes = v414;
                v425 = GetProcessHeap();
                HeapFree(v425, 0, (LPVOID)v696);
                v415 = (unsigned __int8 *)v692;
                v416 = HIDWORD(v676);
                v417 = v692;
              }
              else
              {
                *(_QWORD *)(v706 + v424 - 8) = Size;
                memcpy_0(v687, (const void *)v700[1], HIDWORD(v700[0]));
                v415 = (unsigned __int8 *)v696;
                v417 = v706;
                v416 = HIDWORD(v676);
                v692 = v696;
                v679 = v706;
              }
LABEL_581:
              v686 = 0;
              v426 = 0LL;
              v688 = 0LL;
              v427 = 0LL;
              v685 = 0LL;
              v428 = v416 | 0x10000000;
              v684 = 0LL;
              v697 = 0LL;
              if ( v428 < 0 )
              {
LABEL_658:
                v498 = v428;
                goto LABEL_659;
              }
              if ( !v415 )
              {
                v362 = (void *)i1;
                goto LABEL_521;
              }
              if ( !v417
                || (v694 = (void *)v417,
                    pcchLength = v417 + 8LL,
                    v711 = DirectUI::HAlloc((DirectUI *)pcchLength),
                    (v429 = v711) == 0LL) )
              {
                v498 = -805306367;
                goto LABEL_660;
              }
              v430 = 0;
              v431 = 0LL;
              v687 = 0LL;
              v683 = 0;
              if ( v679 )
              {
                do
                  v430 ^= v415[v431++];
                while ( v431 < (unsigned __int64)v694 );
                v683 = v430;
              }
              v691 = (LPVOID)0xC81ECB17B1B54A58LL;
              v696 = (SIZE_T)v415;
              v702 = v711;
              v432 = (unsigned __int8)v694 & 7;
              if ( ((unsigned __int8)v694 & 7) != 0 )
              {
                v433 = 0;
                v434 = 0;
                v680 = 0;
                HIDWORD(v676) = 0;
                v435 = v415;
                do
                {
                  v436 = *v435++;
                  dwBytes_4 = 8 * v434;
                  if ( v434 >= 4 )
                  {
                    v437 = HIDWORD(v676);
                    v433 |= v436 << (56 - dwBytes_4);
                  }
                  else
                  {
                    v437 = (v436 << (24 - dwBytes_4)) | HIDWORD(v676);
                    HIDWORD(v676) = v437;
                  }
                  ++v434;
                }
                while ( (int)v434 < v432 );
                v696 = (SIZE_T)v435;
                v680 = v433;
                v679 = 0;
                v438 = v437 ^ 0xB17A307A;
                v439 = v433 ^ 0x42F6B18D;
                v440 = v437 ^ 0xB17A307A;
                v441 = v439;
                if ( ((unsigned __int8)v694 & 7) != 0 )
                {
                  v442 = v711;
                  do
                  {
                    Size = (SIZE_T)(v442 + 1);
                    if ( v679 >= 4 )
                    {
                      v441 = __ROR4__(v441, 24);
                      v443 = v441;
                    }
                    else
                    {
                      v440 = __ROR4__(v440, 24);
                      v443 = v440;
                    }
                    *v442 = v443;
                    ++v679;
                    v442 = (_BYTE *)Size;
                  }
                  while ( (int)v679 < v432 );
                  v702 = (void *)Size;
                }
                if ( (unsigned int)v432 <= 4 )
                {
                  v444 = 0;
                  if ( (unsigned int)v432 < 4 )
                    v438 = v438 >> (32 - 8 * v432) << (32 - 8 * v432);
                }
                else
                {
                  v444 = v439 >> (64 - 8 * v432) << (64 - 8 * v432);
                }
              }
              else
              {
                v438 = 0;
                v444 = -1;
                HIDWORD(v676) = 0;
                v680 = 0;
              }
              if ( (unsigned __int64)v694 >> 3 )
              {
                v445 = (unsigned __int64)v694 >> 3;
                v446 = (unsigned __int8 *)v696;
                v447 = v702;
                v448 = v680;
                LODWORD(v701) = WORD1(v691);
                dwBytes_4 = HIWORD(v691);
                v449 = HIDWORD(v676);
                do
                {
                  v450 = *v446;
                  v451 = v446[1];
                  v452 = v446[4];
                  v446 += 8;
                  v453 = *(v446 - 5) | ((*(v446 - 6) | (((v450 << 8) | v451) << 8)) << 8);
                  v454 = *(v446 - 1) | ((*(v446 - 2) | ((*(v446 - 3) | (v452 << 8)) << 8)) << 8);
                  v455 = v444 ^ v454;
                  v456 = v438 ^ v453 ^ ((v444 ^ v454) - 19032);
                  v457 = __ROR4__(v456, 15);
                  v458 = HIDWORD(v691) ^ v456;
                  v459 = v455 ^ (__ROR4__(v458, 7) + WORD1(v691) * v457);
                  v460 = v458 ^ (WORD2(v691) * __ROR4__(v459 - 1313519016, 9) - __ROR4__(v459, 10));
                  v461 = v459 ^ (__ROR4__(v460, 27) + HIWORD(v691) * __ROR4__(WORD2(v691) ^ v460, 28));
                  v462 = v460 ^ (HIDWORD(v691) - (v461 ^ 0xB1B54A58));
                  v463 = v461 ^ (WORD1(v691) * (v462 - 19032) - (v462 >> 6));
                  v464 = v462 ^ (19032 * (WORD2(v691) ^ __ROR4__(v463, 15)));
                  v465 = v463 ^ (WORD2(v691) * (HIWORD(v691) + __ROR4__(~v464, 3)));
                  v466 = v464 ^ (v465 - 19032 - HIDWORD(v691));
                  v467 = v465 ^ ((_DWORD)v701 * (dwBytes_4 ^ v466)) ^ __ROR4__(v466, 10);
                  v468 = v466 ^ __ROR4__(v467, 3) ^ (WORD2(v691) * __ROR4__(v467 ^ 0x4A58, 26));
                  v469 = v467 ^ (19032 * (__ROR4__(v468, 15) - HIWORD(v691)));
                  v470 = v468 ^ (19032 * (dwBytes_4 ^ v469)) ^ ((v469 ^ (v469 >> 14)) >> 1) ^ (19032
                                                                                             * __ROR4__(
                                                                                                 v469 - WORD2(v691),
                                                                                                 29));
                  v471 = v469 ^ (WORD1(v691) * (v470 - WORD2(v691)) - (v470 >> 13));
                  v472 = v470 ^ __ROR4__(v471, 11) ^ (WORD2(v691) * __ROR4__(-1313519016 - v471, 9));
                  v473 = v471 ^ (v472 + 1313519016 - HIWORD(v691));
                  v474 = v472 ^ (19032 * (v473 ^ WORD1(v691)) - __ROR4__(v473, 7));
                  v475 = v473 ^ (WORD1(v691) * __ROR4__(v474 ^ HIWORD(v691), 28) - __ROR4__(v474, 16));
                  v476 = v474 ^ (__ROR4__(v475, 4) + WORD2(v691) * __ROR4__(-1313519016 - v475, 10));
                  v477 = v475 ^ __ROR4__(v476, 9) ^ (HIWORD(v691) * __ROR4__(v476 + 1313519016, 4));
                  v478 = v476 ^ (19032 * __ROR4__(v477 ^ HIDWORD(v691), 24) - __ROR4__(v477, 30));
                  v479 = v477 ^ (WORD1(v691) * __ROR4__(HIDWORD(v691) - v478, 11) - __ROR4__(v478, 12));
                  v480 = v479 ^ v448;
                  v448 = v454;
                  v481 = v478 ^ (v479 >> 8) ^ (WORD2(v691) * (v479 ^ WORD1(v691)));
                  v438 = v481 ^ v449;
                  v447[3] = v481 ^ v449;
                  v444 = HIDWORD(v691) ^ v481 ^ v480 ^ 0xB1B54A58;
                  LOBYTE(v464) = __ROR4__(v481 ^ v449, 8);
                  v449 = v453;
                  v447[7] = v444;
                  v447[2] = v464;
                  v447[6] = __ROR4__(v444, 8);
                  v447[1] = __ROR4__(v438, 16);
                  v447[5] = __ROR4__(v444, 16);
                  *v447 = __ROR4__(v438, 24);
                  v447[4] = __ROR4__(v444, 24);
                  v447 += 8;
                  --v445;
                }
                while ( v445 );
                v427 = (unsigned int *)v684;
                v430 = v683;
                v426 = (unsigned int *)v684;
                v19 = v676;
                v366 = v709;
                v415 = (unsigned __int8 *)v692;
                v429 = v711;
              }
              *(_QWORD *)((char *)v694 + (_QWORD)v429) = v430;
              v482 = GetProcessHeap();
              v483 = HeapAlloc(v482, 8u, 0x30uLL);
              if ( !v483 )
              {
                v679 = -1073741801;
LABEL_613:
                v484 = (SIZE_T *)v687;
                goto LABEL_614;
              }
              *(_DWORD *)v483 = pcchLength;
              v499 = GetProcessHeap();
              v500 = HeapAlloc(v499, 8u, (unsigned int)pcchLength);
              if ( !v500 )
                goto LABEL_633;
              v483[1] = v500;
              memcpy_0(v500, v711, (unsigned int)pcchLength);
              *((_DWORD *)v483 + 4) = 160;
              v501 = GetProcessHeap();
              v502 = HeapAlloc(v501, 8u, 0xA0uLL);
              if ( !v502 )
                goto LABEL_633;
              v483[3] = v502;
              *v502 = xmmword_1807241B0;
              v502[1] = xmmword_1807241C0;
              v502[2] = xmmword_1807241D0;
              v502[3] = xmmword_1807241E0;
              v502[4] = xmmword_1807241F0;
              v502[5] = xmmword_180724200;
              v502[6] = xmmword_180724210;
              v502[7] = xmmword_180724220;
              v502[8] = xmmword_180724230;
              v502[9] = xmmword_180724240;
              *((_DWORD *)v483 + 8) = 8;
              v503 = GetProcessHeap();
              v504 = HeapAlloc(v503, 8u, 8uLL);
              if ( v504 )
              {
                v483[5] = v504;
                *v504 = qword_180724250;
                v679 = 0;
                v510 = (unsigned int *)v483;
              }
              else
              {
LABEL_633:
                v505 = v483[1];
                v679 = -1073741801;
                Size = v505;
                if ( v505 )
                {
                  v506 = GetProcessHeap();
                  HeapFree(v506, 0, (LPVOID)Size);
                  v483[1] = 0LL;
                }
                Size = v483[3];
                if ( Size )
                {
                  v507 = GetProcessHeap();
                  HeapFree(v507, 0, (LPVOID)Size);
                  v483[3] = 0LL;
                }
                Size = v483[5];
                if ( Size )
                {
                  v508 = GetProcessHeap();
                  HeapFree(v508, 0, (LPVOID)Size);
                  v483[5] = 0LL;
                }
                v509 = GetProcessHeap();
                HeapFree(v509, 0, v483);
                if ( (v679 & 0x80000000) != 0 )
                  goto LABEL_613;
                v510 = (unsigned int *)v687;
              }
              v426 = v510;
              v484 = 0LL;
LABEL_614:
              v485 = GetProcessHeap();
              HeapFree(v485, 0, v711);
              if ( v484 )
              {
                Size = v484[1];
                if ( Size )
                {
                  v486 = GetProcessHeap();
                  HeapFree(v486, 0, (LPVOID)Size);
                  v484[1] = 0LL;
                }
                Size = v484[3];
                if ( Size )
                {
                  v487 = GetProcessHeap();
                  HeapFree(v487, 0, (LPVOID)Size);
                  v484[3] = 0LL;
                }
                Size = v484[5];
                if ( Size )
                {
                  v488 = GetProcessHeap();
                  HeapFree(v488, 0, (LPVOID)Size);
                  v484[5] = 0LL;
                }
                v489 = GetProcessHeap();
                HeapFree(v489, 0, v484);
              }
              v490 = v679 | 0x10000000;
              if ( (v679 & 0x80000000) != 0 )
                goto LABEL_852;
              v491 = *v426;
              HIDWORD(v676) = 0;
              v680 = 4;
              v492 = RtlUIntAdd(4u, v491, (int *)&v680);
              if ( v492 >= 0 )
              {
                v492 = RtlUIntAdd(v680, v493, (int *)&v680);
                if ( v492 >= 0 )
                {
                  v492 = RtlUIntAdd(v680, v426[4], (int *)&v680);
                  if ( v492 >= 0 )
                  {
                    v492 = RtlUIntAdd(v680, v494, (int *)&v680);
                    if ( v492 >= 0 )
                    {
                      v492 = RtlUIntAdd(v680, v426[8], (int *)&v680);
                      if ( v492 >= 0 )
                      {
                        v495 = v680;
                        v496 = GetProcessHeap();
                        v696 = (SIZE_T)HeapAlloc(v496, 8u, v495);
                        v497 = (void *)v696;
                        if ( !v696 )
                        {
LABEL_629:
                          v498 = -805306345;
                          goto LABEL_659;
                        }
                        *(_DWORD *)v696 = *v426;
                        v684 = v497;
                        v492 = RtlULongLongAdd((unsigned __int64)v497, 4LL, (__int64 *)&v684);
                        if ( v492 < 0 )
                          goto LABEL_650;
                        memcpy_0(v684, *((const void **)v426 + 1), *v426);
                        v492 = RtlULongLongAdd((unsigned __int64)v684, *v426, (__int64 *)&v684);
                        if ( v492 < 0 )
                          goto LABEL_650;
                        v511 = v684;
                        *(_DWORD *)v684 = v426[4];
                        v492 = RtlULongLongAdd((unsigned __int64)v511, 4LL, (__int64 *)&v684);
                        if ( v492 < 0
                          || (memcpy_0(v684, *((const void **)v426 + 3), v426[4]),
                              v492 = RtlULongLongAdd((unsigned __int64)v684, v426[4], (__int64 *)&v684),
                              v492 < 0)
                          || (v512 = v684,
                              *(_DWORD *)v684 = v426[8],
                              v492 = RtlULongLongAdd((unsigned __int64)v512, 4LL, (__int64 *)&v684),
                              v492 < 0) )
                        {
LABEL_650:
                          v513 = dwBytes;
                        }
                        else
                        {
                          memcpy_0(v684, *((const void **)v426 + 5), v426[8]);
                          v492 = RtlULongLongAdd((unsigned __int64)v684, v426[8], (__int64 *)&v684);
                          v513 = dwBytes;
                          if ( v492 >= 0 )
                          {
                            v685 = (LPVOID)v696;
                            HIDWORD(v676) = v680;
LABEL_653:
                            v515 = v492 | 0x10000000;
                            if ( v515 < 0 )
                            {
                              v498 = v515;
                              goto LABEL_659;
                            }
                            v713 = 8;
                            v516 = RtlUIntAdd(8u, v513, (int *)&v713) | 0x10000000;
                            if ( v516 < 0 )
                            {
LABEL_657:
                              v428 = v516;
                              goto LABEL_658;
                            }
                            v517 = ((unsigned __int64)v713 + 7) >> 3;
                            if ( 8 * (int)v517 < v713 )
                            {
                              v516 = -1073741675;
                              goto LABEL_657;
                            }
                            v714 = 8 * v517;
                            v516 = RtlUIntAdd(8 * (int)v517, 8, &v714);
                            if ( v516 < 0 )
                              goto LABEL_657;
                            v545 = (int *)v700[1];
                            v685 = v543;
                            v692 = (SIZE_T)v415;
                            v708 = v426;
                            if ( !v700[1] )
                              goto LABEL_693;
                            v708 = v426;
                            v692 = (SIZE_T)v415;
                            v685 = v543;
                            HIDWORD(v676) = v544;
                            if ( LODWORD(v700[0]) <= 1 )
                              goto LABEL_693;
                            v549 = 0;
                            v687 = (void *)v700[1];
                            v550 = 4LL;
                            while ( !v549 )
                            {
                              v546 = RtlULongLongAdd((unsigned __int64)v545, v550, (__int64 *)&v687);
                              if ( v546 < 0 )
                                goto LABEL_694;
                              v546 = RtlULongLongAdd((unsigned __int64)v687, v551, (__int64 *)&v687);
                              if ( v546 < 0 )
                                goto LABEL_694;
                              v545 = (int *)v687;
                              v549 = 1;
                            }
                            v552 = *v545;
                            v546 = RtlULongLongAdd((unsigned __int64)v545, v550, (__int64 *)&v687);
                            if ( v546 < 0 )
                              goto LABEL_694;
                            v553 = (void *)v700[1];
                            if ( v700[1] && LODWORD(v700[0]) > 2 )
                            {
                              v687 = (void *)v700[1];
                              for ( m = 0; m < 2; m = v556 + 1 )
                              {
                                v546 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&v687);
                                if ( v546 < 0 )
                                  goto LABEL_694;
                                v546 = RtlULongLongAdd((unsigned __int64)v687, v555, (__int64 *)&v687);
                                if ( v546 < 0 )
                                  goto LABEL_694;
                                v553 = v687;
                              }
                              v546 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&v687);
                              if ( v546 >= 0 )
                              {
                                v679 = v557;
                                v428 = RtlUIntAdd(v557, v714, (int *)&v679);
                                if ( v428 < 0
                                  || (v428 = RtlUIntAdd(v679, v558, (int *)&v679), v428 < 0)
                                  || (v428 = RtlUIntAdd(v679, v552, (int *)&v679), v428 < 0)
                                  || (v428 = RtlUIntAdd(v679, v559, (int *)&v679), v428 < 0)
                                  || (v428 = RtlUIntAdd(v679, v560, (int *)&v679), v428 < 0) )
                                {
                                  v679 = 0;
                                  goto LABEL_658;
                                }
                                if ( v679 > 0x400000 )
                                {
                                  v428 = -2147418113;
                                  goto LABEL_658;
                                }
                                v547 = v679;
                                v548 = GetProcessHeap();
                                v427 = (unsigned int *)HeapAlloc(v548, 8u, v547);
                                if ( v427 )
                                {
                                  hModule = 0LL;
                                  v724 = 0LL;
                                  v725 = 0LL;
                                  if ( !v685 )
                                  {
                                    dwBytes = -2147024809;
LABEL_854:
                                    v498 = dwBytes;
                                    goto LABEL_659;
                                  }
                                  LODWORD(v725) = HIDWORD(v676);
                                  *(_QWORD *)((char *)&v725 + 4) = v679;
                                  *(_QWORD *)&v724 = v685;
                                  *((_QWORD *)&v724 + 1) = v427;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    LastError = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v724) | 0x10000000;
                                    if ( LastError >= 0 )
                                    {
                                      v564 = DWORD1(v725);
LABEL_733:
                                      dwBytes = 0;
                                      v687 = v427;
                                      if ( v564 < 4 )
                                      {
LABEL_734:
                                        v498 = -805306306;
                                        goto LABEL_659;
                                      }
                                      v565 = RtlULongLongAdd((unsigned __int64)v427, 4LL, (__int64 *)&v687);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      v565 = RtlUIntAdd(0, v566, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                      {
                                        v584 = v567;
                                        goto LABEL_778;
                                      }
                                      v569 = *v427;
                                      LODWORD(v701) = v569;
                                      if ( v568 - dwBytes < (unsigned int)v569 )
                                        goto LABEL_734;
                                      v702 = v687;
                                      v696 = v569;
                                      v565 = RtlULongLongAdd(
                                               (unsigned __int64)v687,
                                               (unsigned int)v569,
                                               (__int64 *)&v687);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      v565 = RtlUIntAdd(dwBytes, v570, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      if ( v571 - dwBytes < 4 )
                                        goto LABEL_734;
                                      dwBytes_4 = *(_DWORD *)v687;
                                      v565 = RtlULongLongAdd((unsigned __int64)v687, 4LL, (__int64 *)&v687);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      v565 = RtlUIntAdd(dwBytes, v572, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      if ( v573 - dwBytes < (unsigned int)v574 )
                                        goto LABEL_734;
                                      v703 = v687;
                                      v698 = v574;
                                      v565 = RtlULongLongAdd(
                                               (unsigned __int64)v687,
                                               (unsigned int)v574,
                                               (__int64 *)&v687);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      v565 = RtlUIntAdd(dwBytes, v575, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      if ( v576 - dwBytes < 4 )
                                        goto LABEL_734;
                                      LODWORD(v711) = *(_DWORD *)v687;
                                      v565 = RtlULongLongAdd((unsigned __int64)v687, 4LL, (__int64 *)&v687);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      v565 = RtlUIntAdd(dwBytes, v577, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                        goto LABEL_777;
                                      if ( v578 - dwBytes < v579 )
                                        goto LABEL_734;
                                      v565 = RtlUIntAdd(dwBytes, v579, (int *)&dwBytes);
                                      if ( v565 < 0 )
                                      {
LABEL_777:
                                        v584 = (unsigned int *)v688;
                                        goto LABEL_778;
                                      }
                                      if ( v580 != dwBytes || (unsigned int)v569 + v581 + dwBytes_4 + 12LL != v580 )
                                        goto LABEL_734;
                                      v582 = GetProcessHeap();
                                      v583 = HeapAlloc(v582, 8u, 0x30uLL);
                                      v694 = v583;
                                      if ( !v583 )
                                        goto LABEL_629;
                                      v584 = 0LL;
                                      v688 = 0LL;
                                      if ( v702 )
                                      {
                                        *v583 = (_DWORD)v701;
                                        v585 = GetProcessHeap();
                                        v586 = HeapAlloc(v585, 8u, v696);
                                        if ( !v586 )
                                          goto LABEL_764;
                                        *((_QWORD *)v694 + 1) = v586;
                                        memcpy_0(v586, v702, v696);
                                        v583 = v694;
                                      }
                                      else
                                      {
                                        *v583 = 0;
                                        *((_QWORD *)v583 + 1) = 0LL;
                                      }
                                      if ( v703 )
                                      {
                                        v583[4] = dwBytes_4;
                                        v587 = GetProcessHeap();
                                        v588 = HeapAlloc(v587, 8u, v698);
                                        if ( !v588 )
                                          goto LABEL_764;
                                        *((_QWORD *)v694 + 3) = v588;
                                        memcpy_0(v588, v703, v698);
                                        v583 = v694;
                                      }
                                      else
                                      {
                                        v583[4] = 0;
                                        *((_QWORD *)v583 + 3) = 0LL;
                                      }
                                      if ( v687 )
                                      {
                                        v589 = (unsigned int)v711;
                                        v583[8] = (_DWORD)v711;
                                        v696 = v589;
                                        v590 = GetProcessHeap();
                                        v591 = HeapAlloc(v590, 8u, v696);
                                        if ( !v591 )
                                        {
LABEL_764:
                                          v592 = v694;
                                          HIDWORD(v676) = -1073741801;
                                          v684 = v427;
                                          Size = *((_QWORD *)v694 + 1);
                                          if ( Size )
                                          {
                                            v593 = GetProcessHeap();
                                            HeapFree(v593, 0, (LPVOID)Size);
                                            v592 = v694;
                                            *((_QWORD *)v694 + 1) = 0LL;
                                          }
                                          Size = v592[3];
                                          if ( Size )
                                          {
                                            v594 = GetProcessHeap();
                                            HeapFree(v594, 0, (LPVOID)Size);
                                            v592 = v694;
                                            *((_QWORD *)v694 + 3) = 0LL;
                                          }
                                          Size = v592[5];
                                          if ( Size )
                                          {
                                            v595 = GetProcessHeap();
                                            HeapFree(v595, 0, (LPVOID)Size);
                                            *((_QWORD *)v694 + 5) = 0LL;
                                          }
                                          v596 = GetProcessHeap();
                                          HeapFree(v596, 0, v694);
                                          v565 = HIDWORD(v676);
                                          if ( (v676 & 0x8000000000000000uLL) != 0LL )
                                          {
                                            v688 = 0LL;
                                            v708 = v426;
                                            v692 = (SIZE_T)v415;
LABEL_778:
                                            v684 = v427;
LABEL_779:
                                            v490 = v565 | 0x10000000;
                                            if ( v490 < 0 )
                                            {
LABEL_852:
                                              v498 = v490;
                                              goto LABEL_659;
                                            }
                                            if ( !v584 || (v698 = *((_QWORD *)v584 + 1)) == 0 || !*v584 )
                                            {
                                              v498 = -805306355;
LABEL_812:
                                              v697 = 0LL;
                                              goto LABEL_659;
                                            }
                                            pcchLength = *v584 - 8LL;
                                            v697 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                            v597 = (DirectUI *)v697;
                                            if ( !v697 )
                                            {
LABEL_811:
                                              v498 = -805306367;
                                              goto LABEL_812;
                                            }
                                            v598 = pcchLength;
                                            v599 = 0;
                                            v600 = (unsigned __int8 *)v698;
                                            v683 = 0;
                                            v687 = (void *)0x7F1137FAB69605ELL;
                                            v696 = v698;
                                            v702 = v697;
                                            v601 = pcchLength & 7;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v699 = 0;
                                              HIDWORD(v676) = 0;
                                              v679 = 0;
                                              v602 = 0;
                                              v603 = 0;
                                              v604 = 0;
                                              do
                                              {
                                                v605 = *v600;
                                                v606 = 8 * v602;
                                                ++v600;
                                                if ( (unsigned int)v602 >= 4 )
                                                  v604 |= v605 << (56 - v606);
                                                else
                                                  v603 |= v605 << (24 - v606);
                                                v602 = v679 + 1;
                                                v679 = v602;
                                              }
                                              while ( v602 < (int)v601 );
                                              v366 = v709;
                                              v607 = v697;
                                              v699 = v604;
                                              v598 = pcchLength;
                                              HIDWORD(v676) = v603;
                                              v696 = (SIZE_T)v600;
                                              LODWORD(v701) = 0;
                                              v608 = v603 ^ 0x92F65A5;
                                              v609 = v699 ^ 0x699A899C;
                                              if ( (pcchLength & 7) != 0 )
                                              {
                                                v610 = (int)v701;
                                                v611 = v603 ^ 0x92F65A5;
                                                v612 = v699 ^ 0x699A899C;
                                                do
                                                {
                                                  Size = (SIZE_T)(v607 + 1);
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
                                                  v607 = (_BYTE *)Size;
                                                }
                                                while ( v610 < (int)v601 );
                                                v366 = v709;
                                                v584 = (unsigned int *)v688;
                                                v702 = (void *)Size;
                                                v599 = v683;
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
                                              }
                                            }
                                            else
                                            {
                                              v614 = 0;
                                              HIDWORD(v676) = 0;
                                              v608 = 0;
                                            }
                                            if ( v598 >> 3 )
                                            {
                                              v615 = HIDWORD(v687);
                                              v616 = v598 >> 3;
                                              v617 = WORD1(v687);
                                              v618 = (unsigned __int8 *)v696;
                                              v619 = HIDWORD(v676);
                                              v620 = WORD2(v687);
                                              v679 = 24670;
                                              v621 = v702;
                                              v680 = WORD2(v687);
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
                                                v629 = v626 ^ (__ROR4__(v628, 22)
                                                             + v620 * __ROR4__(v628 + 1419157410, 27));
                                                v630 = v628 ^ (v617 * __ROR4__(v615 + v629, 9) - __ROR4__(v629, 30));
                                                v631 = v629 ^ (v679 * (v630 - v620) - (v630 >> 13));
                                                v632 = v630 ^ (HIWORD(v687) * __ROR4__(v617 ^ v631, 26)
                                                             - __ROR4__(v631, 30));
                                                v633 = v631 ^ (v615 - (v632 ^ 0xAB69605E));
                                                v634 = v632 ^ (v617 * (v633 ^ v620)) ^ __ROR4__(v633, 6);
                                                v635 = v633 ^ (__ROR4__(v634, 30) + v679 * __ROR4__(v615 + v634, 15));
                                                v636 = v634 ^ (HIWORD(v687) * __ROR4__(v635 + 1419157410, 14)
                                                             - __ROR4__(v635, 24));
                                                v637 = v635 ^ __ROR4__(v636, 10) ^ (v680
                                                                                  * __ROR4__(v636 ^ 0xAB69605E, 12));
                                                v638 = v637 ^ (HIWORD(v687)
                                                             * (v679
                                                              + __ROR4__(
                                                                  ~(v636 ^ (v637 >> 10) ^ (WORD1(v687)
                                                                                         * (v637 ^ HIWORD(v687)))),
                                                                  5)));
                                                v639 = v636 ^ (v637 >> 10) ^ (WORD1(v687) * (v637 ^ HIWORD(v687))) ^ (v638 - HIWORD(v687)) ^ 0xAB69605E;
                                                v640 = v638 ^ ((v639 >> 2) + v680 * __ROR4__(v639 ^ HIWORD(v687), 30));
                                                v641 = v639 ^ (__ROR4__(v640, 25)
                                                             + WORD1(v687) * __ROR4__(v640 - v615, 6));
                                                v642 = v640 ^ (v679 * (v680 ^ v641) + __ROR4__(v641, 9));
                                                v643 = v641 ^ (__ROR4__(v642, 25)
                                                             + HIWORD(v687) * __ROR4__(WORD1(v687) ^ v642, 27));
                                                v620 = v680;
                                                v644 = v615 ^ v642 ^ v643 ^ 0xAB69605E;
                                                v645 = v643 ^ (v680 * (__ROR4__(v644, 3) - WORD1(v687)));
                                                v646 = v644 ^ (v679 * __ROR4__(v645 - v615, 1) - __ROR4__(v645, 6));
                                                v647 = v645 ^ (__ROR4__(v646, 18)
                                                             + HIWORD(v687) * __ROR4__(v646 - 1419157410, 29));
                                                v601 = v646 ^ (v680 * __ROR4__(v647 - 1419157410, 17)
                                                             - __ROR4__(v647, 14));
                                                v617 = WORD1(v687);
                                                v648 = v647 ^ ((unsigned int)v601 >> 3) ^ (WORD1(v687) * (v601 ^ v679));
                                                v614 = v699 ^ v648;
                                                v699 = v627;
                                                v608 = v619 ^ v601 ^ __ROR4__(v648, 30) ^ (v679
                                                                                         * __ROR4__(v615 ^ v648, 28));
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
                                              v599 = v683;
                                              v19 = v676;
                                              v427 = (unsigned int *)v684;
                                              v366 = v709;
                                              v426 = v708;
                                              v415 = (unsigned __int8 *)v692;
                                              v584 = (unsigned int *)v688;
                                              v597 = (DirectUI *)v697;
                                            }
                                            v649 = pcchLength;
                                            for ( n = 0LL; n < pcchLength; ++n )
                                              v599 ^= *((_BYTE *)v597 + n);
                                            if ( v599 != *(_QWORD *)(pcchLength + v698) )
                                            {
                                              DirectUI::HFree(v597, (void *)v601);
                                              goto LABEL_811;
                                            }
                                            v688 = v584;
                                            v699 = 0;
                                            v687 = v597;
                                            if ( (unsigned int)pcchLength < 4 )
                                            {
LABEL_814:
                                              v651 = -1073741762;
LABEL_851:
                                              v490 = v651 | 0x10000000;
                                              goto LABEL_852;
                                            }
                                            v651 = RtlULongLongAdd((unsigned __int64)v597, 4LL, (__int64 *)&v687);
                                            if ( v651 >= 0 )
                                            {
                                              v651 = RtlUIntAdd(0, v652, (int *)&v699);
                                              if ( v651 >= 0 )
                                              {
                                                if ( v649 - v699 < (unsigned int)v655 )
                                                  goto LABEL_849;
                                                v679 = *(_DWORD *)v687;
                                                v651 = RtlULongLongAdd((unsigned __int64)v687, v655, (__int64 *)&v687);
                                                if ( v651 < 0 )
                                                  goto LABEL_850;
                                                v651 = RtlUIntAdd(v699, v656, (int *)&v699);
                                                if ( v651 < 0 )
                                                  goto LABEL_850;
                                                if ( v649 - v699 < v679 )
                                                  goto LABEL_849;
                                                v651 = RtlUIntAdd(v699, v679, (int *)&v699);
                                                if ( v651 >= 0 )
                                                {
                                                  v658 = v649;
                                                  v659 = (int *)v687;
                                                  pcchLength = v657;
                                                  if ( (char *)v654 + v658 >= (char *)v687 + v657
                                                    && v658 + (char *)v654 - (_BYTE *)v687 - v657 < 8 )
                                                  {
                                                    LODWORD(v701) = *v654;
                                                    v696 = 0LL;
                                                    v702 = 0LL;
                                                    v698 = 0LL;
                                                    HIDWORD(v676) = 0;
                                                    if ( v687 )
                                                    {
                                                      v651 = RtlULongLongAdd(
                                                               (unsigned __int64)v687,
                                                               v657,
                                                               (__int64 *)&v696);
                                                      dwBytes = v651;
                                                      v697 = v660;
                                                      v688 = v584;
                                                      v685 = v661;
                                                      if ( v651 < 0 )
                                                      {
LABEL_845:
                                                        v669 = v686;
LABEL_846:
                                                        if ( v651 < 0 || (_DWORD)v701 == v669 )
                                                          goto LABEL_851;
                                                        goto LABEL_814;
                                                      }
                                                      v662 = v696;
                                                      v663 = 4LL;
                                                      while ( (unsigned __int64)v659 < v662 )
                                                      {
                                                        v651 = RtlULongLongAdd(
                                                                 (unsigned __int64)v659,
                                                                 v663,
                                                                 (__int64 *)&v702);
                                                        if ( v651 < 0 )
                                                          goto LABEL_845;
                                                        if ( (unsigned __int64)v702 > v665 )
                                                          goto LABEL_834;
                                                        v666 = *v659;
                                                        dwBytes_4 = 0;
                                                        v651 = RtlUIntAdd(v664, v666, (int *)&dwBytes_4);
                                                        if ( v651 < 0 )
                                                          goto LABEL_851;
                                                        v651 = RtlULongLongAdd(
                                                                 (unsigned __int64)v659,
                                                                 dwBytes_4,
                                                                 (__int64 *)&v698);
                                                        dwBytes = v651;
                                                        if ( v651 < 0 )
                                                          goto LABEL_845;
                                                        v659 = (int *)v698;
                                                        if ( v698 > v662 )
                                                          goto LABEL_834;
                                                        ++HIDWORD(v676);
                                                      }
                                                      if ( v659 != (int *)v662 )
                                                      {
LABEL_834:
                                                        v651 = -1073741811;
                                                        goto LABEL_851;
                                                      }
                                                      v659 = (int *)v687;
                                                      v657 = pcchLength;
                                                    }
                                                    else
                                                    {
                                                      v651 = 0;
                                                      v697 = v654;
                                                      dwBytes = 0;
                                                      v688 = v584;
                                                      v685 = v653;
                                                    }
                                                    v667 = 0LL;
                                                    if ( v679 )
                                                    {
                                                      v668 = GetProcessHeap();
                                                      v667 = HeapAlloc(v668, 8u, pcchLength);
                                                      if ( !v667 )
                                                      {
                                                        v651 = -1073741801;
                                                        goto LABEL_851;
                                                      }
                                                      v657 = pcchLength;
                                                      v651 = 0;
                                                      dwBytes = 0;
                                                    }
                                                    if ( v659 )
                                                    {
                                                      memcpy_0(v667, v659, v657);
                                                      v651 = dwBytes;
                                                    }
                                                    v669 = HIDWORD(v676);
                                                    v686 = HIDWORD(v676);
                                                    v681 = v667;
                                                    goto LABEL_846;
                                                  }
LABEL_849:
                                                  v651 = -1073741762;
                                                }
                                              }
                                            }
LABEL_850:
                                            v697 = v654;
                                            v685 = v653;
                                            v688 = v584;
                                            goto LABEL_851;
                                          }
LABEL_775:
                                          v584 = (unsigned int *)v688;
                                          goto LABEL_779;
                                        }
                                        *((_QWORD *)v694 + 5) = v591;
                                        memcpy_0(v591, v687, v696);
                                        v583 = v694;
                                      }
                                      else
                                      {
                                        v583[8] = 0;
                                        *((_QWORD *)v583 + 5) = 0LL;
                                      }
                                      v688 = v583;
                                      v565 = 0;
                                      v684 = v427;
                                      goto LABEL_775;
                                    }
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v562 = LastError < 0;
                                    if ( LastError > 0 )
                                    {
                                      LastError = (unsigned __int16)LastError | 0x80070000;
                                      v562 = LastError < 0;
                                    }
                                    if ( !v562 )
                                    {
                                      dwBytes = -2147467259;
                                      goto LABEL_854;
                                    }
                                  }
                                  if ( LastError == -805306333 )
                                  {
                                    v498 = -2147024774;
                                    goto LABEL_659;
                                  }
                                  if ( LastError < 0 )
                                  {
                                    dwBytes = LastError;
                                    goto LABEL_854;
                                  }
                                  v564 = v679;
                                  goto LABEL_733;
                                }
                                v498 = -805306345;
                                v427 = 0LL;
LABEL_659:
                                if ( !v415 )
                                {
LABEL_661:
                                  if ( v426 )
                                  {
                                    v519 = (void *)*((_QWORD *)v426 + 1);
                                    if ( v519 )
                                    {
                                      v520 = GetProcessHeap();
                                      HeapFree(v520, 0, v519);
                                      *((_QWORD *)v426 + 1) = 0LL;
                                    }
                                    v521 = (void *)*((_QWORD *)v426 + 3);
                                    if ( v521 )
                                    {
                                      v522 = GetProcessHeap();
                                      HeapFree(v522, 0, v521);
                                      *((_QWORD *)v426 + 3) = 0LL;
                                    }
                                    v523 = (void *)*((_QWORD *)v426 + 5);
                                    if ( v523 )
                                    {
                                      v524 = GetProcessHeap();
                                      HeapFree(v524, 0, v523);
                                      *((_QWORD *)v426 + 5) = 0LL;
                                    }
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, v426);
                                  }
                                  v526 = v685;
                                  if ( v685 )
                                  {
                                    v527 = GetProcessHeap();
                                    HeapFree(v527, 0, v526);
                                  }
                                  if ( v427 )
                                  {
                                    v528 = GetProcessHeap();
                                    HeapFree(v528, 0, v427);
                                  }
                                  v529 = v688;
                                  if ( v688 )
                                  {
                                    v530 = (void *)*((_QWORD *)v688 + 1);
                                    if ( v530 )
                                    {
                                      v531 = GetProcessHeap();
                                      HeapFree(v531, 0, v530);
                                      v529[1] = 0LL;
                                    }
                                    v532 = (void *)v529[3];
                                    if ( v532 )
                                    {
                                      v533 = GetProcessHeap();
                                      HeapFree(v533, 0, v532);
                                      v529[3] = 0LL;
                                    }
                                    v534 = (void *)v529[5];
                                    if ( v534 )
                                    {
                                      v535 = GetProcessHeap();
                                      HeapFree(v535, 0, v534);
                                      v529[5] = 0LL;
                                    }
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v529);
                                  }
                                  v537 = v697;
                                  if ( v697 )
                                  {
                                    v538 = GetProcessHeap();
                                    HeapFree(v538, 0, v537);
                                  }
                                  v363 = v681;
                                  if ( v498 >= 0 )
                                  {
                                    if ( v686 )
                                    {
                                      if ( v681 )
                                      {
                                        v696 = (SIZE_T)v681;
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v681, 4LL, (__int64 *)&v696) >= 0 )
                                        {
                                          v542 = (int *)v696;
                                          if ( !*v363 )
                                            v542 = 0LL;
                                          if ( *v363 == v541 && *v542 >= 0 && v540 > 1 )
                                          {
                                            v670 = v363;
                                            v671 = 0;
                                            v687 = v363;
                                            v672 = v539;
                                            while ( !v671 )
                                            {
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v670, v672, (__int64 *)&v687) < 0
                                                || (int)RtlULongLongAdd((unsigned __int64)v687, v673, (__int64 *)&v687) < 0 )
                                              {
                                                goto LABEL_690;
                                              }
                                              v670 = v687;
                                              v671 = v674 + 1;
                                            }
                                            RtlULongLongAdd((unsigned __int64)v670, v672, (__int64 *)&v687);
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_690:
                                  v362 = (void *)i1;
                                  v367 = v366;
                                  goto LABEL_523;
                                }
LABEL_660:
                                v518 = GetProcessHeap();
                                HeapFree(v518, 0, v415);
                                goto LABEL_661;
                              }
                            }
                            else
                            {
LABEL_693:
                              v546 = -1073741811;
                            }
LABEL_694:
                            v428 = v546;
                            v679 = 0;
                            goto LABEL_658;
                          }
                        }
                        dwBytes = v513;
                        v514 = GetProcessHeap();
                        HeapFree(v514, 0, (LPVOID)v696);
                      }
                    }
                  }
                }
              }
              v513 = dwBytes;
              goto LABEL_653;
            }
          }
        }
      }
LABEL_520:
      v362 = v370;
      goto LABEL_521;
    }
    HIDWORD(Src[0]) = dwBytes;
    v36 = dwBytes;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, v36);
    if ( !v38 )
    {
      v19 = -1073741801;
      LODWORD(v676) = -1073741801;
LABEL_38:
      v13 = v687;
      goto LABEL_497;
    }
    Src[1] = v38;
    v679 = 0;
    LODWORD(v690) = 0;
    LODWORD(Src[0]) = 0;
    Size = 0LL;
    pcchLength = (size_t)v38;
    LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v38, 4LL, (__int64 *)&v690);
    v19 = v676;
    if ( (v676 & 0x80000000) != 0LL )
      goto LABEL_493;
    if ( v38 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_92;
    v39 = v690;
    *v38 = 4;
    v40 = 0;
    *v39 = 0;
    v41 = (int *)Src[1];
    v42 = LODWORD(Src[0]) + 1;
    LODWORD(v690) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( ii = 0; ii < v42; ++ii )
      {
        v44 = *v41;
        HIDWORD(v676) = 0;
        LODWORD(v676) = RtlUIntAdd(4u, v44, (int *)&v676 + 1);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        LODWORD(v676) = RtlULongLongAdd(v45, HIDWORD(v676), (__int64 *)&pcchLength);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        v41 = (int *)pcchLength;
      }
      LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v690);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      if ( v46 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_92;
      v47 = v690;
      *v46 = 160;
      *v47 = *v18;
      v47[1] = v18[1];
      v47[2] = v18[2];
      v47[3] = v18[3];
      v47[4] = v18[4];
      v47[5] = v18[5];
      v47[6] = v18[6];
      v47[7] = v18[7];
      v47[8] = v18[8];
      v47[9] = v18[9];
    }
    else
    {
      HIDWORD(v676) = 0;
      LODWORD(v676) = RtlUIntAdd(4u, 160, (int *)&v676 + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      LODWORD(v676) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
    }
    v48 = (int *)Src[1];
    v49 = LODWORD(Src[0]) + 1;
    LODWORD(v690) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( jj = 0; jj < v49; ++jj )
      {
        v51 = *v48;
        HIDWORD(v676) = 0;
        LODWORD(v676) = RtlUIntAdd(4u, v51, (int *)&v676 + 1);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        LODWORD(v676) = RtlULongLongAdd(v52, HIDWORD(v676), (__int64 *)&pcchLength);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        v48 = (int *)pcchLength;
      }
      LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v690);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      if ( v53 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_92;
      v54 = v690;
      *v53 = 8;
      *v54 = *v15;
    }
    else
    {
      HIDWORD(v676) = 0;
      LODWORD(v676) = RtlUIntAdd(4u, 8, (int *)&v676 + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      LODWORD(v676) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
    }
    v55 = (int *)Src[1];
    v56 = LODWORD(Src[0]) + 1;
    LODWORD(v690) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( kk = 0; kk < v56; ++kk )
      {
        v59 = *v55;
        HIDWORD(v676) = 0;
        LODWORD(v676) = RtlUIntAdd(4u, v59, (int *)&v676 + 1);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        LODWORD(v676) = RtlULongLongAdd(v60, HIDWORD(v676), (__int64 *)&pcchLength);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        v55 = (int *)pcchLength;
      }
      LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v690);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_92;
      v62 = (SIZE_T *)v690;
      v63 = v696;
      *v61 = 8;
      *v62 = v63;
    }
    else
    {
      HIDWORD(v676) = 0;
      LODWORD(v676) = RtlUIntAdd(4u, 8, (int *)&v676 + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
      LODWORD(v676) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
      v19 = v676;
      if ( (v676 & 0x80000000) != 0LL )
        goto LABEL_493;
    }
    i1 = 0LL;
    ++LODWORD(Src[0]);
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v57, &i1) < 0 )
    {
      v19 = -1073741762;
LABEL_492:
      LODWORD(v676) = v19;
      goto LABEL_493;
    }
    LODWORD(v676) = RtlULongLongAdd(i1, 1LL, (__int64 *)&i1);
    v19 = v676;
    if ( (v676 & 0x80000000) == 0LL )
    {
      LODWORD(v690) = 0;
      Size = 0LL;
      v65 = (unsigned int)(2 * i1);
      if ( !(_DWORD)v65 )
      {
        v19 = -1073741811;
        goto LABEL_492;
      }
      v66 = (int *)Src[1];
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        while ( v40 < v64 )
        {
          v68 = *v66;
          HIDWORD(v676) = 0;
          LODWORD(v676) = RtlUIntAdd(4u, v68, (int *)&v676 + 1);
          v19 = v676;
          if ( (v676 & 0x80000000) != 0LL )
            goto LABEL_493;
          LODWORD(v676) = RtlULongLongAdd(v69, HIDWORD(v676), (__int64 *)&pcchLength);
          v19 = v676;
          if ( (v676 & 0x80000000) != 0LL )
            goto LABEL_94;
          v66 = (int *)pcchLength;
          ++v40;
        }
        LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v690);
        v19 = v676;
        if ( (v676 & 0x80000000) == 0LL )
        {
          if ( (char *)v70 + v65 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            goto LABEL_92;
          v71 = v690;
          *v70 = v65;
          memcpy_0(v71, L"Security-SPP-AllowBrandingOverride", (unsigned int)v65);
          v64 = (unsigned int)Src[0];
          goto LABEL_84;
        }
      }
      else
      {
        HIDWORD(v676) = 0;
        LODWORD(v676) = RtlUIntAdd(4u, v65, (int *)&v676 + 1);
        v19 = v676;
        if ( (v676 & 0x80000000) != 0LL )
          goto LABEL_493;
        v67 = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
        v64 = (unsigned int)Src[0];
        v19 = v67;
        LODWORD(v676) = v67;
        if ( v67 >= 0 )
        {
LABEL_84:
          LODWORD(Src[0]) = ++v64;
LABEL_95:
          v72 = (int *)Src[1];
          LODWORD(v690) = 0;
          Size = 0LL;
          if ( Src[1] )
          {
            pcchLength = (size_t)Src[1];
            for ( mm = 0; mm < v64; ++mm )
            {
              v74 = *v72;
              HIDWORD(v676) = 0;
              LODWORD(v676) = RtlUIntAdd(4u, v74, (int *)&v676 + 1);
              v19 = v676;
              if ( (v676 & 0x80000000) != 0LL )
                goto LABEL_493;
              LODWORD(v676) = RtlULongLongAdd(v75, HIDWORD(v676), (__int64 *)&pcchLength);
              v19 = v676;
              if ( (v676 & 0x80000000) != 0LL )
                goto LABEL_493;
              v72 = (int *)pcchLength;
            }
            LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v72, 4LL, (__int64 *)&v690);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            if ( v76 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_92;
            v77 = v690;
            *v76 = 4;
            *v77 = 0;
          }
          else
          {
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
          }
          v78 = (int *)Src[1];
          v79 = LODWORD(Src[0]) + 1;
          LODWORD(v690) = 0;
          ++LODWORD(Src[0]);
          Size = 0LL;
          if ( !Src[1] )
          {
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v676), (int *)Src + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
LABEL_119:
            ++LODWORD(Src[0]);
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            v680 = HIDWORD(v676);
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(v85, 8, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(v86, SHIDWORD(v676), (int *)&v680);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(v680, SHIDWORD(v676), (int *)&v680);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(v680, SHIDWORD(v676), (int *)&v680);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(v680, SHIDWORD(v676), (int *)&v680);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, 4, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlUIntAdd(v680, SHIDWORD(v676), (int *)&v680);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            v87 = v680;
            v88 = 0LL;
            v694 = 0LL;
            dwBytes = v680;
            v698 = __rdtsc();
            v89 = 0;
            v704 = 8;
            v90 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v704);
            if ( v90 < 0 )
            {
              dwBytes = v87;
            }
            else
            {
              v91 = (v704 + 7) & 0xFFFFFFF8;
              if ( v91 < v704 )
              {
                v19 = -805306219;
LABEL_135:
                LODWORD(v676) = v19;
LABEL_136:
                v15 = v697;
                goto LABEL_38;
              }
              v704 = (v704 + 7) & 0xFFFFFFF8;
              v92 = v91;
              v93 = GetProcessHeap();
              v94 = HeapAlloc(v93, 8u, v92);
              if ( !v94 )
              {
                v19 = -805306345;
                goto LABEL_135;
              }
              *v94 = Src[0];
              i1 = (size_t)v94;
              v90 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&i1);
              if ( v90 < 0
                || (v96 = i1, *(_DWORD *)i1 = HIDWORD(Src[0]), v90 = RtlULongLongAdd(v96, v95, (__int64 *)&i1), v90 < 0) )
              {
                dwBytes = v87;
                v97 = GetProcessHeap();
                HeapFree(v97, 0, v94);
                v89 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v94 + v704 - 8) = v698;
                memcpy_0((void *)i1, Src[1], HIDWORD(Src[0]));
                v88 = (unsigned __int8 *)v94;
                v694 = v94;
                v89 = v704;
              }
            }
            v98 = 0LL;
            v684 = 0LL;
            v19 = v90 | 0x10000000;
            v681 = 0LL;
            v676 = (unsigned int)v19;
            v685 = 0LL;
            v688 = 0LL;
            v691 = 0LL;
            if ( v19 < 0 )
            {
LABEL_336:
              if ( !v88 )
              {
LABEL_338:
                if ( v98 )
                {
                  v280 = (void *)*((_QWORD *)v98 + 1);
                  if ( v280 )
                  {
                    v281 = GetProcessHeap();
                    HeapFree(v281, 0, v280);
                    *((_QWORD *)v98 + 1) = 0LL;
                  }
                  v282 = (void *)*((_QWORD *)v98 + 3);
                  if ( v282 )
                  {
                    v283 = GetProcessHeap();
                    HeapFree(v283, 0, v282);
                    *((_QWORD *)v98 + 3) = 0LL;
                  }
                  v284 = (void *)*((_QWORD *)v98 + 5);
                  if ( v284 )
                  {
                    v285 = GetProcessHeap();
                    HeapFree(v285, 0, v284);
                    *((_QWORD *)v98 + 5) = 0LL;
                  }
                  v286 = GetProcessHeap();
                  HeapFree(v286, 0, v98);
                }
                v287 = v681;
                if ( v681 )
                {
                  v288 = GetProcessHeap();
                  HeapFree(v288, 0, v287);
                }
                v289 = v685;
                if ( v685 )
                {
                  v290 = GetProcessHeap();
                  HeapFree(v290, 0, v289);
                }
                v291 = v688;
                if ( v688 )
                {
                  v292 = (void *)*((_QWORD *)v688 + 1);
                  if ( v292 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                    v291[1] = 0LL;
                  }
                  v294 = (void *)v291[3];
                  if ( v294 )
                  {
                    v295 = GetProcessHeap();
                    HeapFree(v295, 0, v294);
                    v291[3] = 0LL;
                  }
                  v296 = (void *)v291[5];
                  if ( v296 )
                  {
                    v297 = GetProcessHeap();
                    HeapFree(v297, 0, v296);
                    v291[5] = 0LL;
                  }
                  v298 = GetProcessHeap();
                  HeapFree(v298, 0, v291);
                }
                v299 = v691;
                if ( v691 )
                {
                  v300 = GetProcessHeap();
                  HeapFree(v300, 0, v299);
                }
                if ( v19 < 0 )
                  goto LABEL_136;
                v13 = v687;
                if ( !HIDWORD(v676) )
                  goto LABEL_362;
                if ( !v687 )
                  goto LABEL_412;
                v702 = v687;
                LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v687, 4LL, (__int64 *)&v702);
                v19 = v676;
                if ( (v676 & 0x80000000) != 0LL )
                {
LABEL_419:
                  v15 = v697;
                  goto LABEL_494;
                }
                v323 = (int *)v702;
                if ( !*v13 )
                  v323 = 0LL;
                if ( *v13 != 4 )
                  goto LABEL_417;
                v19 = *v323;
                LODWORD(v676) = v19;
                if ( v19 == -805306333 )
                {
                  v324 = -2147024774;
                  v679 = -2147024774;
                }
                else
                {
                  v679 = v19;
                  v324 = v19;
                  if ( v19 != -2147024774 && v19 < 0 )
                    goto LABEL_364;
                }
                if ( v322 != 6 )
                  goto LABEL_362;
                i1 = v321;
                for ( nn = 0; !nn; nn = v327 + 1 )
                {
                  LODWORD(v676) = RtlULongLongAdd(v321, 4LL, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_434;
                  LODWORD(v676) = RtlULongLongAdd(i1, v326, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_434;
                  v321 = i1;
                }
                LODWORD(v676) = RtlULongLongAdd(v321, 4LL, (__int64 *)&i1);
                v19 = v676;
                if ( (v676 & 0x80000000) != 0LL )
                {
LABEL_434:
                  if ( v19 < 0 )
                    goto LABEL_419;
                  v329 = 0LL;
                  v328 = 0;
                }
                else
                {
                  v329 = (SIZE_T *)i1;
                  if ( !v328 )
                    v329 = 0LL;
                }
                if ( v328 != 8 )
                  goto LABEL_417;
                v679 = v324;
                if ( !v13 )
                {
LABEL_412:
                  v19 = -1073741811;
LABEL_418:
                  LODWORD(v676) = v19;
                  goto LABEL_419;
                }
                v330 = *v329;
                v331 = (size_t)v13;
                i1 = (size_t)v13;
                v332 = 0;
                Size = v330;
                while ( v332 < 2 )
                {
                  LODWORD(v676) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_447;
                  LODWORD(v676) = RtlULongLongAdd(i1, v333, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_447;
                  v331 = i1;
                  v332 = v334 + 1;
                }
                LODWORD(v676) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                v19 = v676;
                if ( (v676 & 0x80000000) != 0LL )
                {
LABEL_447:
                  if ( v19 < 0 )
                    goto LABEL_419;
                  v336 = 0LL;
                  v335 = 0;
                }
                else
                {
                  v336 = (int *)i1;
                  if ( !v335 )
                    v336 = 0LL;
                }
                if ( v335 != 4 )
                {
LABEL_417:
                  v19 = -1073741789;
                  goto LABEL_418;
                }
                v679 = v324;
                v337 = *v336;
                v338 = (size_t)v13;
                for ( i1 = (size_t)v13; ; v338 = i1 )
                {
                  v339 = RtlULongLongAdd(v338, 4LL, (__int64 *)&i1);
                  LODWORD(v676) = v339;
                  v19 = v339;
                  if ( v342 >= 3 )
                    break;
                  if ( v339 < 0 )
                    goto LABEL_419;
                  LODWORD(v676) = RtlULongLongAdd(i1, v341, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_419;
                }
                if ( v339 < 0 )
                  goto LABEL_419;
                if ( v341 )
                  v343 = (const void *)i1;
                else
                  v343 = 0LL;
                v344 = (size_t)v13;
                v345 = 0;
                i1 = (size_t)v13;
                while ( v345 < (unsigned int)v340 )
                {
                  LODWORD(v676) = RtlULongLongAdd(v344, v340, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_468;
                  LODWORD(v676) = RtlULongLongAdd(i1, *v346, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) != 0LL )
                    goto LABEL_468;
                  v344 = i1;
                  v345 = v347 + 1;
                  v340 = 4LL;
                }
                LODWORD(v676) = RtlULongLongAdd(v344, v340, (__int64 *)&i1);
                v19 = v676;
                if ( (v676 & 0x80000000) != 0LL )
                {
LABEL_468:
                  if ( v19 < 0 )
                    goto LABEL_472;
                  v349 = 0LL;
                  v348 = 0;
                }
                else
                {
                  v349 = (_DWORD *)i1;
                  if ( !v348 )
                    v349 = 0LL;
                }
                if ( v348 == 4 )
                {
                  v350 = (size_t)v13;
                  LODWORD(v711) = *v349;
                  v351 = 0;
                  i1 = (size_t)v13;
                  while ( v351 < 5 )
                  {
                    v19 = RtlULongLongAdd(v350, 4LL, (__int64 *)&i1);
                    if ( v19 < 0 )
                      goto LABEL_482;
                    v19 = RtlULongLongAdd(i1, *v352, (__int64 *)&i1);
                    if ( v19 < 0 )
                      goto LABEL_482;
                    v350 = i1;
                    v351 = v354 + 1;
                  }
                  LODWORD(v676) = RtlULongLongAdd(v350, 4LL, (__int64 *)&i1);
                  v19 = v676;
                  if ( (v676 & 0x80000000) == 0LL )
                  {
                    v356 = (int *)i1;
                    if ( !v355 )
                      v356 = 0LL;
                    goto LABEL_484;
                  }
LABEL_482:
                  LODWORD(v676) = v19;
                  if ( v19 < 0 )
                    goto LABEL_364;
                  v356 = 0LL;
                  v355 = 0;
LABEL_484:
                  if ( v355 != 4 )
                  {
                    v19 = -1073741789;
                    goto LABEL_363;
                  }
                  if ( v696 == Size )
                  {
                    v710 = *v356;
                    if ( (unsigned int)v711 <= 4 && (unsigned int)v353 <= 4 )
                    {
                      memcpy_0(v720, v343, v353);
                      v15 = v697;
                      v705 = v337;
LABEL_495:
                      if ( v679 )
                      {
                        v19 = v679;
                        LODWORD(v676) = v679;
                      }
                      goto LABEL_497;
                    }
                    v19 = -2147024774;
                    v705 = v337;
                    goto LABEL_363;
                  }
LABEL_362:
                  v19 = -1073425151;
LABEL_363:
                  LODWORD(v676) = v19;
LABEL_364:
                  v15 = v697;
                  goto LABEL_497;
                }
                v19 = -1073741789;
                LODWORD(v676) = -1073741789;
LABEL_472:
                v15 = v697;
                v705 = 0;
                v710 = 0;
                goto LABEL_497;
              }
              goto LABEL_337;
            }
            if ( !v88 )
            {
              v19 = -805306355;
              goto LABEL_135;
            }
            if ( !v89
              || (v698 = v89,
                  Size = v89 + 8LL,
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size),
                  (v99 = pcchLength) == 0) )
            {
              v19 = -805306367;
              goto LABEL_410;
            }
            v100 = 0;
            v101 = 0LL;
            i1 = 0LL;
            v683 = 0;
            do
              v100 ^= v88[v101++];
            while ( v101 < v89 );
            v683 = v100;
            v692 = 0xC81ECB17B1B54A58uLL;
            v703 = (void *)pcchLength;
            v102 = v88;
            v103 = v89 & 7;
            if ( (v89 & 7) != 0 )
            {
              v104 = 0;
              v105 = 0;
              v106 = 0;
              v686 = 0;
              v680 = 0;
              if ( v103 )
              {
                do
                {
                  v107 = *v102++;
                  v686 = 8 * v106;
                  if ( v106 >= 4 )
                    v104 |= v107 << (56 - v686);
                  else
                    v105 |= v107 << (24 - v686);
                  ++v106;
                }
                while ( (int)v106 < v103 );
                v680 = v105;
                v686 = v104;
              }
              v108 = v105 ^ 0xB17A307A;
              v109 = v104 ^ 0x42F6B18D;
              v110 = 0;
              v111 = v108;
              v112 = v109;
              if ( v103 )
              {
                v113 = (_BYTE *)pcchLength;
                do
                {
                  v703 = v113 + 1;
                  if ( v110 >= 4 )
                  {
                    v112 = __ROR4__(v112, 24);
                    v114 = v112;
                  }
                  else
                  {
                    v111 = __ROR4__(v111, 24);
                    v114 = v111;
                  }
                  *v113 = v114;
                  ++v110;
                  v113 = v703;
                }
                while ( (int)v110 < v103 );
              }
              if ( (unsigned int)v103 <= 4 )
              {
                v115 = 0;
                if ( (unsigned int)v103 < 4 )
                  v108 = v108 >> (32 - 8 * v103) << (32 - 8 * v103);
              }
              else
              {
                v115 = v109 >> (64 - 8 * v103) << (64 - 8 * v103);
              }
            }
            else
            {
              v108 = 0;
              v115 = -1;
              v680 = 0;
              v686 = 0;
            }
            *(_QWORD *)&lpMem = v698 >> 3;
            if ( v698 >> 3 )
            {
              v116 = v703;
              v117 = lpMem;
              v118 = v686;
              v119 = v680;
              LODWORD(v701) = WORD1(v692);
              v120 = 19032;
              dwBytes_4 = HIWORD(v692);
              v121 = HIDWORD(v692) ^ 0xB1B54A58;
              LODWORD(v676) = 19032;
              do
              {
                v122 = v102[3] | ((v102[2] | ((v102[1] | (*v102 << 8)) << 8)) << 8);
                v123 = v102[7] | ((v102[6] | ((v102[5] | (v102[4] << 8)) << 8)) << 8);
                *(_QWORD *)&lpMem = v102 + 8;
                v124 = v115 ^ v123;
                v125 = (v115 ^ v123) - v120;
                v126 = __ROR4__(v108 ^ v122 ^ v125, 15);
                v127 = v108 ^ v122 ^ HIDWORD(v692) ^ v125;
                v128 = v124 ^ (__ROR4__(v127, 7) + WORD1(v692) * v126);
                v129 = v127 ^ (WORD2(v692) * __ROR4__(v128 - 1313519016, 9) - __ROR4__(v128, 10));
                v130 = v128 ^ (__ROR4__(v129, 27) + HIWORD(v692) * __ROR4__(v129 ^ WORD2(v692), 28));
                v131 = v129 ^ (HIDWORD(v692) - (v130 ^ 0xB1B54A58));
                v132 = v130 ^ (WORD1(v692) * (v131 - v676) - (v131 >> 6));
                v133 = v131 ^ (v676 * (WORD2(v692) ^ __ROR4__(v132, 15)));
                v134 = v132 ^ (WORD2(v692) * (dwBytes_4 + __ROR4__(~v133, 3)));
                v135 = v133 ^ (v134 - v676 - HIDWORD(v692));
                v136 = v134 ^ ((_DWORD)v701 * (v135 ^ HIWORD(v692))) ^ __ROR4__(v135, 10);
                v137 = v135 ^ __ROR4__(v136, 3) ^ (WORD2(v692) * __ROR4__(v136 ^ v676, 26));
                v138 = v136 ^ (v676 * (__ROR4__(v137, 15) - HIWORD(v692)));
                v139 = v137 ^ ((v138 ^ (v138 >> 14)) >> 1) ^ (v676 * (dwBytes_4 ^ v138)) ^ (v676
                                                                                          * __ROR4__(
                                                                                              v138 - WORD2(v692),
                                                                                              29));
                v140 = v138 ^ (WORD1(v692) * (v139 - WORD2(v692)) - (v139 >> 13));
                v141 = v139 ^ __ROR4__(v140, 11) ^ (WORD2(v692) * __ROR4__(-1313519016 - v140, 9));
                v142 = v140 ^ (v141 + 1313519016 - HIWORD(v692));
                v143 = v141 ^ (v676 * (v142 ^ WORD1(v692)) - __ROR4__(v142, 7));
                v144 = v142 ^ (WORD1(v692) * __ROR4__(v143 ^ HIWORD(v692), 28) - __ROR4__(v143, 16));
                v145 = v143 ^ (__ROR4__(v144, 4) + WORD2(v692) * __ROR4__(-1313519016 - v144, 10));
                v146 = v144 ^ __ROR4__(v145, 9) ^ (HIWORD(v692) * __ROR4__(v145 + 1313519016, 4));
                v147 = v145 ^ (v676 * __ROR4__(v146 ^ HIDWORD(v692), 24) - __ROR4__(v146, 30));
                v148 = v146 ^ (WORD1(v692) * __ROR4__(HIDWORD(v692) - v147, 11) - __ROR4__(v147, 12));
                v149 = v119;
                v119 = v122;
                v102 = (unsigned __int8 *)lpMem;
                v150 = v147 ^ (v148 >> 8) ^ (WORD2(v692) * (v148 ^ WORD1(v692)));
                v108 = v150 ^ v149;
                v116[3] = v108;
                v151 = v148 ^ v118 ^ v121;
                v120 = v676;
                v115 = v150 ^ v151;
                v116[7] = v115;
                v118 = v123;
                v116[2] = __ROR4__(v108, 8);
                v116[6] = __ROR4__(v115, 8);
                v116[1] = __ROR4__(v108, 16);
                v116[5] = __ROR4__(v115, 16);
                *v116 = __ROR4__(v108, 24);
                v116[4] = __ROR4__(v115, 24);
                v116 += 8;
                --v117;
              }
              while ( v117 );
              v100 = v683;
              v98 = (int *)v684;
              v88 = (unsigned __int8 *)v694;
              v18 = v702;
              v99 = pcchLength;
            }
            *(_QWORD *)(v99 + v698) = v100;
            v152 = GetProcessHeap();
            v153 = HeapAlloc(v152, 8u, 0x30uLL);
            *(_QWORD *)&lpMem = v153;
            v154 = (size_t)v153;
            if ( v153 )
            {
              v167 = Size;
              *v153 = Size;
              v168 = GetProcessHeap();
              v169 = HeapAlloc(v168, 8u, v167);
              if ( v169 )
              {
                *(_QWORD *)(v154 + 8) = v169;
                memcpy_0(v169, (const void *)pcchLength, v167);
                *(_DWORD *)(v154 + 16) = 160;
                v170 = GetProcessHeap();
                v171 = HeapAlloc(v170, 8u, 0xA0uLL);
                if ( v171 )
                {
                  *(_QWORD *)(v154 + 24) = v171;
                  *v171 = xmmword_1807241B0;
                  v171[1] = xmmword_1807241C0;
                  v171[2] = xmmword_1807241D0;
                  v171[3] = xmmword_1807241E0;
                  v171[4] = xmmword_1807241F0;
                  v171[5] = xmmword_180724200;
                  v171[6] = xmmword_180724210;
                  v171[7] = xmmword_180724220;
                  v171[8] = xmmword_180724230;
                  v171[9] = xmmword_180724240;
                  *(_DWORD *)(v154 + 32) = 8;
                  v172 = GetProcessHeap();
                  v173 = HeapAlloc(v172, 8u, 8uLL);
                  if ( v173 )
                  {
                    *(_QWORD *)(v154 + 40) = v173;
                    v155 = 0;
                    *v173 = qword_180724250;
                    i1 = v154;
                    v98 = (int *)v154;
                    v156 = 0LL;
LABEL_174:
                    v157 = GetProcessHeap();
                    HeapFree(v157, 0, (LPVOID)pcchLength);
                    if ( v156 )
                    {
                      Size = v156[1];
                      if ( Size )
                      {
                        v158 = GetProcessHeap();
                        HeapFree(v158, 0, (LPVOID)Size);
                        v156[1] = 0LL;
                      }
                      Size = v156[3];
                      if ( Size )
                      {
                        v159 = GetProcessHeap();
                        HeapFree(v159, 0, (LPVOID)Size);
                        v156[3] = 0LL;
                      }
                      Size = v156[5];
                      if ( Size )
                      {
                        v160 = GetProcessHeap();
                        HeapFree(v160, 0, (LPVOID)Size);
                        v156[5] = 0LL;
                      }
                      v161 = GetProcessHeap();
                      HeapFree(v161, 0, v156);
                    }
                    v19 = v155 | 0x10000000;
                    LODWORD(v676) = v19;
                    if ( v19 < 0 )
                      goto LABEL_337;
                    v162 = *v98;
                    dwBytes_4 = 0;
                    LODWORD(v676) = 4;
                    v163 = RtlUIntAdd(4u, v162, (int *)&v676);
                    if ( v163 >= 0 )
                    {
                      v163 = RtlUIntAdd(v676, 4, (int *)&v676);
                      if ( v163 >= 0 )
                      {
                        v163 = RtlUIntAdd(v676, v98[4], (int *)&v676);
                        if ( v163 >= 0 )
                        {
                          v163 = RtlUIntAdd(v676, 4, (int *)&v676);
                          if ( v163 >= 0 )
                          {
                            v163 = RtlUIntAdd(v676, v98[8], (int *)&v676);
                            if ( v163 >= 0 )
                            {
                              v164 = v676;
                              v165 = GetProcessHeap();
                              v698 = (SIZE_T)HeapAlloc(v165, 8u, v164);
                              v166 = v698;
                              if ( !v698 )
                              {
                                v19 = -805306345;
LABEL_410:
                                LODWORD(v676) = v19;
                                goto LABEL_337;
                              }
                              v179 = *v98;
                              v684 = (void *)v698;
                              *(_DWORD *)v698 = v179;
                              v163 = RtlULongLongAdd(v166, 4LL, (__int64 *)&v684);
                              if ( v163 < 0 )
                                goto LABEL_208;
                              memcpy_0(v684, *((const void **)v98 + 1), (unsigned int)*v98);
                              v163 = RtlULongLongAdd((unsigned __int64)v684, (unsigned int)*v98, (__int64 *)&v684);
                              if ( v163 < 0 )
                                goto LABEL_208;
                              v180 = v684;
                              *(_DWORD *)v684 = v98[4];
                              v163 = RtlULongLongAdd((unsigned __int64)v180, 4LL, (__int64 *)&v684);
                              if ( v163 < 0
                                || (memcpy_0(v684, *((const void **)v98 + 3), (unsigned int)v98[4]),
                                    v163 = RtlULongLongAdd(
                                             (unsigned __int64)v684,
                                             (unsigned int)v98[4],
                                             (__int64 *)&v684),
                                    v163 < 0)
                                || (v181 = v684,
                                    *(_DWORD *)v684 = v98[8],
                                    v163 = RtlULongLongAdd((unsigned __int64)v181, 4LL, (__int64 *)&v684),
                                    v163 < 0)
                                || (memcpy_0(v684, *((const void **)v98 + 5), (unsigned int)v98[8]),
                                    v163 = RtlULongLongAdd(
                                             (unsigned __int64)v684,
                                             (unsigned int)v98[8],
                                             (__int64 *)&v684),
                                    v163 < 0) )
                              {
LABEL_208:
                                v182 = GetProcessHeap();
                                HeapFree(v182, 0, (LPVOID)v698);
                              }
                              else
                              {
                                v681 = (LPVOID)v698;
                                dwBytes_4 = v676;
                              }
                            }
                          }
                        }
                      }
                    }
                    v19 = v163 | 0x10000000;
                    LODWORD(v676) = v19;
                    if ( v19 < 0 )
                      goto LABEL_337;
                    v712 = 8;
                    v183 = RtlUIntAdd(8u, dwBytes, (int *)&v712);
                    v19 = v183 | 0x10000000;
                    LODWORD(v676) = v183 | 0x10000000;
                    if ( v183 < 0 )
                      goto LABEL_337;
                    v184 = ((unsigned __int64)v712 + 7) >> 3;
                    if ( 8 * (int)v184 < v712 )
                    {
                      v19 = -1073741675;
                      goto LABEL_410;
                    }
                    v715 = 8 * v184;
                    LODWORD(v676) = RtlUIntAdd(8 * (int)v184, 8, &v715);
                    v19 = v676;
                    if ( (v676 & 0x80000000) != 0LL )
                    {
LABEL_337:
                      v279 = GetProcessHeap();
                      HeapFree(v279, 0, v88);
                      goto LABEL_338;
                    }
                    if ( Src[1] && LODWORD(Src[0]) > 1 )
                    {
                      v186 = Src[1];
                      v187 = 0;
                      i1 = (size_t)Src[1];
                      while ( !v187 )
                      {
                        LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&i1);
                        v19 = v676;
                        if ( (v676 & 0x80000000) != 0LL )
                          goto LABEL_224;
                        LODWORD(v676) = RtlULongLongAdd(i1, *v188, (__int64 *)&i1);
                        v19 = v676;
                        if ( (v676 & 0x80000000) != 0LL )
                          goto LABEL_224;
                        v186 = (_DWORD *)i1;
                        v187 = 1;
                      }
                      LODWORD(v701) = *v186;
                      LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&i1);
                      v19 = v676;
                      if ( (v676 & 0x80000000) != 0LL )
                        goto LABEL_224;
                      if ( v189 && LODWORD(Src[0]) > 2 )
                      {
                        i1 = v189;
                        for ( i2 = 0; i2 < 2; ++i2 )
                        {
                          LODWORD(v676) = RtlULongLongAdd(v189, 4LL, (__int64 *)&i1);
                          v19 = v676;
                          if ( (v676 & 0x80000000) != 0LL )
                            goto LABEL_224;
                          LODWORD(v676) = RtlULongLongAdd(i1, *v195, (__int64 *)&i1);
                          v19 = v676;
                          if ( (v676 & 0x80000000) != 0LL )
                            goto LABEL_224;
                          v189 = i1;
                        }
                        LODWORD(v676) = RtlULongLongAdd(v189, 4LL, (__int64 *)&i1);
                        v19 = v676;
                        if ( (v676 & 0x80000000) == 0LL )
                        {
                          v680 = 4;
                          LODWORD(v676) = RtlUIntAdd(4u, v715, (int *)&v680);
                          v19 = v676;
                          if ( (v676 & 0x80000000) != 0LL )
                            goto LABEL_241;
                          LODWORD(v676) = RtlUIntAdd(v680, 4, (int *)&v680);
                          v19 = v676;
                          if ( (v676 & 0x80000000) != 0LL
                            || (LODWORD(v676) = RtlUIntAdd(v680, (int)v701, (int *)&v680),
                                v19 = v676,
                                (v676 & 0x80000000) != 0LL)
                            || (LODWORD(v676) = RtlUIntAdd(v680, 4, (int *)&v680), v19 = v676,
                                                                                   (v676 & 0x80000000) != 0LL)
                            || (LODWORD(v676) = RtlUIntAdd(v680, *v196, (int *)&v680),
                                v19 = v676,
                                (v676 & 0x80000000) != 0LL) )
                          {
LABEL_241:
                            v190 = 0;
                            v686 = 0;
                            if ( v19 < 0 )
                            {
LABEL_244:
                              v681 = v185;
                              goto LABEL_337;
                            }
                          }
                          else
                          {
                            v190 = v680;
                            v686 = v680;
                          }
                          if ( v190 > 0x400000 )
                          {
                            v19 = -2147418113;
                            LODWORD(v676) = -2147418113;
                            goto LABEL_244;
                          }
                          goto LABEL_225;
                        }
LABEL_224:
                        v190 = 0;
                        v686 = 0;
                        if ( v19 < 0 )
                          goto LABEL_337;
LABEL_225:
                        v681 = v185;
                        v191 = v190;
                        v192 = GetProcessHeap();
                        v685 = HeapAlloc(v192, 8u, v191);
                        if ( !v685 )
                        {
                          v19 = -805306345;
                          LODWORD(v676) = -805306345;
                          v685 = 0LL;
                          goto LABEL_337;
                        }
                        v193 = v681;
                        phModule = 0LL;
                        v722 = 0LL;
                        v723 = 0LL;
                        if ( !v681 )
                        {
                          v19 = -2147024809;
LABEL_279:
                          LODWORD(v676) = v19;
LABEL_280:
                          v681 = v193;
                          goto LABEL_337;
                        }
                        LODWORD(v723) = dwBytes_4;
                        *(_QWORD *)((char *)&v723 + 4) = v686;
                        *(_QWORD *)&v722 = v681;
                        *((_QWORD *)&v722 + 1) = v685;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v198 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v199 = ((__int64 (__fastcall *)(__int64, __int128 *))v198)(134LL, &v722);
                          v19 = v199 | 0x10000000;
                          LODWORD(v676) = v199 | 0x10000000;
                          if ( v199 >= 0 )
                          {
                            v200 = DWORD1(v723);
                            goto LABEL_257;
                          }
                        }
                        else
                        {
                          v197 = GetLastError();
                          LODWORD(v676) = v197;
                          v19 = v197;
                          if ( v197 > 0 )
                          {
                            v19 = (unsigned __int16)v197 | 0x80070000;
                            LODWORD(v676) = v19;
                          }
                          if ( v19 >= 0 )
                          {
                            v19 = -2147467259;
                            goto LABEL_279;
                          }
                        }
                        if ( v19 == -805306333 )
                        {
                          v19 = -2147024774;
                          goto LABEL_410;
                        }
                        if ( v19 < 0 )
                          goto LABEL_280;
                        v200 = v686;
LABEL_257:
                        v201 = (unsigned int *)v685;
                        dwBytes = 0;
                        v684 = v685;
                        if ( v200 >= 4 )
                        {
                          v203 = RtlULongLongAdd((unsigned __int64)v685, 4LL, (__int64 *)&v684);
                          if ( v203 < 0 )
                            goto LABEL_303;
                          v203 = RtlUIntAdd(0, v202, (int *)&dwBytes);
                          if ( v203 < 0 )
                          {
                            v685 = v201;
                            goto LABEL_302;
                          }
                          v206 = *v201;
                          v680 = v206;
                          if ( v205 - dwBytes >= (unsigned int)v206 )
                          {
                            v698 = v206;
                            v703 = v684;
                            v203 = RtlULongLongAdd((unsigned __int64)v684, (unsigned int)v206, (__int64 *)&v684);
                            if ( v203 < 0 )
                              goto LABEL_303;
                            v203 = RtlUIntAdd(dwBytes, v207, (int *)&dwBytes);
                            if ( v203 < 0 )
                              goto LABEL_303;
                            if ( v208 - dwBytes >= 4 )
                            {
                              v686 = *(_DWORD *)v684;
                              v203 = RtlULongLongAdd((unsigned __int64)v684, 4LL, (__int64 *)&v684);
                              if ( v203 < 0 )
                                goto LABEL_303;
                              v203 = RtlUIntAdd(dwBytes, v209, (int *)&dwBytes);
                              if ( v203 < 0 )
                                goto LABEL_303;
                              if ( v210 - dwBytes >= v686 )
                              {
                                pcchLength = v686;
                                v694 = v684;
                                v203 = RtlULongLongAdd((unsigned __int64)v684, v686, (__int64 *)&v684);
                                if ( v203 < 0 )
                                  goto LABEL_303;
                                v203 = RtlUIntAdd(dwBytes, v686, (int *)&dwBytes);
                                if ( v203 < 0 )
                                  goto LABEL_303;
                                if ( v211 - dwBytes >= 4 )
                                {
                                  dwBytes_4 = *(_DWORD *)v684;
                                  v203 = RtlULongLongAdd((unsigned __int64)v684, 4LL, (__int64 *)&v684);
                                  if ( v203 < 0 )
                                    goto LABEL_303;
                                  v203 = RtlUIntAdd(dwBytes, v212, (int *)&dwBytes);
                                  if ( v203 < 0 )
                                    goto LABEL_303;
                                  if ( v213 - dwBytes >= dwBytes_4 )
                                  {
                                    v203 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                    if ( v203 >= 0 )
                                    {
                                      if ( v215 != dwBytes || v680 + v214 + v686 + 12LL != v215 )
                                        goto LABEL_276;
                                      v216 = GetProcessHeap();
                                      v217 = (unsigned int *)HeapAlloc(v216, 8u, 0x30uLL);
                                      i1 = (size_t)v217;
                                      v218 = v217;
                                      if ( !v217 )
                                      {
                                        v19 = -805306345;
                                        goto LABEL_279;
                                      }
                                      v688 = 0LL;
                                      if ( v703 )
                                      {
                                        *v217 = v680;
                                        v219 = GetProcessHeap();
                                        v220 = HeapAlloc(v219, 8u, v698);
                                        if ( !v220 )
                                          goto LABEL_291;
                                        *((_QWORD *)v218 + 1) = v220;
                                        memcpy_0(v220, v703, v698);
                                      }
                                      else
                                      {
                                        *v217 = 0;
                                        *((_QWORD *)v217 + 1) = 0LL;
                                      }
                                      if ( !v694 )
                                      {
                                        v218[4] = 0;
                                        *((_QWORD *)v218 + 3) = 0LL;
                                        goto LABEL_289;
                                      }
                                      v218[4] = v686;
                                      v221 = GetProcessHeap();
                                      v222 = HeapAlloc(v221, 8u, pcchLength);
                                      if ( v222 )
                                      {
                                        *((_QWORD *)v218 + 3) = v222;
                                        memcpy_0(v222, v694, pcchLength);
LABEL_289:
                                        if ( v684 )
                                        {
                                          v223 = dwBytes_4;
                                          v218[8] = dwBytes_4;
                                          v698 = v223;
                                          v224 = GetProcessHeap();
                                          v225 = HeapAlloc(v224, 8u, v698);
                                          if ( !v225 )
                                            goto LABEL_291;
                                          *((_QWORD *)v218 + 5) = v225;
                                          memcpy_0(v225, v684, v698);
                                        }
                                        else
                                        {
                                          v218[8] = 0;
                                          *((_QWORD *)v218 + 5) = 0LL;
                                        }
                                        v204 = v218;
                                        v688 = v218;
                                        v203 = 0;
LABEL_302:
                                        v681 = v193;
                                        v694 = v88;
                                        v684 = v98;
                                        goto LABEL_304;
                                      }
LABEL_291:
                                      v203 = -1073741801;
                                      v226 = i1;
                                      v684 = v98;
                                      v694 = v88;
                                      v681 = v193;
                                      Size = *(_QWORD *)(i1 + 8);
                                      if ( Size )
                                      {
                                        v227 = GetProcessHeap();
                                        HeapFree(v227, 0, (LPVOID)Size);
                                        v226 = i1;
                                        *(_QWORD *)(i1 + 8) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v226 + 24);
                                      if ( Size )
                                      {
                                        v228 = GetProcessHeap();
                                        HeapFree(v228, 0, (LPVOID)Size);
                                        v226 = i1;
                                        *(_QWORD *)(i1 + 24) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v226 + 40);
                                      if ( Size )
                                      {
                                        v229 = GetProcessHeap();
                                        HeapFree(v229, 0, (LPVOID)Size);
                                        *(_QWORD *)(i1 + 40) = 0LL;
                                      }
                                      v230 = GetProcessHeap();
                                      HeapFree(v230, 0, (LPVOID)i1);
                                      v204 = 0LL;
                                      v688 = 0LL;
                                      v684 = v98;
                                      v694 = v88;
                                      v681 = v193;
LABEL_304:
                                      v19 = v203 | 0x10000000;
                                      LODWORD(v676) = v19;
                                      if ( v19 < 0 )
                                        goto LABEL_337;
                                      if ( !v204 || (v703 = (void *)*((_QWORD *)v204 + 1)) == 0LL || !*v204 )
                                      {
                                        v19 = -805306355;
LABEL_335:
                                        LODWORD(v676) = v19;
                                        v691 = 0LL;
                                        goto LABEL_336;
                                      }
                                      v231 = *v204 - 8LL;
                                      v701 = (DirectUI *)v231;
                                      v691 = DirectUI::HAlloc((DirectUI *)v231);
                                      v232 = (DirectUI *)v691;
                                      if ( !v691 )
                                      {
LABEL_334:
                                        v19 = -805306367;
                                        goto LABEL_335;
                                      }
                                      v233 = (unsigned __int8 *)v703;
                                      v234 = 0;
                                      v683 = 0;
                                      v692 = 0x7F1137FAB69605ELL;
                                      i1 = (size_t)v703;
                                      v698 = (SIZE_T)v691;
                                      v235 = v231 & 7;
                                      if ( (v231 & 7) != 0 )
                                      {
                                        v236 = 0;
                                        dwBytes = 0;
                                        LODWORD(v676) = 0;
                                        v237 = 0;
                                        do
                                        {
                                          v238 = *v233++;
                                          dwBytes_4 = 8 * v236;
                                          if ( (unsigned int)v236 >= 4 )
                                          {
                                            v239 = (v238 << (56 - dwBytes_4)) | dwBytes;
                                            dwBytes = v239;
                                          }
                                          else
                                          {
                                            v239 = dwBytes;
                                            v237 |= v238 << (24 - dwBytes_4);
                                          }
                                          ++v236;
                                        }
                                        while ( v236 < (int)v235 );
                                        LODWORD(v676) = v237;
                                        i1 = (size_t)v233;
                                        v686 = 0;
                                        v240 = v239 ^ 0x699A899C;
                                        v241 = v237 ^ 0x92F65A5;
                                        v242 = v237 ^ 0x92F65A5;
                                        v243 = v240;
                                        if ( (v231 & 7) != 0 )
                                        {
                                          v244 = v691;
                                          do
                                          {
                                            Size = (SIZE_T)(v244 + 1);
                                            if ( v686 >= 4 )
                                            {
                                              v243 = __ROR4__(v243, 24);
                                              v245 = v243;
                                            }
                                            else
                                            {
                                              v242 = __ROR4__(v242, 24);
                                              v245 = v242;
                                            }
                                            ++v686;
                                            *v244 = v245;
                                            v244 = (_BYTE *)Size;
                                          }
                                          while ( (int)v686 < (int)v235 );
                                          v698 = Size;
                                        }
                                        if ( (unsigned int)v235 <= 4 )
                                        {
                                          v246 = 0;
                                          if ( (unsigned int)v235 < 4 )
                                          {
                                            v235 = (unsigned int)(8 * v235);
                                            v241 = v241 >> (32 - v235) << (32 - v235);
                                          }
                                        }
                                        else
                                        {
                                          v235 = (unsigned int)(8 * v235);
                                          v246 = v240 >> (64 - v235) << (64 - v235);
                                        }
                                        v233 = (unsigned __int8 *)i1;
                                      }
                                      else
                                      {
                                        v246 = 0;
                                        LODWORD(v676) = 0;
                                        v241 = 0;
                                        dwBytes = -1;
                                      }
                                      if ( v231 >> 3 )
                                      {
                                        v247 = HIDWORD(v692);
                                        v248 = v231 >> 3;
                                        v249 = (_BYTE *)v698;
                                        v250 = v676;
                                        v686 = WORD2(v692);
                                        v680 = 24670;
                                        v251 = dwBytes;
                                        do
                                        {
                                          v252 = v233[3] | ((v233[2] | ((v233[1] | (*v233 << 8)) << 8)) << 8);
                                          v253 = v241 ^ v252;
                                          v254 = v233[7] | ((v233[6] | ((v233[5] | (v233[4] << 8)) << 8)) << 8);
                                          i1 = (size_t)(v233 + 8);
                                          v255 = v246 ^ v254 ^ v247 ^ v241 ^ v252 ^ 0xAB69605E;
                                          v256 = v253 ^ (__ROR4__(v255, 22) + v686 * __ROR4__(v255 + 1419157410, 27));
                                          v257 = v255 ^ (WORD1(v692) * __ROR4__(v247 + v256, 9) - __ROR4__(v256, 30));
                                          v258 = v256 ^ (v680 * (v257 - v686) - (v257 >> 13));
                                          v259 = v257 ^ (HIWORD(v692) * __ROR4__(WORD1(v692) ^ v258, 26)
                                                       - __ROR4__(v258, 30));
                                          v260 = v258 ^ (v247 - (v259 ^ 0xAB69605E));
                                          v261 = v259 ^ (WORD1(v692) * (v260 ^ v686)) ^ __ROR4__(v260, 6);
                                          v262 = v260 ^ (__ROR4__(v261, 30) + v680 * __ROR4__(v247 + v261, 15));
                                          v263 = v261 ^ (HIWORD(v692) * __ROR4__(v262 + 1419157410, 14)
                                                       - __ROR4__(v262, 24));
                                          v264 = v262 ^ __ROR4__(v263, 10) ^ (v686 * __ROR4__(v263 ^ 0xAB69605E, 12));
                                          v265 = v264 ^ (HIWORD(v692)
                                                       * (v680
                                                        + __ROR4__(
                                                            ~(v263 ^ (v264 >> 10) ^ (WORD1(v692) * (v264 ^ HIWORD(v692)))),
                                                            5)));
                                          v266 = v263 ^ (v264 >> 10) ^ (WORD1(v692) * (v264 ^ HIWORD(v692))) ^ (v265 - HIWORD(v692)) ^ 0xAB69605E;
                                          v267 = v265 ^ ((v266 >> 2) + v686 * __ROR4__(v266 ^ HIWORD(v692), 30));
                                          v268 = v266 ^ (__ROR4__(v267, 25) + WORD1(v692) * __ROR4__(v267 - v247, 6));
                                          v269 = v267 ^ (v680 * (v268 ^ v686) + __ROR4__(v268, 9));
                                          v270 = v268 ^ (__ROR4__(v269, 25)
                                                       + HIWORD(v692) * __ROR4__(v269 ^ WORD1(v692), 27));
                                          v271 = v247 ^ v269 ^ v270 ^ 0xAB69605E;
                                          v272 = v270 ^ (v686 * (__ROR4__(v271, 3) - WORD1(v692)));
                                          v273 = v271 ^ (v680 * __ROR4__(v272 - v247, 1) - __ROR4__(v272, 6));
                                          v274 = v272 ^ (__ROR4__(v273, 18)
                                                       + HIWORD(v692) * __ROR4__(v273 - 1419157410, 29));
                                          v233 = (unsigned __int8 *)i1;
                                          v235 = v273 ^ (v686 * __ROR4__(v274 - 1419157410, 17) - __ROR4__(v274, 14));
                                          v275 = v274 ^ ((unsigned int)v235 >> 3) ^ (WORD1(v692) * (v235 ^ v680));
                                          v276 = __ROR4__(v275, 30);
                                          v277 = v247 ^ v275;
                                          v246 = v251 ^ v275;
                                          v251 = v254;
                                          v241 = v250 ^ v235 ^ v276 ^ (v680 * __ROR4__(v277, 28));
                                          v250 = v252;
                                          v249[3] = v241;
                                          v249[7] = v246;
                                          v249[2] = __ROR4__(v241, 8);
                                          v249[6] = __ROR4__(v246, 8);
                                          v249[1] = __ROR4__(v241, 16);
                                          v249[5] = __ROR4__(v246, 16);
                                          *v249 = __ROR4__(v241, 24);
                                          v249[4] = __ROR4__(v246, 24);
                                          v249 += 8;
                                          --v248;
                                        }
                                        while ( v248 );
                                        v234 = v683;
                                        v98 = (int *)v684;
                                        v88 = (unsigned __int8 *)v694;
                                        v18 = v702;
                                        v193 = v681;
                                        v232 = (DirectUI *)v691;
                                        v231 = (unsigned __int64)v701;
                                      }
                                      for ( i3 = 0LL; i3 < v231; ++i3 )
                                        v234 ^= *((_BYTE *)v232 + i3);
                                      if ( v234 != *(_QWORD *)((char *)v703 + v231) )
                                      {
                                        DirectUI::HFree(v232, (void *)v235);
                                        goto LABEL_334;
                                      }
                                      v681 = v193;
                                      v680 = 0;
                                      i1 = (size_t)v232;
                                      if ( (unsigned int)v231 < 4 )
                                      {
LABEL_369:
                                        v301 = -1073741762;
LABEL_375:
                                        v19 = v301 | 0x10000000;
                                        LODWORD(v676) = v19;
                                        goto LABEL_336;
                                      }
                                      v301 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (__int64 *)&i1);
                                      if ( v301 >= 0 )
                                      {
                                        v301 = RtlUIntAdd(0, v302, (int *)&v680);
                                        if ( v301 >= 0 )
                                        {
                                          if ( (unsigned int)v701 - v680 < (unsigned int)v305 )
                                            goto LABEL_373;
                                          dwBytes = *(_DWORD *)i1;
                                          v301 = RtlULongLongAdd(i1, v305, (__int64 *)&i1);
                                          if ( v301 < 0 )
                                            goto LABEL_374;
                                          v301 = RtlUIntAdd(v680, v306, (int *)&v680);
                                          if ( v301 < 0 )
                                            goto LABEL_374;
                                          if ( (unsigned int)v701 - v680 < dwBytes )
                                          {
LABEL_373:
                                            v301 = -1073741762;
                                          }
                                          else
                                          {
                                            v301 = RtlUIntAdd(v680, dwBytes, (int *)&v680);
                                            if ( v301 >= 0 )
                                            {
                                              pcchLength = v307;
                                              if ( (unsigned __int64)v691 + (unsigned int)v701 >= v307 + i1 )
                                              {
                                                v308 = (const void *)i1;
                                                if ( (unsigned __int64)v691 + (unsigned int)v701 - v307 - i1 < 8 )
                                                {
                                                  LODWORD(v701) = *(_DWORD *)v691;
                                                  v702 = 0LL;
                                                  v698 = 0LL;
                                                  v703 = 0LL;
                                                  v686 = 0;
                                                  if ( i1 )
                                                  {
                                                    v301 = RtlULongLongAdd(i1, v307, (__int64 *)&v702);
                                                    v688 = v310;
                                                    v685 = v311;
                                                    v681 = v193;
                                                    if ( v301 < 0 )
                                                    {
LABEL_403:
                                                      v320 = HIDWORD(v676);
LABEL_404:
                                                      if ( v301 < 0 || (_DWORD)v701 == v320 )
                                                        goto LABEL_375;
                                                      goto LABEL_369;
                                                    }
                                                    v312 = v702;
                                                    v313 = v309;
                                                    while ( v313 < v312 )
                                                    {
                                                      v301 = RtlULongLongAdd(
                                                               (unsigned __int64)v313,
                                                               4LL,
                                                               (__int64 *)&v698);
                                                      if ( v301 < 0 )
                                                        goto LABEL_403;
                                                      if ( v698 > v315 )
                                                        goto LABEL_392;
                                                      v316 = *v314;
                                                      dwBytes_4 = 0;
                                                      v301 = RtlUIntAdd(4u, v316, (int *)&dwBytes_4);
                                                      if ( v301 < 0 )
                                                        goto LABEL_375;
                                                      v301 = RtlULongLongAdd(v317, dwBytes_4, (__int64 *)&v703);
                                                      if ( v301 < 0 )
                                                        goto LABEL_403;
                                                      v313 = v703;
                                                      if ( v703 > v312 )
                                                        goto LABEL_392;
                                                      ++v686;
                                                    }
                                                    if ( v313 != v312 )
                                                    {
LABEL_392:
                                                      v301 = -1073741811;
                                                      goto LABEL_375;
                                                    }
                                                    v308 = (const void *)i1;
                                                    v307 = pcchLength;
                                                  }
                                                  else
                                                  {
                                                    v301 = 0;
                                                    v688 = v304;
                                                    v685 = v303;
                                                    v681 = v193;
                                                  }
                                                  v318 = 0LL;
                                                  if ( dwBytes )
                                                  {
                                                    v319 = GetProcessHeap();
                                                    v318 = HeapAlloc(v319, 8u, pcchLength);
                                                    if ( !v318 )
                                                    {
                                                      v301 = -1073741801;
                                                      goto LABEL_375;
                                                    }
                                                    v308 = (const void *)i1;
                                                    v301 = 0;
                                                    v307 = pcchLength;
                                                  }
                                                  if ( v308 )
                                                    memcpy_0(v318, v308, v307);
                                                  v320 = v686;
                                                  HIDWORD(v676) = v686;
                                                  v687 = v318;
                                                  goto LABEL_404;
                                                }
                                              }
                                              v301 = -1073741762;
                                            }
                                          }
                                        }
                                      }
LABEL_374:
                                      v681 = v193;
                                      v685 = v303;
                                      v688 = v304;
                                      goto LABEL_375;
                                    }
LABEL_303:
                                    v685 = v201;
                                    v681 = v193;
                                    v694 = v88;
                                    v684 = v98;
                                    v204 = (unsigned int *)v688;
                                    goto LABEL_304;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_276:
                        v19 = -805306306;
                        v681 = v193;
                        LODWORD(v676) = -805306306;
                        v685 = v201;
                        goto LABEL_337;
                      }
                    }
                    v19 = -1073741811;
                    LODWORD(v676) = -1073741811;
                    goto LABEL_224;
                  }
                }
              }
              v155 = -1073741801;
              v174 = (_QWORD *)lpMem;
              Size = *(_QWORD *)(lpMem + 8);
              if ( Size )
              {
                v175 = GetProcessHeap();
                HeapFree(v175, 0, (LPVOID)Size);
                v174[1] = 0LL;
              }
              Size = v174[3];
              if ( Size )
              {
                v176 = GetProcessHeap();
                HeapFree(v176, 0, (LPVOID)Size);
                v174[3] = 0LL;
              }
              Size = v174[5];
              if ( Size )
              {
                v177 = GetProcessHeap();
                HeapFree(v177, 0, (LPVOID)Size);
                v174[5] = 0LL;
              }
              v178 = GetProcessHeap();
              HeapFree(v178, 0, v174);
            }
            else
            {
              v155 = -1073741801;
            }
            v156 = (SIZE_T *)i1;
            goto LABEL_174;
          }
          pcchLength = (size_t)Src[1];
          for ( i4 = 0; i4 < v79; ++i4 )
          {
            v81 = *v78;
            HIDWORD(v676) = 0;
            LODWORD(v676) = RtlUIntAdd(4u, v81, (int *)&v676 + 1);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            LODWORD(v676) = RtlULongLongAdd(v82, HIDWORD(v676), (__int64 *)&pcchLength);
            v19 = v676;
            if ( (v676 & 0x80000000) != 0LL )
              goto LABEL_493;
            v78 = (int *)pcchLength;
          }
          LODWORD(v676) = RtlULongLongAdd((unsigned __int64)v78, 4LL, (__int64 *)&v690);
          v19 = v676;
          if ( (v676 & 0x80000000) != 0LL )
            goto LABEL_493;
          if ( v83 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
            v84 = v690;
            *v83 = 4;
            *v84 = 4;
            goto LABEL_119;
          }
LABEL_92:
          v19 = -1073741789;
          goto LABEL_492;
        }
      }
LABEL_94:
      if ( v19 >= 0 )
        goto LABEL_95;
    }
LABEL_493:
    v13 = v687;
LABEL_494:
    v705 = 0;
    v710 = 0;
    if ( v19 < 0 )
      goto LABEL_497;
    goto LABEL_495;
  }
  if ( v4 == 1 && (a3 == 1 || a3 == 2) )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
