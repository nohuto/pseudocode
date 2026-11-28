/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802944D0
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
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?IsLaptop@@YAHXZ @ 0x1803E9410 (-IsLaptop@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  int v3; // r14d
  BOOL v4; // edi
  _DWORD *v5; // rsi
  int v6; // ebx
  HLOCAL v7; // rax
  _QWORD *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // rax
  _OWORD *v11; // r13
  HANDLE v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // r10d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  unsigned int v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // r15
  _DWORD *v31; // rax
  unsigned int v32; // r15d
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
  int v60; // edx
  unsigned __int64 v61; // r10
  _DWORD *v62; // r10
  void *v63; // rcx
  int *v64; // r10
  unsigned int m; // esi
  int v66; // edx
  unsigned __int64 v67; // r10
  _DWORD *v68; // r10
  _DWORD *v69; // rax
  int *v70; // r10
  unsigned int v71; // r11d
  unsigned int kk; // esi
  int v73; // edx
  unsigned __int64 v74; // r10
  _DWORD *v75; // r10
  _DWORD *v76; // rax
  unsigned int v77; // ecx
  unsigned int v78; // r10d
  int v79; // r15d
  unsigned __int8 *v80; // r12
  unsigned int v81; // esi
  int v82; // r14d
  unsigned int v83; // eax
  unsigned int v84; // esi
  HANDLE v85; // rax
  _DWORD *v86; // rsi
  __int64 v87; // rdx
  unsigned __int64 v88; // rcx
  HANDLE v89; // rax
  int *v90; // r15
  char *v91; // r11
  unsigned __int8 v92; // al
  unsigned __int64 v93; // rcx
  unsigned __int8 *v94; // r10
  int v95; // edx
  unsigned int v96; // esi
  int v97; // r14d
  unsigned int v98; // r9d
  int v99; // r8d
  unsigned int v100; // r14d
  unsigned int v101; // r9d
  unsigned int v102; // esi
  unsigned int v103; // ecx
  unsigned int v104; // r8d
  _BYTE *v105; // rdi
  char v106; // bl
  int v107; // r9d
  _BYTE *v108; // rdi
  __int64 v109; // r13
  unsigned int v110; // r15d
  int v111; // r12d
  int v112; // r8d
  unsigned int v113; // eax
  int v114; // esi
  int v115; // r11d
  int v116; // edx
  int v117; // r9d
  int v118; // r10d
  int v119; // r9d
  int v120; // r10d
  int v121; // r8d
  int v122; // r9d
  unsigned int v123; // edx
  int v124; // r8d
  int v125; // ecx
  int v126; // edx
  int v127; // r8d
  int v128; // r9d
  int v129; // edx
  unsigned int v130; // r8d
  unsigned int v131; // r9d
  int v132; // edx
  int v133; // r8d
  int v134; // r9d
  int v135; // edx
  int v136; // r8d
  int v137; // r10d
  int v138; // edx
  int v139; // r9d
  unsigned int v140; // r8d
  int v141; // r14d
  int v142; // edx
  int v143; // r9d
  HANDLE v144; // rax
  _DWORD *v145; // rax
  _DWORD *v146; // rsi
  int v147; // r14d
  SIZE_T *v148; // rsi
  HANDLE v149; // rax
  HANDLE v150; // rax
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  int v154; // edx
  int v155; // r14d
  unsigned int v156; // esi
  HANDLE v157; // rax
  SIZE_T v158; // rcx
  unsigned int v159; // r14d
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  _QWORD *v166; // rsi
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  int v171; // eax
  void *v172; // rcx
  void *v173; // rcx
  HANDLE v174; // rax
  int v175; // eax
  unsigned __int64 v176; // rax
  void *v177; // r10
  _DWORD *v178; // rcx
  int v179; // esi
  unsigned int *v180; // rcx
  unsigned __int64 v181; // r11
  unsigned int v182; // eax
  unsigned int v183; // esi
  HANDLE v184; // rax
  void *v185; // rsi
  unsigned int ii; // esi
  unsigned int *v187; // r11
  int *v188; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v191; // eax
  unsigned int v192; // r11d
  unsigned int *v193; // r10
  int v194; // edx
  int v195; // r14d
  unsigned int *v196; // rcx
  int v197; // r11d
  SIZE_T v198; // rcx
  int v199; // edx
  int v200; // r11d
  int v201; // edx
  int v202; // r11d
  int v203; // r11d
  int v204; // edx
  int v205; // r11d
  int v206; // edx
  int v207; // r11d
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r14
  HANDLE v211; // rax
  void *v212; // rax
  HANDLE v213; // rax
  void *v214; // rax
  SIZE_T v215; // rax
  HANDLE v216; // rax
  void *v217; // rax
  __int64 v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  unsigned __int64 v223; // r14
  DirectUI *v224; // r9
  unsigned __int8 *v225; // r11
  unsigned __int8 v226; // al
  unsigned __int64 v227; // rdx
  int v228; // r10d
  int v229; // ebx
  int v230; // r8d
  int v231; // ecx
  unsigned int v232; // r10d
  unsigned int v233; // r8d
  int v234; // ecx
  unsigned int v235; // r11d
  _BYTE *v236; // rbx
  char v237; // di
  int v238; // r10d
  int v239; // r12d
  unsigned __int64 v240; // r13
  _BYTE *v241; // rbx
  int v242; // r15d
  int v243; // eax
  int v244; // r14d
  int v245; // edx
  int v246; // esi
  unsigned int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  int v250; // r8d
  int v251; // r9d
  unsigned int v252; // edx
  int v253; // r8d
  int v254; // r10d
  int v255; // r11d
  unsigned int v256; // r9d
  int v257; // r8d
  unsigned int v258; // r9d
  int v259; // r10d
  int v260; // r11d
  int v261; // edx
  int v262; // r8d
  unsigned int v263; // r9d
  int v264; // edx
  int v265; // r10d
  int v266; // r8d
  unsigned int v267; // r10d
  int v268; // ecx
  int v269; // r8d
  unsigned __int64 jj; // rcx
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  HANDLE v278; // rax
  void *v279; // rsi
  HANDLE v280; // rax
  void *v281; // rsi
  HANDLE v282; // rax
  _QWORD *v283; // rsi
  void *v284; // r15
  HANDLE v285; // rax
  void *v286; // r15
  HANDLE v287; // rax
  void *v288; // r15
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rsi
  HANDLE v292; // rax
  int v293; // r14d
  int v294; // edx
  void *v295; // r10
  void *v296; // r11
  __int64 v297; // rdx
  int v298; // edx
  void *v299; // rdx
  void *v300; // rcx
  size_t v301; // rcx
  void *v302; // r11
  void *v303; // r10
  void *v304; // r11
  size_t v305; // r10
  int *v306; // r10
  SIZE_T v307; // r11
  int v308; // edx
  unsigned __int64 v309; // r10
  void *v310; // rsi
  HANDLE v311; // rax
  unsigned int v312; // eax
  unsigned __int64 v313; // rcx
  int v314; // r10d
  int *v315; // r14
  int v316; // r12d
  int n; // r10d
  unsigned int v318; // r11d
  int v319; // r10d
  int v320; // r10d
  SIZE_T *v321; // rdx
  SIZE_T v322; // rax
  unsigned __int64 v323; // rcx
  unsigned int v324; // r10d
  unsigned int v325; // r11d
  int v326; // r10d
  int v327; // r10d
  int *v328; // rdx
  int v329; // r15d
  unsigned __int64 v330; // rcx
  int v331; // eax
  __int64 v332; // rdx
  unsigned int v333; // r11d
  unsigned int v334; // r10d
  const void *v335; // r12
  unsigned __int64 v336; // rcx
  unsigned int v337; // r10d
  unsigned int *v338; // rcx
  int v339; // r10d
  int v340; // r10d
  int *v341; // rdx
  unsigned __int64 v342; // rcx
  unsigned int v343; // r10d
  unsigned int *v344; // rcx
  size_t v345; // r11
  int v346; // r10d
  int v347; // r10d
  int *v348; // rcx
  void *v349; // r15
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  void *v354; // r15
  _DWORD *v355; // r13
  HANDLE v356; // rax
  _OWORD *v357; // rax
  _OWORD *v358; // r12
  void *v359; // rsi
  HANDLE v360; // rax
  _QWORD *v361; // rax
  _QWORD *v362; // r13
  unsigned int v363; // r11d
  int v364; // eax
  unsigned int v365; // r11d
  int v366; // r10d
  int v367; // eax
  unsigned int v368; // r11d
  int v369; // r10d
  int v370; // eax
  int v371; // r10d
  unsigned int v372; // esi
  HANDLE v373; // rax
  LPVOID v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  _DWORD *v380; // r10
  _DWORD *v381; // rax
  int *v382; // r11
  unsigned int v383; // r10d
  unsigned int mm; // eax
  int v385; // edx
  unsigned __int64 v386; // r11
  _DWORD *v387; // r11
  _OWORD *v388; // rax
  int *v389; // r10
  unsigned int v390; // r11d
  unsigned int nn; // eax
  int v392; // edx
  unsigned __int64 v393; // r10
  _DWORD *v394; // r10
  _QWORD *v395; // rax
  int *v396; // r10
  unsigned int v397; // r11d
  unsigned int i1; // eax
  int v399; // edx
  unsigned __int64 v400; // r10
  _DWORD *v401; // r10
  SIZE_T *v402; // rax
  SIZE_T v403; // rcx
  unsigned int v404; // ecx
  unsigned int v405; // r10d
  int v406; // r15d
  unsigned __int8 *v407; // rsi
  int v408; // ecx
  unsigned int v409; // r10d
  unsigned int v410; // eax
  unsigned int v411; // esi
  HANDLE v412; // rax
  _DWORD *v413; // rax
  __int64 v414; // rdx
  unsigned __int64 v415; // rcx
  __int64 v416; // r10
  HANDLE v417; // rax
  unsigned int *v418; // r13
  unsigned int *v419; // r15
  int v420; // ecx
  size_t v421; // r11
  unsigned __int8 v422; // al
  unsigned __int64 v423; // rcx
  int v424; // edx
  int v425; // r10d
  unsigned int v426; // r9d
  unsigned __int8 *v427; // rdi
  int v428; // r8d
  int v429; // ecx
  unsigned int v430; // r9d
  unsigned int v431; // r10d
  unsigned int v432; // ecx
  unsigned int v433; // r8d
  _BYTE *v434; // rbx
  char v435; // di
  int v436; // r10d
  unsigned __int64 v437; // r15
  unsigned __int8 *v438; // rdi
  _BYTE *v439; // r12
  int v440; // r13d
  unsigned int v441; // r14d
  int v442; // eax
  int v443; // r8d
  int v444; // ecx
  int v445; // esi
  int v446; // r11d
  int v447; // esi
  int v448; // r11d
  int v449; // edx
  int v450; // r8d
  int v451; // r10d
  int v452; // r8d
  int v453; // r10d
  int v454; // r9d
  int v455; // r8d
  unsigned int v456; // edx
  int v457; // r9d
  int v458; // ecx
  int v459; // edx
  int v460; // r8d
  int v461; // r9d
  int v462; // edx
  unsigned int v463; // r8d
  unsigned int v464; // r9d
  int v465; // edx
  int v466; // r8d
  int v467; // r9d
  int v468; // edx
  int v469; // r8d
  int v470; // r10d
  int v471; // edx
  int v472; // r9d
  int v473; // r8d
  int v474; // edx
  int v475; // r10d
  unsigned int v476; // ecx
  int v477; // edx
  HANDLE v478; // rax
  _QWORD *v479; // rbx
  SIZE_T *v480; // rbx
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  int v486; // eax
  int v487; // edx
  int v488; // ebx
  int v489; // r10d
  int v490; // r10d
  unsigned int v491; // ebx
  HANDLE v492; // rax
  void *v493; // rcx
  int v494; // edi
  HANDLE v495; // rax
  void *v496; // rax
  HANDLE v497; // rax
  _OWORD *v498; // rax
  HANDLE v499; // rax
  _QWORD *v500; // rax
  SIZE_T v501; // rax
  HANDLE v502; // rax
  HANDLE v503; // rax
  HANDLE v504; // rax
  HANDLE v505; // rax
  unsigned int *v506; // rax
  void *v507; // rcx
  void *v508; // rcx
  int v509; // eax
  HANDLE v510; // rax
  int v511; // ebx
  int v512; // eax
  unsigned __int64 v513; // rax
  HANDLE v514; // rax
  void *v515; // rbx
  HANDLE v516; // rax
  void *v517; // rbx
  HANDLE v518; // rax
  void *v519; // rbx
  HANDLE v520; // rax
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  HANDLE v524; // rax
  _QWORD *v525; // rbx
  void *v526; // rsi
  HANDLE v527; // rax
  void *v528; // rsi
  HANDLE v529; // rax
  void *v530; // rsi
  HANDLE v531; // rax
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  __int64 v535; // rdx
  unsigned int v536; // r10d
  int v537; // r11d
  int *v538; // rcx
  void *v539; // r10
  int v540; // r11d
  int *v541; // rcx
  int v542; // eax
  unsigned int v543; // ebx
  HANDLE v544; // rax
  int v545; // ebx
  __int64 v546; // r11
  unsigned int v547; // r10d
  int v548; // ebx
  LPVOID v549; // rcx
  unsigned int i2; // r10d
  unsigned int v551; // r11d
  int v552; // r10d
  unsigned int v553; // r11d
  int v554; // r11d
  int v555; // r11d
  int v556; // r10d
  int v557; // eax
  bool v558; // sf
  FARPROC v559; // rax
  unsigned int v560; // r10d
  int v561; // eax
  int v562; // edx
  unsigned int *v563; // rcx
  int v564; // r10d
  SIZE_T v565; // rbx
  int v566; // edx
  int v567; // r10d
  int v568; // edx
  int v569; // r10d
  SIZE_T v570; // r11
  int v571; // edx
  int v572; // r10d
  int v573; // edx
  int v574; // r10d
  unsigned int v575; // r11d
  int v576; // r10d
  int v577; // r11d
  HANDLE v578; // rax
  _DWORD *v579; // rax
  unsigned int *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rcx
  HANDLE v583; // rax
  void *v584; // rcx
  SIZE_T v585; // rcx
  HANDLE v586; // rax
  void *v587; // rcx
  _QWORD *v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  DirectUI *v593; // r11
  size_t v594; // r10
  unsigned __int8 v595; // al
  unsigned __int8 *v596; // r8
  size_t v597; // rdx
  int v598; // ecx
  int v599; // edi
  unsigned int v600; // r10d
  int v601; // r9d
  char v602; // r12
  _BYTE *v603; // rcx
  unsigned int v604; // r8d
  unsigned int v605; // r9d
  int v606; // ebx
  int v607; // edi
  int v608; // r12d
  char v609; // al
  int v610; // r9d
  int v611; // r14d
  size_t v612; // r15
  int v613; // r10d
  unsigned __int8 *v614; // r12
  int v615; // r13d
  int v616; // r11d
  _BYTE *v617; // rax
  int v618; // ecx
  int v619; // esi
  int v620; // ebx
  int v621; // esi
  int v622; // edx
  int v623; // ebx
  unsigned int v624; // r8d
  int v625; // r9d
  unsigned int v626; // edx
  int v627; // r8d
  int v628; // r9d
  unsigned int v629; // edx
  int v630; // r8d
  int v631; // r10d
  int v632; // r11d
  unsigned int v633; // r9d
  int v634; // r8d
  unsigned int v635; // r9d
  int v636; // r10d
  int v637; // r11d
  int v638; // edx
  int v639; // r8d
  unsigned int v640; // r9d
  int v641; // edx
  int v642; // r10d
  int v643; // r8d
  int v644; // ecx
  unsigned int v645; // edi
  size_t i3; // rcx
  int v647; // eax
  int v648; // edx
  void *v649; // r10
  _DWORD *v650; // r11
  __int64 v651; // rdx
  int v652; // edx
  size_t v653; // rdx
  __int64 v654; // r8
  int *v655; // rdi
  void *v656; // r11
  void *v657; // r10
  SIZE_T v658; // r11
  __int64 v659; // r10
  unsigned int v660; // r10d
  unsigned __int64 v661; // r11
  int v662; // edx
  void *v663; // rbx
  HANDLE v664; // rax
  unsigned int v665; // ecx
  unsigned __int64 v666; // rcx
  int v667; // r10d
  __int64 v668; // rbx
  unsigned int v669; // r11d
  int v670; // r10d
  SIZE_T v672; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v674; // [rsp+40h] [rbp-C0h] BYREF
  int v675[3]; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v676; // [rsp+50h] [rbp-B0h]
  void *v677; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v678; // [rsp+60h] [rbp-A0h]
  LPVOID v679; // [rsp+68h] [rbp-98h]
  unsigned int v680; // [rsp+70h] [rbp-90h]
  LPVOID v681; // [rsp+78h] [rbp-88h]
  LPVOID v682; // [rsp+80h] [rbp-80h] BYREF
  size_t pcchLength; // [rsp+88h] [rbp-78h] BYREF
  SIZE_T Size; // [rsp+90h] [rbp-70h]
  _DWORD *v685; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v686; // [rsp+A0h] [rbp-60h]
  void *v687; // [rsp+A8h] [rbp-58h]
  void *Src[2]; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v689; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v690; // [rsp+C8h] [rbp-38h]
  LPVOID v691; // [rsp+D0h] [rbp-30h]
  SIZE_T v692; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v693; // [rsp+E0h] [rbp-20h]
  unsigned int v694; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v695; // [rsp+ECh] [rbp-14h] BYREF
  size_t v696[2]; // [rsp+F0h] [rbp-10h] BYREF
  DirectUI *v697; // [rsp+100h] [rbp+0h]
  void *v698; // [rsp+108h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  unsigned int v700; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v701; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v702; // [rsp+120h] [rbp+20h]
  __int128 v703; // [rsp+128h] [rbp+28h] BYREF
  void *v704; // [rsp+138h] [rbp+38h] BYREF
  int v705; // [rsp+140h] [rbp+40h]
  unsigned int v706; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v707; // [rsp+148h] [rbp+48h] BYREF
  int v708; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v709; // [rsp+150h] [rbp+50h]
  int v710; // [rsp+154h] [rbp+54h]
  int v711; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v712; // [rsp+160h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+170h] [rbp+70h] BYREF
  void *v715; // [rsp+178h] [rbp+78h]
  int *v716; // [rsp+180h] [rbp+80h]
  __int128 v717; // [rsp+188h] [rbp+88h] BYREF
  __int128 v718; // [rsp+198h] [rbp+98h]
  __int128 v719; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v720; // [rsp+1B8h] [rbp+B8h]

  v2 = a2;
  v716 = a2;
  v3 = 0;
  v710 = IsLaptop();
  v4 = v710;
  if ( !v710 )
    goto LABEL_870;
  v5 = 0LL;
  v6 = 0;
  v709 = 0;
  LODWORD(v693) = 0;
  v704 = 0LL;
  v712 = 0LL;
  v7 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v704, v7);
  v715 = v704;
  if ( !v704 )
  {
    v3 = -2147024882;
    goto LABEL_855;
  }
  v702 = 0;
  *(_OWORD *)Src = 0LL;
  v705 = 0;
  v8 = 0LL;
  v682 = 0LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v695 = -1;
  v698 = v10;
  v11 = v10;
  v3 = -1073741801;
  if ( !v10 )
    goto LABEL_4;
  *v10 = xmmword_180724110;
  v10[1] = xmmword_180724120;
  v10[2] = xmmword_180724130;
  v10[3] = xmmword_180724140;
  v10[4] = xmmword_180724150;
  v10[5] = xmmword_180724160;
  v10[6] = xmmword_180724170;
  v10[7] = xmmword_180724180;
  v10[8] = xmmword_180724190;
  v10[9] = xmmword_1807241A0;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  if ( !v13 )
    goto LABEL_4;
  v8 = v13;
  *v13 = qword_180724108;
  v691 = v13;
  v689 = __rdtsc();
  LODWORD(dwBytes) = 0;
  HIDWORD(v672) = 0;
  LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
  v3 = v672;
  if ( (v672 & 0x80000000) == 0LL )
  {
    v14 = RtlUIntAdd(0, SHIDWORD(v672), (int *)&dwBytes);
    v3 = v14 | 0x10000000;
    LODWORD(v672) = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      HIDWORD(v672) = v15;
      LODWORD(v672) = RtlUIntAdd(v16, 160, (int *)&v672 + 1);
      v3 = v672;
      if ( (v672 & 0x80000000) == 0LL )
      {
        v17 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
        v3 = v17 | 0x10000000;
        LODWORD(v672) = v17 | 0x10000000;
        if ( v17 >= 0 )
        {
          HIDWORD(v672) = 0;
          LODWORD(v672) = RtlUIntAdd(v18, 8, (int *)&v672 + 1);
          v3 = v672;
          if ( (v672 & 0x80000000) == 0LL )
          {
            v19 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
            v3 = v19 | 0x10000000;
            LODWORD(v672) = v19 | 0x10000000;
            if ( v19 >= 0 )
            {
              HIDWORD(v672) = 0;
              LODWORD(v672) = RtlUIntAdd(v20, 8, (int *)&v672 + 1);
              v3 = v672;
              if ( (v672 & 0x80000000) == 0LL )
              {
                v21 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
                v3 = v21 | 0x10000000;
                LODWORD(v672) = v21 | 0x10000000;
                if ( v21 >= 0 )
                {
                  pcchLength = 0LL;
                  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v22, &pcchLength) < 0 )
                  {
                    v3 = -1073741762;
LABEL_4:
                    LODWORD(v672) = v3;
                    goto LABEL_483;
                  }
                  HIDWORD(v672) = 0;
                  LODWORD(v672) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v672 + 1);
                  v3 = v672;
                  if ( (v672 & 0x80000000) == 0LL )
                  {
                    v23 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
                    v3 = v23 | 0x10000000;
                    LODWORD(v672) = v23 | 0x10000000;
                    if ( v23 >= 0 )
                    {
                      HIDWORD(v672) = 0;
                      LODWORD(v672) = RtlUIntAdd(v24, v24, (int *)&v672 + 1);
                      v3 = v672;
                      if ( (v672 & 0x80000000) == 0LL )
                      {
                        v25 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
                        v3 = v25 | 0x10000000;
                        LODWORD(v672) = v25 | 0x10000000;
                        if ( v25 >= 0 )
                        {
                          HIDWORD(v672) = 0;
                          LODWORD(v672) = RtlUIntAdd(v26, v26, (int *)&v672 + 1);
                          v3 = v672;
                          if ( (v672 & 0x80000000) == 0LL )
                          {
                            v27 = RtlUIntAdd(dwBytes, SHIDWORD(v672), (int *)&dwBytes);
                            v3 = v27 | 0x10000000;
                            LODWORD(v672) = v27 | 0x10000000;
                            if ( v27 >= 0 )
                            {
                              HIDWORD(Src[0]) = dwBytes;
                              v28 = dwBytes;
                              v29 = GetProcessHeap();
                              v30 = HeapAlloc(v29, 8u, v28);
                              if ( !v30 )
                              {
                                v3 = -1073741801;
                                LODWORD(v672) = -1073741801;
LABEL_24:
                                v5 = v682;
                                goto LABEL_483;
                              }
                              Src[1] = v30;
                              HIDWORD(dwBytes) = 0;
                              LODWORD(v685) = 0;
                              LODWORD(Src[0]) = 0;
                              Size = 0LL;
                              pcchLength = (size_t)v30;
                              LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v30, 4LL, (__int64 *)&v685);
                              v3 = v672;
                              if ( (v672 & 0x80000000) != 0LL )
                                goto LABEL_479;
                              if ( v30 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                goto LABEL_78;
                              v31 = v685;
                              *v30 = 4;
                              v32 = 0;
                              *v31 = 0;
                              v33 = (int *)Src[1];
                              v34 = LODWORD(Src[0]) + 1;
                              LODWORD(v685) = 0;
                              ++LODWORD(Src[0]);
                              Size = 0LL;
                              if ( Src[1] )
                              {
                                pcchLength = (size_t)Src[1];
                                for ( i = 0; i < v34; ++i )
                                {
                                  v36 = *v33;
                                  HIDWORD(v672) = 0;
                                  LODWORD(v672) = RtlUIntAdd(4u, v36, (int *)&v672 + 1);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  LODWORD(v672) = RtlULongLongAdd(v37, HIDWORD(v672), (__int64 *)&pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  v33 = (int *)pcchLength;
                                }
                                LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v685);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                if ( v38 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                  goto LABEL_78;
                                v39 = v685;
                                *v38 = 160;
                                *v39 = *v11;
                                v39[1] = v11[1];
                                v39[2] = v11[2];
                                v39[3] = v11[3];
                                v39[4] = v11[4];
                                v39[5] = v11[5];
                                v39[6] = v11[6];
                                v39[7] = v11[7];
                                v39[8] = v11[8];
                                v39[9] = v11[9];
                              }
                              else
                              {
                                HIDWORD(v672) = 0;
                                LODWORD(v672) = RtlUIntAdd(4u, 160, (int *)&v672 + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                LODWORD(v672) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                              }
                              v40 = (int *)Src[1];
                              v41 = LODWORD(Src[0]) + 1;
                              LODWORD(v685) = 0;
                              ++LODWORD(Src[0]);
                              Size = 0LL;
                              if ( Src[1] )
                              {
                                pcchLength = (size_t)Src[1];
                                for ( j = 0; j < v41; ++j )
                                {
                                  v43 = *v40;
                                  HIDWORD(v672) = 0;
                                  LODWORD(v672) = RtlUIntAdd(4u, v43, (int *)&v672 + 1);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  LODWORD(v672) = RtlULongLongAdd(v44, HIDWORD(v672), (__int64 *)&pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  v40 = (int *)pcchLength;
                                }
                                LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v685);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                if ( v45 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                  goto LABEL_78;
                                v46 = v685;
                                *v45 = 8;
                                *v46 = *v8;
                              }
                              else
                              {
                                HIDWORD(v672) = 0;
                                LODWORD(v672) = RtlUIntAdd(4u, 8, (int *)&v672 + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                LODWORD(v672) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                              }
                              v47 = (int *)Src[1];
                              v48 = LODWORD(Src[0]) + 1;
                              LODWORD(v685) = 0;
                              ++LODWORD(Src[0]);
                              Size = 0LL;
                              if ( Src[1] )
                              {
                                pcchLength = (size_t)Src[1];
                                for ( k = 0; k < v48; ++k )
                                {
                                  v51 = *v47;
                                  HIDWORD(v672) = 0;
                                  LODWORD(v672) = RtlUIntAdd(4u, v51, (int *)&v672 + 1);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  LODWORD(v672) = RtlULongLongAdd(v52, HIDWORD(v672), (__int64 *)&pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  v47 = (int *)pcchLength;
                                }
                                LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v685);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                if ( v53 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                  goto LABEL_78;
                                v54 = (SIZE_T *)v685;
                                v55 = v689;
                                *v53 = 8;
                                *v54 = v55;
                              }
                              else
                              {
                                HIDWORD(v672) = 0;
                                LODWORD(v672) = RtlUIntAdd(4u, 8, (int *)&v672 + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                                LODWORD(v672) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0LL )
                                  goto LABEL_479;
                              }
                              *(_QWORD *)&v675[1] = 0LL;
                              ++LODWORD(Src[0]);
                              if ( StringCchLengthW(
                                     L"MobilePCPresentationSettings-EnablePresentationSettings",
                                     v49,
                                     (size_t *)&v675[1]) < 0 )
                              {
                                v3 = -1073741762;
LABEL_478:
                                LODWORD(v672) = v3;
                                goto LABEL_479;
                              }
                              LODWORD(v672) = RtlULongLongAdd(*(unsigned __int64 *)&v675[1], 1LL, (__int64 *)&v675[1]);
                              v3 = v672;
                              if ( (v672 & 0x80000000) == 0LL )
                              {
                                LODWORD(v685) = 0;
                                Size = 0LL;
                                v57 = (unsigned int)(2 * v675[1]);
                                if ( !(_DWORD)v57 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_478;
                                }
                                v58 = (int *)Src[1];
                                if ( Src[1] )
                                {
                                  pcchLength = (size_t)Src[1];
                                  while ( v32 < v56 )
                                  {
                                    v60 = *v58;
                                    HIDWORD(v672) = 0;
                                    LODWORD(v672) = RtlUIntAdd(4u, v60, (int *)&v672 + 1);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0LL )
                                      goto LABEL_479;
                                    LODWORD(v672) = RtlULongLongAdd(v61, HIDWORD(v672), (__int64 *)&pcchLength);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0LL )
                                      goto LABEL_80;
                                    v58 = (int *)pcchLength;
                                    ++v32;
                                  }
                                  LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v685);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) == 0LL )
                                  {
                                    if ( (char *)v62 + v57 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                                      goto LABEL_78;
                                    v63 = v685;
                                    *v62 = v57;
                                    memcpy_0(
                                      v63,
                                      L"MobilePCPresentationSettings-EnablePresentationSettings",
                                      (unsigned int)v57);
                                    v56 = (unsigned int)Src[0];
                                    goto LABEL_70;
                                  }
                                }
                                else
                                {
                                  HIDWORD(v672) = 0;
                                  LODWORD(v672) = RtlUIntAdd(4u, v57, (int *)&v672 + 1);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0LL )
                                    goto LABEL_479;
                                  v59 = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                  v56 = (unsigned int)Src[0];
                                  v3 = v59;
                                  LODWORD(v672) = v59;
                                  if ( v59 >= 0 )
                                  {
LABEL_70:
                                    LODWORD(Src[0]) = ++v56;
LABEL_81:
                                    v64 = (int *)Src[1];
                                    LODWORD(v685) = 0;
                                    Size = 0LL;
                                    if ( Src[1] )
                                    {
                                      pcchLength = (size_t)Src[1];
                                      for ( m = 0; m < v56; ++m )
                                      {
                                        v66 = *v64;
                                        HIDWORD(v672) = 0;
                                        LODWORD(v672) = RtlUIntAdd(4u, v66, (int *)&v672 + 1);
                                        v3 = v672;
                                        if ( (v672 & 0x80000000) != 0LL )
                                          goto LABEL_479;
                                        LODWORD(v672) = RtlULongLongAdd(v67, HIDWORD(v672), (__int64 *)&pcchLength);
                                        v3 = v672;
                                        if ( (v672 & 0x80000000) != 0LL )
                                          goto LABEL_479;
                                        v64 = (int *)pcchLength;
                                      }
                                      LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v64, 4LL, (__int64 *)&v685);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      if ( v68 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                        goto LABEL_78;
                                      v69 = v685;
                                      *v68 = 4;
                                      *v69 = 0;
                                    }
                                    else
                                    {
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                    }
                                    v70 = (int *)Src[1];
                                    v71 = LODWORD(Src[0]) + 1;
                                    LODWORD(v685) = 0;
                                    ++LODWORD(Src[0]);
                                    Size = 0LL;
                                    if ( !Src[1] )
                                    {
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v672), (int *)Src + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
LABEL_105:
                                      ++LODWORD(Src[0]);
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      v675[0] = HIDWORD(v672);
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(v77, 8, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(v78, SHIDWORD(v672), v675);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(v675[0], SHIDWORD(v672), v675);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(v675[0], SHIDWORD(v672), v675);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(v675[0], SHIDWORD(v672), v675);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, 4, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlUIntAdd(v675[0], SHIDWORD(v672), v675);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      v79 = v675[0];
                                      v80 = 0LL;
                                      v687 = 0LL;
                                      LODWORD(dwBytes) = v675[0];
                                      v692 = __rdtsc();
                                      v81 = 0;
                                      v701 = 8;
                                      v82 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v701);
                                      if ( v82 < 0 )
                                      {
                                        LODWORD(dwBytes) = v79;
                                      }
                                      else
                                      {
                                        v83 = (v701 + 7) & 0xFFFFFFF8;
                                        if ( v83 < v701 )
                                        {
                                          v3 = -805306219;
LABEL_121:
                                          LODWORD(v672) = v3;
LABEL_122:
                                          v8 = v691;
                                          goto LABEL_24;
                                        }
                                        v701 = (v701 + 7) & 0xFFFFFFF8;
                                        v84 = v83;
                                        v85 = GetProcessHeap();
                                        v86 = HeapAlloc(v85, 8u, v84);
                                        if ( !v86 )
                                        {
                                          v3 = -805306345;
                                          goto LABEL_121;
                                        }
                                        *v86 = Src[0];
                                        *(_QWORD *)&v675[1] = v86;
                                        v82 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v675[1]);
                                        if ( v82 < 0
                                          || (v88 = *(_QWORD *)&v675[1],
                                              **(_DWORD **)&v675[1] = HIDWORD(Src[0]),
                                              v82 = RtlULongLongAdd(v88, v87, (__int64 *)&v675[1]),
                                              v82 < 0) )
                                        {
                                          LODWORD(dwBytes) = v79;
                                          v89 = GetProcessHeap();
                                          HeapFree(v89, 0, v86);
                                          v81 = 0;
                                        }
                                        else
                                        {
                                          *(_QWORD *)((char *)v86 + v701 - 8) = v692;
                                          memcpy_0(*(void **)&v675[1], Src[1], HIDWORD(Src[0]));
                                          v80 = (unsigned __int8 *)v86;
                                          v687 = v86;
                                          v81 = v701;
                                        }
                                      }
                                      v90 = 0LL;
                                      v677 = 0LL;
                                      v3 = v82 | 0x10000000;
                                      v676 = 0LL;
                                      v672 = (unsigned int)v3;
                                      v679 = 0LL;
                                      v681 = 0LL;
                                      v690 = 0LL;
                                      if ( v3 < 0 )
                                      {
LABEL_322:
                                        if ( !v80 )
                                        {
LABEL_324:
                                          if ( v90 )
                                          {
                                            v272 = (void *)*((_QWORD *)v90 + 1);
                                            if ( v272 )
                                            {
                                              v273 = GetProcessHeap();
                                              HeapFree(v273, 0, v272);
                                              *((_QWORD *)v90 + 1) = 0LL;
                                            }
                                            v274 = (void *)*((_QWORD *)v90 + 3);
                                            if ( v274 )
                                            {
                                              v275 = GetProcessHeap();
                                              HeapFree(v275, 0, v274);
                                              *((_QWORD *)v90 + 3) = 0LL;
                                            }
                                            v276 = (void *)*((_QWORD *)v90 + 5);
                                            if ( v276 )
                                            {
                                              v277 = GetProcessHeap();
                                              HeapFree(v277, 0, v276);
                                              *((_QWORD *)v90 + 5) = 0LL;
                                            }
                                            v278 = GetProcessHeap();
                                            HeapFree(v278, 0, v90);
                                          }
                                          v279 = v676;
                                          if ( v676 )
                                          {
                                            v280 = GetProcessHeap();
                                            HeapFree(v280, 0, v279);
                                          }
                                          v281 = v679;
                                          if ( v679 )
                                          {
                                            v282 = GetProcessHeap();
                                            HeapFree(v282, 0, v281);
                                          }
                                          v283 = v681;
                                          if ( v681 )
                                          {
                                            v284 = (void *)*((_QWORD *)v681 + 1);
                                            if ( v284 )
                                            {
                                              v285 = GetProcessHeap();
                                              HeapFree(v285, 0, v284);
                                              v283[1] = 0LL;
                                            }
                                            v286 = (void *)v283[3];
                                            if ( v286 )
                                            {
                                              v287 = GetProcessHeap();
                                              HeapFree(v287, 0, v286);
                                              v283[3] = 0LL;
                                            }
                                            v288 = (void *)v283[5];
                                            if ( v288 )
                                            {
                                              v289 = GetProcessHeap();
                                              HeapFree(v289, 0, v288);
                                              v283[5] = 0LL;
                                            }
                                            v290 = GetProcessHeap();
                                            HeapFree(v290, 0, v283);
                                          }
                                          v291 = v690;
                                          if ( v690 )
                                          {
                                            v292 = GetProcessHeap();
                                            HeapFree(v292, 0, v291);
                                          }
                                          if ( v3 < 0 )
                                            goto LABEL_122;
                                          v5 = v682;
                                          if ( !HIDWORD(v672) )
                                            goto LABEL_348;
                                          if ( !v682 )
                                            goto LABEL_398;
                                          v698 = v682;
                                          LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v682, 4LL, (__int64 *)&v698);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0LL )
                                          {
LABEL_405:
                                            v8 = v691;
                                            goto LABEL_480;
                                          }
                                          v315 = (int *)v698;
                                          if ( !*v5 )
                                            v315 = 0LL;
                                          if ( *v5 != 4 )
                                            goto LABEL_403;
                                          v3 = *v315;
                                          LODWORD(v672) = v3;
                                          if ( v3 == -805306333 )
                                          {
                                            v316 = -2147024774;
                                            HIDWORD(dwBytes) = -2147024774;
                                          }
                                          else
                                          {
                                            HIDWORD(dwBytes) = v3;
                                            v316 = v3;
                                            if ( v3 != -2147024774 && v3 < 0 )
                                              goto LABEL_350;
                                          }
                                          if ( v314 != 6 )
                                            goto LABEL_348;
                                          *(_QWORD *)&v675[1] = v313;
                                          for ( n = 0; !n; n = v319 + 1 )
                                          {
                                            LODWORD(v672) = RtlULongLongAdd(v313, 4LL, (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_420;
                                            LODWORD(v672) = RtlULongLongAdd(
                                                              *(unsigned __int64 *)&v675[1],
                                                              v318,
                                                              (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_420;
                                            v313 = *(_QWORD *)&v675[1];
                                          }
                                          LODWORD(v672) = RtlULongLongAdd(v313, 4LL, (__int64 *)&v675[1]);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0LL )
                                          {
LABEL_420:
                                            if ( v3 < 0 )
                                              goto LABEL_405;
                                            v321 = 0LL;
                                            v320 = 0;
                                          }
                                          else
                                          {
                                            v321 = *(SIZE_T **)&v675[1];
                                            if ( !v320 )
                                              v321 = 0LL;
                                          }
                                          if ( v320 != 8 )
                                            goto LABEL_403;
                                          HIDWORD(dwBytes) = v316;
                                          if ( !v5 )
                                          {
LABEL_398:
                                            v3 = -1073741811;
LABEL_404:
                                            LODWORD(v672) = v3;
                                            goto LABEL_405;
                                          }
                                          v322 = *v321;
                                          v323 = (unsigned __int64)v5;
                                          *(_QWORD *)&v675[1] = v5;
                                          v324 = 0;
                                          Size = v322;
                                          while ( v324 < 2 )
                                          {
                                            LODWORD(v672) = RtlULongLongAdd(v323, 4LL, (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_433;
                                            LODWORD(v672) = RtlULongLongAdd(
                                                              *(unsigned __int64 *)&v675[1],
                                                              v325,
                                                              (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_433;
                                            v323 = *(_QWORD *)&v675[1];
                                            v324 = v326 + 1;
                                          }
                                          LODWORD(v672) = RtlULongLongAdd(v323, 4LL, (__int64 *)&v675[1]);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0LL )
                                          {
LABEL_433:
                                            if ( v3 < 0 )
                                              goto LABEL_405;
                                            v328 = 0LL;
                                            v327 = 0;
                                          }
                                          else
                                          {
                                            v328 = *(int **)&v675[1];
                                            if ( !v327 )
                                              v328 = 0LL;
                                          }
                                          if ( v327 != 4 )
                                          {
LABEL_403:
                                            v3 = -1073741789;
                                            goto LABEL_404;
                                          }
                                          HIDWORD(dwBytes) = v316;
                                          v329 = *v328;
                                          v330 = (unsigned __int64)v5;
                                          for ( *(_QWORD *)&v675[1] = v5; ; v330 = *(_QWORD *)&v675[1] )
                                          {
                                            v331 = RtlULongLongAdd(v330, 4LL, (__int64 *)&v675[1]);
                                            LODWORD(v672) = v331;
                                            v3 = v331;
                                            if ( v334 >= 3 )
                                              break;
                                            if ( v331 < 0 )
                                              goto LABEL_405;
                                            LODWORD(v672) = RtlULongLongAdd(
                                                              *(unsigned __int64 *)&v675[1],
                                                              v333,
                                                              (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_405;
                                          }
                                          if ( v331 < 0 )
                                            goto LABEL_405;
                                          if ( v333 )
                                            v335 = *(const void **)&v675[1];
                                          else
                                            v335 = 0LL;
                                          v336 = (unsigned __int64)v5;
                                          v337 = 0;
                                          *(_QWORD *)&v675[1] = v5;
                                          while ( v337 < (unsigned int)v332 )
                                          {
                                            LODWORD(v672) = RtlULongLongAdd(v336, v332, (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_454;
                                            LODWORD(v672) = RtlULongLongAdd(
                                                              *(unsigned __int64 *)&v675[1],
                                                              *v338,
                                                              (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0LL )
                                              goto LABEL_454;
                                            v336 = *(_QWORD *)&v675[1];
                                            v337 = v339 + 1;
                                            v332 = 4LL;
                                          }
                                          LODWORD(v672) = RtlULongLongAdd(v336, v332, (__int64 *)&v675[1]);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0LL )
                                          {
LABEL_454:
                                            if ( v3 < 0 )
                                              goto LABEL_458;
                                            v341 = 0LL;
                                            v340 = 0;
                                          }
                                          else
                                          {
                                            v341 = *(int **)&v675[1];
                                            if ( !v340 )
                                              v341 = 0LL;
                                          }
                                          if ( v340 == 4 )
                                          {
                                            v342 = (unsigned __int64)v5;
                                            v694 = *v341;
                                            v343 = 0;
                                            *(_QWORD *)&v675[1] = v5;
                                            while ( v343 < 5 )
                                            {
                                              v3 = RtlULongLongAdd(v342, 4LL, (__int64 *)&v675[1]);
                                              if ( v3 < 0 )
                                                goto LABEL_468;
                                              v3 = RtlULongLongAdd(
                                                     *(unsigned __int64 *)&v675[1],
                                                     *v344,
                                                     (__int64 *)&v675[1]);
                                              if ( v3 < 0 )
                                                goto LABEL_468;
                                              v342 = *(_QWORD *)&v675[1];
                                              v343 = v346 + 1;
                                            }
                                            LODWORD(v672) = RtlULongLongAdd(v342, 4LL, (__int64 *)&v675[1]);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) == 0LL )
                                            {
                                              v348 = *(int **)&v675[1];
                                              if ( !v347 )
                                                v348 = 0LL;
                                              goto LABEL_470;
                                            }
LABEL_468:
                                            LODWORD(v672) = v3;
                                            if ( v3 < 0 )
                                              goto LABEL_350;
                                            v348 = 0LL;
                                            v347 = 0;
LABEL_470:
                                            if ( v347 != 4 )
                                            {
                                              v3 = -1073741789;
                                              goto LABEL_349;
                                            }
                                            if ( v689 == Size )
                                            {
                                              v705 = *v348;
                                              if ( v694 <= 4 && (unsigned int)v345 <= 4 )
                                              {
                                                memcpy_0(v715, v335, v345);
                                                v8 = v691;
                                                v702 = v329;
LABEL_481:
                                                if ( HIDWORD(dwBytes) )
                                                {
                                                  v3 = HIDWORD(dwBytes);
                                                  LODWORD(v672) = HIDWORD(dwBytes);
                                                }
                                                goto LABEL_483;
                                              }
                                              v3 = -2147024774;
                                              v702 = v329;
                                              goto LABEL_349;
                                            }
LABEL_348:
                                            v3 = -1073425151;
LABEL_349:
                                            LODWORD(v672) = v3;
LABEL_350:
                                            v8 = v691;
                                            goto LABEL_483;
                                          }
                                          v3 = -1073741789;
                                          LODWORD(v672) = -1073741789;
LABEL_458:
                                          v8 = v691;
                                          v702 = 0;
                                          v705 = 0;
                                          goto LABEL_483;
                                        }
                                        goto LABEL_323;
                                      }
                                      if ( !v80 )
                                      {
                                        v3 = -805306355;
                                        goto LABEL_121;
                                      }
                                      if ( !v81
                                        || (v692 = v81,
                                            Size = v81 + 8LL,
                                            lpMem = DirectUI::HAlloc((DirectUI *)Size),
                                            (v91 = (char *)lpMem) == 0LL) )
                                      {
                                        v3 = -805306367;
                                        goto LABEL_396;
                                      }
                                      v92 = 0;
                                      v93 = 0LL;
                                      *(_QWORD *)&v675[1] = 0LL;
                                      v678 = 0;
                                      do
                                        v92 ^= v80[v93++];
                                      while ( v93 < v81 );
                                      v678 = v92;
                                      v686 = 0xC81ECB17B1B54A58uLL;
                                      pcchLength = (size_t)lpMem;
                                      v94 = v80;
                                      v95 = v81 & 7;
                                      if ( (v81 & 7) != 0 )
                                      {
                                        v96 = 0;
                                        v97 = 0;
                                        v98 = 0;
                                        v680 = 0;
                                        v675[0] = 0;
                                        if ( v95 )
                                        {
                                          do
                                          {
                                            v99 = *v94++;
                                            v680 = 8 * v98;
                                            if ( v98 >= 4 )
                                              v96 |= v99 << (56 - v680);
                                            else
                                              v97 |= v99 << (24 - v680);
                                            ++v98;
                                          }
                                          while ( (int)v98 < v95 );
                                          v675[0] = v97;
                                          v680 = v96;
                                        }
                                        v100 = v97 ^ 0xB17A307A;
                                        v101 = v96 ^ 0x42F6B18D;
                                        v102 = 0;
                                        v103 = v100;
                                        v104 = v101;
                                        if ( v95 )
                                        {
                                          v105 = lpMem;
                                          do
                                          {
                                            pcchLength = (size_t)(v105 + 1);
                                            if ( v102 >= 4 )
                                            {
                                              v104 = __ROR4__(v104, 24);
                                              v106 = v104;
                                            }
                                            else
                                            {
                                              v103 = __ROR4__(v103, 24);
                                              v106 = v103;
                                            }
                                            *v105 = v106;
                                            ++v102;
                                            v105 = (_BYTE *)pcchLength;
                                          }
                                          while ( (int)v102 < v95 );
                                        }
                                        if ( (unsigned int)v95 <= 4 )
                                        {
                                          v107 = 0;
                                          if ( (unsigned int)v95 < 4 )
                                            v100 = v100 >> (32 - 8 * v95) << (32 - 8 * v95);
                                        }
                                        else
                                        {
                                          v107 = v101 >> (64 - 8 * v95) << (64 - 8 * v95);
                                        }
                                      }
                                      else
                                      {
                                        v100 = 0;
                                        v107 = -1;
                                        v675[0] = 0;
                                        v680 = 0;
                                      }
                                      *(_QWORD *)&v703 = v692 >> 3;
                                      if ( v692 >> 3 )
                                      {
                                        v108 = (_BYTE *)pcchLength;
                                        v109 = v703;
                                        v110 = v680;
                                        v111 = v675[0];
                                        LODWORD(v697) = WORD1(v686);
                                        v112 = 19032;
                                        v674 = HIWORD(v686);
                                        v113 = HIDWORD(v686) ^ 0xB1B54A58;
                                        LODWORD(v672) = 19032;
                                        do
                                        {
                                          v114 = v94[3] | ((v94[2] | (((*v94 << 8) | v94[1]) << 8)) << 8);
                                          v115 = v94[7] | ((v94[6] | ((v94[5] | (v94[4] << 8)) << 8)) << 8);
                                          *(_QWORD *)&v703 = v94 + 8;
                                          v116 = v107 ^ v115;
                                          v117 = (v107 ^ v115) - v112;
                                          v118 = __ROR4__(v100 ^ v114 ^ v117, 15);
                                          v119 = v100 ^ v114 ^ HIDWORD(v686) ^ v117;
                                          v120 = v116 ^ (__ROR4__(v119, 7) + WORD1(v686) * v118);
                                          v121 = v119 ^ (WORD2(v686) * __ROR4__(v120 - 1313519016, 9)
                                                       - __ROR4__(v120, 10));
                                          v122 = v120 ^ (__ROR4__(v121, 27)
                                                       + HIWORD(v686) * __ROR4__(WORD2(v686) ^ v121, 28));
                                          v123 = v121 ^ (HIDWORD(v686) - (v122 ^ 0xB1B54A58));
                                          v124 = v122 ^ (WORD1(v686) * (v123 - v672) - (v123 >> 6));
                                          v125 = v123 ^ (v672 * (WORD2(v686) ^ __ROR4__(v124, 15)));
                                          v126 = v124 ^ (WORD2(v686) * (v674 + __ROR4__(~v125, 3)));
                                          v127 = v125 ^ (v126 - v672 - HIDWORD(v686));
                                          v128 = v126 ^ ((_DWORD)v697 * (v127 ^ HIWORD(v686))) ^ __ROR4__(v127, 10);
                                          v129 = v127 ^ __ROR4__(v128, 3) ^ (WORD2(v686) * __ROR4__(v128 ^ v672, 26));
                                          v130 = v128 ^ (v672 * (__ROR4__(v129, 15) - HIWORD(v686)));
                                          v131 = v129 ^ ((v130 ^ (v130 >> 14)) >> 1) ^ (v672 * (v674 ^ v130)) ^ (v672 * __ROR4__(v130 - WORD2(v686), 29));
                                          v132 = v130 ^ (WORD1(v686) * (v131 - WORD2(v686)) - (v131 >> 13));
                                          v133 = v131 ^ __ROR4__(v132, 11) ^ (WORD2(v686)
                                                                            * __ROR4__(-1313519016 - v132, 9));
                                          v134 = v132 ^ (v133 + 1313519016 - HIWORD(v686));
                                          v135 = v133 ^ (v672 * (v134 ^ WORD1(v686)) - __ROR4__(v134, 7));
                                          v136 = v134 ^ (WORD1(v686) * __ROR4__(v135 ^ HIWORD(v686), 28)
                                                       - __ROR4__(v135, 16));
                                          v137 = v135 ^ (__ROR4__(v136, 4)
                                                       + WORD2(v686) * __ROR4__(-1313519016 - v136, 10));
                                          v138 = v136 ^ __ROR4__(v137, 9) ^ (HIWORD(v686)
                                                                           * __ROR4__(v137 + 1313519016, 4));
                                          v139 = v137 ^ (v672 * __ROR4__(v138 ^ HIDWORD(v686), 24) - __ROR4__(v138, 30));
                                          v140 = v138 ^ (WORD1(v686) * __ROR4__(HIDWORD(v686) - v139, 11)
                                                       - __ROR4__(v139, 12));
                                          v141 = v111;
                                          v111 = v114;
                                          v94 = (unsigned __int8 *)v703;
                                          v142 = v139 ^ (v140 >> 8) ^ (WORD2(v686) * (v140 ^ WORD1(v686)));
                                          v100 = v142 ^ v141;
                                          v108[3] = v100;
                                          v143 = v140 ^ v110 ^ v113;
                                          v112 = v672;
                                          v107 = v142 ^ v143;
                                          v108[7] = v107;
                                          v110 = v115;
                                          v108[2] = __ROR4__(v100, 8);
                                          v108[6] = __ROR4__(v107, 8);
                                          v108[1] = __ROR4__(v100, 16);
                                          v108[5] = __ROR4__(v107, 16);
                                          *v108 = __ROR4__(v100, 24);
                                          v108[4] = __ROR4__(v107, 24);
                                          v108 += 8;
                                          --v109;
                                        }
                                        while ( v109 );
                                        v92 = v678;
                                        v90 = (int *)v677;
                                        v80 = (unsigned __int8 *)v687;
                                        v11 = v698;
                                        v91 = (char *)lpMem;
                                      }
                                      *(_QWORD *)&v91[v692] = v92;
                                      v144 = GetProcessHeap();
                                      v145 = HeapAlloc(v144, 8u, 0x30uLL);
                                      *(_QWORD *)&v703 = v145;
                                      v146 = v145;
                                      if ( v145 )
                                      {
                                        v159 = Size;
                                        *v145 = Size;
                                        v160 = GetProcessHeap();
                                        v161 = HeapAlloc(v160, 8u, v159);
                                        if ( v161 )
                                        {
                                          *((_QWORD *)v146 + 1) = v161;
                                          memcpy_0(v161, lpMem, v159);
                                          v146[4] = 160;
                                          v162 = GetProcessHeap();
                                          v163 = HeapAlloc(v162, 8u, 0xA0uLL);
                                          if ( v163 )
                                          {
                                            *((_QWORD *)v146 + 3) = v163;
                                            *v163 = xmmword_1807241B0;
                                            v163[1] = xmmword_1807241C0;
                                            v163[2] = xmmword_1807241D0;
                                            v163[3] = xmmword_1807241E0;
                                            v163[4] = xmmword_1807241F0;
                                            v163[5] = xmmword_180724200;
                                            v163[6] = xmmword_180724210;
                                            v163[7] = xmmword_180724220;
                                            v163[8] = xmmword_180724230;
                                            v163[9] = xmmword_180724240;
                                            v146[8] = 8;
                                            v164 = GetProcessHeap();
                                            v165 = HeapAlloc(v164, 8u, 8uLL);
                                            if ( v165 )
                                            {
                                              *((_QWORD *)v146 + 5) = v165;
                                              v147 = 0;
                                              *v165 = qword_180724250;
                                              *(_QWORD *)&v675[1] = v146;
                                              v90 = v146;
                                              v148 = 0LL;
LABEL_160:
                                              v149 = GetProcessHeap();
                                              HeapFree(v149, 0, lpMem);
                                              if ( v148 )
                                              {
                                                Size = v148[1];
                                                if ( Size )
                                                {
                                                  v150 = GetProcessHeap();
                                                  HeapFree(v150, 0, (LPVOID)Size);
                                                  v148[1] = 0LL;
                                                }
                                                Size = v148[3];
                                                if ( Size )
                                                {
                                                  v151 = GetProcessHeap();
                                                  HeapFree(v151, 0, (LPVOID)Size);
                                                  v148[3] = 0LL;
                                                }
                                                Size = v148[5];
                                                if ( Size )
                                                {
                                                  v152 = GetProcessHeap();
                                                  HeapFree(v152, 0, (LPVOID)Size);
                                                  v148[5] = 0LL;
                                                }
                                                v153 = GetProcessHeap();
                                                HeapFree(v153, 0, v148);
                                              }
                                              v3 = v147 | 0x10000000;
                                              LODWORD(v672) = v3;
                                              if ( v3 < 0 )
                                                goto LABEL_323;
                                              v154 = *v90;
                                              v674 = 0;
                                              LODWORD(v672) = 4;
                                              v155 = RtlUIntAdd(4u, v154, (int *)&v672);
                                              if ( v155 >= 0 )
                                              {
                                                v155 = RtlUIntAdd(v672, 4, (int *)&v672);
                                                if ( v155 >= 0 )
                                                {
                                                  v155 = RtlUIntAdd(v672, v90[4], (int *)&v672);
                                                  if ( v155 >= 0 )
                                                  {
                                                    v155 = RtlUIntAdd(v672, 4, (int *)&v672);
                                                    if ( v155 >= 0 )
                                                    {
                                                      v155 = RtlUIntAdd(v672, v90[8], (int *)&v672);
                                                      if ( v155 >= 0 )
                                                      {
                                                        v156 = v672;
                                                        v157 = GetProcessHeap();
                                                        v692 = (SIZE_T)HeapAlloc(v157, 8u, v156);
                                                        v158 = v692;
                                                        if ( !v692 )
                                                        {
                                                          v3 = -805306345;
LABEL_396:
                                                          LODWORD(v672) = v3;
                                                          goto LABEL_323;
                                                        }
                                                        v171 = *v90;
                                                        v677 = (void *)v692;
                                                        *(_DWORD *)v692 = v171;
                                                        v155 = RtlULongLongAdd(v158, 4LL, (__int64 *)&v677);
                                                        if ( v155 < 0 )
                                                          goto LABEL_194;
                                                        memcpy_0(v677, *((const void **)v90 + 1), (unsigned int)*v90);
                                                        v155 = RtlULongLongAdd(
                                                                 (unsigned __int64)v677,
                                                                 (unsigned int)*v90,
                                                                 (__int64 *)&v677);
                                                        if ( v155 < 0 )
                                                          goto LABEL_194;
                                                        v172 = v677;
                                                        *(_DWORD *)v677 = v90[4];
                                                        v155 = RtlULongLongAdd(
                                                                 (unsigned __int64)v172,
                                                                 4LL,
                                                                 (__int64 *)&v677);
                                                        if ( v155 < 0
                                                          || (memcpy_0(
                                                                v677,
                                                                *((const void **)v90 + 3),
                                                                (unsigned int)v90[4]),
                                                              v155 = RtlULongLongAdd(
                                                                       (unsigned __int64)v677,
                                                                       (unsigned int)v90[4],
                                                                       (__int64 *)&v677),
                                                              v155 < 0)
                                                          || (v173 = v677,
                                                              *(_DWORD *)v677 = v90[8],
                                                              v155 = RtlULongLongAdd(
                                                                       (unsigned __int64)v173,
                                                                       4LL,
                                                                       (__int64 *)&v677),
                                                              v155 < 0)
                                                          || (memcpy_0(
                                                                v677,
                                                                *((const void **)v90 + 5),
                                                                (unsigned int)v90[8]),
                                                              v155 = RtlULongLongAdd(
                                                                       (unsigned __int64)v677,
                                                                       (unsigned int)v90[8],
                                                                       (__int64 *)&v677),
                                                              v155 < 0) )
                                                        {
LABEL_194:
                                                          v174 = GetProcessHeap();
                                                          HeapFree(v174, 0, (LPVOID)v692);
                                                        }
                                                        else
                                                        {
                                                          v676 = (LPVOID)v692;
                                                          v674 = v672;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v3 = v155 | 0x10000000;
                                              LODWORD(v672) = v3;
                                              if ( v3 < 0 )
                                                goto LABEL_323;
                                              v707 = 8;
                                              v175 = RtlUIntAdd(8u, dwBytes, (int *)&v707);
                                              v3 = v175 | 0x10000000;
                                              LODWORD(v672) = v175 | 0x10000000;
                                              if ( v175 < 0 )
                                                goto LABEL_323;
                                              v176 = ((unsigned __int64)v707 + 7) >> 3;
                                              if ( 8 * (int)v176 < v707 )
                                              {
                                                v3 = -1073741675;
                                                goto LABEL_396;
                                              }
                                              v708 = 8 * v176;
                                              LODWORD(v672) = RtlUIntAdd(8 * (int)v176, 8, &v708);
                                              v3 = v672;
                                              if ( (v672 & 0x80000000) != 0LL )
                                              {
LABEL_323:
                                                v271 = GetProcessHeap();
                                                HeapFree(v271, 0, v80);
                                                goto LABEL_324;
                                              }
                                              if ( Src[1] && LODWORD(Src[0]) > 1 )
                                              {
                                                v178 = Src[1];
                                                v179 = 0;
                                                *(void **)&v675[1] = Src[1];
                                                while ( !v179 )
                                                {
                                                  LODWORD(v672) = RtlULongLongAdd(
                                                                    (unsigned __int64)v178,
                                                                    4LL,
                                                                    (__int64 *)&v675[1]);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) != 0LL )
                                                    goto LABEL_210;
                                                  LODWORD(v672) = RtlULongLongAdd(
                                                                    *(unsigned __int64 *)&v675[1],
                                                                    *v180,
                                                                    (__int64 *)&v675[1]);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) != 0LL )
                                                    goto LABEL_210;
                                                  v178 = *(_DWORD **)&v675[1];
                                                  v179 = 1;
                                                }
                                                LODWORD(v697) = *v178;
                                                LODWORD(v672) = RtlULongLongAdd(
                                                                  (unsigned __int64)v178,
                                                                  4LL,
                                                                  (__int64 *)&v675[1]);
                                                v3 = v672;
                                                if ( (v672 & 0x80000000) != 0LL )
                                                  goto LABEL_210;
                                                if ( v181 && LODWORD(Src[0]) > 2 )
                                                {
                                                  *(_QWORD *)&v675[1] = v181;
                                                  for ( ii = 0; ii < 2; ++ii )
                                                  {
                                                    LODWORD(v672) = RtlULongLongAdd(v181, 4LL, (__int64 *)&v675[1]);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0LL )
                                                      goto LABEL_210;
                                                    LODWORD(v672) = RtlULongLongAdd(
                                                                      *(unsigned __int64 *)&v675[1],
                                                                      *v187,
                                                                      (__int64 *)&v675[1]);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0LL )
                                                      goto LABEL_210;
                                                    v181 = *(_QWORD *)&v675[1];
                                                  }
                                                  LODWORD(v672) = RtlULongLongAdd(v181, 4LL, (__int64 *)&v675[1]);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) == 0LL )
                                                  {
                                                    v675[0] = 4;
                                                    LODWORD(v672) = RtlUIntAdd(4u, v708, v675);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0LL )
                                                      goto LABEL_227;
                                                    LODWORD(v672) = RtlUIntAdd(v675[0], 4, v675);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0LL
                                                      || (LODWORD(v672) = RtlUIntAdd(v675[0], (int)v697, v675),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0LL)
                                                      || (LODWORD(v672) = RtlUIntAdd(v675[0], 4, v675),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0LL)
                                                      || (LODWORD(v672) = RtlUIntAdd(v675[0], *v188, v675),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0LL) )
                                                    {
LABEL_227:
                                                      v182 = 0;
                                                      v680 = 0;
                                                      if ( v3 < 0 )
                                                      {
LABEL_230:
                                                        v676 = v177;
                                                        goto LABEL_323;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v182 = v675[0];
                                                      v680 = v675[0];
                                                    }
                                                    if ( v182 > 0x400000 )
                                                    {
                                                      v3 = -2147418113;
                                                      LODWORD(v672) = -2147418113;
                                                      goto LABEL_230;
                                                    }
                                                    goto LABEL_211;
                                                  }
LABEL_210:
                                                  v182 = 0;
                                                  v680 = 0;
                                                  if ( v3 < 0 )
                                                    goto LABEL_323;
LABEL_211:
                                                  v676 = v177;
                                                  v183 = v182;
                                                  v184 = GetProcessHeap();
                                                  v679 = HeapAlloc(v184, 8u, v183);
                                                  if ( !v679 )
                                                  {
                                                    v3 = -805306345;
                                                    LODWORD(v672) = -805306345;
                                                    v679 = 0LL;
                                                    goto LABEL_323;
                                                  }
                                                  v185 = v676;
                                                  phModule = 0LL;
                                                  v719 = 0LL;
                                                  v720 = 0LL;
                                                  if ( !v676 )
                                                  {
                                                    v3 = -2147024809;
LABEL_265:
                                                    LODWORD(v672) = v3;
LABEL_266:
                                                    v676 = v185;
                                                    goto LABEL_323;
                                                  }
                                                  LODWORD(v720) = v674;
                                                  *(_QWORD *)((char *)&v720 + 4) = v680;
                                                  *(_QWORD *)&v719 = v676;
                                                  *((_QWORD *)&v719 + 1) = v679;
                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                    && (ProcAddress = GetProcAddress(
                                                                        phModule,
                                                                        "NtQuerySystemInformation")) != 0LL )
                                                  {
                                                    v191 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(
                                                             134LL,
                                                             &v719);
                                                    v3 = v191 | 0x10000000;
                                                    LODWORD(v672) = v191 | 0x10000000;
                                                    if ( v191 >= 0 )
                                                    {
                                                      v192 = DWORD1(v720);
                                                      goto LABEL_243;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    LastError = GetLastError();
                                                    LODWORD(v672) = LastError;
                                                    v3 = LastError;
                                                    if ( LastError > 0 )
                                                    {
                                                      v3 = (unsigned __int16)LastError | 0x80070000;
                                                      LODWORD(v672) = v3;
                                                    }
                                                    if ( v3 >= 0 )
                                                    {
                                                      v3 = -2147467259;
                                                      goto LABEL_265;
                                                    }
                                                  }
                                                  if ( v3 == -805306333 )
                                                  {
                                                    v3 = -2147024774;
                                                    goto LABEL_396;
                                                  }
                                                  if ( v3 < 0 )
                                                    goto LABEL_266;
                                                  v192 = v680;
LABEL_243:
                                                  v193 = (unsigned int *)v679;
                                                  LODWORD(dwBytes) = 0;
                                                  v677 = v679;
                                                  if ( v192 >= 4 )
                                                  {
                                                    v195 = RtlULongLongAdd(
                                                             (unsigned __int64)v679,
                                                             4LL,
                                                             (__int64 *)&v677);
                                                    if ( v195 < 0 )
                                                      goto LABEL_289;
                                                    v195 = RtlUIntAdd(0, v194, (int *)&dwBytes);
                                                    if ( v195 < 0 )
                                                    {
                                                      v679 = v193;
                                                      goto LABEL_288;
                                                    }
                                                    v198 = *v193;
                                                    v675[0] = v198;
                                                    if ( v197 - (int)dwBytes >= (unsigned int)v198 )
                                                    {
                                                      v692 = v198;
                                                      pcchLength = (size_t)v677;
                                                      v195 = RtlULongLongAdd(
                                                               (unsigned __int64)v677,
                                                               (unsigned int)v198,
                                                               (__int64 *)&v677);
                                                      if ( v195 < 0 )
                                                        goto LABEL_289;
                                                      v195 = RtlUIntAdd(dwBytes, v199, (int *)&dwBytes);
                                                      if ( v195 < 0 )
                                                        goto LABEL_289;
                                                      if ( (unsigned int)(v200 - dwBytes) >= 4 )
                                                      {
                                                        v680 = *(_DWORD *)v677;
                                                        v195 = RtlULongLongAdd(
                                                                 (unsigned __int64)v677,
                                                                 4LL,
                                                                 (__int64 *)&v677);
                                                        if ( v195 < 0 )
                                                          goto LABEL_289;
                                                        v195 = RtlUIntAdd(dwBytes, v201, (int *)&dwBytes);
                                                        if ( v195 < 0 )
                                                          goto LABEL_289;
                                                        if ( v202 - (int)dwBytes >= v680 )
                                                        {
                                                          lpMem = (LPVOID)v680;
                                                          v687 = v677;
                                                          v195 = RtlULongLongAdd(
                                                                   (unsigned __int64)v677,
                                                                   v680,
                                                                   (__int64 *)&v677);
                                                          if ( v195 < 0 )
                                                            goto LABEL_289;
                                                          v195 = RtlUIntAdd(dwBytes, v680, (int *)&dwBytes);
                                                          if ( v195 < 0 )
                                                            goto LABEL_289;
                                                          if ( (unsigned int)(v203 - dwBytes) >= 4 )
                                                          {
                                                            v674 = *(_DWORD *)v677;
                                                            v195 = RtlULongLongAdd(
                                                                     (unsigned __int64)v677,
                                                                     4LL,
                                                                     (__int64 *)&v677);
                                                            if ( v195 < 0 )
                                                              goto LABEL_289;
                                                            v195 = RtlUIntAdd(dwBytes, v204, (int *)&dwBytes);
                                                            if ( v195 < 0 )
                                                              goto LABEL_289;
                                                            if ( v205 - (int)dwBytes >= v674 )
                                                            {
                                                              v195 = RtlUIntAdd(dwBytes, v674, (int *)&dwBytes);
                                                              if ( v195 >= 0 )
                                                              {
                                                                if ( v207 != (_DWORD)dwBytes
                                                                  || v675[0] + v206 + v680 + 12LL != v207 )
                                                                {
                                                                  goto LABEL_262;
                                                                }
                                                                v208 = GetProcessHeap();
                                                                v209 = (unsigned int *)HeapAlloc(v208, 8u, 0x30uLL);
                                                                *(_QWORD *)&v675[1] = v209;
                                                                v210 = v209;
                                                                if ( !v209 )
                                                                {
                                                                  v3 = -805306345;
                                                                  goto LABEL_265;
                                                                }
                                                                v681 = 0LL;
                                                                if ( pcchLength )
                                                                {
                                                                  *v209 = v675[0];
                                                                  v211 = GetProcessHeap();
                                                                  v212 = HeapAlloc(v211, 8u, v692);
                                                                  if ( !v212 )
                                                                    goto LABEL_277;
                                                                  *((_QWORD *)v210 + 1) = v212;
                                                                  memcpy_0(v212, (const void *)pcchLength, v692);
                                                                }
                                                                else
                                                                {
                                                                  *v209 = 0;
                                                                  *((_QWORD *)v209 + 1) = 0LL;
                                                                }
                                                                if ( !v687 )
                                                                {
                                                                  v210[4] = 0;
                                                                  *((_QWORD *)v210 + 3) = 0LL;
                                                                  goto LABEL_275;
                                                                }
                                                                v210[4] = v680;
                                                                v213 = GetProcessHeap();
                                                                v214 = HeapAlloc(v213, 8u, (SIZE_T)lpMem);
                                                                if ( v214 )
                                                                {
                                                                  *((_QWORD *)v210 + 3) = v214;
                                                                  memcpy_0(v214, v687, (size_t)lpMem);
LABEL_275:
                                                                  if ( v677 )
                                                                  {
                                                                    v215 = v674;
                                                                    v210[8] = v674;
                                                                    v692 = v215;
                                                                    v216 = GetProcessHeap();
                                                                    v217 = HeapAlloc(v216, 8u, v692);
                                                                    if ( !v217 )
                                                                      goto LABEL_277;
                                                                    *((_QWORD *)v210 + 5) = v217;
                                                                    memcpy_0(v217, v677, v692);
                                                                  }
                                                                  else
                                                                  {
                                                                    v210[8] = 0;
                                                                    *((_QWORD *)v210 + 5) = 0LL;
                                                                  }
                                                                  v196 = v210;
                                                                  v681 = v210;
                                                                  v195 = 0;
LABEL_288:
                                                                  v676 = v185;
                                                                  v687 = v80;
                                                                  v677 = v90;
                                                                  goto LABEL_290;
                                                                }
LABEL_277:
                                                                v195 = -1073741801;
                                                                v218 = *(_QWORD *)&v675[1];
                                                                v677 = v90;
                                                                v687 = v80;
                                                                v676 = v185;
                                                                Size = *(_QWORD *)(*(_QWORD *)&v675[1] + 8LL);
                                                                if ( Size )
                                                                {
                                                                  v219 = GetProcessHeap();
                                                                  HeapFree(v219, 0, (LPVOID)Size);
                                                                  v218 = *(_QWORD *)&v675[1];
                                                                  *(_QWORD *)(*(_QWORD *)&v675[1] + 8LL) = 0LL;
                                                                }
                                                                Size = *(_QWORD *)(v218 + 24);
                                                                if ( Size )
                                                                {
                                                                  v220 = GetProcessHeap();
                                                                  HeapFree(v220, 0, (LPVOID)Size);
                                                                  v218 = *(_QWORD *)&v675[1];
                                                                  *(_QWORD *)(*(_QWORD *)&v675[1] + 24LL) = 0LL;
                                                                }
                                                                Size = *(_QWORD *)(v218 + 40);
                                                                if ( Size )
                                                                {
                                                                  v221 = GetProcessHeap();
                                                                  HeapFree(v221, 0, (LPVOID)Size);
                                                                  *(_QWORD *)(*(_QWORD *)&v675[1] + 40LL) = 0LL;
                                                                }
                                                                v222 = GetProcessHeap();
                                                                HeapFree(v222, 0, *(LPVOID *)&v675[1]);
                                                                v196 = 0LL;
                                                                v681 = 0LL;
                                                                v677 = v90;
                                                                v687 = v80;
                                                                v676 = v185;
LABEL_290:
                                                                v3 = v195 | 0x10000000;
                                                                LODWORD(v672) = v3;
                                                                if ( v3 < 0 )
                                                                  goto LABEL_323;
                                                                if ( !v196
                                                                  || (pcchLength = *((_QWORD *)v196 + 1)) == 0
                                                                  || !*v196 )
                                                                {
                                                                  v3 = -805306355;
LABEL_321:
                                                                  LODWORD(v672) = v3;
                                                                  v690 = 0LL;
                                                                  goto LABEL_322;
                                                                }
                                                                v223 = *v196 - 8LL;
                                                                v697 = (DirectUI *)v223;
                                                                v690 = DirectUI::HAlloc((DirectUI *)v223);
                                                                v224 = (DirectUI *)v690;
                                                                if ( !v690 )
                                                                {
LABEL_320:
                                                                  v3 = -805306367;
                                                                  goto LABEL_321;
                                                                }
                                                                v225 = (unsigned __int8 *)pcchLength;
                                                                v226 = 0;
                                                                v678 = 0;
                                                                v686 = 0x7F1137FAB69605ELL;
                                                                *(_QWORD *)&v675[1] = pcchLength;
                                                                v692 = (SIZE_T)v690;
                                                                v227 = v223 & 7;
                                                                if ( (v223 & 7) != 0 )
                                                                {
                                                                  v228 = 0;
                                                                  LODWORD(dwBytes) = 0;
                                                                  LODWORD(v672) = 0;
                                                                  v229 = 0;
                                                                  do
                                                                  {
                                                                    v230 = *v225++;
                                                                    v674 = 8 * v228;
                                                                    if ( (unsigned int)v228 >= 4 )
                                                                    {
                                                                      v231 = (v230 << (56 - v674)) | dwBytes;
                                                                      LODWORD(dwBytes) = v231;
                                                                    }
                                                                    else
                                                                    {
                                                                      v231 = dwBytes;
                                                                      v229 |= v230 << (24 - v674);
                                                                    }
                                                                    ++v228;
                                                                  }
                                                                  while ( v228 < (int)v227 );
                                                                  LODWORD(v672) = v229;
                                                                  *(_QWORD *)&v675[1] = v225;
                                                                  v680 = 0;
                                                                  v232 = v231 ^ 0x699A899C;
                                                                  v233 = v229 ^ 0x92F65A5;
                                                                  v234 = v229 ^ 0x92F65A5;
                                                                  v235 = v232;
                                                                  if ( (v223 & 7) != 0 )
                                                                  {
                                                                    v236 = v690;
                                                                    do
                                                                    {
                                                                      Size = (SIZE_T)(v236 + 1);
                                                                      if ( v680 >= 4 )
                                                                      {
                                                                        v235 = __ROR4__(v235, 24);
                                                                        v237 = v235;
                                                                      }
                                                                      else
                                                                      {
                                                                        v234 = __ROR4__(v234, 24);
                                                                        v237 = v234;
                                                                      }
                                                                      ++v680;
                                                                      *v236 = v237;
                                                                      v236 = (_BYTE *)Size;
                                                                    }
                                                                    while ( (int)v680 < (int)v227 );
                                                                    v692 = Size;
                                                                  }
                                                                  if ( (unsigned int)v227 <= 4 )
                                                                  {
                                                                    v238 = 0;
                                                                    if ( (unsigned int)v227 < 4 )
                                                                    {
                                                                      v227 = (unsigned int)(32 - 8 * v227);
                                                                      v233 = v233 >> v227 << v227;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v227 = (unsigned int)(64 - 8 * v227);
                                                                    v238 = v232 >> v227 << v227;
                                                                  }
                                                                  v225 = *(unsigned __int8 **)&v675[1];
                                                                }
                                                                else
                                                                {
                                                                  v238 = 0;
                                                                  LODWORD(v672) = 0;
                                                                  v233 = 0;
                                                                  LODWORD(dwBytes) = -1;
                                                                }
                                                                if ( v223 >> 3 )
                                                                {
                                                                  v239 = HIDWORD(v686);
                                                                  v240 = v223 >> 3;
                                                                  v241 = (_BYTE *)v692;
                                                                  v242 = v672;
                                                                  v680 = WORD2(v686);
                                                                  v675[0] = 24670;
                                                                  v243 = dwBytes;
                                                                  do
                                                                  {
                                                                    v244 = v225[3] | ((v225[2] | ((v225[1] | (*v225 << 8)) << 8)) << 8);
                                                                    v245 = v233 ^ v244;
                                                                    v246 = v225[7] | ((v225[6] | ((v225[5] | (v225[4] << 8)) << 8)) << 8);
                                                                    *(_QWORD *)&v675[1] = v225 + 8;
                                                                    v247 = v238 ^ v239 ^ v246 ^ v233 ^ v244 ^ 0xAB69605E;
                                                                    v248 = v245 ^ (__ROR4__(v247, 22)
                                                                                 + v680
                                                                                 * __ROR4__(v247 + 1419157410, 27));
                                                                    v249 = v247 ^ (WORD1(v686)
                                                                                 * __ROR4__(v239 + v248, 9)
                                                                                 - __ROR4__(v248, 30));
                                                                    v250 = v248 ^ (v675[0] * (v249 - v680) - (v249 >> 13));
                                                                    v251 = v249 ^ (HIWORD(v686)
                                                                                 * __ROR4__(WORD1(v686) ^ v250, 26)
                                                                                 - __ROR4__(v250, 30));
                                                                    v252 = v250 ^ (v239 - (v251 ^ 0xAB69605E));
                                                                    v253 = v251 ^ (WORD1(v686) * (v252 ^ v680)) ^ __ROR4__(v252, 6);
                                                                    v254 = v252 ^ (__ROR4__(v253, 30)
                                                                                 + v675[0] * __ROR4__(v239 + v253, 15));
                                                                    v255 = v253 ^ (HIWORD(v686)
                                                                                 * __ROR4__(v254 + 1419157410, 14)
                                                                                 - __ROR4__(v254, 24));
                                                                    v256 = v254 ^ __ROR4__(v255, 10) ^ (v680 * __ROR4__(v255 ^ 0xAB69605E, 12));
                                                                    v257 = v256 ^ (HIWORD(v686)
                                                                                 * (v675[0]
                                                                                  + __ROR4__(
                                                                                      ~(v255 ^ (v256 >> 10) ^ (WORD1(v686) * (v256 ^ HIWORD(v686)))),
                                                                                      5)));
                                                                    v258 = v255 ^ (v256 >> 10) ^ (WORD1(v686)
                                                                                                * (v256 ^ HIWORD(v686))) ^ (v257 - HIWORD(v686)) ^ 0xAB69605E;
                                                                    v259 = v257 ^ ((v258 >> 2)
                                                                                 + v680
                                                                                 * __ROR4__(v258 ^ HIWORD(v686), 30));
                                                                    v260 = v258 ^ (__ROR4__(v259, 25)
                                                                                 + WORD1(v686)
                                                                                 * __ROR4__(v259 - v239, 6));
                                                                    v261 = v259 ^ (v675[0] * (v260 ^ v680)
                                                                                 + __ROR4__(v260, 9));
                                                                    v262 = v260 ^ (__ROR4__(v261, 25)
                                                                                 + HIWORD(v686)
                                                                                 * __ROR4__(v261 ^ WORD1(v686), 27));
                                                                    v263 = v239 ^ v261 ^ v262 ^ 0xAB69605E;
                                                                    v264 = v262 ^ (v680
                                                                                 * (__ROR4__(v263, 3) - WORD1(v686)));
                                                                    v265 = v263 ^ (v675[0] * __ROR4__(v264 - v239, 1)
                                                                                 - __ROR4__(v264, 6));
                                                                    v266 = v264 ^ (__ROR4__(v265, 18)
                                                                                 + HIWORD(v686)
                                                                                 * __ROR4__(v265 - 1419157410, 29));
                                                                    v225 = *(unsigned __int8 **)&v675[1];
                                                                    v227 = v265 ^ (v680
                                                                                 * __ROR4__(v266 - 1419157410, 17)
                                                                                 - __ROR4__(v266, 14));
                                                                    v267 = v266 ^ ((unsigned int)v227 >> 3) ^ (WORD1(v686) * (v227 ^ v675[0]));
                                                                    v268 = __ROR4__(v267, 30);
                                                                    v269 = v239 ^ v267;
                                                                    v238 = v243 ^ v267;
                                                                    v243 = v246;
                                                                    v233 = v242 ^ v227 ^ v268 ^ (v675[0]
                                                                                               * __ROR4__(v269, 28));
                                                                    v242 = v244;
                                                                    v241[3] = v233;
                                                                    v241[7] = v238;
                                                                    v241[2] = __ROR4__(v233, 8);
                                                                    v241[6] = __ROR4__(v238, 8);
                                                                    v241[1] = __ROR4__(v233, 16);
                                                                    v241[5] = __ROR4__(v238, 16);
                                                                    *v241 = __ROR4__(v233, 24);
                                                                    v241[4] = __ROR4__(v238, 24);
                                                                    v241 += 8;
                                                                    --v240;
                                                                  }
                                                                  while ( v240 );
                                                                  v226 = v678;
                                                                  v90 = (int *)v677;
                                                                  v80 = (unsigned __int8 *)v687;
                                                                  v11 = v698;
                                                                  v185 = v676;
                                                                  v224 = (DirectUI *)v690;
                                                                  v223 = (unsigned __int64)v697;
                                                                }
                                                                for ( jj = 0LL; jj < v223; ++jj )
                                                                  v226 ^= *((_BYTE *)v224 + jj);
                                                                if ( v226 != *(_QWORD *)(v223 + pcchLength) )
                                                                {
                                                                  DirectUI::HFree(v224, (void *)v227);
                                                                  goto LABEL_320;
                                                                }
                                                                v676 = v185;
                                                                v675[0] = 0;
                                                                v677 = v224;
                                                                if ( (unsigned int)v223 < 4 )
                                                                {
LABEL_355:
                                                                  v293 = -1073741762;
LABEL_361:
                                                                  v3 = v293 | 0x10000000;
                                                                  LODWORD(v672) = v3;
                                                                  goto LABEL_322;
                                                                }
                                                                v293 = RtlULongLongAdd(
                                                                         (unsigned __int64)v224,
                                                                         4LL,
                                                                         (__int64 *)&v677);
                                                                if ( v293 >= 0 )
                                                                {
                                                                  v293 = RtlUIntAdd(0, v294, v675);
                                                                  if ( v293 >= 0 )
                                                                  {
                                                                    if ( (int)v697 - v675[0] < (unsigned int)v297 )
                                                                      goto LABEL_359;
                                                                    LODWORD(dwBytes) = *(_DWORD *)v677;
                                                                    v293 = RtlULongLongAdd(
                                                                             (unsigned __int64)v677,
                                                                             v297,
                                                                             (__int64 *)&v677);
                                                                    if ( v293 < 0 )
                                                                      goto LABEL_360;
                                                                    v293 = RtlUIntAdd(v675[0], v298, v675);
                                                                    if ( v293 < 0 )
                                                                      goto LABEL_360;
                                                                    if ( (int)v697 - v675[0] < (unsigned int)dwBytes )
                                                                    {
LABEL_359:
                                                                      v293 = -1073741762;
                                                                    }
                                                                    else
                                                                    {
                                                                      v293 = RtlUIntAdd(v675[0], dwBytes, v675);
                                                                      if ( v293 >= 0 )
                                                                      {
                                                                        lpMem = v299;
                                                                        if ( (char *)((unsigned __int64)v690
                                                                                    + (unsigned int)v697) >= (char *)v677 + (unsigned __int64)v299 )
                                                                        {
                                                                          v300 = v677;
                                                                          if ( (unsigned __int64)(unsigned int)v697
                                                                             + (_BYTE *)v690
                                                                             - (_BYTE *)v677
                                                                             - (_QWORD)v299 < 8 )
                                                                          {
                                                                            LODWORD(v697) = *(_DWORD *)v690;
                                                                            v698 = 0LL;
                                                                            v692 = 0LL;
                                                                            pcchLength = 0LL;
                                                                            v680 = 0;
                                                                            if ( v677 )
                                                                            {
                                                                              v293 = RtlULongLongAdd(
                                                                                       (unsigned __int64)v677,
                                                                                       (__int64)v299,
                                                                                       (__int64 *)&v698);
                                                                              v681 = v302;
                                                                              v679 = v303;
                                                                              v676 = v185;
                                                                              if ( v293 < 0 )
                                                                              {
LABEL_389:
                                                                                v312 = HIDWORD(v672);
LABEL_390:
                                                                                if ( v293 < 0 || (_DWORD)v697 == v312 )
                                                                                  goto LABEL_361;
                                                                                goto LABEL_355;
                                                                              }
                                                                              v304 = v698;
                                                                              v305 = v301;
                                                                              while ( v305 < (unsigned __int64)v304 )
                                                                              {
                                                                                v293 = RtlULongLongAdd(
                                                                                         v305,
                                                                                         4LL,
                                                                                         (__int64 *)&v692);
                                                                                if ( v293 < 0 )
                                                                                  goto LABEL_389;
                                                                                if ( v692 > v307 )
                                                                                  goto LABEL_378;
                                                                                v308 = *v306;
                                                                                v674 = 0;
                                                                                v293 = RtlUIntAdd(
                                                                                         4u,
                                                                                         v308,
                                                                                         (int *)&v674);
                                                                                if ( v293 < 0 )
                                                                                  goto LABEL_361;
                                                                                v293 = RtlULongLongAdd(
                                                                                         v309,
                                                                                         v674,
                                                                                         (__int64 *)&pcchLength);
                                                                                if ( v293 < 0 )
                                                                                  goto LABEL_389;
                                                                                v305 = pcchLength;
                                                                                if ( pcchLength > (unsigned __int64)v304 )
                                                                                  goto LABEL_378;
                                                                                ++v680;
                                                                              }
                                                                              if ( (void *)v305 != v304 )
                                                                              {
LABEL_378:
                                                                                v293 = -1073741811;
                                                                                goto LABEL_361;
                                                                              }
                                                                              v300 = v677;
                                                                              v299 = lpMem;
                                                                            }
                                                                            else
                                                                            {
                                                                              v293 = 0;
                                                                              v681 = v296;
                                                                              v679 = v295;
                                                                              v676 = v185;
                                                                            }
                                                                            v310 = 0LL;
                                                                            if ( (_DWORD)dwBytes )
                                                                            {
                                                                              v311 = GetProcessHeap();
                                                                              v310 = HeapAlloc(v311, 8u, (SIZE_T)lpMem);
                                                                              if ( !v310 )
                                                                              {
                                                                                v293 = -1073741801;
                                                                                goto LABEL_361;
                                                                              }
                                                                              v300 = v677;
                                                                              v293 = 0;
                                                                              v299 = lpMem;
                                                                            }
                                                                            if ( v300 )
                                                                              memcpy_0(v310, v300, (size_t)v299);
                                                                            v312 = v680;
                                                                            HIDWORD(v672) = v680;
                                                                            v682 = v310;
                                                                            goto LABEL_390;
                                                                          }
                                                                        }
                                                                        v293 = -1073741762;
                                                                      }
                                                                    }
                                                                  }
                                                                }
LABEL_360:
                                                                v676 = v185;
                                                                v679 = v295;
                                                                v681 = v296;
                                                                goto LABEL_361;
                                                              }
LABEL_289:
                                                              v679 = v193;
                                                              v676 = v185;
                                                              v687 = v80;
                                                              v677 = v90;
                                                              v196 = (unsigned int *)v681;
                                                              goto LABEL_290;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_262:
                                                  v3 = -805306306;
                                                  v676 = v185;
                                                  LODWORD(v672) = -805306306;
                                                  v679 = v193;
                                                  goto LABEL_323;
                                                }
                                              }
                                              v3 = -1073741811;
                                              LODWORD(v672) = -1073741811;
                                              goto LABEL_210;
                                            }
                                          }
                                        }
                                        v147 = -1073741801;
                                        v166 = (_QWORD *)v703;
                                        Size = *(_QWORD *)(v703 + 8);
                                        if ( Size )
                                        {
                                          v167 = GetProcessHeap();
                                          HeapFree(v167, 0, (LPVOID)Size);
                                          v166[1] = 0LL;
                                        }
                                        Size = v166[3];
                                        if ( Size )
                                        {
                                          v168 = GetProcessHeap();
                                          HeapFree(v168, 0, (LPVOID)Size);
                                          v166[3] = 0LL;
                                        }
                                        Size = v166[5];
                                        if ( Size )
                                        {
                                          v169 = GetProcessHeap();
                                          HeapFree(v169, 0, (LPVOID)Size);
                                          v166[5] = 0LL;
                                        }
                                        v170 = GetProcessHeap();
                                        HeapFree(v170, 0, v166);
                                      }
                                      else
                                      {
                                        v147 = -1073741801;
                                      }
                                      v148 = *(SIZE_T **)&v675[1];
                                      goto LABEL_160;
                                    }
                                    pcchLength = (size_t)Src[1];
                                    for ( kk = 0; kk < v71; ++kk )
                                    {
                                      v73 = *v70;
                                      HIDWORD(v672) = 0;
                                      LODWORD(v672) = RtlUIntAdd(4u, v73, (int *)&v672 + 1);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      LODWORD(v672) = RtlULongLongAdd(v74, HIDWORD(v672), (__int64 *)&pcchLength);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0LL )
                                        goto LABEL_479;
                                      v70 = (int *)pcchLength;
                                    }
                                    LODWORD(v672) = RtlULongLongAdd((unsigned __int64)v70, 4LL, (__int64 *)&v685);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0LL )
                                      goto LABEL_479;
                                    if ( v75 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                                    {
                                      v76 = v685;
                                      *v75 = 4;
                                      *v76 = 4;
                                      goto LABEL_105;
                                    }
LABEL_78:
                                    v3 = -1073741789;
                                    goto LABEL_478;
                                  }
                                }
LABEL_80:
                                if ( v3 >= 0 )
                                  goto LABEL_81;
                              }
LABEL_479:
                              v5 = v682;
LABEL_480:
                              v702 = 0;
                              v705 = 0;
                              if ( v3 < 0 )
                                goto LABEL_483;
                              goto LABEL_481;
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
LABEL_483:
  v349 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v350 = GetProcessHeap();
    HeapFree(v350, 0, v349);
    Src[1] = 0LL;
  }
  if ( v5 )
  {
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v5);
  }
  if ( v11 )
  {
    v352 = GetProcessHeap();
    HeapFree(v352, 0, v11);
  }
  if ( v8 )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v8);
  }
  if ( v3 < 0 )
  {
    v6 = (int)v693;
    LODWORD(v5) = (_DWORD)v693;
    goto LABEL_854;
  }
  if ( v705 )
  {
    v354 = 0LL;
    v355 = 0LL;
    v676 = 0LL;
    *(_OWORD *)v696 = 0LL;
    v356 = GetProcessHeap();
    v357 = HeapAlloc(v356, 8u, 0xA0uLL);
    v704 = v357;
    v358 = v357;
    if ( !v357 )
    {
      v359 = 0LL;
LABEL_509:
      v375 = (void *)v696[1];
      v696[0] = 0LL;
      if ( v696[1] )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v375);
        v696[1] = 0LL;
      }
      if ( v355 )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v355);
      }
      if ( v359 )
      {
        v378 = GetProcessHeap();
        HeapFree(v378, 0, v359);
      }
      if ( v354 )
      {
        v379 = GetProcessHeap();
        HeapFree(v379, 0, v354);
      }
      goto LABEL_517;
    }
    *v357 = xmmword_180724110;
    v357[1] = xmmword_180724120;
    v357[2] = xmmword_180724130;
    v357[3] = xmmword_180724140;
    v357[4] = xmmword_180724150;
    v357[5] = xmmword_180724160;
    v357[6] = xmmword_180724170;
    v357[7] = xmmword_180724180;
    v357[8] = xmmword_180724190;
    v357[9] = xmmword_1807241A0;
    v360 = GetProcessHeap();
    v361 = HeapAlloc(v360, 8u, 8uLL);
    v686 = (unsigned __int64)v361;
    v362 = v361;
    if ( !v361 )
    {
LABEL_507:
      v359 = v358;
LABEL_508:
      v355 = v676;
      goto LABEL_509;
    }
    *v361 = qword_180724108;
    Size = __rdtsc();
    HIDWORD(dwBytes) = 0;
    v674 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v674) < 0 )
      goto LABEL_506;
    if ( (int)RtlUIntAdd(0, v674, (int *)&dwBytes + 1) < 0 )
      goto LABEL_506;
    v674 = 0;
    if ( (int)RtlUIntAdd(v363, 160, (int *)&v674) < 0 )
      goto LABEL_506;
    v364 = RtlUIntAdd(HIDWORD(dwBytes), v674, (int *)&dwBytes + 1);
    if ( (v366 | v364) < 0 )
      goto LABEL_506;
    v674 = 0;
    if ( (int)RtlUIntAdd(v365, 8, (int *)&v674) < 0 )
      goto LABEL_506;
    v367 = RtlUIntAdd(HIDWORD(dwBytes), v674, (int *)&dwBytes + 1);
    if ( (v369 | v367) < 0 )
      goto LABEL_506;
    v674 = 0;
    if ( (int)RtlUIntAdd(v368, 8, (int *)&v674) < 0 )
      goto LABEL_506;
    v370 = RtlUIntAdd(HIDWORD(dwBytes), v674, (int *)&dwBytes + 1);
    if ( (v371 | v370) < 0 )
      goto LABEL_506;
    HIDWORD(v696[0]) = HIDWORD(dwBytes);
    v372 = HIDWORD(dwBytes);
    v373 = GetProcessHeap();
    v374 = HeapAlloc(v373, 8u, v372);
    if ( !v374 )
      goto LABEL_506;
    v696[1] = (size_t)v374;
    LODWORD(v696[0]) = 0;
    *(_QWORD *)((char *)&v703 + 4) = 0LL;
    v689 = (SIZE_T)v374;
    if ( (int)RtlULongLongAdd((unsigned __int64)v374, 4LL, (__int64 *)&v703 + 1) < 0
      || (unsigned __int64)(v380 + 2) > v696[1] + HIDWORD(v696[0]) )
    {
      goto LABEL_506;
    }
    v381 = (_DWORD *)*((_QWORD *)&v703 + 1);
    *v380 = 4;
    *v381 = 4;
    v382 = (int *)v696[1];
    v383 = ++LODWORD(v696[0]);
    *(_QWORD *)((char *)&v703 + 4) = 0LL;
    if ( v696[1] )
    {
      v689 = v696[1];
      for ( mm = 0; ; mm = HIDWORD(v672) + 1 )
      {
        HIDWORD(v672) = mm;
        if ( mm >= v383 )
          break;
        v385 = *v382;
        v674 = 0;
        v354 = v362;
        v359 = v358;
        if ( (int)RtlUIntAdd(4u, v385, (int *)&v674) < 0 || (int)RtlULongLongAdd(v386, v674, (__int64 *)&v689) < 0 )
          goto LABEL_508;
        v382 = (int *)v689;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&v703 + 1) < 0
        || (unsigned __int64)(v387 + 41) > v696[1] + HIDWORD(v696[0]) )
      {
        goto LABEL_506;
      }
      v388 = (_OWORD *)*((_QWORD *)&v703 + 1);
      *v387 = 160;
      *v388 = *v358;
      v388[1] = v358[1];
      v388[2] = v358[2];
      v388[3] = v358[3];
      v388[4] = v358[4];
      v388[5] = v358[5];
      v388[6] = v358[6];
      v388[7] = v358[7];
      v388[8] = v358[8];
      v388[9] = v358[9];
    }
    else
    {
      v674 = 0;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v674) < 0 || (int)RtlUIntAdd(HIDWORD(v696[0]), v674, (int *)v696 + 1) < 0 )
        goto LABEL_506;
    }
    v389 = (int *)v696[1];
    v390 = ++LODWORD(v696[0]);
    *(_QWORD *)((char *)&v703 + 4) = 0LL;
    if ( v696[1] )
    {
      v689 = v696[1];
      for ( nn = 0; ; nn = HIDWORD(v672) + 1 )
      {
        HIDWORD(v672) = nn;
        if ( nn >= v390 )
          break;
        v392 = *v389;
        v674 = 0;
        v354 = v362;
        v359 = v358;
        if ( (int)RtlUIntAdd(4u, v392, (int *)&v674) < 0 || (int)RtlULongLongAdd(v393, v674, (__int64 *)&v689) < 0 )
          goto LABEL_508;
        v389 = (int *)v689;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v389, 4LL, (__int64 *)&v703 + 1) < 0
        || (unsigned __int64)(v394 + 3) > v696[1] + HIDWORD(v696[0]) )
      {
        goto LABEL_506;
      }
      v395 = (_QWORD *)*((_QWORD *)&v703 + 1);
      *v394 = 8;
      *v395 = *v362;
    }
    else
    {
      v674 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v674) < 0 || (int)RtlUIntAdd(HIDWORD(v696[0]), v674, (int *)v696 + 1) < 0 )
        goto LABEL_506;
    }
    v396 = (int *)v696[1];
    v397 = ++LODWORD(v696[0]);
    *(_QWORD *)((char *)&v703 + 4) = 0LL;
    if ( v696[1] )
    {
      v689 = v696[1];
      for ( i1 = 0; ; i1 = HIDWORD(v672) + 1 )
      {
        HIDWORD(v672) = i1;
        if ( i1 >= v397 )
          break;
        v399 = *v396;
        v674 = 0;
        v354 = v362;
        v359 = v358;
        if ( (int)RtlUIntAdd(4u, v399, (int *)&v674) < 0 || (int)RtlULongLongAdd(v400, v674, (__int64 *)&v689) < 0 )
          goto LABEL_508;
        v396 = (int *)v689;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v396, 4LL, (__int64 *)&v703 + 1) < 0
        || (unsigned __int64)(v401 + 3) > v696[1] + HIDWORD(v696[0]) )
      {
        goto LABEL_506;
      }
      v402 = (SIZE_T *)*((_QWORD *)&v703 + 1);
      v403 = Size;
      *v401 = 8;
      *v402 = v403;
    }
    else
    {
      v674 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v674) < 0 || (int)RtlUIntAdd(HIDWORD(v696[0]), v674, (int *)v696 + 1) < 0 )
        goto LABEL_506;
    }
    ++LODWORD(v696[0]);
    v674 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v674) >= 0 )
    {
      HIDWORD(v672) = v674;
      v674 = 0;
      if ( (int)RtlUIntAdd(v404, 8, (int *)&v674) >= 0 && (int)RtlUIntAdd(v405, v674, (int *)&v672 + 1) >= 0 )
      {
        v406 = HIDWORD(v672);
        v407 = 0LL;
        v690 = 0LL;
        dwBytes = HIDWORD(v672);
        Size = __rdtsc();
        v700 = 8;
        v408 = RtlUIntAdd(8u, SHIDWORD(v696[0]), (int *)&v700);
        if ( v408 < 0 )
        {
          LODWORD(dwBytes) = v406;
          goto LABEL_567;
        }
        v410 = (v700 + 7) & 0xFFFFFFF8;
        if ( v410 >= v700 )
        {
          v700 = (v700 + 7) & 0xFFFFFFF8;
          v411 = v410;
          v412 = GetProcessHeap();
          v413 = HeapAlloc(v412, 8u, v411);
          v689 = (SIZE_T)v413;
          if ( v413 )
          {
            *(_QWORD *)&v675[1] = v413;
            *v413 = v696[0];
            HIDWORD(v672) = RtlULongLongAdd((unsigned __int64)v413, 4LL, (__int64 *)&v675[1]);
            if ( (v672 & 0x8000000000000000uLL) != 0LL
              || (v415 = *(_QWORD *)&v675[1],
                  **(_DWORD **)&v675[1] = HIDWORD(v696[0]),
                  HIDWORD(v672) = RtlULongLongAdd(v415, v414, (__int64 *)&v675[1]),
                  (v672 & 0x8000000000000000uLL) != 0LL) )
            {
              LODWORD(dwBytes) = v406;
              v417 = GetProcessHeap();
              HeapFree(v417, 0, (LPVOID)v689);
              v407 = (unsigned __int8 *)v690;
              v408 = HIDWORD(v672);
              v409 = (unsigned int)v690;
            }
            else
            {
              *(_QWORD *)(v700 + v416 - 8) = Size;
              memcpy_0(*(void **)&v675[1], (const void *)v696[1], HIDWORD(v696[0]));
              v407 = (unsigned __int8 *)v689;
              v409 = v700;
              v408 = HIDWORD(v672);
              v690 = (LPVOID)v689;
              HIDWORD(dwBytes) = v700;
            }
LABEL_567:
            v680 = 0;
            v418 = 0LL;
            v681 = 0LL;
            v419 = 0LL;
            v693 = 0LL;
            v420 = v408 | 0x10000000;
            v677 = 0LL;
            v691 = 0LL;
            if ( v420 < 0 )
            {
LABEL_644:
              v494 = v420;
              goto LABEL_645;
            }
            if ( !v407 )
            {
              v354 = (void *)v686;
              goto LABEL_507;
            }
            if ( !v409
              || (v687 = (void *)v409,
                  lpMem = (LPVOID)(v409 + 8LL),
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)lpMem),
                  (v421 = pcchLength) == 0) )
            {
              v494 = -805306367;
              goto LABEL_646;
            }
            v422 = 0;
            v423 = 0LL;
            v682 = 0LL;
            v678 = 0;
            if ( HIDWORD(dwBytes) )
            {
              do
                v422 ^= v407[v423++];
              while ( v423 < (unsigned __int64)v687 );
              v678 = v422;
            }
            v679 = (LPVOID)0xC81ECB17B1B54A58LL;
            v689 = (SIZE_T)v407;
            v698 = (void *)pcchLength;
            v424 = (unsigned __int8)v687 & 7;
            if ( ((unsigned __int8)v687 & 7) != 0 )
            {
              v425 = 0;
              v426 = 0;
              v675[0] = 0;
              HIDWORD(v672) = 0;
              v427 = v407;
              do
              {
                v428 = *v427++;
                v674 = 8 * v426;
                if ( v426 >= 4 )
                {
                  v429 = HIDWORD(v672);
                  v425 |= v428 << (56 - v674);
                }
                else
                {
                  v429 = (v428 << (24 - v674)) | HIDWORD(v672);
                  HIDWORD(v672) = v429;
                }
                ++v426;
              }
              while ( (int)v426 < v424 );
              v689 = (SIZE_T)v427;
              v675[0] = v425;
              HIDWORD(dwBytes) = 0;
              v430 = v429 ^ 0xB17A307A;
              v431 = v425 ^ 0x42F6B18D;
              v432 = v429 ^ 0xB17A307A;
              v433 = v431;
              if ( ((unsigned __int8)v687 & 7) != 0 )
              {
                v434 = (_BYTE *)pcchLength;
                do
                {
                  Size = (SIZE_T)(v434 + 1);
                  if ( HIDWORD(dwBytes) >= 4 )
                  {
                    v433 = __ROR4__(v433, 24);
                    v435 = v433;
                  }
                  else
                  {
                    v432 = __ROR4__(v432, 24);
                    v435 = v432;
                  }
                  *v434 = v435;
                  ++HIDWORD(dwBytes);
                  v434 = (_BYTE *)Size;
                }
                while ( SHIDWORD(dwBytes) < v424 );
                v698 = (void *)Size;
              }
              if ( (unsigned int)v424 <= 4 )
              {
                v436 = 0;
                if ( (unsigned int)v424 < 4 )
                  v430 = v430 >> (32 - 8 * v424) << (32 - 8 * v424);
              }
              else
              {
                v436 = v431 >> (64 - 8 * v424) << (64 - 8 * v424);
              }
            }
            else
            {
              v430 = 0;
              v436 = -1;
              HIDWORD(v672) = 0;
              v675[0] = 0;
            }
            if ( (unsigned __int64)v687 >> 3 )
            {
              v437 = (unsigned __int64)v687 >> 3;
              v438 = (unsigned __int8 *)v689;
              v439 = v698;
              v440 = v675[0];
              v694 = WORD1(v679);
              v674 = HIWORD(v679);
              LODWORD(v697) = HIDWORD(v679) ^ 0xB1B54A58;
              v441 = HIDWORD(v679) ^ 0xB1B54A58;
              v442 = HIDWORD(v672);
              v443 = 19032;
              HIDWORD(dwBytes) = 19032;
              do
              {
                v444 = v438[1];
                v445 = *v438;
                v446 = v438[4];
                v438 += 8;
                v447 = *(v438 - 5) | ((*(v438 - 6) | ((v444 | (v445 << 8)) << 8)) << 8);
                v448 = *(v438 - 1) | ((*(v438 - 2) | ((*(v438 - 3) | (v446 << 8)) << 8)) << 8);
                v449 = v436 ^ v448;
                v450 = v430 ^ v447 ^ ((v436 ^ v448) - v443);
                v451 = __ROR4__(v450, 15);
                v452 = HIDWORD(v679) ^ v450;
                v453 = v449 ^ (__ROR4__(v452, 7) + WORD1(v679) * v451);
                v454 = v452 ^ (WORD2(v679) * __ROR4__(v453 - 1313519016, 9) - __ROR4__(v453, 10));
                v455 = v453 ^ (__ROR4__(v454, 27) + HIWORD(v679) * __ROR4__(WORD2(v679) ^ v454, 28));
                v456 = v454 ^ (HIDWORD(v679) - (v455 ^ 0xB1B54A58));
                v457 = v455 ^ (WORD1(v679) * (v456 - HIDWORD(dwBytes)) - (v456 >> 6));
                v458 = v456 ^ (HIDWORD(dwBytes) * (WORD2(v679) ^ __ROR4__(v457, 15)));
                v459 = v457 ^ (WORD2(v679) * (v674 + __ROR4__(~v458, 3)));
                v460 = v458 ^ (v459 - HIDWORD(dwBytes) - HIDWORD(v679));
                v461 = v459 ^ (v694 * (v674 ^ v460)) ^ __ROR4__(v460, 10);
                v462 = v460 ^ __ROR4__(v461, 3) ^ (WORD2(v679) * __ROR4__(HIDWORD(dwBytes) ^ v461, 26));
                v463 = v461 ^ (HIDWORD(dwBytes) * (__ROR4__(v462, 15) - HIWORD(v679)));
                v464 = v462 ^ (HIDWORD(dwBytes) * (v463 ^ HIWORD(v679))) ^ ((v463 ^ (v463 >> 14)) >> 1) ^ (HIDWORD(dwBytes) * __ROR4__(v463 - WORD2(v679), 29));
                v465 = v463 ^ (WORD1(v679) * (v464 - WORD2(v679)) - (v464 >> 13));
                v466 = v464 ^ __ROR4__(v465, 11) ^ (WORD2(v679) * __ROR4__(-1313519016 - v465, 9));
                v467 = v465 ^ (v466 - HIWORD(v679) + 1313519016);
                v468 = v466 ^ (HIDWORD(dwBytes) * (v694 ^ v467) - __ROR4__(v467, 7));
                v469 = v467 ^ (WORD1(v679) * __ROR4__(v468 ^ HIWORD(v679), 28) - __ROR4__(v468, 16));
                v470 = v468 ^ (__ROR4__(v469, 4) + WORD2(v679) * __ROR4__(-1313519016 - v469, 10));
                v471 = v469 ^ __ROR4__(v470, 9) ^ (HIWORD(v679) * __ROR4__(v470 + 1313519016, 4));
                v472 = v470 ^ (HIDWORD(dwBytes) * __ROR4__(HIDWORD(v679) ^ v471, 24) - __ROR4__(v471, 30));
                v473 = v471 ^ (WORD1(v679) * __ROR4__(HIDWORD(v679) - v472, 11) - __ROR4__(v472, 12));
                v474 = WORD2(v679) * (WORD1(v679) ^ v473);
                v475 = v473 ^ v441;
                v476 = v473;
                v443 = HIDWORD(dwBytes);
                v477 = v472 ^ (v476 >> 8) ^ v474;
                v430 = v442 ^ v477;
                v436 = v440 ^ v477 ^ v475;
                v439[3] = v442 ^ v477;
                LOBYTE(v476) = __ROR4__(v442 ^ v477, 8);
                v442 = v447;
                v439[7] = v436;
                v440 = v448;
                v439[2] = v476;
                v439[6] = __ROR4__(v436, 8);
                v439[1] = __ROR4__(v430, 16);
                v439[5] = __ROR4__(v436, 16);
                *v439 = __ROR4__(v430, 24);
                v439[4] = __ROR4__(v436, 24);
                v439 += 8;
                --v437;
              }
              while ( v437 );
              v419 = (unsigned int *)v677;
              v422 = v678;
              v418 = (unsigned int *)v677;
              v3 = v672;
              v358 = v704;
              v407 = (unsigned __int8 *)v690;
              v421 = pcchLength;
            }
            *(_QWORD *)((char *)v687 + v421) = v422;
            v478 = GetProcessHeap();
            v479 = HeapAlloc(v478, 8u, 0x30uLL);
            if ( !v479 )
            {
              HIDWORD(dwBytes) = -1073741801;
LABEL_599:
              v480 = (SIZE_T *)v682;
              goto LABEL_600;
            }
            *(_DWORD *)v479 = (_DWORD)lpMem;
            v495 = GetProcessHeap();
            v496 = HeapAlloc(v495, 8u, (unsigned int)lpMem);
            if ( !v496 )
              goto LABEL_619;
            v479[1] = v496;
            memcpy_0(v496, (const void *)pcchLength, (unsigned int)lpMem);
            *((_DWORD *)v479 + 4) = 160;
            v497 = GetProcessHeap();
            v498 = HeapAlloc(v497, 8u, 0xA0uLL);
            if ( !v498 )
              goto LABEL_619;
            v479[3] = v498;
            *v498 = xmmword_1807241B0;
            v498[1] = xmmword_1807241C0;
            v498[2] = xmmword_1807241D0;
            v498[3] = xmmword_1807241E0;
            v498[4] = xmmword_1807241F0;
            v498[5] = xmmword_180724200;
            v498[6] = xmmword_180724210;
            v498[7] = xmmword_180724220;
            v498[8] = xmmword_180724230;
            v498[9] = xmmword_180724240;
            *((_DWORD *)v479 + 8) = 8;
            v499 = GetProcessHeap();
            v500 = HeapAlloc(v499, 8u, 8uLL);
            if ( v500 )
            {
              v479[5] = v500;
              *v500 = qword_180724250;
              HIDWORD(dwBytes) = 0;
              v506 = (unsigned int *)v479;
            }
            else
            {
LABEL_619:
              v501 = v479[1];
              HIDWORD(dwBytes) = -1073741801;
              Size = v501;
              if ( v501 )
              {
                v502 = GetProcessHeap();
                HeapFree(v502, 0, (LPVOID)Size);
                v479[1] = 0LL;
              }
              Size = v479[3];
              if ( Size )
              {
                v503 = GetProcessHeap();
                HeapFree(v503, 0, (LPVOID)Size);
                v479[3] = 0LL;
              }
              Size = v479[5];
              if ( Size )
              {
                v504 = GetProcessHeap();
                HeapFree(v504, 0, (LPVOID)Size);
                v479[5] = 0LL;
              }
              v505 = GetProcessHeap();
              HeapFree(v505, 0, v479);
              if ( (dwBytes & 0x8000000000000000uLL) != 0LL )
                goto LABEL_599;
              v506 = (unsigned int *)v682;
            }
            v418 = v506;
            v480 = 0LL;
LABEL_600:
            v481 = GetProcessHeap();
            HeapFree(v481, 0, (LPVOID)pcchLength);
            if ( v480 )
            {
              Size = v480[1];
              if ( Size )
              {
                v482 = GetProcessHeap();
                HeapFree(v482, 0, (LPVOID)Size);
                v480[1] = 0LL;
              }
              Size = v480[3];
              if ( Size )
              {
                v483 = GetProcessHeap();
                HeapFree(v483, 0, (LPVOID)Size);
                v480[3] = 0LL;
              }
              Size = v480[5];
              if ( Size )
              {
                v484 = GetProcessHeap();
                HeapFree(v484, 0, (LPVOID)Size);
                v480[5] = 0LL;
              }
              v485 = GetProcessHeap();
              HeapFree(v485, 0, v480);
            }
            v486 = HIDWORD(dwBytes) | 0x10000000;
            if ( (dwBytes & 0x8000000000000000uLL) != 0LL )
              goto LABEL_838;
            v487 = *v418;
            HIDWORD(v672) = 0;
            v675[0] = 4;
            v488 = RtlUIntAdd(4u, v487, v675);
            if ( v488 >= 0 )
            {
              v488 = RtlUIntAdd(v675[0], v489, v675);
              if ( v488 >= 0 )
              {
                v488 = RtlUIntAdd(v675[0], v418[4], v675);
                if ( v488 >= 0 )
                {
                  v488 = RtlUIntAdd(v675[0], v490, v675);
                  if ( v488 >= 0 )
                  {
                    v488 = RtlUIntAdd(v675[0], v418[8], v675);
                    if ( v488 >= 0 )
                    {
                      v491 = v675[0];
                      v492 = GetProcessHeap();
                      v689 = (SIZE_T)HeapAlloc(v492, 8u, v491);
                      v493 = (void *)v689;
                      if ( !v689 )
                      {
LABEL_615:
                        v494 = -805306345;
                        goto LABEL_645;
                      }
                      *(_DWORD *)v689 = *v418;
                      v677 = v493;
                      v488 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (__int64 *)&v677);
                      if ( v488 < 0 )
                        goto LABEL_636;
                      memcpy_0(v677, *((const void **)v418 + 1), *v418);
                      v488 = RtlULongLongAdd((unsigned __int64)v677, *v418, (__int64 *)&v677);
                      if ( v488 < 0 )
                        goto LABEL_636;
                      v507 = v677;
                      *(_DWORD *)v677 = v418[4];
                      v488 = RtlULongLongAdd((unsigned __int64)v507, 4LL, (__int64 *)&v677);
                      if ( v488 < 0
                        || (memcpy_0(v677, *((const void **)v418 + 3), v418[4]),
                            v488 = RtlULongLongAdd((unsigned __int64)v677, v418[4], (__int64 *)&v677),
                            v488 < 0)
                        || (v508 = v677,
                            *(_DWORD *)v677 = v418[8],
                            v488 = RtlULongLongAdd((unsigned __int64)v508, 4LL, (__int64 *)&v677),
                            v488 < 0) )
                      {
LABEL_636:
                        v509 = dwBytes;
                      }
                      else
                      {
                        memcpy_0(v677, *((const void **)v418 + 5), v418[8]);
                        v488 = RtlULongLongAdd((unsigned __int64)v677, v418[8], (__int64 *)&v677);
                        v509 = dwBytes;
                        if ( v488 >= 0 )
                        {
                          v693 = (LPVOID)v689;
                          HIDWORD(v672) = v675[0];
LABEL_639:
                          v511 = v488 | 0x10000000;
                          if ( v511 < 0 )
                          {
                            v494 = v511;
                            goto LABEL_645;
                          }
                          v706 = 8;
                          v512 = RtlUIntAdd(8u, v509, (int *)&v706) | 0x10000000;
                          if ( v512 < 0 )
                          {
LABEL_643:
                            v420 = v512;
                            goto LABEL_644;
                          }
                          v513 = ((unsigned __int64)v706 + 7) >> 3;
                          if ( 8 * (int)v513 < v706 )
                          {
                            v512 = -1073741675;
                            goto LABEL_643;
                          }
                          v711 = 8 * v513;
                          v512 = RtlUIntAdd(8 * (int)v513, 8, &v711);
                          if ( v512 < 0 )
                            goto LABEL_643;
                          v541 = (int *)v696[1];
                          v693 = v539;
                          v690 = v407;
                          *(_QWORD *)&v675[1] = v418;
                          if ( !v696[1] )
                            goto LABEL_679;
                          *(_QWORD *)&v675[1] = v418;
                          v690 = v407;
                          v693 = v539;
                          HIDWORD(v672) = v540;
                          if ( LODWORD(v696[0]) <= 1 )
                            goto LABEL_679;
                          v545 = 0;
                          v682 = (LPVOID)v696[1];
                          v546 = 4LL;
                          while ( !v545 )
                          {
                            v542 = RtlULongLongAdd((unsigned __int64)v541, v546, (__int64 *)&v682);
                            if ( v542 < 0 )
                              goto LABEL_680;
                            v542 = RtlULongLongAdd((unsigned __int64)v682, v547, (__int64 *)&v682);
                            if ( v542 < 0 )
                              goto LABEL_680;
                            v541 = (int *)v682;
                            v545 = 1;
                          }
                          v548 = *v541;
                          v542 = RtlULongLongAdd((unsigned __int64)v541, v546, (__int64 *)&v682);
                          if ( v542 < 0 )
                            goto LABEL_680;
                          v549 = (LPVOID)v696[1];
                          if ( v696[1] && LODWORD(v696[0]) > 2 )
                          {
                            v682 = (LPVOID)v696[1];
                            for ( i2 = 0; i2 < 2; i2 = v552 + 1 )
                            {
                              v542 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&v682);
                              if ( v542 < 0 )
                                goto LABEL_680;
                              v542 = RtlULongLongAdd((unsigned __int64)v682, v551, (__int64 *)&v682);
                              if ( v542 < 0 )
                                goto LABEL_680;
                              v549 = v682;
                            }
                            v542 = RtlULongLongAdd((unsigned __int64)v549, 4LL, (__int64 *)&v682);
                            if ( v542 >= 0 )
                            {
                              HIDWORD(dwBytes) = v553;
                              v420 = RtlUIntAdd(v553, v711, (int *)&dwBytes + 1);
                              if ( v420 < 0
                                || (v420 = RtlUIntAdd(HIDWORD(dwBytes), v554, (int *)&dwBytes + 1), v420 < 0)
                                || (v420 = RtlUIntAdd(HIDWORD(dwBytes), v548, (int *)&dwBytes + 1), v420 < 0)
                                || (v420 = RtlUIntAdd(HIDWORD(dwBytes), v555, (int *)&dwBytes + 1), v420 < 0)
                                || (v420 = RtlUIntAdd(HIDWORD(dwBytes), v556, (int *)&dwBytes + 1), v420 < 0) )
                              {
                                HIDWORD(dwBytes) = 0;
                                goto LABEL_644;
                              }
                              if ( HIDWORD(dwBytes) > 0x400000 )
                              {
                                v420 = -2147418113;
                                goto LABEL_644;
                              }
                              v543 = HIDWORD(dwBytes);
                              v544 = GetProcessHeap();
                              v419 = (unsigned int *)HeapAlloc(v544, 8u, v543);
                              if ( v419 )
                              {
                                hModule = 0LL;
                                v717 = 0LL;
                                v718 = 0LL;
                                if ( !v693 )
                                {
                                  LODWORD(dwBytes) = -2147024809;
LABEL_840:
                                  v494 = dwBytes;
                                  goto LABEL_645;
                                }
                                LODWORD(v718) = HIDWORD(v672);
                                *(_QWORD *)((char *)&v718 + 4) = HIDWORD(dwBytes);
                                *(_QWORD *)&v717 = v693;
                                *((_QWORD *)&v717 + 1) = v419;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v559 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v557 = ((__int64 (__fastcall *)(__int64, __int128 *))v559)(134LL, &v717) | 0x10000000;
                                  if ( v557 >= 0 )
                                  {
                                    v560 = DWORD1(v718);
LABEL_719:
                                    LODWORD(dwBytes) = 0;
                                    v682 = v419;
                                    if ( v560 < 4 )
                                    {
LABEL_720:
                                      v494 = -805306306;
                                      goto LABEL_645;
                                    }
                                    v561 = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v682);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    v561 = RtlUIntAdd(0, v562, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                    {
                                      v580 = v563;
                                      goto LABEL_764;
                                    }
                                    v565 = *v419;
                                    LODWORD(v697) = v565;
                                    if ( v564 - (int)dwBytes < (unsigned int)v565 )
                                      goto LABEL_720;
                                    v698 = v682;
                                    v689 = v565;
                                    v561 = RtlULongLongAdd((unsigned __int64)v682, (unsigned int)v565, (__int64 *)&v682);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    v561 = RtlUIntAdd(dwBytes, v566, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    if ( (unsigned int)(v567 - dwBytes) < 4 )
                                      goto LABEL_720;
                                    v694 = *(_DWORD *)v682;
                                    v561 = RtlULongLongAdd((unsigned __int64)v682, 4LL, (__int64 *)&v682);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    v561 = RtlUIntAdd(dwBytes, v568, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    if ( v569 - (int)dwBytes < (unsigned int)v570 )
                                      goto LABEL_720;
                                    pcchLength = (size_t)v682;
                                    v692 = v570;
                                    v561 = RtlULongLongAdd((unsigned __int64)v682, (unsigned int)v570, (__int64 *)&v682);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    v561 = RtlUIntAdd(dwBytes, v571, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    if ( (unsigned int)(v572 - dwBytes) < 4 )
                                      goto LABEL_720;
                                    v674 = *(_DWORD *)v682;
                                    v561 = RtlULongLongAdd((unsigned __int64)v682, 4LL, (__int64 *)&v682);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    v561 = RtlUIntAdd(dwBytes, v573, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                      goto LABEL_763;
                                    if ( v574 - (int)dwBytes < v575 )
                                      goto LABEL_720;
                                    v561 = RtlUIntAdd(dwBytes, v575, (int *)&dwBytes);
                                    if ( v561 < 0 )
                                    {
LABEL_763:
                                      v580 = (unsigned int *)v681;
                                      goto LABEL_764;
                                    }
                                    if ( v576 != (_DWORD)dwBytes || (unsigned int)v565 + v577 + v694 + 12LL != v576 )
                                      goto LABEL_720;
                                    v578 = GetProcessHeap();
                                    v579 = HeapAlloc(v578, 8u, 0x30uLL);
                                    v687 = v579;
                                    if ( !v579 )
                                      goto LABEL_615;
                                    v580 = 0LL;
                                    v681 = 0LL;
                                    if ( v698 )
                                    {
                                      *v579 = (_DWORD)v697;
                                      v581 = GetProcessHeap();
                                      v582 = HeapAlloc(v581, 8u, v689);
                                      if ( !v582 )
                                        goto LABEL_750;
                                      *((_QWORD *)v687 + 1) = v582;
                                      memcpy_0(v582, v698, v689);
                                      v579 = v687;
                                    }
                                    else
                                    {
                                      *v579 = 0;
                                      *((_QWORD *)v579 + 1) = 0LL;
                                    }
                                    if ( pcchLength )
                                    {
                                      v579[4] = v694;
                                      v583 = GetProcessHeap();
                                      v584 = HeapAlloc(v583, 8u, v692);
                                      if ( !v584 )
                                        goto LABEL_750;
                                      *((_QWORD *)v687 + 3) = v584;
                                      memcpy_0(v584, (const void *)pcchLength, v692);
                                      v579 = v687;
                                    }
                                    else
                                    {
                                      v579[4] = 0;
                                      *((_QWORD *)v579 + 3) = 0LL;
                                    }
                                    if ( v682 )
                                    {
                                      v585 = v674;
                                      v579[8] = v674;
                                      v689 = v585;
                                      v586 = GetProcessHeap();
                                      v587 = HeapAlloc(v586, 8u, v689);
                                      if ( !v587 )
                                      {
LABEL_750:
                                        v588 = v687;
                                        HIDWORD(v672) = -1073741801;
                                        v677 = v419;
                                        Size = *((_QWORD *)v687 + 1);
                                        if ( Size )
                                        {
                                          v589 = GetProcessHeap();
                                          HeapFree(v589, 0, (LPVOID)Size);
                                          v588 = v687;
                                          *((_QWORD *)v687 + 1) = 0LL;
                                        }
                                        Size = v588[3];
                                        if ( Size )
                                        {
                                          v590 = GetProcessHeap();
                                          HeapFree(v590, 0, (LPVOID)Size);
                                          v588 = v687;
                                          *((_QWORD *)v687 + 3) = 0LL;
                                        }
                                        Size = v588[5];
                                        if ( Size )
                                        {
                                          v591 = GetProcessHeap();
                                          HeapFree(v591, 0, (LPVOID)Size);
                                          *((_QWORD *)v687 + 5) = 0LL;
                                        }
                                        v592 = GetProcessHeap();
                                        HeapFree(v592, 0, v687);
                                        v561 = HIDWORD(v672);
                                        if ( (v672 & 0x8000000000000000uLL) != 0LL )
                                        {
                                          v681 = 0LL;
                                          *(_QWORD *)&v675[1] = v418;
                                          v690 = v407;
LABEL_764:
                                          v677 = v419;
LABEL_765:
                                          v486 = v561 | 0x10000000;
                                          if ( v486 < 0 )
                                          {
LABEL_838:
                                            v494 = v486;
                                            goto LABEL_645;
                                          }
                                          if ( !v580 || (v692 = *((_QWORD *)v580 + 1)) == 0 || !*v580 )
                                          {
                                            v494 = -805306355;
LABEL_798:
                                            v691 = 0LL;
                                            goto LABEL_645;
                                          }
                                          pcchLength = *v580 - 8LL;
                                          v691 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                          v593 = (DirectUI *)v691;
                                          if ( !v691 )
                                          {
LABEL_797:
                                            v494 = -805306367;
                                            goto LABEL_798;
                                          }
                                          v594 = pcchLength;
                                          v595 = 0;
                                          v596 = (unsigned __int8 *)v692;
                                          v678 = 0;
                                          v682 = (LPVOID)0x7F1137FAB69605ELL;
                                          v689 = v692;
                                          v698 = v691;
                                          v597 = pcchLength & 7;
                                          if ( (pcchLength & 7) != 0 )
                                          {
                                            v695 = 0;
                                            HIDWORD(v672) = 0;
                                            HIDWORD(dwBytes) = 0;
                                            v598 = 0;
                                            v599 = 0;
                                            v600 = 0;
                                            do
                                            {
                                              v601 = *v596;
                                              v602 = 8 * v598;
                                              ++v596;
                                              if ( (unsigned int)v598 >= 4 )
                                                v600 |= v601 << (56 - v602);
                                              else
                                                v599 |= v601 << (24 - v602);
                                              v598 = HIDWORD(dwBytes) + 1;
                                              HIDWORD(dwBytes) = v598;
                                            }
                                            while ( v598 < (int)v597 );
                                            v358 = v704;
                                            v603 = v691;
                                            v695 = v600;
                                            v594 = pcchLength;
                                            HIDWORD(v672) = v599;
                                            v689 = (SIZE_T)v596;
                                            LODWORD(v697) = 0;
                                            v604 = v599 ^ 0x92F65A5;
                                            v605 = v695 ^ 0x699A899C;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v606 = (int)v697;
                                              v607 = v599 ^ 0x92F65A5;
                                              v608 = v695 ^ 0x699A899C;
                                              do
                                              {
                                                Size = (SIZE_T)(v603 + 1);
                                                if ( (unsigned int)v606 >= 4 )
                                                {
                                                  v608 = __ROR4__(v608, 24);
                                                  v609 = v608;
                                                }
                                                else
                                                {
                                                  v607 = __ROR4__(v607, 24);
                                                  v609 = v607;
                                                }
                                                *v603 = v609;
                                                ++v606;
                                                v603 = (_BYTE *)Size;
                                              }
                                              while ( v606 < (int)v597 );
                                              v358 = v704;
                                              v580 = (unsigned int *)v681;
                                              v698 = (void *)Size;
                                              v595 = v678;
                                            }
                                            if ( (unsigned int)v597 <= 4 )
                                            {
                                              v610 = 0;
                                              if ( (unsigned int)v597 < 4 )
                                              {
                                                v597 = (unsigned int)(8 * v597);
                                                v604 = v604 >> (32 - v597) << (32 - v597);
                                              }
                                            }
                                            else
                                            {
                                              v597 = (unsigned int)(8 * v597);
                                              v610 = v605 >> (64 - v597) << (64 - v597);
                                            }
                                          }
                                          else
                                          {
                                            v610 = 0;
                                            HIDWORD(v672) = 0;
                                            v604 = 0;
                                          }
                                          if ( v594 >> 3 )
                                          {
                                            v611 = HIDWORD(v682);
                                            v612 = v594 >> 3;
                                            v613 = WORD1(v682);
                                            v614 = (unsigned __int8 *)v689;
                                            v615 = HIDWORD(v672);
                                            v616 = WORD2(v682);
                                            HIDWORD(dwBytes) = 24670;
                                            v617 = v698;
                                            v675[0] = WORD2(v682);
                                            do
                                            {
                                              v618 = *v614;
                                              v619 = v614[1];
                                              v620 = v614[4];
                                              v614 += 8;
                                              v621 = *(v614 - 5) | ((*(v614 - 6) | (((v618 << 8) | v619) << 8)) << 8);
                                              v622 = v604 ^ v621;
                                              v623 = *(v614 - 1) | ((*(v614 - 2) | ((*(v614 - 3) | (v620 << 8)) << 8)) << 8);
                                              v624 = v604 ^ v621 ^ v611 ^ v610 ^ v623 ^ 0xAB69605E;
                                              v625 = v622 ^ (__ROR4__(v624, 22) + v616 * __ROR4__(v624 + 1419157410, 27));
                                              v626 = v624 ^ (v613 * __ROR4__(v625 + v611, 9) - __ROR4__(v625, 30));
                                              v627 = v625 ^ (HIDWORD(dwBytes) * (v626 - v616) - (v626 >> 13));
                                              v628 = v626 ^ (HIWORD(v682) * __ROR4__(v613 ^ v627, 26)
                                                           - __ROR4__(v627, 30));
                                              v629 = v627 ^ (v611 - (v628 ^ 0xAB69605E));
                                              v630 = v628 ^ (v613 * (v629 ^ v616)) ^ __ROR4__(v629, 6);
                                              v631 = v629 ^ (__ROR4__(v630, 30)
                                                           + HIDWORD(dwBytes) * __ROR4__(v630 + v611, 15));
                                              v632 = v630 ^ (HIWORD(v682) * __ROR4__(v631 + 1419157410, 14)
                                                           - __ROR4__(v631, 24));
                                              v633 = v631 ^ __ROR4__(v632, 10) ^ (v675[0]
                                                                                * __ROR4__(v632 ^ 0xAB69605E, 12));
                                              v634 = v633 ^ (HIWORD(v682)
                                                           * (HIDWORD(dwBytes)
                                                            + __ROR4__(
                                                                ~(v632 ^ (v633 >> 10) ^ (WORD1(v682)
                                                                                       * (HIWORD(v682) ^ v633))),
                                                                5)));
                                              v635 = v632 ^ (v633 >> 10) ^ (WORD1(v682) * (HIWORD(v682) ^ v633)) ^ (v634 - HIWORD(v682)) ^ 0xAB69605E;
                                              v636 = v634 ^ ((v635 >> 2) + v675[0] * __ROR4__(v635 ^ HIWORD(v682), 30));
                                              v637 = v635 ^ (__ROR4__(v636, 25) + WORD1(v682) * __ROR4__(v636 - v611, 6));
                                              v638 = v636 ^ (HIDWORD(dwBytes) * (v675[0] ^ v637) + __ROR4__(v637, 9));
                                              v639 = v637 ^ (__ROR4__(v638, 25)
                                                           + HIWORD(v682) * __ROR4__(WORD1(v682) ^ v638, 27));
                                              v616 = v675[0];
                                              v640 = v611 ^ v638 ^ v639 ^ 0xAB69605E;
                                              v641 = v639 ^ (v675[0] * (__ROR4__(v640, 3) - WORD1(v682)));
                                              v642 = v640 ^ (HIDWORD(dwBytes) * __ROR4__(v641 - v611, 1)
                                                           - __ROR4__(v641, 6));
                                              v643 = v641 ^ (__ROR4__(v642, 18)
                                                           + HIWORD(v682) * __ROR4__(v642 - 1419157410, 29));
                                              v597 = v642 ^ (unsigned int)(v675[0] * __ROR4__(v643 - 1419157410, 17)
                                                                         - __ROR4__(v643, 14));
                                              v613 = WORD1(v682);
                                              v644 = v643 ^ ((unsigned int)v597 >> 3) ^ (WORD1(v682)
                                                                                       * (v597 ^ HIDWORD(dwBytes)));
                                              v610 = v695 ^ v644;
                                              v695 = v623;
                                              v604 = v615 ^ v597 ^ __ROR4__(v644, 30) ^ (HIDWORD(dwBytes)
                                                                                       * __ROR4__(v611 ^ v644, 28));
                                              v615 = v621;
                                              v617[3] = v604;
                                              v617[7] = v610;
                                              v617[2] = __ROR4__(v604, 8);
                                              v617[6] = __ROR4__(v610, 8);
                                              v617[1] = __ROR4__(v604, 16);
                                              v617[5] = __ROR4__(v610, 16);
                                              *v617 = __ROR4__(v604, 24);
                                              v617[4] = __ROR4__(v610, 24);
                                              v617 += 8;
                                              --v612;
                                            }
                                            while ( v612 );
                                            v595 = v678;
                                            v3 = v672;
                                            v419 = (unsigned int *)v677;
                                            v358 = v704;
                                            v418 = *(unsigned int **)&v675[1];
                                            v407 = (unsigned __int8 *)v690;
                                            v580 = (unsigned int *)v681;
                                            v593 = (DirectUI *)v691;
                                          }
                                          v645 = pcchLength;
                                          for ( i3 = 0LL; i3 < pcchLength; ++i3 )
                                            v595 ^= *((_BYTE *)v593 + i3);
                                          if ( v595 != *(_QWORD *)(pcchLength + v692) )
                                          {
                                            DirectUI::HFree(v593, (void *)v597);
                                            goto LABEL_797;
                                          }
                                          v681 = v580;
                                          v695 = 0;
                                          *(_QWORD *)&v675[1] = v593;
                                          if ( (unsigned int)pcchLength < 4 )
                                          {
LABEL_800:
                                            v647 = -1073741762;
LABEL_837:
                                            v486 = v647 | 0x10000000;
                                            goto LABEL_838;
                                          }
                                          v647 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v675[1]);
                                          if ( v647 >= 0 )
                                          {
                                            v647 = RtlUIntAdd(0, v648, (int *)&v695);
                                            if ( v647 >= 0 )
                                            {
                                              if ( v645 - v695 < (unsigned int)v651 )
                                                goto LABEL_835;
                                              v674 = **(_DWORD **)&v675[1];
                                              v647 = RtlULongLongAdd(
                                                       *(unsigned __int64 *)&v675[1],
                                                       v651,
                                                       (__int64 *)&v675[1]);
                                              if ( v647 < 0 )
                                                goto LABEL_836;
                                              v647 = RtlUIntAdd(v695, v652, (int *)&v695);
                                              if ( v647 < 0 )
                                                goto LABEL_836;
                                              if ( v645 - v695 < v674 )
                                                goto LABEL_835;
                                              v647 = RtlUIntAdd(v695, v674, (int *)&v695);
                                              if ( v647 >= 0 )
                                              {
                                                v654 = v645;
                                                v655 = *(int **)&v675[1];
                                                pcchLength = v653;
                                                if ( (unsigned __int64)v650 + v654 >= v653 + *(_QWORD *)&v675[1]
                                                  && (unsigned __int64)v650 + v654 - *(_QWORD *)&v675[1] - v653 < 8 )
                                                {
                                                  LODWORD(v697) = *v650;
                                                  v689 = 0LL;
                                                  v698 = 0LL;
                                                  v692 = 0LL;
                                                  HIDWORD(v672) = 0;
                                                  if ( *(_QWORD *)&v675[1] )
                                                  {
                                                    v647 = RtlULongLongAdd(
                                                             *(unsigned __int64 *)&v675[1],
                                                             v653,
                                                             (__int64 *)&v689);
                                                    LODWORD(dwBytes) = v647;
                                                    v691 = v656;
                                                    v681 = v580;
                                                    v693 = v657;
                                                    if ( v647 < 0 )
                                                    {
LABEL_831:
                                                      v665 = v680;
LABEL_832:
                                                      if ( v647 < 0 || (_DWORD)v697 == v665 )
                                                        goto LABEL_837;
                                                      goto LABEL_800;
                                                    }
                                                    v658 = v689;
                                                    v659 = 4LL;
                                                    while ( (unsigned __int64)v655 < v658 )
                                                    {
                                                      v647 = RtlULongLongAdd(
                                                               (unsigned __int64)v655,
                                                               v659,
                                                               (__int64 *)&v698);
                                                      if ( v647 < 0 )
                                                        goto LABEL_831;
                                                      if ( (unsigned __int64)v698 > v661 )
                                                        goto LABEL_820;
                                                      v662 = *v655;
                                                      v694 = 0;
                                                      v647 = RtlUIntAdd(v660, v662, (int *)&v694);
                                                      if ( v647 < 0 )
                                                        goto LABEL_837;
                                                      v647 = RtlULongLongAdd(
                                                               (unsigned __int64)v655,
                                                               v694,
                                                               (__int64 *)&v692);
                                                      LODWORD(dwBytes) = v647;
                                                      if ( v647 < 0 )
                                                        goto LABEL_831;
                                                      v655 = (int *)v692;
                                                      if ( v692 > v658 )
                                                        goto LABEL_820;
                                                      ++HIDWORD(v672);
                                                    }
                                                    if ( v655 != (int *)v658 )
                                                    {
LABEL_820:
                                                      v647 = -1073741811;
                                                      goto LABEL_837;
                                                    }
                                                    v655 = *(int **)&v675[1];
                                                    v653 = pcchLength;
                                                  }
                                                  else
                                                  {
                                                    v647 = 0;
                                                    v691 = v650;
                                                    LODWORD(dwBytes) = 0;
                                                    v681 = v580;
                                                    v693 = v649;
                                                  }
                                                  v663 = 0LL;
                                                  if ( v674 )
                                                  {
                                                    v664 = GetProcessHeap();
                                                    v663 = HeapAlloc(v664, 8u, pcchLength);
                                                    if ( !v663 )
                                                    {
                                                      v647 = -1073741801;
                                                      goto LABEL_837;
                                                    }
                                                    v653 = pcchLength;
                                                    v647 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                  }
                                                  if ( v655 )
                                                  {
                                                    memcpy_0(v663, v655, v653);
                                                    v647 = dwBytes;
                                                  }
                                                  v665 = HIDWORD(v672);
                                                  v680 = HIDWORD(v672);
                                                  v676 = v663;
                                                  goto LABEL_832;
                                                }
LABEL_835:
                                                v647 = -1073741762;
                                              }
                                            }
                                          }
LABEL_836:
                                          v691 = v650;
                                          v693 = v649;
                                          v681 = v580;
                                          goto LABEL_837;
                                        }
LABEL_761:
                                        v580 = (unsigned int *)v681;
                                        goto LABEL_765;
                                      }
                                      *((_QWORD *)v687 + 5) = v587;
                                      memcpy_0(v587, v682, v689);
                                      v579 = v687;
                                    }
                                    else
                                    {
                                      v579[8] = 0;
                                      *((_QWORD *)v579 + 5) = 0LL;
                                    }
                                    v681 = v579;
                                    v561 = 0;
                                    v677 = v419;
                                    goto LABEL_761;
                                  }
                                }
                                else
                                {
                                  v557 = GetLastError();
                                  v558 = v557 < 0;
                                  if ( v557 > 0 )
                                  {
                                    v557 = (unsigned __int16)v557 | 0x80070000;
                                    v558 = v557 < 0;
                                  }
                                  if ( !v558 )
                                  {
                                    LODWORD(dwBytes) = -2147467259;
                                    goto LABEL_840;
                                  }
                                }
                                if ( v557 == -805306333 )
                                {
                                  v494 = -2147024774;
                                  goto LABEL_645;
                                }
                                if ( v557 < 0 )
                                {
                                  LODWORD(dwBytes) = v557;
                                  goto LABEL_840;
                                }
                                v560 = HIDWORD(dwBytes);
                                goto LABEL_719;
                              }
                              v494 = -805306345;
                              v419 = 0LL;
LABEL_645:
                              if ( !v407 )
                              {
LABEL_647:
                                if ( v418 )
                                {
                                  v515 = (void *)*((_QWORD *)v418 + 1);
                                  if ( v515 )
                                  {
                                    v516 = GetProcessHeap();
                                    HeapFree(v516, 0, v515);
                                    *((_QWORD *)v418 + 1) = 0LL;
                                  }
                                  v517 = (void *)*((_QWORD *)v418 + 3);
                                  if ( v517 )
                                  {
                                    v518 = GetProcessHeap();
                                    HeapFree(v518, 0, v517);
                                    *((_QWORD *)v418 + 3) = 0LL;
                                  }
                                  v519 = (void *)*((_QWORD *)v418 + 5);
                                  if ( v519 )
                                  {
                                    v520 = GetProcessHeap();
                                    HeapFree(v520, 0, v519);
                                    *((_QWORD *)v418 + 5) = 0LL;
                                  }
                                  v521 = GetProcessHeap();
                                  HeapFree(v521, 0, v418);
                                }
                                v522 = v693;
                                if ( v693 )
                                {
                                  v523 = GetProcessHeap();
                                  HeapFree(v523, 0, v522);
                                }
                                if ( v419 )
                                {
                                  v524 = GetProcessHeap();
                                  HeapFree(v524, 0, v419);
                                }
                                v525 = v681;
                                if ( v681 )
                                {
                                  v526 = (void *)*((_QWORD *)v681 + 1);
                                  if ( v526 )
                                  {
                                    v527 = GetProcessHeap();
                                    HeapFree(v527, 0, v526);
                                    v525[1] = 0LL;
                                  }
                                  v528 = (void *)v525[3];
                                  if ( v528 )
                                  {
                                    v529 = GetProcessHeap();
                                    HeapFree(v529, 0, v528);
                                    v525[3] = 0LL;
                                  }
                                  v530 = (void *)v525[5];
                                  if ( v530 )
                                  {
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v530);
                                    v525[5] = 0LL;
                                  }
                                  v532 = GetProcessHeap();
                                  HeapFree(v532, 0, v525);
                                }
                                v533 = v691;
                                if ( v691 )
                                {
                                  v534 = GetProcessHeap();
                                  HeapFree(v534, 0, v533);
                                }
                                v355 = v676;
                                if ( v494 >= 0 )
                                {
                                  if ( v680 )
                                  {
                                    if ( v676 )
                                    {
                                      v689 = (SIZE_T)v676;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v676, 4LL, (__int64 *)&v689) >= 0 )
                                      {
                                        v538 = (int *)v689;
                                        if ( !*v355 )
                                          v538 = 0LL;
                                        if ( *v355 == v537 && *v538 >= 0 && v536 > 1 )
                                        {
                                          v666 = (unsigned __int64)v355;
                                          v667 = 0;
                                          *(_QWORD *)&v675[1] = v355;
                                          v668 = v535;
                                          while ( !v667 )
                                          {
                                            if ( (int)RtlULongLongAdd(v666, v668, (__int64 *)&v675[1]) < 0
                                              || (int)RtlULongLongAdd(
                                                        *(unsigned __int64 *)&v675[1],
                                                        v669,
                                                        (__int64 *)&v675[1]) < 0 )
                                            {
                                              goto LABEL_676;
                                            }
                                            v666 = *(_QWORD *)&v675[1];
                                            v667 = v670 + 1;
                                          }
                                          RtlULongLongAdd(v666, v668, (__int64 *)&v675[1]);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_676:
                                v354 = (void *)v686;
                                v359 = v358;
                                goto LABEL_509;
                              }
LABEL_646:
                              v514 = GetProcessHeap();
                              HeapFree(v514, 0, v407);
                              goto LABEL_647;
                            }
                          }
                          else
                          {
LABEL_679:
                            v542 = -1073741811;
                          }
LABEL_680:
                          v420 = v542;
                          HIDWORD(dwBytes) = 0;
                          goto LABEL_644;
                        }
                      }
                      LODWORD(dwBytes) = v509;
                      v510 = GetProcessHeap();
                      HeapFree(v510, 0, (LPVOID)v689);
                    }
                  }
                }
              }
            }
            v509 = dwBytes;
            goto LABEL_639;
          }
        }
      }
    }
LABEL_506:
    v354 = v362;
    goto LABEL_507;
  }
LABEL_517:
  v6 = v702;
  LODWORD(v5) = v709;
  v712 = v715;
  v704 = 0LL;
LABEL_854:
  v2 = v716;
  v4 = v710;
LABEL_855:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v704);
  if ( v3 >= 0 )
  {
    if ( v6 == 4 )
    {
      v3 = 0;
      LODWORD(v5) = *v712;
      goto LABEL_867;
    }
    goto LABEL_863;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v3 = -1073418201;
      goto LABEL_867;
    }
    if ( v3 == -805306306 )
    {
      v3 = -1073418200;
      goto LABEL_867;
    }
    if ( v3 != -2147024774 )
      goto LABEL_867;
LABEL_863:
    v3 = -1073418210;
    goto LABEL_867;
  }
  v3 = -1073418222;
LABEL_867:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v712);
  if ( v3 >= 0 && (_DWORD)v5 )
    v4 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_870:
  *v2 = v4;
  return (unsigned int)v3;
}
