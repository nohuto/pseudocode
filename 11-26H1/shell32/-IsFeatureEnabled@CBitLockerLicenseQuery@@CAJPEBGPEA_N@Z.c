/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180403564
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180402FD0 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180403060 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18040342C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Sl @ 0x18040A548 (WPP_SF_Sl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  int v2; // r14d
  bool *v3; // rsi
  int v4; // edi
  char v5; // r15
  int v6; // ebx
  int v7; // ebx
  HLOCAL v8; // rax
  _QWORD *v9; // r12
  _DWORD *v10; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  _OWORD *v13; // r13
  int v14; // r14d
  HANDLE v15; // rax
  _QWORD *v16; // rax
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  size_t v24; // rdx
  size_t v25; // r10
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  unsigned int v31; // esi
  HANDLE v32; // rax
  void *v33; // r10
  _DWORD *v34; // r10
  _DWORD *v35; // rax
  int *v36; // r11
  unsigned int v37; // r10d
  unsigned int m; // esi
  int v39; // edx
  unsigned __int64 v40; // r11
  _DWORD *v41; // r11
  _OWORD *v42; // rax
  int *v43; // r10
  unsigned int v44; // r11d
  unsigned int n; // esi
  int v46; // edx
  unsigned __int64 v47; // r10
  _DWORD *v48; // r10
  _QWORD *v49; // rax
  int *v50; // r10
  unsigned int v51; // r11d
  size_t v52; // rdx
  unsigned int ii; // esi
  int v54; // edx
  unsigned __int64 v55; // r10
  _DWORD *v56; // r10
  SIZE_T *v57; // rax
  SIZE_T v58; // rcx
  unsigned int v59; // r11d
  __int64 v60; // rsi
  int *v61; // r10
  int v62; // eax
  unsigned int jj; // eax
  int v64; // edx
  unsigned __int64 v65; // r10
  _DWORD *v66; // r10
  STRSAFE_PCNZWCH v67; // rdx
  void *v68; // rcx
  int *v69; // r10
  unsigned int kk; // esi
  int v71; // edx
  unsigned __int64 v72; // r10
  _DWORD *v73; // r10
  _DWORD *v74; // rax
  int *v75; // r10
  unsigned int v76; // r11d
  unsigned int i3; // esi
  int v78; // edx
  unsigned __int64 v79; // r10
  _DWORD *v80; // r10
  _DWORD *v81; // rax
  unsigned int v82; // ecx
  unsigned int v83; // r10d
  int v84; // esi
  unsigned __int8 *v85; // r12
  unsigned int v86; // r10d
  int v87; // r14d
  unsigned int v88; // eax
  unsigned int v89; // esi
  HANDLE v90; // rax
  char *v91; // rsi
  __int64 v92; // rdx
  size_t v93; // rcx
  HANDLE v94; // rax
  _QWORD *v95; // r15
  unsigned __int64 v96; // r14
  size_t v97; // r11
  unsigned __int64 v98; // rcx
  unsigned __int8 v99; // al
  unsigned __int8 *v100; // r10
  int v101; // edx
  unsigned int v102; // r14d
  int v103; // ecx
  unsigned int v104; // r9d
  int v105; // r8d
  unsigned int v106; // r14d
  unsigned int v107; // r9d
  unsigned int v108; // ecx
  int v109; // r8d
  _BYTE *v110; // rdi
  char v111; // bl
  int v112; // r9d
  _BYTE *v113; // rdi
  char *v114; // r13
  unsigned int v115; // r15d
  unsigned int v116; // r12d
  int v117; // r8d
  unsigned int v118; // eax
  int v119; // esi
  int v120; // r11d
  int v121; // edx
  int v122; // r9d
  int v123; // r10d
  int v124; // r9d
  int v125; // r10d
  int v126; // r8d
  int v127; // r9d
  unsigned int v128; // edx
  int v129; // r8d
  int v130; // ecx
  int v131; // edx
  int v132; // r8d
  int v133; // r9d
  int v134; // edx
  unsigned int v135; // r8d
  unsigned int v136; // r9d
  int v137; // edx
  int v138; // r8d
  int v139; // r9d
  int v140; // edx
  int v141; // r8d
  int v142; // r10d
  int v143; // edx
  int v144; // r9d
  unsigned int v145; // r8d
  unsigned int v146; // r14d
  int v147; // edx
  int v148; // r9d
  HANDLE v149; // rax
  _QWORD *v150; // r14
  int v151; // r14d
  HANDLE v152; // rax
  void *v153; // rax
  HANDLE v154; // rax
  _OWORD *v155; // rax
  HANDLE v156; // rax
  _QWORD *v157; // rax
  _QWORD *v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  size_t v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  int v169; // edx
  int v170; // r10d
  int v171; // r14d
  int v172; // r10d
  unsigned int v173; // esi
  HANDLE v174; // rax
  SIZE_T v175; // rcx
  int v176; // eax
  LPVOID v177; // rcx
  LPVOID v178; // rcx
  HANDLE v179; // rax
  int v180; // eax
  unsigned __int64 v181; // rax
  void *v182; // r10
  _DWORD *v183; // rcx
  int v184; // eax
  unsigned int *v185; // rcx
  size_t v186; // r11
  unsigned int v187; // eax
  unsigned int v188; // esi
  HANDLE v189; // rax
  void *v190; // rsi
  unsigned int mm; // eax
  unsigned int *v192; // r11
  int *v193; // r11
  signed int v194; // eax
  FARPROC v195; // rax
  int v196; // eax
  unsigned int v197; // r11d
  unsigned int *v198; // r10
  int v199; // edx
  int v200; // r14d
  LPVOID *v201; // rcx
  int v202; // r11d
  SIZE_T v203; // rcx
  int v204; // edx
  int v205; // r11d
  int v206; // edx
  int v207; // r11d
  int v208; // r11d
  int v209; // edx
  int v210; // r11d
  int v211; // edx
  int v212; // r11d
  HANDLE v213; // rax
  _QWORD *v214; // r14
  HANDLE v215; // rax
  void *v216; // rax
  HANDLE v217; // rax
  void *v218; // rax
  SIZE_T v219; // rax
  HANDLE v220; // rax
  void *v221; // rax
  size_t v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  unsigned __int64 v227; // r14
  DirectUI *v228; // r9
  unsigned __int8 *v229; // r11
  unsigned __int8 v230; // al
  unsigned __int64 v231; // rdx
  int v232; // r10d
  unsigned int v233; // ebx
  int v234; // r8d
  int v235; // ecx
  unsigned int v236; // r10d
  unsigned int v237; // r8d
  int v238; // ecx
  unsigned int v239; // r11d
  _BYTE *v240; // rbx
  char v241; // di
  int v242; // r10d
  int v243; // r12d
  unsigned __int64 v244; // rbx
  _BYTE *v245; // r13
  int v246; // r15d
  unsigned int v247; // eax
  int v248; // r14d
  int v249; // edx
  int v250; // esi
  unsigned int v251; // r8d
  int v252; // r9d
  unsigned int v253; // edx
  int v254; // r8d
  int v255; // r9d
  unsigned int v256; // edx
  int v257; // r8d
  int v258; // r10d
  int v259; // r11d
  unsigned int v260; // r9d
  int v261; // r8d
  unsigned int v262; // r9d
  int v263; // r10d
  int v264; // r11d
  int v265; // edx
  int v266; // r8d
  unsigned int v267; // r9d
  int v268; // edx
  int v269; // r10d
  int v270; // r8d
  unsigned int v271; // r10d
  int v272; // ecx
  int v273; // r8d
  unsigned __int64 nn; // rcx
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rsi
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  _QWORD *v287; // rsi
  void *v288; // r15
  HANDLE v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  HANDLE v294; // rax
  void *v295; // rsi
  HANDLE v296; // rax
  int v297; // r14d
  int v298; // edx
  void *v299; // r10
  void *v300; // r11
  __int64 v301; // rdx
  int v302; // edx
  size_t v303; // rdx
  const void *v304; // rcx
  void *v305; // rcx
  void *v306; // r11
  void *v307; // r10
  void *v308; // r11
  LPVOID v309; // r10
  int *v310; // r10
  SIZE_T v311; // r11
  int v312; // edx
  unsigned __int64 v313; // r10
  void *v314; // rsi
  HANDLE v315; // rax
  unsigned int v316; // eax
  int v317; // edx
  size_t v318; // rcx
  int v319; // r10d
  int *v320; // r14
  unsigned int v321; // r12d
  int i1; // r10d
  unsigned int v323; // r11d
  int v324; // r10d
  int v325; // r10d
  void **v326; // rdx
  char *v327; // rax
  size_t v328; // rcx
  unsigned int v329; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r10d
  int *v333; // rdx
  size_t v334; // rcx
  int v335; // r12d
  int v336; // eax
  __int64 v337; // rdx
  unsigned int v338; // r11d
  unsigned int v339; // r10d
  size_t v340; // rcx
  unsigned int v341; // r10d
  unsigned int *v342; // rcx
  int v343; // r10d
  int v344; // r10d
  _DWORD *v345; // rdx
  size_t v346; // rcx
  unsigned int v347; // r10d
  unsigned int *v348; // rcx
  size_t v349; // r11
  int v350; // r10d
  int v351; // r10d
  int *v352; // rcx
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  void *v357; // r15
  _DWORD *v358; // r13
  HANDLE v359; // rax
  _OWORD *v360; // rax
  _OWORD *v361; // r12
  void *v362; // rsi
  HANDLE v363; // rax
  _QWORD *v364; // rax
  _QWORD *v365; // r13
  int v366; // ecx
  int v367; // eax
  int v368; // r10d
  int v369; // eax
  int v370; // r10d
  int v371; // eax
  int v372; // r10d
  unsigned int v373; // esi
  HANDLE v374; // rax
  LPVOID v375; // rax
  int v376; // r10d
  _DWORD *v377; // r11
  _DWORD *v378; // rax
  unsigned int v379; // eax
  int *v380; // rsi
  unsigned int v381; // r11d
  int v382; // r10d
  void *v383; // rbx
  HANDLE v384; // rax
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  int v388; // edx
  int v389; // r10d
  _OWORD *v390; // rax
  unsigned int v391; // ecx
  int *v392; // r11
  unsigned int v393; // eax
  int v394; // r10d
  int v395; // edx
  unsigned __int64 v396; // r11
  int v397; // r10d
  _DWORD *v398; // r11
  _QWORD *v399; // rax
  unsigned int v400; // ecx
  int *v401; // r11
  unsigned int v402; // eax
  int v403; // r10d
  int v404; // edx
  unsigned __int64 v405; // r11
  int v406; // r10d
  _DWORD *v407; // r11
  char **v408; // rax
  char *v409; // rcx
  unsigned int v410; // ecx
  unsigned int v411; // r10d
  unsigned int v412; // r15d
  unsigned __int8 *v413; // rsi
  int v414; // ecx
  unsigned int v415; // r10d
  unsigned int v416; // eax
  unsigned int v417; // esi
  HANDLE v418; // rax
  _DWORD *v419; // rax
  __int64 v420; // rdx
  void *v421; // rcx
  __int64 v422; // r10
  HANDLE v423; // rax
  unsigned int *v424; // r13
  unsigned int *v425; // r15
  int v426; // ecx
  unsigned __int64 v427; // r8
  unsigned __int8 v428; // al
  unsigned __int8 *v429; // r11
  unsigned int v430; // r10d
  unsigned int v431; // r9d
  unsigned int v432; // edi
  int v433; // r8d
  int v434; // ecx
  unsigned int v435; // r8d
  unsigned int v436; // r9d
  unsigned int v437; // ecx
  _BYTE *v438; // rdi
  unsigned int v439; // ebx
  char v440; // r12
  unsigned int v441; // r9d
  unsigned __int64 v442; // rdx
  _BYTE *v443; // r12
  char *v444; // rdi
  unsigned int v445; // r15d
  unsigned int v446; // r13d
  int v447; // r14d
  int v448; // esi
  int v449; // r11d
  int v450; // r8d
  int v451; // r10d
  int v452; // r8d
  int v453; // r10d
  int v454; // r9d
  int v455; // r8d
  int v456; // r10d
  unsigned int v457; // edx
  int v458; // r9d
  int v459; // ecx
  int v460; // edx
  int v461; // r8d
  int v462; // r9d
  int v463; // edx
  unsigned int v464; // r8d
  unsigned int v465; // r9d
  int v466; // edx
  int v467; // r8d
  int v468; // r9d
  int v469; // edx
  int v470; // r8d
  int v471; // r9d
  int v472; // edx
  int v473; // r8d
  unsigned int v474; // r9d
  int v475; // edx
  HANDLE v476; // rax
  _QWORD *v477; // rbx
  _QWORD *v478; // rbx
  HANDLE v479; // rax
  HANDLE v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  int v484; // eax
  int v485; // edx
  int v486; // ebx
  int v487; // r10d
  int v488; // r10d
  unsigned int v489; // ebx
  HANDLE v490; // rax
  void *v491; // rcx
  int v492; // edi
  HANDLE v493; // rax
  void *v494; // rax
  HANDLE v495; // rax
  _OWORD *v496; // rax
  HANDLE v497; // rax
  _QWORD *v498; // rax
  char *v499; // rax
  HANDLE v500; // rax
  HANDLE v501; // rax
  HANDLE v502; // rax
  HANDLE v503; // rax
  unsigned int *v504; // rax
  LPVOID v505; // rcx
  LPVOID v506; // rcx
  HANDLE v507; // rax
  int v508; // ebx
  int v509; // eax
  int v510; // r10d
  int v511; // eax
  unsigned __int64 v512; // rax
  HANDLE v513; // rax
  void *v514; // rbx
  HANDLE v515; // rax
  void *v516; // rbx
  HANDLE v517; // rax
  void *v518; // rbx
  HANDLE v519; // rax
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  HANDLE v523; // rax
  _QWORD *v524; // rbx
  void *v525; // rsi
  HANDLE v526; // rax
  void *v527; // rsi
  HANDLE v528; // rax
  void *v529; // rsi
  HANDLE v530; // rax
  HANDLE v531; // rax
  void *v532; // rbx
  HANDLE v533; // rax
  __int64 v534; // rdx
  unsigned int v535; // r10d
  unsigned int v536; // r11d
  int *v537; // rcx
  void *v538; // r11
  _DWORD *v539; // rcx
  int v540; // eax
  unsigned int v541; // ebx
  HANDLE v542; // rax
  unsigned int v543; // r10d
  unsigned int v544; // ebx
  unsigned int v545; // r11d
  unsigned int *v546; // rcx
  unsigned int j; // r11d
  unsigned int v548; // ebx
  int v549; // r10d
  int v550; // r11d
  int v551; // r10d
  int LastError; // eax
  bool v553; // sf
  FARPROC ProcAddress; // rax
  unsigned int v555; // r10d
  int v556; // eax
  int v557; // edx
  unsigned int *v558; // rcx
  int v559; // r10d
  SIZE_T v560; // rbx
  int v561; // edx
  int v562; // r10d
  int v563; // edx
  int v564; // r10d
  SIZE_T v565; // r11
  int v566; // edx
  int v567; // r10d
  int v568; // edx
  int v569; // r10d
  unsigned int v570; // r11d
  int v571; // r10d
  int v572; // r11d
  HANDLE v573; // rax
  _DWORD *v574; // rax
  unsigned int *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rcx
  HANDLE v578; // rax
  void *v579; // rcx
  SIZE_T v580; // rcx
  HANDLE v581; // rax
  void *v582; // rcx
  _QWORD *v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  DirectUI *v588; // r11
  size_t v589; // r10
  unsigned __int8 v590; // al
  unsigned __int8 *v591; // r8
  size_t v592; // rdx
  int v593; // ecx
  unsigned int v594; // edi
  unsigned int v595; // r10d
  int v596; // r9d
  char v597; // r12
  _BYTE *v598; // rcx
  unsigned int v599; // r8d
  unsigned int v600; // r9d
  int v601; // ebx
  int v602; // edi
  int v603; // r12d
  char v604; // al
  int v605; // r9d
  int v606; // r14d
  size_t v607; // r12
  int v608; // r10d
  _BYTE *v609; // r13
  unsigned int v610; // r15d
  unsigned int v611; // r11d
  unsigned __int8 *v612; // rax
  int v613; // ecx
  int v614; // esi
  int v615; // ebx
  int v616; // esi
  int v617; // edx
  int v618; // ebx
  unsigned int v619; // r8d
  int v620; // r9d
  unsigned int v621; // edx
  int v622; // r8d
  int v623; // r9d
  unsigned int v624; // edx
  int v625; // r8d
  int v626; // r10d
  int v627; // r11d
  unsigned int v628; // r9d
  int v629; // r8d
  unsigned int v630; // r9d
  int v631; // r10d
  int v632; // r11d
  int v633; // edx
  int v634; // r8d
  unsigned int v635; // r9d
  int v636; // edx
  int v637; // r10d
  int v638; // r8d
  int v639; // ecx
  unsigned int v640; // edi
  size_t k; // rcx
  int v642; // eax
  int v643; // edx
  void *v644; // r10
  _DWORD *v645; // r11
  __int64 v646; // rdx
  int v647; // edx
  size_t v648; // rdx
  __int64 v649; // r8
  int *v650; // rdi
  void *v651; // r11
  void *v652; // r10
  SIZE_T v653; // r11
  __int64 v654; // r10
  unsigned int v655; // r10d
  unsigned __int64 v656; // r11
  int v657; // edx
  void *v658; // rbx
  HANDLE v659; // rax
  unsigned int v660; // ecx
  unsigned int *v661; // rcx
  unsigned int v662; // r11d
  unsigned int v663; // ebx
  int v664; // r11d
  int v665; // edx
  int v666; // r8d
  SIZE_T v668; // [rsp+30h] [rbp-D0h] BYREF
  int dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwBytes_4; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v671; // [rsp+40h] [rbp-C0h] BYREF
  size_t i2; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v673; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v674; // [rsp+58h] [rbp-A8h]
  LPVOID v675; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v676; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v677; // [rsp+70h] [rbp-90h]
  unsigned int v678; // [rsp+78h] [rbp-88h]
  LPVOID v679; // [rsp+80h] [rbp-80h]
  void *v680; // [rsp+88h] [rbp-78h] BYREF
  char *v681; // [rsp+90h] [rbp-70h]
  _DWORD *v682; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v683; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v685; // [rsp+B0h] [rbp-50h]
  void *Src[2]; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T i; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v688; // [rsp+D0h] [rbp-30h]
  LPVOID v689; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v690; // [rsp+E0h] [rbp-20h]
  unsigned int v691; // [rsp+E8h] [rbp-18h] BYREF
  size_t v692[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v693; // [rsp+100h] [rbp+0h] BYREF
  _DWORD *v694; // [rsp+108h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T v696; // [rsp+118h] [rbp+18h] BYREF
  _OWORD *v697; // [rsp+120h] [rbp+20h] BYREF
  int v698; // [rsp+128h] [rbp+28h]
  unsigned int v699; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v700; // [rsp+130h] [rbp+30h] BYREF
  SIZE_T Size; // [rsp+138h] [rbp+38h]
  unsigned __int64 v702; // [rsp+140h] [rbp+40h]
  int v703; // [rsp+148h] [rbp+48h]
  LPVOID v704; // [rsp+150h] [rbp+50h] BYREF
  _OWORD *v705; // [rsp+158h] [rbp+58h]
  unsigned int v706; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v707; // [rsp+164h] [rbp+64h] BYREF
  int v708; // [rsp+168h] [rbp+68h]
  STRSAFE_PCNZWCH psz; // [rsp+170h] [rbp+70h]
  int v710; // [rsp+178h] [rbp+78h] BYREF
  int v711; // [rsp+17Ch] [rbp+7Ch] BYREF
  int *v712; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v714; // [rsp+190h] [rbp+90h]
  bool *v715; // [rsp+198h] [rbp+98h]
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v717; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v718; // [rsp+1B8h] [rbp+B8h]
  __int128 v719; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v720; // [rsp+1D8h] [rbp+D8h]

  v2 = 0;
  v715 = a2;
  psz = a1;
  v3 = a2;
  v708 = 0;
  v4 = (int)a1;
  v712 = 0LL;
  v5 = 1;
  if ( a1 )
  {
    v7 = 0;
    LODWORD(v705) = 0;
    v704 = 0LL;
    v8 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v704, v8);
    v714 = v704;
    if ( !v704 )
    {
      v14 = -2147024882;
      goto LABEL_857;
    }
    v9 = 0LL;
    v698 = 0;
    v10 = 0LL;
    v703 = 0;
    v680 = 0LL;
    *(_OWORD *)Src = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v691 = -1;
    v693 = v12;
    v13 = v12;
    if ( !v12 )
      goto LABEL_5;
    *v12 = xmmword_180724110;
    v12[1] = xmmword_180724120;
    v12[2] = xmmword_180724130;
    v12[3] = xmmword_180724140;
    v12[4] = xmmword_180724150;
    v12[5] = xmmword_180724160;
    v12[6] = xmmword_180724170;
    v12[7] = xmmword_180724180;
    v12[8] = xmmword_180724190;
    v12[9] = xmmword_1807241A0;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    if ( !v16 )
    {
LABEL_5:
      v14 = -1073741801;
LABEL_6:
      LODWORD(v668) = v14;
      goto LABEL_487;
    }
    v9 = v16;
    *v16 = qword_180724108;
    v689 = v16;
    i = __rdtsc();
    dwBytes = 0;
    HIDWORD(v668) = 0;
    LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v17 = RtlUIntAdd(0, SHIDWORD(v668), &dwBytes);
    v14 = v17 | 0x10000000;
    LODWORD(v668) = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_487;
    HIDWORD(v668) = v18;
    LODWORD(v668) = RtlUIntAdd(v18 + 4, 160, (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v19 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
    v14 = v19 | 0x10000000;
    LODWORD(v668) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_487;
    HIDWORD(v668) = v20;
    LODWORD(v668) = RtlUIntAdd(v20 + 4, v20 + 8, (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v21 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
    v14 = v21 | 0x10000000;
    LODWORD(v668) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_487;
    HIDWORD(v668) = v22;
    LODWORD(v668) = RtlUIntAdd(v22 + 4, v22 + 8, (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v23 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
    v14 = v23 | 0x10000000;
    LODWORD(v668) = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_487;
    pcchLength = v25;
    if ( StringCchLengthW(psz, v24, &pcchLength) < 0 )
    {
      v14 = -1073741762;
      goto LABEL_6;
    }
    HIDWORD(v668) = 0;
    LODWORD(v668) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v26 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
    v14 = v26 | 0x10000000;
    LODWORD(v668) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_487;
    HIDWORD(v668) = v27;
    LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_487;
    v28 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
    v14 = v28 | 0x10000000;
    LODWORD(v668) = v28 | 0x10000000;
    if ( v28 < 0
      || (HIDWORD(v668) = v29,
          LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1),
          v14 = v668,
          (v668 & 0x80000000) != 0LL)
      || (v30 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes),
          v14 = v30 | 0x10000000,
          LODWORD(v668) = v30 | 0x10000000,
          v30 < 0) )
    {
LABEL_487:
      Src[0] = 0LL;
      v681 = (char *)Src[1];
      if ( Src[1] )
      {
        v353 = GetProcessHeap();
        HeapFree(v353, 0, v681);
        Src[1] = 0LL;
      }
      if ( v10 )
      {
        v354 = GetProcessHeap();
        HeapFree(v354, 0, v10);
      }
      if ( v13 )
      {
        v355 = GetProcessHeap();
        HeapFree(v355, 0, v13);
      }
      if ( v9 )
      {
        v356 = GetProcessHeap();
        HeapFree(v356, 0, v9);
      }
      if ( v14 < 0 )
      {
        v7 = (int)v705;
        goto LABEL_856;
      }
      if ( !v703 )
      {
LABEL_525:
        v5 = 1;
        v7 = v698;
        v712 = (int *)v714;
        v704 = 0LL;
LABEL_856:
        v3 = v715;
        v4 = (int)psz;
LABEL_857:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v704);
        if ( v14 >= 0 )
        {
          if ( v7 == 4 )
          {
            v6 = 0;
            v2 = *v712;
            goto LABEL_871;
          }
        }
        else
        {
          switch ( v14 )
          {
            case -805306316:
              v6 = -1073418222;
LABEL_866:
              v2 = v708;
              goto LABEL_871;
            case -805306139:
            case -1073425151:
              v6 = -1073418201;
              goto LABEL_866;
            case -805306306:
              v6 = -1073418200;
              goto LABEL_866;
          }
          if ( v14 != -2147024774 )
          {
            v6 = v14;
            goto LABEL_866;
          }
        }
        v6 = -1073418210;
        goto LABEL_866;
      }
      v357 = 0LL;
      v358 = 0LL;
      v673 = 0LL;
      *(_OWORD *)v692 = 0LL;
      v359 = GetProcessHeap();
      v360 = HeapAlloc(v359, 8u, 0xA0uLL);
      v705 = v360;
      v361 = v360;
      if ( !v360 )
      {
        v362 = 0LL;
LABEL_517:
        v383 = (void *)v692[1];
        v692[0] = 0LL;
        if ( v692[1] )
        {
          v384 = GetProcessHeap();
          HeapFree(v384, 0, v383);
          v692[1] = 0LL;
        }
        if ( v358 )
        {
          v385 = GetProcessHeap();
          HeapFree(v385, 0, v358);
        }
        if ( v362 )
        {
          v386 = GetProcessHeap();
          HeapFree(v386, 0, v362);
        }
        if ( v357 )
        {
          v387 = GetProcessHeap();
          HeapFree(v387, 0, v357);
        }
        goto LABEL_525;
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
      v363 = GetProcessHeap();
      v364 = HeapAlloc(v363, 8u, 8uLL);
      v688 = v364;
      v365 = v364;
      if ( !v364 )
      {
LABEL_515:
        v362 = v361;
LABEL_516:
        v358 = v673;
        goto LABEL_517;
      }
      *v364 = qword_180724108;
      v681 = (char *)__rdtsc();
      HIDWORD(v668) = 0;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v668 + 1) < 0 )
        goto LABEL_514;
      if ( (int)RtlUIntAdd(0, SHIDWORD(v668), (int *)&dwBytes_4) < 0 )
        goto LABEL_514;
      HIDWORD(v668) = v366;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v668 + 1) < 0 )
        goto LABEL_514;
      v367 = RtlUIntAdd(dwBytes_4, SHIDWORD(v668), (int *)&dwBytes_4);
      if ( (v368 | v367) < 0 )
        goto LABEL_514;
      HIDWORD(v668) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v668 + 1) < 0 )
        goto LABEL_514;
      v369 = RtlUIntAdd(dwBytes_4, SHIDWORD(v668), (int *)&dwBytes_4);
      if ( (v370 | v369) < 0 )
        goto LABEL_514;
      HIDWORD(v668) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v668 + 1) < 0 )
        goto LABEL_514;
      v371 = RtlUIntAdd(dwBytes_4, SHIDWORD(v668), (int *)&dwBytes_4);
      if ( (v372 | v371) < 0 )
        goto LABEL_514;
      HIDWORD(v692[0]) = dwBytes_4;
      v373 = dwBytes_4;
      v374 = GetProcessHeap();
      v375 = HeapAlloc(v374, 8u, v373);
      if ( !v375 )
        goto LABEL_514;
      v692[1] = (size_t)v375;
      LODWORD(v694) = 0;
      v693 = 0LL;
      LODWORD(v692[0]) = 0;
      i = (SIZE_T)v375;
      v671 = 0;
      if ( (int)RtlULongLongAdd((unsigned __int64)v375, 4LL, (__int64 *)&v694) < 0
        || (unsigned __int64)(v377 + 2) > v692[1] + HIDWORD(v692[0]) )
      {
        goto LABEL_514;
      }
      v378 = v694;
      *v377 = 4;
      *v378 = 4;
      v379 = 0;
      v380 = (int *)v692[1];
      v381 = v376 + LODWORD(v692[0]);
      LODWORD(v697) = 0;
      LODWORD(v692[0]) += v376;
      v696 = 0LL;
      v693 = (void *)v692[1];
      if ( v692[1] )
      {
        for ( i = v692[1]; ; v693 = (void *)i )
        {
          v671 = v379;
          if ( v379 >= v381 )
            break;
          v388 = *v380;
          HIDWORD(v668) = 0;
          v357 = v365;
          v362 = v361;
          if ( (int)RtlUIntAdd(4u, v388, (int *)&v668 + 1) < 0
            || (int)RtlULongLongAdd((unsigned __int64)v693, HIDWORD(v668), (__int64 *)&i) < 0 )
          {
            goto LABEL_516;
          }
          v380 = (int *)i;
          v379 = v389 + v671;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v380, 4LL, (__int64 *)&v697) < 0
          || (unsigned __int64)(v380 + 41) > v692[1] + HIDWORD(v692[0]) )
        {
          goto LABEL_514;
        }
        v390 = v697;
        *v380 = 160;
        *v390 = *v361;
        v390[1] = v361[1];
        v390[2] = v361[2];
        v390[3] = v361[3];
        v390[4] = v361[4];
        v390[5] = v361[5];
        v390[6] = v361[6];
        v390[7] = v361[7];
        v390[8] = v361[8];
        v390[9] = v361[9];
      }
      else
      {
        HIDWORD(v668) = 0;
        if ( (int)RtlUIntAdd(4u, 160, (int *)&v668 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v692[0]), SHIDWORD(v668), (int *)v692 + 1) < 0 )
        {
          goto LABEL_514;
        }
      }
      v391 = 0;
      v392 = (int *)v692[1];
      v393 = v382 + LODWORD(v692[0]);
      LODWORD(v694) = 0;
      LODWORD(v692[0]) += v382;
      v693 = 0LL;
      if ( v692[1] )
      {
        i = v692[1];
        while ( 1 )
        {
          v671 = v391;
          if ( v391 >= v393 )
            break;
          v395 = *v392;
          HIDWORD(v668) = 0;
          v357 = v365;
          v362 = v361;
          if ( (int)RtlUIntAdd(4u, v395, (int *)&v668 + 1) < 0
            || (int)RtlULongLongAdd(v396, HIDWORD(v668), (__int64 *)&i) < 0 )
          {
            goto LABEL_516;
          }
          v392 = (int *)i;
          v391 = v397 + v671;
          v393 = v692[0];
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v392, 4LL, (__int64 *)&v694) < 0
          || (unsigned __int64)(v398 + 3) > v692[1] + HIDWORD(v692[0]) )
        {
          goto LABEL_514;
        }
        v399 = v694;
        *v398 = 8;
        *v399 = *v365;
      }
      else
      {
        HIDWORD(v668) = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&v668 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v692[0]), SHIDWORD(v668), (int *)v692 + 1) < 0 )
        {
          goto LABEL_514;
        }
      }
      v400 = 0;
      v401 = (int *)v692[1];
      v402 = v394 + LODWORD(v692[0]);
      LODWORD(v694) = 0;
      LODWORD(v692[0]) += v394;
      v693 = 0LL;
      if ( v692[1] )
      {
        i = v692[1];
        while ( 1 )
        {
          v671 = v400;
          if ( v400 >= v402 )
            break;
          v404 = *v401;
          HIDWORD(v668) = 0;
          v357 = v365;
          v362 = v361;
          if ( (int)RtlUIntAdd(4u, v404, (int *)&v668 + 1) < 0
            || (int)RtlULongLongAdd(v405, HIDWORD(v668), (__int64 *)&i) < 0 )
          {
            goto LABEL_516;
          }
          v401 = (int *)i;
          v400 = v406 + v671;
          v402 = v692[0];
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v401, 4LL, (__int64 *)&v694) < 0
          || (unsigned __int64)(v407 + 3) > v692[1] + HIDWORD(v692[0]) )
        {
          goto LABEL_514;
        }
        v408 = (char **)v694;
        v409 = v681;
        *v407 = 8;
        *v408 = v409;
      }
      else
      {
        HIDWORD(v668) = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&v668 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v692[0]), SHIDWORD(v668), (int *)v692 + 1) < 0 )
        {
          goto LABEL_514;
        }
      }
      LODWORD(v692[0]) += v403;
      HIDWORD(v668) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v668 + 1) >= 0 )
      {
        v671 = HIDWORD(v668);
        HIDWORD(v668) = 0;
        if ( (int)RtlUIntAdd(v410, 8, (int *)&v668 + 1) >= 0 && (int)RtlUIntAdd(v411, SHIDWORD(v668), (int *)&v671) >= 0 )
        {
          v412 = v671;
          v413 = 0LL;
          i2 = 0LL;
          dwBytes = v671;
          v681 = (char *)__rdtsc();
          v699 = 8;
          v671 = 0;
          v414 = RtlUIntAdd(8u, SHIDWORD(v692[0]), (int *)&v699);
          if ( v414 < 0 )
          {
            dwBytes = v412;
            goto LABEL_569;
          }
          v416 = (v699 + 7) & 0xFFFFFFF8;
          if ( v416 >= v699 )
          {
            v699 = (v699 + 7) & 0xFFFFFFF8;
            v417 = v416;
            v418 = GetProcessHeap();
            v419 = HeapAlloc(v418, 8u, v417);
            i = (SIZE_T)v419;
            if ( v419 )
            {
              v680 = v419;
              *v419 = v692[0];
              HIDWORD(v668) = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v680);
              if ( (v668 & 0x8000000000000000uLL) != 0LL
                || (v421 = v680,
                    *(_DWORD *)v680 = HIDWORD(v692[0]),
                    HIDWORD(v668) = RtlULongLongAdd((unsigned __int64)v421, v420, (__int64 *)&v680),
                    (v668 & 0x8000000000000000uLL) != 0LL) )
              {
                dwBytes = v412;
                v423 = GetProcessHeap();
                HeapFree(v423, 0, (LPVOID)i);
                v413 = (unsigned __int8 *)i2;
                v414 = HIDWORD(v668);
                v415 = i2;
              }
              else
              {
                *(_QWORD *)(v699 + v422 - 8) = v681;
                memcpy_0(v680, (const void *)v692[1], HIDWORD(v692[0]));
                v413 = (unsigned __int8 *)i;
                v415 = v699;
                v414 = HIDWORD(v668);
                i2 = i;
                v671 = v699;
              }
LABEL_569:
              HIDWORD(v668) = 0;
              v424 = 0LL;
              v679 = 0LL;
              v425 = 0LL;
              v677 = 0LL;
              v426 = v414 | 0x10000000;
              v675 = 0LL;
              v689 = 0LL;
              if ( v426 < 0 )
              {
LABEL_644:
                v492 = v426;
                goto LABEL_645;
              }
              if ( !v413 )
              {
                v357 = v688;
                goto LABEL_515;
              }
              if ( !v415 || (v702 = v415, Size = v415 + 8LL, (v704 = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
              {
                v492 = -805306367;
                goto LABEL_646;
              }
              v427 = 0LL;
              v428 = 0;
              v680 = 0LL;
              v674 = 0;
              if ( v671 )
              {
                do
                  v428 ^= v413[v427++];
                while ( v427 < v702 );
                v674 = v428;
              }
              v683 = (LPVOID)0xC81ECB17B1B54A58LL;
              v429 = v413;
              v690 = v413;
              pcchLength = (size_t)v704;
              v430 = v702 & 7;
              if ( (v702 & 7) != 0 )
              {
                v431 = 0;
                v671 = 0;
                v676 = 0;
                v432 = 0;
                do
                {
                  v433 = *v429++;
                  v676 = 8 * v431;
                  if ( v431 >= 4 )
                  {
                    v434 = (v433 << (56 - v676)) | v671;
                    v671 = v434;
                  }
                  else
                  {
                    v434 = v671;
                    v432 |= v433 << (24 - v676);
                  }
                  ++v431;
                }
                while ( (int)v431 < (int)v430 );
                v676 = v432;
                v690 = v429;
                v678 = 0;
                v435 = v432 ^ 0xB17A307A;
                v436 = v434 ^ 0x42F6B18D;
                v437 = v432 ^ 0xB17A307A;
                if ( (v702 & 7) != 0 )
                {
                  v438 = (_BYTE *)pcchLength;
                  v439 = v436;
                  do
                  {
                    v681 = v438 + 1;
                    if ( v678 >= 4 )
                    {
                      v439 = __ROR4__(v439, 24);
                      v440 = v439;
                    }
                    else
                    {
                      v437 = __ROR4__(v437, 24);
                      v440 = v437;
                    }
                    ++v678;
                    *v438 = v440;
                    v438 = v681;
                  }
                  while ( (int)v678 < (int)v430 );
                  pcchLength = (size_t)v681;
                  v361 = v705;
                }
                if ( v430 <= 4 )
                {
                  v441 = 0;
                  if ( v430 < 4 )
                    v435 = v435 >> (32 - 8 * v430) << (32 - 8 * v430);
                }
                else
                {
                  v441 = v436 >> (64 - 8 * v430) << (64 - 8 * v430);
                }
              }
              else
              {
                v435 = 0;
                v441 = -1;
                v676 = 0;
                v671 = 0;
              }
              v442 = v702;
              v681 = (char *)(v702 >> 3);
              if ( v702 >> 3 )
              {
                v443 = (_BYTE *)pcchLength;
                v444 = v681;
                v445 = v671;
                v446 = v676;
                v447 = WORD2(v683);
                dwBytes_4 = WORD1(v683);
                v678 = HIWORD(v683);
                do
                {
                  v448 = v429[3] | ((v429[2] | (((*v429 << 8) | v429[1]) << 8)) << 8);
                  v449 = v690[7] | ((v690[6] | ((v690[5] | (v429[4] << 8)) << 8)) << 8);
                  v690 += 8;
                  v450 = v435 ^ v448 ^ ((v441 ^ v449) - 19032);
                  v451 = __ROR4__(v450, 15);
                  v452 = HIDWORD(v683) ^ v450;
                  v453 = v441 ^ v449 ^ (__ROR4__(v452, 7) + WORD1(v683) * v451);
                  v454 = v452 ^ (v447 * __ROR4__(v453 - 1313519016, 9) - __ROR4__(v453, 10));
                  v455 = v453 ^ (__ROR4__(v454, 27) + HIWORD(v683) * __ROR4__(v447 ^ v454, 28));
                  v456 = HIDWORD(v683);
                  v457 = v454 ^ (HIDWORD(v683) - (v455 ^ 0xB1B54A58));
                  v458 = v455 ^ (WORD1(v683) * (v457 - 19032) - (v457 >> 6));
                  v459 = v457 ^ (19032 * (v447 ^ __ROR4__(v458, 15)));
                  v460 = v458 ^ (v447 * (HIWORD(v683) + __ROR4__(~v459, 3)));
                  v461 = v459 ^ (v460 - 19032 - HIDWORD(v683));
                  v462 = v460 ^ (dwBytes_4 * (v678 ^ v461)) ^ __ROR4__(v461, 10);
                  v463 = v461 ^ __ROR4__(v462, 3) ^ (v447 * __ROR4__(v462 ^ 0x4A58, 26));
                  v464 = v462 ^ (19032 * (__ROR4__(v463, 15) - HIWORD(v683)));
                  v465 = v463 ^ ((v464 ^ (v464 >> 14)) >> 1) ^ (19032 * (v678 ^ v464)) ^ (19032
                                                                                        * __ROR4__(v464 - v447, 29));
                  v466 = v464 ^ (WORD1(v683) * (v465 - v447) - (v465 >> 13));
                  v467 = v465 ^ __ROR4__(v466, 11) ^ (v447 * __ROR4__(-1313519016 - v466, 9));
                  v468 = v466 ^ (v467 + 1313519016 - HIWORD(v683));
                  v469 = v467 ^ (19032 * (dwBytes_4 ^ v468) - __ROR4__(v468, 7));
                  v470 = v468 ^ (WORD1(v683) * __ROR4__(HIWORD(v683) ^ v469, 28) - __ROR4__(v469, 16));
                  v471 = v469 ^ (__ROR4__(v470, 4) + v447 * __ROR4__(-1313519016 - v470, 10));
                  v472 = v470 ^ __ROR4__(v471, 9) ^ (HIWORD(v683) * __ROR4__(v471 + 1313519016, 4));
                  v473 = v471 ^ (19032 * __ROR4__(HIDWORD(v683) ^ v472, 24) - __ROR4__(v472, 30));
                  v474 = v472 ^ (WORD1(v683) * __ROR4__(HIDWORD(v683) - v473, 11) - __ROR4__(v473, 12));
                  v475 = v473 ^ (v474 >> 8) ^ (v447 * (WORD1(v683) ^ v474));
                  v435 = v446 ^ v475;
                  v443[3] = v446 ^ v475;
                  v441 = v456 ^ v445 ^ v475 ^ v474 ^ 0xB1B54A58;
                  LOBYTE(v459) = __ROR4__(v446 ^ v475, 8);
                  v445 = v449;
                  v429 = v690;
                  v446 = v448;
                  v443[7] = v441;
                  v443[2] = v459;
                  v443[6] = __ROR4__(v441, 8);
                  v443[1] = __ROR4__(v435, 16);
                  v443[5] = __ROR4__(v441, 16);
                  *v443 = __ROR4__(v435, 24);
                  v443[4] = __ROR4__(v441, 24);
                  v443 += 8;
                  --v444;
                }
                while ( v444 );
                v425 = (unsigned int *)v675;
                v428 = v674;
                v424 = (unsigned int *)v675;
                v14 = v668;
                v361 = v705;
                v413 = (unsigned __int8 *)i2;
                v442 = v702;
              }
              *(_QWORD *)((char *)v704 + v442) = v428;
              v476 = GetProcessHeap();
              v477 = HeapAlloc(v476, 8u, 0x30uLL);
              if ( !v477 )
              {
                dwBytes_4 = -1073741801;
LABEL_601:
                v478 = v680;
                goto LABEL_602;
              }
              *(_DWORD *)v477 = Size;
              v493 = GetProcessHeap();
              v494 = HeapAlloc(v493, 8u, (unsigned int)Size);
              if ( !v494 )
                goto LABEL_621;
              v477[1] = v494;
              memcpy_0(v494, v704, (unsigned int)Size);
              *((_DWORD *)v477 + 4) = 160;
              v495 = GetProcessHeap();
              v496 = HeapAlloc(v495, 8u, 0xA0uLL);
              if ( !v496 )
                goto LABEL_621;
              v477[3] = v496;
              *v496 = xmmword_1807241B0;
              v496[1] = xmmword_1807241C0;
              v496[2] = xmmword_1807241D0;
              v496[3] = xmmword_1807241E0;
              v496[4] = xmmword_1807241F0;
              v496[5] = xmmword_180724200;
              v496[6] = xmmword_180724210;
              v496[7] = xmmword_180724220;
              v496[8] = xmmword_180724230;
              v496[9] = xmmword_180724240;
              *((_DWORD *)v477 + 8) = 8;
              v497 = GetProcessHeap();
              v498 = HeapAlloc(v497, 8u, 8uLL);
              if ( v498 )
              {
                v477[5] = v498;
                *v498 = qword_180724250;
                dwBytes_4 = 0;
                v504 = (unsigned int *)v477;
              }
              else
              {
LABEL_621:
                v499 = (char *)v477[1];
                dwBytes_4 = -1073741801;
                v681 = v499;
                if ( v499 )
                {
                  v500 = GetProcessHeap();
                  HeapFree(v500, 0, v681);
                  v477[1] = 0LL;
                }
                v681 = (char *)v477[3];
                if ( v681 )
                {
                  v501 = GetProcessHeap();
                  HeapFree(v501, 0, v681);
                  v477[3] = 0LL;
                }
                v681 = (char *)v477[5];
                if ( v681 )
                {
                  v502 = GetProcessHeap();
                  HeapFree(v502, 0, v681);
                  v477[5] = 0LL;
                }
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v477);
                if ( (dwBytes_4 & 0x80000000) != 0 )
                  goto LABEL_601;
                v504 = (unsigned int *)v680;
              }
              v424 = v504;
              v478 = 0LL;
LABEL_602:
              v479 = GetProcessHeap();
              HeapFree(v479, 0, v704);
              if ( v478 )
              {
                v681 = (char *)v478[1];
                if ( v681 )
                {
                  v480 = GetProcessHeap();
                  HeapFree(v480, 0, v681);
                  v478[1] = 0LL;
                }
                v681 = (char *)v478[3];
                if ( v681 )
                {
                  v481 = GetProcessHeap();
                  HeapFree(v481, 0, v681);
                  v478[3] = 0LL;
                }
                v681 = (char *)v478[5];
                if ( v681 )
                {
                  v482 = GetProcessHeap();
                  HeapFree(v482, 0, v681);
                  v478[5] = 0LL;
                }
                v483 = GetProcessHeap();
                HeapFree(v483, 0, v478);
              }
              v484 = dwBytes_4 | 0x10000000;
              if ( (dwBytes_4 & 0x80000000) != 0 )
                goto LABEL_840;
              v485 = *v424;
              v678 = 0;
              dwBytes_4 = 4;
              v486 = RtlUIntAdd(4u, v485, (int *)&dwBytes_4);
              if ( v486 >= 0 )
              {
                v486 = RtlUIntAdd(dwBytes_4, v487, (int *)&dwBytes_4);
                if ( v486 >= 0 )
                {
                  v486 = RtlUIntAdd(dwBytes_4, v424[4], (int *)&dwBytes_4);
                  if ( v486 >= 0 )
                  {
                    v486 = RtlUIntAdd(dwBytes_4, v488, (int *)&dwBytes_4);
                    if ( v486 >= 0 )
                    {
                      v486 = RtlUIntAdd(dwBytes_4, v424[8], (int *)&dwBytes_4);
                      if ( v486 >= 0 )
                      {
                        v489 = dwBytes_4;
                        v490 = GetProcessHeap();
                        i = (SIZE_T)HeapAlloc(v490, 8u, v489);
                        v491 = (void *)i;
                        if ( !i )
                        {
LABEL_617:
                          v492 = -805306345;
                          goto LABEL_645;
                        }
                        *(_DWORD *)i = *v424;
                        v675 = v491;
                        v486 = RtlULongLongAdd((unsigned __int64)v491, 4LL, (__int64 *)&v675);
                        if ( v486 < 0 )
                          goto LABEL_638;
                        memcpy_0(v675, *((const void **)v424 + 1), *v424);
                        v486 = RtlULongLongAdd((unsigned __int64)v675, *v424, (__int64 *)&v675);
                        if ( v486 < 0 )
                          goto LABEL_638;
                        v505 = v675;
                        *(_DWORD *)v675 = v424[4];
                        v486 = RtlULongLongAdd((unsigned __int64)v505, 4LL, (__int64 *)&v675);
                        if ( v486 < 0
                          || (memcpy_0(v675, *((const void **)v424 + 3), v424[4]),
                              v486 = RtlULongLongAdd((unsigned __int64)v675, v424[4], (__int64 *)&v675),
                              v486 < 0)
                          || (v506 = v675,
                              *(_DWORD *)v675 = v424[8],
                              v486 = RtlULongLongAdd((unsigned __int64)v506, 4LL, (__int64 *)&v675),
                              v486 < 0)
                          || (memcpy_0(v675, *((const void **)v424 + 5), v424[8]),
                              v486 = RtlULongLongAdd((unsigned __int64)v675, v424[8], (__int64 *)&v675),
                              v486 < 0) )
                        {
LABEL_638:
                          v507 = GetProcessHeap();
                          HeapFree(v507, 0, (LPVOID)i);
                        }
                        else
                        {
                          v677 = (LPVOID)i;
                          v678 = dwBytes_4;
                        }
                      }
                    }
                  }
                }
              }
              v508 = v486 | 0x10000000;
              if ( v508 < 0 )
              {
                v492 = v508;
              }
              else
              {
                v706 = 8;
                v509 = RtlUIntAdd(8u, dwBytes, (int *)&v706);
                v511 = v510 | v509;
                if ( v511 < 0 )
                {
LABEL_643:
                  v426 = v511;
                  goto LABEL_644;
                }
                v512 = ((unsigned __int64)v706 + 7) >> 3;
                if ( 8 * (int)v512 < v706 )
                {
                  v511 = -1073741675;
                  goto LABEL_643;
                }
                v711 = 8 * v512;
                v511 = RtlUIntAdd(8 * (int)v512, 8, &v711);
                if ( v511 < 0 )
                  goto LABEL_643;
                v539 = (_DWORD *)v692[1];
                v677 = v538;
                i2 = (size_t)v413;
                v685 = (unsigned __int64)v424;
                if ( !v692[1] )
                  goto LABEL_679;
                v543 = 1;
                v685 = (unsigned __int64)v424;
                i2 = (size_t)v413;
                v677 = v538;
                if ( LODWORD(v692[0]) <= 1 )
                {
                  v540 = -1073741811;
                  goto LABEL_680;
                }
                v544 = 0;
                v680 = (void *)v692[1];
                while ( v544 < v543 )
                {
                  v540 = RtlULongLongAdd((unsigned __int64)v539, 4LL, (__int64 *)&v680);
                  if ( v540 < 0 )
                    goto LABEL_680;
                  v540 = RtlULongLongAdd((unsigned __int64)v680, v545, (__int64 *)&v680);
                  if ( v540 < 0 )
                    goto LABEL_680;
                  v539 = v680;
                  v544 += v543;
                }
                LODWORD(v690) = *v539;
                v540 = RtlULongLongAdd((unsigned __int64)v539, 4LL, (__int64 *)&v680);
                if ( v540 < 0 )
                  goto LABEL_680;
                v546 = (unsigned int *)v692[1];
                if ( !v692[1] || LODWORD(v692[0]) <= 2 )
                {
LABEL_679:
                  v540 = -1073741811;
LABEL_680:
                  v426 = v540;
                  v671 = 0;
                  goto LABEL_644;
                }
                v680 = (void *)v692[1];
                for ( j = 0; j < 2; j = v549 + v550 )
                {
                  v548 = *v546;
                  v540 = RtlULongLongAdd((unsigned __int64)v546, 4LL, (__int64 *)&v680);
                  if ( v540 < 0 )
                    goto LABEL_680;
                  v540 = RtlULongLongAdd((unsigned __int64)v680, v548, (__int64 *)&v680);
                  if ( v540 < 0 )
                    goto LABEL_680;
                  v546 = (unsigned int *)v680;
                }
                v540 = RtlULongLongAdd((unsigned __int64)v546, 4LL, (__int64 *)&v680);
                if ( v540 < 0 )
                  goto LABEL_680;
                dwBytes_4 = 4;
                v426 = RtlUIntAdd(4u, v711, (int *)&dwBytes_4);
                if ( v426 < 0
                  || (v426 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4), v426 < 0)
                  || (v426 = RtlUIntAdd(dwBytes_4, (int)v690, (int *)&dwBytes_4), v426 < 0)
                  || (v426 = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4), v426 < 0)
                  || (v426 = RtlUIntAdd(dwBytes_4, v551, (int *)&dwBytes_4), v426 < 0) )
                {
                  v671 = 0;
                  goto LABEL_644;
                }
                v671 = dwBytes_4;
                if ( dwBytes_4 > 0x400000 )
                {
                  v426 = -2147418113;
                  goto LABEL_644;
                }
                v541 = dwBytes_4;
                v542 = GetProcessHeap();
                v425 = (unsigned int *)HeapAlloc(v542, 8u, v541);
                if ( v425 )
                {
                  hModule = 0LL;
                  v717 = 0LL;
                  v718 = 0LL;
                  if ( !v677 )
                  {
                    dwBytes = -2147024809;
LABEL_842:
                    v492 = dwBytes;
                    goto LABEL_645;
                  }
                  LODWORD(v718) = v678;
                  *(_QWORD *)((char *)&v718 + 4) = v671;
                  *(_QWORD *)&v717 = v677;
                  *((_QWORD *)&v717 + 1) = v425;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    LastError = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v717) | 0x10000000;
                    if ( LastError >= 0 )
                    {
                      v555 = DWORD1(v718);
LABEL_721:
                      dwBytes = 0;
                      v680 = v425;
                      if ( v555 < 4 )
                      {
LABEL_722:
                        v492 = -805306306;
                        goto LABEL_645;
                      }
                      v556 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&v680);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      v556 = RtlUIntAdd(0, v557, &dwBytes);
                      if ( v556 < 0 )
                      {
                        v575 = v558;
                        goto LABEL_766;
                      }
                      v560 = *v425;
                      LODWORD(v690) = v560;
                      if ( v559 - dwBytes < (unsigned int)v560 )
                        goto LABEL_722;
                      v693 = v680;
                      i = v560;
                      v556 = RtlULongLongAdd((unsigned __int64)v680, (unsigned int)v560, (__int64 *)&v680);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      v556 = RtlUIntAdd(dwBytes, v561, &dwBytes);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      if ( (unsigned int)(v562 - dwBytes) < 4 )
                        goto LABEL_722;
                      v671 = *(_DWORD *)v680;
                      v556 = RtlULongLongAdd((unsigned __int64)v680, 4LL, (__int64 *)&v680);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      v556 = RtlUIntAdd(dwBytes, v563, &dwBytes);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      if ( v564 - dwBytes < (unsigned int)v565 )
                        goto LABEL_722;
                      lpMem = v680;
                      v696 = v565;
                      v556 = RtlULongLongAdd((unsigned __int64)v680, (unsigned int)v565, (__int64 *)&v680);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      v556 = RtlUIntAdd(dwBytes, v566, &dwBytes);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      if ( (unsigned int)(v567 - dwBytes) < 4 )
                        goto LABEL_722;
                      LODWORD(v702) = *(_DWORD *)v680;
                      v556 = RtlULongLongAdd((unsigned __int64)v680, 4LL, (__int64 *)&v680);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      v556 = RtlUIntAdd(dwBytes, v568, &dwBytes);
                      if ( v556 < 0 )
                        goto LABEL_765;
                      if ( v569 - dwBytes < v570 )
                        goto LABEL_722;
                      v556 = RtlUIntAdd(dwBytes, v570, &dwBytes);
                      if ( v556 < 0 )
                      {
LABEL_765:
                        v575 = (unsigned int *)v679;
                        goto LABEL_766;
                      }
                      if ( v571 != dwBytes || (unsigned int)v560 + v572 + v671 + 12LL != v571 )
                        goto LABEL_722;
                      v573 = GetProcessHeap();
                      v574 = HeapAlloc(v573, 8u, 0x30uLL);
                      v683 = v574;
                      if ( !v574 )
                        goto LABEL_617;
                      v575 = 0LL;
                      v679 = 0LL;
                      if ( v693 )
                      {
                        *v574 = (_DWORD)v690;
                        v576 = GetProcessHeap();
                        v577 = HeapAlloc(v576, 8u, i);
                        if ( !v577 )
                          goto LABEL_752;
                        *((_QWORD *)v683 + 1) = v577;
                        memcpy_0(v577, v693, i);
                        v574 = v683;
                      }
                      else
                      {
                        *v574 = 0;
                        *((_QWORD *)v574 + 1) = 0LL;
                      }
                      if ( lpMem )
                      {
                        v574[4] = v671;
                        v578 = GetProcessHeap();
                        v579 = HeapAlloc(v578, 8u, v696);
                        if ( !v579 )
                          goto LABEL_752;
                        *((_QWORD *)v683 + 3) = v579;
                        memcpy_0(v579, lpMem, v696);
                        v574 = v683;
                      }
                      else
                      {
                        v574[4] = 0;
                        *((_QWORD *)v574 + 3) = 0LL;
                      }
                      if ( v680 )
                      {
                        v580 = (unsigned int)v702;
                        v574[8] = v702;
                        i = v580;
                        v581 = GetProcessHeap();
                        v582 = HeapAlloc(v581, 8u, i);
                        if ( !v582 )
                        {
LABEL_752:
                          v583 = v683;
                          v671 = -1073741801;
                          v675 = v425;
                          v681 = (char *)*((_QWORD *)v683 + 1);
                          if ( v681 )
                          {
                            v584 = GetProcessHeap();
                            HeapFree(v584, 0, v681);
                            v583 = v683;
                            *((_QWORD *)v683 + 1) = 0LL;
                          }
                          v681 = (char *)v583[3];
                          if ( v681 )
                          {
                            v585 = GetProcessHeap();
                            HeapFree(v585, 0, v681);
                            v583 = v683;
                            *((_QWORD *)v683 + 3) = 0LL;
                          }
                          v681 = (char *)v583[5];
                          if ( v681 )
                          {
                            v586 = GetProcessHeap();
                            HeapFree(v586, 0, v681);
                            *((_QWORD *)v683 + 5) = 0LL;
                          }
                          v587 = GetProcessHeap();
                          HeapFree(v587, 0, v683);
                          v556 = v671;
                          if ( (v671 & 0x80000000) != 0 )
                          {
                            v679 = 0LL;
                            v685 = (unsigned __int64)v424;
                            i2 = (size_t)v413;
LABEL_766:
                            v675 = v425;
LABEL_767:
                            v484 = v556 | 0x10000000;
                            if ( v484 < 0 )
                            {
LABEL_840:
                              v492 = v484;
                              goto LABEL_645;
                            }
                            if ( !v575 || (v696 = *((_QWORD *)v575 + 1)) == 0 || !*v575 )
                            {
                              v492 = -805306355;
LABEL_800:
                              v689 = 0LL;
                              goto LABEL_645;
                            }
                            pcchLength = *v575 - 8LL;
                            v689 = DirectUI::HAlloc((DirectUI *)pcchLength);
                            v588 = (DirectUI *)v689;
                            if ( !v689 )
                            {
LABEL_799:
                              v492 = -805306367;
                              goto LABEL_800;
                            }
                            v589 = pcchLength;
                            v590 = 0;
                            v591 = (unsigned __int8 *)v696;
                            v674 = 0;
                            v680 = (void *)0x7F1137FAB69605ELL;
                            i = v696;
                            v693 = v689;
                            v592 = pcchLength & 7;
                            if ( (pcchLength & 7) != 0 )
                            {
                              v691 = 0;
                              v671 = 0;
                              v676 = 0;
                              v593 = 0;
                              v594 = 0;
                              v595 = 0;
                              do
                              {
                                v596 = *v591;
                                v597 = 8 * v593;
                                ++v591;
                                if ( (unsigned int)v593 >= 4 )
                                  v595 |= v596 << (56 - v597);
                                else
                                  v594 |= v596 << (24 - v597);
                                v593 = v676 + 1;
                                v676 = v593;
                              }
                              while ( v593 < (int)v592 );
                              v361 = v705;
                              v598 = v689;
                              v691 = v595;
                              v589 = pcchLength;
                              v671 = v594;
                              i = (SIZE_T)v591;
                              LODWORD(v690) = 0;
                              v599 = v594 ^ 0x92F65A5;
                              v600 = v691 ^ 0x699A899C;
                              if ( (pcchLength & 7) != 0 )
                              {
                                v601 = (int)v690;
                                v602 = v594 ^ 0x92F65A5;
                                v603 = v691 ^ 0x699A899C;
                                do
                                {
                                  v681 = v598 + 1;
                                  if ( (unsigned int)v601 >= 4 )
                                  {
                                    v603 = __ROR4__(v603, 24);
                                    v604 = v603;
                                  }
                                  else
                                  {
                                    v602 = __ROR4__(v602, 24);
                                    v604 = v602;
                                  }
                                  *v598 = v604;
                                  ++v601;
                                  v598 = v681;
                                }
                                while ( v601 < (int)v592 );
                                v361 = v705;
                                v575 = (unsigned int *)v679;
                                v693 = v681;
                                v590 = v674;
                              }
                              if ( (unsigned int)v592 <= 4 )
                              {
                                v605 = 0;
                                if ( (unsigned int)v592 < 4 )
                                {
                                  v592 = (unsigned int)(8 * v592);
                                  v599 = v599 >> (32 - v592) << (32 - v592);
                                }
                              }
                              else
                              {
                                v592 = (unsigned int)(8 * v592);
                                v605 = v600 >> (64 - v592) << (64 - v592);
                              }
                            }
                            else
                            {
                              v605 = 0;
                              v671 = 0;
                              v599 = 0;
                            }
                            if ( v589 >> 3 )
                            {
                              v606 = HIDWORD(v680);
                              v607 = v589 >> 3;
                              v608 = WORD1(v680);
                              v609 = v693;
                              v610 = v671;
                              v611 = WORD2(v680);
                              dwBytes_4 = 24670;
                              v612 = (unsigned __int8 *)i;
                              v676 = WORD2(v680);
                              do
                              {
                                v613 = *v612;
                                v614 = v612[1];
                                v615 = v612[4];
                                v612 += 8;
                                v616 = *(v612 - 5) | ((*(v612 - 6) | (((v613 << 8) | v614) << 8)) << 8);
                                v617 = v599 ^ v616;
                                v618 = *(v612 - 1) | ((*(v612 - 2) | ((*(v612 - 3) | (v615 << 8)) << 8)) << 8);
                                v619 = v599 ^ v616 ^ v606 ^ v605 ^ v618 ^ 0xAB69605E;
                                v620 = v617 ^ (__ROR4__(v619, 22) + v611 * __ROR4__(v619 + 1419157410, 27));
                                v621 = v619 ^ (v608 * __ROR4__(v620 + v606, 9) - __ROR4__(v620, 30));
                                v622 = v620 ^ (dwBytes_4 * (v621 - v611) - (v621 >> 13));
                                v623 = v621 ^ (HIWORD(v680) * __ROR4__(v608 ^ v622, 26) - __ROR4__(v622, 30));
                                v624 = v622 ^ (v606 - (v623 ^ 0xAB69605E));
                                v625 = v623 ^ (v608 * (v624 ^ v611)) ^ __ROR4__(v624, 6);
                                v626 = v624 ^ (__ROR4__(v625, 30) + dwBytes_4 * __ROR4__(v625 + v606, 15));
                                v627 = v625 ^ (HIWORD(v680) * __ROR4__(v626 + 1419157410, 14) - __ROR4__(v626, 24));
                                v628 = v626 ^ __ROR4__(v627, 10) ^ (v676 * __ROR4__(v627 ^ 0xAB69605E, 12));
                                v629 = v628 ^ (HIWORD(v680)
                                             * (dwBytes_4
                                              + __ROR4__(
                                                  ~(v627 ^ (v628 >> 10) ^ (WORD1(v680) * (HIWORD(v680) ^ v628))),
                                                  5)));
                                v630 = v627 ^ (v628 >> 10) ^ (WORD1(v680) * (HIWORD(v680) ^ v628)) ^ (v629 - HIWORD(v680)) ^ 0xAB69605E;
                                v631 = v629 ^ ((v630 >> 2) + v676 * __ROR4__(v630 ^ HIWORD(v680), 30));
                                v632 = v630 ^ (__ROR4__(v631, 25) + WORD1(v680) * __ROR4__(v631 - v606, 6));
                                v633 = v631 ^ (dwBytes_4 * (v676 ^ v632) + __ROR4__(v632, 9));
                                v634 = v632 ^ (__ROR4__(v633, 25) + HIWORD(v680) * __ROR4__(WORD1(v680) ^ v633, 27));
                                v611 = v676;
                                v635 = v606 ^ v633 ^ v634 ^ 0xAB69605E;
                                v636 = v634 ^ (v676 * (__ROR4__(v635, 3) - WORD1(v680)));
                                v637 = v635 ^ (dwBytes_4 * __ROR4__(v636 - v606, 1) - __ROR4__(v636, 6));
                                v638 = v636 ^ (__ROR4__(v637, 18) + HIWORD(v680) * __ROR4__(v637 - 1419157410, 29));
                                v592 = v637 ^ (v676 * __ROR4__(v638 - 1419157410, 17) - __ROR4__(v638, 14));
                                v608 = WORD1(v680);
                                v639 = v638 ^ ((unsigned int)v592 >> 3) ^ (WORD1(v680) * (v592 ^ dwBytes_4));
                                v605 = v691 ^ v639;
                                v691 = v618;
                                v599 = v610 ^ v592 ^ __ROR4__(v639, 30) ^ (dwBytes_4 * __ROR4__(v606 ^ v639, 28));
                                v610 = v616;
                                v609[3] = v599;
                                v609[7] = v605;
                                v609[2] = __ROR4__(v599, 8);
                                v609[6] = __ROR4__(v605, 8);
                                v609[1] = __ROR4__(v599, 16);
                                v609[5] = __ROR4__(v605, 16);
                                *v609 = __ROR4__(v599, 24);
                                v609[4] = __ROR4__(v605, 24);
                                v609 += 8;
                                --v607;
                              }
                              while ( v607 );
                              v590 = v674;
                              v14 = v668;
                              v425 = (unsigned int *)v675;
                              v361 = v705;
                              v424 = (unsigned int *)v685;
                              v413 = (unsigned __int8 *)i2;
                              v575 = (unsigned int *)v679;
                              v588 = (DirectUI *)v689;
                            }
                            v640 = pcchLength;
                            for ( k = 0LL; k < pcchLength; ++k )
                              v590 ^= *((_BYTE *)v588 + k);
                            if ( v590 != *(_QWORD *)(pcchLength + v696) )
                            {
                              DirectUI::HFree(v588, (void *)v592);
                              goto LABEL_799;
                            }
                            v679 = v575;
                            v691 = 0;
                            i2 = (size_t)v588;
                            if ( (unsigned int)pcchLength < 4 )
                            {
LABEL_802:
                              v642 = -1073741762;
LABEL_839:
                              v484 = v642 | 0x10000000;
                              goto LABEL_840;
                            }
                            v642 = RtlULongLongAdd((unsigned __int64)v588, 4LL, (__int64 *)&i2);
                            if ( v642 >= 0 )
                            {
                              v642 = RtlUIntAdd(0, v643, (int *)&v691);
                              if ( v642 >= 0 )
                              {
                                if ( v640 - v691 < (unsigned int)v646 )
                                  goto LABEL_837;
                                v678 = *(_DWORD *)i2;
                                v642 = RtlULongLongAdd(i2, v646, (__int64 *)&i2);
                                if ( v642 < 0 )
                                  goto LABEL_838;
                                v642 = RtlUIntAdd(v691, v647, (int *)&v691);
                                if ( v642 < 0 )
                                  goto LABEL_838;
                                if ( v640 - v691 < v678 )
                                  goto LABEL_837;
                                v642 = RtlUIntAdd(v691, v678, (int *)&v691);
                                if ( v642 >= 0 )
                                {
                                  v649 = v640;
                                  v650 = (int *)i2;
                                  pcchLength = v648;
                                  if ( (unsigned __int64)v645 + v649 >= i2 + v648
                                    && (unsigned __int64)v645 + v649 - v648 - i2 < 8 )
                                  {
                                    LODWORD(v690) = *v645;
                                    i = 0LL;
                                    v693 = 0LL;
                                    v696 = 0LL;
                                    v671 = 0;
                                    if ( i2 )
                                    {
                                      v642 = RtlULongLongAdd(i2, v648, (__int64 *)&i);
                                      dwBytes = v642;
                                      v689 = v651;
                                      v679 = v575;
                                      v677 = v652;
                                      if ( v642 < 0 )
                                      {
LABEL_833:
                                        v660 = HIDWORD(v668);
LABEL_834:
                                        if ( v642 < 0 || (_DWORD)v690 == v660 )
                                          goto LABEL_839;
                                        goto LABEL_802;
                                      }
                                      v653 = i;
                                      v654 = 4LL;
                                      while ( (unsigned __int64)v650 < v653 )
                                      {
                                        v642 = RtlULongLongAdd((unsigned __int64)v650, v654, (__int64 *)&v693);
                                        if ( v642 < 0 )
                                          goto LABEL_833;
                                        if ( (unsigned __int64)v693 > v656 )
                                          goto LABEL_822;
                                        v657 = *v650;
                                        v676 = 0;
                                        v642 = RtlUIntAdd(v655, v657, (int *)&v676);
                                        if ( v642 < 0 )
                                          goto LABEL_839;
                                        v642 = RtlULongLongAdd((unsigned __int64)v650, v676, (__int64 *)&v696);
                                        dwBytes = v642;
                                        if ( v642 < 0 )
                                          goto LABEL_833;
                                        v650 = (int *)v696;
                                        if ( v696 > v653 )
                                          goto LABEL_822;
                                        ++v671;
                                      }
                                      if ( v650 != (int *)v653 )
                                      {
LABEL_822:
                                        v642 = -1073741811;
                                        goto LABEL_839;
                                      }
                                      v650 = (int *)i2;
                                      v648 = pcchLength;
                                    }
                                    else
                                    {
                                      v642 = 0;
                                      v689 = v645;
                                      dwBytes = 0;
                                      v679 = v575;
                                      v677 = v644;
                                    }
                                    v658 = 0LL;
                                    if ( v678 )
                                    {
                                      v659 = GetProcessHeap();
                                      v658 = HeapAlloc(v659, 8u, pcchLength);
                                      if ( !v658 )
                                      {
                                        v642 = -1073741801;
                                        goto LABEL_839;
                                      }
                                      v648 = pcchLength;
                                      v642 = 0;
                                      dwBytes = 0;
                                    }
                                    if ( v650 )
                                    {
                                      memcpy_0(v658, v650, v648);
                                      v642 = dwBytes;
                                    }
                                    v660 = v671;
                                    HIDWORD(v668) = v671;
                                    v673 = v658;
                                    goto LABEL_834;
                                  }
LABEL_837:
                                  v642 = -1073741762;
                                }
                              }
                            }
LABEL_838:
                            v689 = v645;
                            v677 = v644;
                            v679 = v575;
                            goto LABEL_839;
                          }
LABEL_763:
                          v575 = (unsigned int *)v679;
                          goto LABEL_767;
                        }
                        *((_QWORD *)v683 + 5) = v582;
                        memcpy_0(v582, v680, i);
                        v574 = v683;
                      }
                      else
                      {
                        v574[8] = 0;
                        *((_QWORD *)v574 + 5) = 0LL;
                      }
                      v679 = v574;
                      v556 = 0;
                      v675 = v425;
                      goto LABEL_763;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v553 = LastError < 0;
                    if ( LastError > 0 )
                    {
                      LastError = (unsigned __int16)LastError | 0x80070000;
                      v553 = LastError < 0;
                    }
                    if ( !v553 )
                    {
                      dwBytes = -2147467259;
                      goto LABEL_842;
                    }
                  }
                  if ( LastError == -805306333 )
                  {
                    v492 = -2147024774;
                    goto LABEL_645;
                  }
                  if ( LastError < 0 )
                  {
                    dwBytes = LastError;
                    goto LABEL_842;
                  }
                  v555 = v671;
                  goto LABEL_721;
                }
                v492 = -805306345;
                v425 = 0LL;
              }
LABEL_645:
              if ( !v413 )
              {
LABEL_647:
                if ( v424 )
                {
                  v514 = (void *)*((_QWORD *)v424 + 1);
                  if ( v514 )
                  {
                    v515 = GetProcessHeap();
                    HeapFree(v515, 0, v514);
                    *((_QWORD *)v424 + 1) = 0LL;
                  }
                  v516 = (void *)*((_QWORD *)v424 + 3);
                  if ( v516 )
                  {
                    v517 = GetProcessHeap();
                    HeapFree(v517, 0, v516);
                    *((_QWORD *)v424 + 3) = 0LL;
                  }
                  v518 = (void *)*((_QWORD *)v424 + 5);
                  if ( v518 )
                  {
                    v519 = GetProcessHeap();
                    HeapFree(v519, 0, v518);
                    *((_QWORD *)v424 + 5) = 0LL;
                  }
                  v520 = GetProcessHeap();
                  HeapFree(v520, 0, v424);
                }
                v521 = v677;
                if ( v677 )
                {
                  v522 = GetProcessHeap();
                  HeapFree(v522, 0, v521);
                }
                if ( v425 )
                {
                  v523 = GetProcessHeap();
                  HeapFree(v523, 0, v425);
                }
                v524 = v679;
                if ( v679 )
                {
                  v525 = (void *)*((_QWORD *)v679 + 1);
                  if ( v525 )
                  {
                    v526 = GetProcessHeap();
                    HeapFree(v526, 0, v525);
                    v524[1] = 0LL;
                  }
                  v527 = (void *)v524[3];
                  if ( v527 )
                  {
                    v528 = GetProcessHeap();
                    HeapFree(v528, 0, v527);
                    v524[3] = 0LL;
                  }
                  v529 = (void *)v524[5];
                  if ( v529 )
                  {
                    v530 = GetProcessHeap();
                    HeapFree(v530, 0, v529);
                    v524[5] = 0LL;
                  }
                  v531 = GetProcessHeap();
                  HeapFree(v531, 0, v524);
                }
                v532 = v689;
                if ( v689 )
                {
                  v533 = GetProcessHeap();
                  HeapFree(v533, 0, v532);
                }
                v358 = v673;
                if ( v492 >= 0 )
                {
                  if ( HIDWORD(v668) )
                  {
                    if ( v673 )
                    {
                      i = (SIZE_T)v673;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v673, 4LL, (__int64 *)&i) >= 0 )
                      {
                        v537 = (int *)i;
                        if ( !*v358 )
                          v537 = 0LL;
                        if ( *v358 == (_DWORD)v534 && *v537 >= 0 && v536 > v535 )
                        {
                          v661 = v358;
                          v662 = 0;
                          i2 = (size_t)v358;
                          while ( v662 < v535 )
                          {
                            v663 = *v661;
                            if ( (int)RtlULongLongAdd((unsigned __int64)v661, v534, (__int64 *)&i2) < 0
                              || (int)RtlULongLongAdd(i2, v663, (__int64 *)&i2) < 0 )
                            {
                              goto LABEL_676;
                            }
                            v661 = (unsigned int *)i2;
                            v662 = v535 + v664;
                            v534 = 4LL;
                          }
                          RtlULongLongAdd((unsigned __int64)v661, v534, (__int64 *)&i2);
                        }
                      }
                    }
                  }
                }
LABEL_676:
                v357 = v688;
                v362 = v361;
                goto LABEL_517;
              }
LABEL_646:
              v513 = GetProcessHeap();
              HeapFree(v513, 0, v413);
              goto LABEL_647;
            }
          }
        }
      }
LABEL_514:
      v357 = v365;
      goto LABEL_515;
    }
    HIDWORD(Src[0]) = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v14 = -1073741801;
      LODWORD(v668) = -1073741801;
LABEL_26:
      v10 = v680;
      goto LABEL_487;
    }
    Src[1] = v33;
    dwBytes_4 = 0;
    LODWORD(v682) = 0;
    LODWORD(Src[0]) = 0;
    v681 = 0LL;
    pcchLength = (size_t)v33;
    LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v682);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0LL )
      goto LABEL_483;
    if ( v34 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_80;
    v35 = v682;
    *v34 = 4;
    *v35 = 0;
    v36 = (int *)Src[1];
    v37 = LODWORD(Src[0]) + 1;
    LODWORD(v682) = 0;
    ++LODWORD(Src[0]);
    v681 = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( m = 0; m < v37; ++m )
      {
        v39 = *v36;
        HIDWORD(v668) = 0;
        LODWORD(v668) = RtlUIntAdd(4u, v39, (int *)&v668 + 1);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        LODWORD(v668) = RtlULongLongAdd(v40, HIDWORD(v668), (__int64 *)&pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        v36 = (int *)pcchLength;
      }
      LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v36, 4LL, (__int64 *)&v682);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      if ( v41 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_80;
      v42 = v682;
      *v41 = 160;
      *v42 = *v13;
      v42[1] = v13[1];
      v42[2] = v13[2];
      v42[3] = v13[3];
      v42[4] = v13[4];
      v42[5] = v13[5];
      v42[6] = v13[6];
      v42[7] = v13[7];
      v42[8] = v13[8];
      v42[9] = v13[9];
    }
    else
    {
      HIDWORD(v668) = 0;
      LODWORD(v668) = RtlUIntAdd(4u, 160, (int *)&v668 + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      LODWORD(v668) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
    }
    v43 = (int *)Src[1];
    v44 = LODWORD(Src[0]) + 1;
    LODWORD(v682) = 0;
    ++LODWORD(Src[0]);
    v681 = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( n = 0; n < v44; ++n )
      {
        v46 = *v43;
        HIDWORD(v668) = 0;
        LODWORD(v668) = RtlUIntAdd(4u, v46, (int *)&v668 + 1);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        LODWORD(v668) = RtlULongLongAdd(v47, HIDWORD(v668), (__int64 *)&pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        v43 = (int *)pcchLength;
      }
      LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v43, 4LL, (__int64 *)&v682);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      if ( v48 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_80;
      v49 = v682;
      *v48 = 8;
      *v49 = *v9;
    }
    else
    {
      HIDWORD(v668) = 0;
      LODWORD(v668) = RtlUIntAdd(4u, 8, (int *)&v668 + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      LODWORD(v668) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
    }
    v50 = (int *)Src[1];
    v51 = LODWORD(Src[0]) + 1;
    LODWORD(v682) = 0;
    ++LODWORD(Src[0]);
    v681 = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( ii = 0; ii < v51; ++ii )
      {
        v54 = *v50;
        HIDWORD(v668) = 0;
        LODWORD(v668) = RtlUIntAdd(4u, v54, (int *)&v668 + 1);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        LODWORD(v668) = RtlULongLongAdd(v55, HIDWORD(v668), (__int64 *)&pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        v50 = (int *)pcchLength;
      }
      LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v682);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      if ( v56 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_80;
      v57 = (SIZE_T *)v682;
      v58 = i;
      *v56 = 8;
      *v57 = v58;
    }
    else
    {
      HIDWORD(v668) = 0;
      LODWORD(v668) = RtlUIntAdd(4u, 8, (int *)&v668 + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
      LODWORD(v668) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0LL )
        goto LABEL_483;
    }
    ++LODWORD(Src[0]);
    i2 = 0LL;
    if ( StringCchLengthW(psz, v52, &i2) < 0 )
    {
      v14 = -1073741762;
LABEL_482:
      LODWORD(v668) = v14;
      goto LABEL_483;
    }
    LODWORD(v668) = RtlULongLongAdd(i2, 1LL, (__int64 *)&i2);
    v14 = v668;
    if ( (v668 & 0x80000000) == 0LL )
    {
      LODWORD(v682) = 0;
      v681 = 0LL;
      v60 = (unsigned int)(2 * i2);
      if ( !(_DWORD)v60 )
      {
        v14 = -1073741811;
        goto LABEL_482;
      }
      v61 = (int *)Src[1];
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        for ( jj = 0; ; jj = v671 + 1 )
        {
          v671 = jj;
          if ( jj >= v59 )
            break;
          v64 = *v61;
          HIDWORD(v668) = 0;
          LODWORD(v668) = RtlUIntAdd(4u, v64, (int *)&v668 + 1);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0LL )
            goto LABEL_483;
          LODWORD(v668) = RtlULongLongAdd(v65, HIDWORD(v668), (__int64 *)&pcchLength);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0LL )
            goto LABEL_82;
          v61 = (int *)pcchLength;
        }
        LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v682);
        v14 = v668;
        if ( (v668 & 0x80000000) == 0LL )
        {
          if ( (char *)v66 + v60 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            goto LABEL_80;
          v67 = psz;
          v68 = v682;
          *v66 = v60;
          memcpy_0(v68, v67, (unsigned int)v60);
          v59 = (unsigned int)Src[0];
          goto LABEL_72;
        }
      }
      else
      {
        HIDWORD(v668) = 0;
        LODWORD(v668) = RtlUIntAdd(4u, v60, (int *)&v668 + 1);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0LL )
          goto LABEL_483;
        v62 = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
        v59 = (unsigned int)Src[0];
        v14 = v62;
        LODWORD(v668) = v62;
        if ( v62 >= 0 )
        {
LABEL_72:
          LODWORD(Src[0]) = ++v59;
LABEL_83:
          v69 = (int *)Src[1];
          LODWORD(v682) = 0;
          v681 = 0LL;
          if ( Src[1] )
          {
            pcchLength = (size_t)Src[1];
            for ( kk = 0; kk < v59; ++kk )
            {
              v71 = *v69;
              HIDWORD(v668) = 0;
              LODWORD(v668) = RtlUIntAdd(4u, v71, (int *)&v668 + 1);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0LL )
                goto LABEL_483;
              LODWORD(v668) = RtlULongLongAdd(v72, HIDWORD(v668), (__int64 *)&pcchLength);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0LL )
                goto LABEL_483;
              v69 = (int *)pcchLength;
            }
            LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v682);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            if ( v73 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_80;
            v74 = v682;
            *v73 = 4;
            *v74 = 0;
          }
          else
          {
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
          }
          v75 = (int *)Src[1];
          v76 = LODWORD(Src[0]) + 1;
          LODWORD(v682) = 0;
          ++LODWORD(Src[0]);
          v681 = 0LL;
          if ( !Src[1] )
          {
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v668), (int *)Src + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
LABEL_107:
            ++LODWORD(Src[0]);
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            dwBytes = HIDWORD(v668);
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(v82, 8, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(v83, SHIDWORD(v668), &dwBytes);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, 4, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            v84 = dwBytes;
            v85 = 0LL;
            v683 = 0LL;
            v696 = __rdtsc();
            v700 = 8;
            HIDWORD(v668) = 0;
            v87 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v700);
            if ( v87 < 0 )
            {
              dwBytes = v84;
            }
            else
            {
              v88 = (v700 + 7) & 0xFFFFFFF8;
              if ( v88 < v700 )
              {
                v14 = -805306219;
LABEL_123:
                LODWORD(v668) = v14;
LABEL_134:
                v9 = v689;
                goto LABEL_26;
              }
              v700 = (v700 + 7) & 0xFFFFFFF8;
              v89 = v88;
              v90 = GetProcessHeap();
              lpMem = HeapAlloc(v90, 8u, v89);
              v91 = (char *)lpMem;
              if ( !lpMem )
              {
                v14 = -805306345;
                goto LABEL_123;
              }
              *(_DWORD *)lpMem = Src[0];
              i2 = (size_t)v91;
              v87 = RtlULongLongAdd((unsigned __int64)v91, 4LL, (__int64 *)&i2);
              if ( v87 >= 0 )
              {
                v93 = i2;
                *(_DWORD *)i2 = HIDWORD(Src[0]);
                v87 = RtlULongLongAdd(v93, v92, (__int64 *)&i2);
                if ( v87 >= 0 )
                {
                  *(_QWORD *)&v91[v700 - 8] = v696;
                  memcpy_0((void *)i2, Src[1], HIDWORD(Src[0]));
                  v86 = v700;
                  v85 = (unsigned __int8 *)v91;
                  HIDWORD(v668) = v700;
                  v683 = v91;
                  goto LABEL_130;
                }
                v91 = (char *)lpMem;
              }
              v94 = GetProcessHeap();
              HeapFree(v94, 0, v91);
              v86 = 0;
            }
LABEL_130:
            v95 = 0LL;
            v671 = 0;
            v675 = 0LL;
            v14 = v87 | 0x10000000;
            v673 = 0LL;
            LODWORD(v668) = v14;
            v677 = 0LL;
            v679 = 0LL;
            v688 = 0LL;
            if ( v14 < 0 )
              goto LABEL_326;
            if ( !v85 )
            {
              v14 = -805306355;
              LODWORD(v668) = -805306355;
LABEL_133:
              v5 = 1;
              goto LABEL_134;
            }
            if ( !v86
              || (v96 = v86,
                  v696 = v86,
                  Size = v86 + 8LL,
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size),
                  (v97 = pcchLength) == 0) )
            {
              v14 = -805306367;
              goto LABEL_400;
            }
            v98 = 0LL;
            i2 = 0LL;
            v99 = 0;
            v674 = 0;
            if ( HIDWORD(v668) )
            {
              do
                v99 ^= v85[v98++];
              while ( v98 < v96 );
              v674 = v99;
            }
            v685 = 0xC81ECB17B1B54A58uLL;
            lpMem = (LPVOID)pcchLength;
            v100 = v85;
            v101 = v96 & 7;
            if ( (v96 & 7) != 0 )
            {
              v102 = 0;
              v103 = 0;
              v104 = 0;
              v676 = 0;
              v678 = 0;
              if ( v101 )
              {
                do
                {
                  v105 = *v100++;
                  HIDWORD(v668) = 8 * v104;
                  if ( v104 >= 4 )
                  {
                    v103 = v678;
                    v102 |= v105 << (56 - BYTE4(v668));
                  }
                  else
                  {
                    v103 = (v105 << (24 - BYTE4(v668))) | v678;
                    v678 = v103;
                  }
                  ++v104;
                }
                while ( (int)v104 < v101 );
                v676 = v102;
              }
              v106 = v103 ^ 0xB17A307A;
              HIDWORD(v668) = 0;
              v107 = v676 ^ 0x42F6B18D;
              v108 = v103 ^ 0xB17A307A;
              v109 = v676 ^ 0x42F6B18D;
              if ( v101 )
              {
                v110 = (_BYTE *)pcchLength;
                do
                {
                  lpMem = v110 + 1;
                  if ( HIDWORD(v668) >= 4 )
                  {
                    v109 = __ROR4__(v109, 24);
                    v111 = v109;
                  }
                  else
                  {
                    v108 = __ROR4__(v108, 24);
                    v111 = v108;
                  }
                  *v110 = v111;
                  ++HIDWORD(v668);
                  v110 = lpMem;
                }
                while ( SHIDWORD(v668) < v101 );
              }
              if ( (unsigned int)v101 <= 4 )
              {
                v112 = 0;
                if ( (unsigned int)v101 < 4 )
                  v106 = v106 >> (32 - 8 * v101) << (32 - 8 * v101);
              }
              else
              {
                v112 = v107 >> (64 - 8 * v101) << (64 - 8 * v101);
              }
            }
            else
            {
              v106 = 0;
              v112 = -1;
              v678 = 0;
              v676 = 0;
            }
            v681 = (char *)(v696 >> 3);
            if ( v696 >> 3 )
            {
              v113 = lpMem;
              v114 = v681;
              v115 = v676;
              v116 = v678;
              LODWORD(v690) = WORD1(v685);
              v117 = 19032;
              LODWORD(v668) = HIWORD(v685);
              v118 = HIDWORD(v685) ^ 0xB1B54A58;
              HIDWORD(v668) = 19032;
              do
              {
                v119 = v100[3] | ((v100[2] | ((v100[1] | (*v100 << 8)) << 8)) << 8);
                v120 = v100[7] | ((v100[6] | ((v100[5] | (v100[4] << 8)) << 8)) << 8);
                v681 = (char *)(v100 + 8);
                v121 = v112 ^ v120;
                v122 = (v112 ^ v120) - v117;
                v123 = __ROR4__(v106 ^ v119 ^ v122, 15);
                v124 = v106 ^ v119 ^ HIDWORD(v685) ^ v122;
                v125 = v121 ^ (__ROR4__(v124, 7) + WORD1(v685) * v123);
                v126 = v124 ^ (WORD2(v685) * __ROR4__(v125 - 1313519016, 9) - __ROR4__(v125, 10));
                v127 = v125 ^ (__ROR4__(v126, 27) + HIWORD(v685) * __ROR4__(v126 ^ WORD2(v685), 28));
                v128 = v126 ^ (HIDWORD(v685) - (v127 ^ 0xB1B54A58));
                v129 = v127 ^ (WORD1(v685) * (v128 - HIDWORD(v668)) - (v128 >> 6));
                v130 = v128 ^ (HIDWORD(v668) * (WORD2(v685) ^ __ROR4__(v129, 15)));
                v131 = v129 ^ (WORD2(v685) * (v668 + __ROR4__(~v130, 3)));
                v132 = v130 ^ (v131 - HIDWORD(v668) - HIDWORD(v685));
                v133 = v131 ^ ((_DWORD)v690 * (v132 ^ HIWORD(v685))) ^ __ROR4__(v132, 10);
                v134 = v132 ^ __ROR4__(v133, 3) ^ (WORD2(v685) * __ROR4__(v133 ^ HIDWORD(v668), 26));
                v135 = v133 ^ (HIDWORD(v668) * (__ROR4__(v134, 15) - HIWORD(v685)));
                v136 = v134 ^ ((v135 ^ (v135 >> 14)) >> 1) ^ (HIDWORD(v668) * (v668 ^ v135)) ^ (HIDWORD(v668)
                                                                                              * __ROR4__(
                                                                                                  v135 - WORD2(v685),
                                                                                                  29));
                v137 = v135 ^ (WORD1(v685) * (v136 - WORD2(v685)) - (v136 >> 13));
                v138 = v136 ^ __ROR4__(v137, 11) ^ (WORD2(v685) * __ROR4__(-1313519016 - v137, 9));
                v139 = v137 ^ (v138 + 1313519016 - HIWORD(v685));
                v140 = v138 ^ (HIDWORD(v668) * (v139 ^ WORD1(v685)) - __ROR4__(v139, 7));
                v141 = v139 ^ (WORD1(v685) * __ROR4__(v140 ^ HIWORD(v685), 28) - __ROR4__(v140, 16));
                v142 = v140 ^ (__ROR4__(v141, 4) + WORD2(v685) * __ROR4__(-1313519016 - v141, 10));
                v143 = v141 ^ __ROR4__(v142, 9) ^ (HIWORD(v685) * __ROR4__(v142 + 1313519016, 4));
                v144 = v142 ^ (HIDWORD(v668) * __ROR4__(v143 ^ HIDWORD(v685), 24) - __ROR4__(v143, 30));
                v145 = v143 ^ (WORD1(v685) * __ROR4__(HIDWORD(v685) - v144, 11) - __ROR4__(v144, 12));
                v146 = v116;
                v116 = v119;
                v100 = (unsigned __int8 *)v681;
                v147 = v144 ^ (v145 >> 8) ^ (WORD2(v685) * (v145 ^ WORD1(v685)));
                v106 = v147 ^ v146;
                v113[3] = v106;
                v148 = v145 ^ v115 ^ v118;
                v117 = HIDWORD(v668);
                v112 = v147 ^ v148;
                v113[7] = v112;
                v115 = v120;
                v113[2] = __ROR4__(v106, 8);
                v113[6] = __ROR4__(v112, 8);
                v113[1] = __ROR4__(v106, 16);
                v113[5] = __ROR4__(v112, 16);
                *v113 = __ROR4__(v106, 24);
                v113[4] = __ROR4__(v112, 24);
                v113 += 8;
                --v114;
              }
              while ( v114 );
              v99 = v674;
              v95 = v675;
              v85 = (unsigned __int8 *)v683;
              v13 = v693;
              v97 = pcchLength;
            }
            *(_QWORD *)(v97 + v696) = v99;
            v149 = GetProcessHeap();
            v675 = HeapAlloc(v149, 8u, 0x30uLL);
            v150 = v675;
            if ( v675 )
            {
              *(_DWORD *)v675 = Size;
              v152 = GetProcessHeap();
              v153 = HeapAlloc(v152, 8u, (unsigned int)Size);
              if ( !v153 )
                goto LABEL_167;
              v150[1] = v153;
              memcpy_0(v153, (const void *)pcchLength, (unsigned int)Size);
              *((_DWORD *)v150 + 4) = 160;
              v154 = GetProcessHeap();
              v155 = HeapAlloc(v154, 8u, 0xA0uLL);
              if ( !v155 )
                goto LABEL_167;
              v150[3] = v155;
              *v155 = xmmword_1807241B0;
              v155[1] = xmmword_1807241C0;
              v155[2] = xmmword_1807241D0;
              v155[3] = xmmword_1807241E0;
              v155[4] = xmmword_1807241F0;
              v155[5] = xmmword_180724200;
              v155[6] = xmmword_180724210;
              v155[7] = xmmword_180724220;
              v155[8] = xmmword_180724230;
              v155[9] = xmmword_180724240;
              *((_DWORD *)v150 + 8) = 8;
              v156 = GetProcessHeap();
              v157 = HeapAlloc(v156, 8u, 8uLL);
              if ( v157 )
              {
                v150[5] = v157;
                *v157 = qword_180724250;
                i2 = (size_t)v150;
                v151 = 0;
                v95 = (_QWORD *)i2;
                i2 = 0LL;
              }
              else
              {
LABEL_167:
                v151 = -1073741801;
                v158 = v675;
                v681 = (char *)*((_QWORD *)v675 + 1);
                if ( v681 )
                {
                  v159 = GetProcessHeap();
                  HeapFree(v159, 0, v681);
                  v158 = v675;
                  *((_QWORD *)v675 + 1) = 0LL;
                }
                v681 = (char *)v158[3];
                if ( v681 )
                {
                  v160 = GetProcessHeap();
                  HeapFree(v160, 0, v681);
                  v158 = v675;
                  *((_QWORD *)v675 + 3) = 0LL;
                }
                v681 = (char *)v158[5];
                if ( v681 )
                {
                  v161 = GetProcessHeap();
                  HeapFree(v161, 0, v681);
                  *((_QWORD *)v675 + 5) = 0LL;
                }
                v162 = GetProcessHeap();
                HeapFree(v162, 0, v675);
              }
            }
            else
            {
              v151 = -1073741801;
            }
            v163 = GetProcessHeap();
            HeapFree(v163, 0, (LPVOID)pcchLength);
            v164 = i2;
            if ( i2 )
            {
              v681 = *(char **)(i2 + 8);
              if ( v681 )
              {
                v165 = GetProcessHeap();
                HeapFree(v165, 0, v681);
                v164 = i2;
                *(_QWORD *)(i2 + 8) = 0LL;
              }
              v681 = *(char **)(v164 + 24);
              if ( v681 )
              {
                v166 = GetProcessHeap();
                HeapFree(v166, 0, v681);
                v164 = i2;
                *(_QWORD *)(i2 + 24) = 0LL;
              }
              v681 = *(char **)(v164 + 40);
              if ( v681 )
              {
                v167 = GetProcessHeap();
                HeapFree(v167, 0, v681);
                *(_QWORD *)(i2 + 40) = 0LL;
              }
              v168 = GetProcessHeap();
              HeapFree(v168, 0, (LPVOID)i2);
            }
            v14 = v151 | 0x10000000;
            LODWORD(v668) = v14;
            if ( v14 < 0 )
              goto LABEL_327;
            v169 = *(_DWORD *)v95;
            v676 = 0;
            LODWORD(v668) = 4;
            v171 = RtlUIntAdd(4u, v169, (int *)&v668);
            if ( v171 >= 0 )
            {
              v171 = RtlUIntAdd(v668, v170, (int *)&v668);
              if ( v171 >= 0 )
              {
                v171 = RtlUIntAdd(v668, *((_DWORD *)v95 + 4), (int *)&v668);
                if ( v171 >= 0 )
                {
                  v171 = RtlUIntAdd(v668, v172, (int *)&v668);
                  if ( v171 >= 0 )
                  {
                    v171 = RtlUIntAdd(v668, *((_DWORD *)v95 + 8), (int *)&v668);
                    if ( v171 >= 0 )
                    {
                      v173 = v668;
                      v174 = GetProcessHeap();
                      v696 = (SIZE_T)HeapAlloc(v174, 8u, v173);
                      v175 = v696;
                      if ( !v696 )
                      {
                        v14 = -805306345;
LABEL_400:
                        LODWORD(v668) = v14;
                        goto LABEL_327;
                      }
                      v176 = *(_DWORD *)v95;
                      v675 = (LPVOID)v696;
                      *(_DWORD *)v696 = v176;
                      v171 = RtlULongLongAdd(v175, 4LL, (__int64 *)&v675);
                      if ( v171 < 0 )
                        goto LABEL_198;
                      memcpy_0(v675, (const void *)v95[1], *(unsigned int *)v95);
                      v171 = RtlULongLongAdd((unsigned __int64)v675, *(unsigned int *)v95, (__int64 *)&v675);
                      if ( v171 < 0 )
                        goto LABEL_198;
                      v177 = v675;
                      *(_DWORD *)v675 = *((_DWORD *)v95 + 4);
                      v171 = RtlULongLongAdd((unsigned __int64)v177, 4LL, (__int64 *)&v675);
                      if ( v171 < 0
                        || (memcpy_0(v675, (const void *)v95[3], *((unsigned int *)v95 + 4)),
                            v171 = RtlULongLongAdd((unsigned __int64)v675, *((unsigned int *)v95 + 4), (__int64 *)&v675),
                            v171 < 0)
                        || (v178 = v675,
                            *(_DWORD *)v675 = *((_DWORD *)v95 + 8),
                            v171 = RtlULongLongAdd((unsigned __int64)v178, 4LL, (__int64 *)&v675),
                            v171 < 0)
                        || (memcpy_0(v675, (const void *)v95[5], *((unsigned int *)v95 + 8)),
                            v171 = RtlULongLongAdd((unsigned __int64)v675, *((unsigned int *)v95 + 8), (__int64 *)&v675),
                            v171 < 0) )
                      {
LABEL_198:
                        v179 = GetProcessHeap();
                        HeapFree(v179, 0, (LPVOID)v696);
                      }
                      else
                      {
                        v673 = (LPVOID)v696;
                        v676 = v668;
                      }
                    }
                  }
                }
              }
            }
            v14 = v171 | 0x10000000;
            LODWORD(v668) = v14;
            if ( v14 < 0 )
              goto LABEL_327;
            v707 = 8;
            v180 = RtlUIntAdd(8u, dwBytes, (int *)&v707);
            v14 = v180 | 0x10000000;
            LODWORD(v668) = v180 | 0x10000000;
            if ( v180 < 0 )
              goto LABEL_327;
            v181 = ((unsigned __int64)v707 + 7) >> 3;
            if ( 8 * (int)v181 < v707 )
            {
              v14 = -1073741675;
              goto LABEL_400;
            }
            v710 = 8 * v181;
            LODWORD(v668) = RtlUIntAdd(8 * (int)v181, 8, &v710);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
            {
LABEL_327:
              v275 = GetProcessHeap();
              HeapFree(v275, 0, v85);
              goto LABEL_328;
            }
            if ( Src[1] && LODWORD(Src[0]) > 1 )
            {
              v183 = Src[1];
              v184 = 0;
              i2 = (size_t)Src[1];
              while ( 1 )
              {
                HIDWORD(v668) = v184;
                if ( v184 )
                  break;
                LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v183, 4LL, (__int64 *)&i2);
                v14 = v668;
                if ( (v668 & 0x80000000) != 0LL )
                  goto LABEL_214;
                LODWORD(v668) = RtlULongLongAdd(i2, *v185, (__int64 *)&i2);
                v14 = v668;
                if ( (v668 & 0x80000000) != 0LL )
                  goto LABEL_214;
                v183 = (_DWORD *)i2;
                v184 = HIDWORD(v668) + 1;
              }
              LODWORD(v690) = *v183;
              LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v183, 4LL, (__int64 *)&i2);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0LL )
                goto LABEL_214;
              if ( v186 && LODWORD(Src[0]) > 2 )
              {
                i2 = v186;
                for ( mm = 0; ; mm = HIDWORD(v668) + 1 )
                {
                  HIDWORD(v668) = mm;
                  if ( mm >= 2 )
                    break;
                  LODWORD(v668) = RtlULongLongAdd(v186, 4LL, (__int64 *)&i2);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0LL )
                    goto LABEL_214;
                  LODWORD(v668) = RtlULongLongAdd(i2, *v192, (__int64 *)&i2);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0LL )
                    goto LABEL_214;
                  v186 = i2;
                }
                LODWORD(v668) = RtlULongLongAdd(v186, 4LL, (__int64 *)&i2);
                v14 = v668;
                if ( (v668 & 0x80000000) == 0LL )
                {
                  dwBytes = 4;
                  LODWORD(v668) = RtlUIntAdd(4u, v710, &dwBytes);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0LL )
                    goto LABEL_231;
                  LODWORD(v668) = RtlUIntAdd(dwBytes, 4, &dwBytes);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0LL
                    || (LODWORD(v668) = RtlUIntAdd(dwBytes, (int)v690, &dwBytes), v14 = v668, (v668 & 0x80000000) != 0LL)
                    || (LODWORD(v668) = RtlUIntAdd(dwBytes, 4, &dwBytes), v14 = v668, (v668 & 0x80000000) != 0LL)
                    || (LODWORD(v668) = RtlUIntAdd(dwBytes, *v193, &dwBytes), v14 = v668, (v668 & 0x80000000) != 0LL) )
                  {
LABEL_231:
                    v187 = 0;
                    HIDWORD(v668) = 0;
                    if ( v14 < 0 )
                    {
LABEL_234:
                      v673 = v182;
                      goto LABEL_327;
                    }
                  }
                  else
                  {
                    v187 = dwBytes;
                    HIDWORD(v668) = dwBytes;
                  }
                  if ( v187 > 0x400000 )
                  {
                    v14 = -2147418113;
                    LODWORD(v668) = -2147418113;
                    goto LABEL_234;
                  }
                  goto LABEL_215;
                }
LABEL_214:
                v187 = 0;
                HIDWORD(v668) = 0;
                if ( v14 < 0 )
                  goto LABEL_327;
LABEL_215:
                v673 = v182;
                v188 = v187;
                v189 = GetProcessHeap();
                v677 = HeapAlloc(v189, 8u, v188);
                if ( !v677 )
                {
                  v14 = -805306345;
                  LODWORD(v668) = -805306345;
                  v677 = 0LL;
                  goto LABEL_327;
                }
                v190 = v673;
                phModule = 0LL;
                v719 = 0LL;
                v720 = 0LL;
                if ( !v673 )
                {
                  v14 = -2147024809;
LABEL_269:
                  LODWORD(v668) = v14;
LABEL_270:
                  v673 = v190;
                  goto LABEL_327;
                }
                LODWORD(v720) = v676;
                *(_QWORD *)((char *)&v720 + 4) = HIDWORD(v668);
                *(_QWORD *)&v719 = v673;
                *((_QWORD *)&v719 + 1) = v677;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v195 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v196 = ((__int64 (__fastcall *)(__int64, __int128 *))v195)(134LL, &v719);
                  v14 = v196 | 0x10000000;
                  LODWORD(v668) = v196 | 0x10000000;
                  if ( v196 >= 0 )
                  {
                    v197 = DWORD1(v720);
                    goto LABEL_247;
                  }
                }
                else
                {
                  v194 = GetLastError();
                  LODWORD(v668) = v194;
                  v14 = v194;
                  if ( v194 > 0 )
                  {
                    v14 = (unsigned __int16)v194 | 0x80070000;
                    LODWORD(v668) = v14;
                  }
                  if ( v14 >= 0 )
                  {
                    v14 = -2147467259;
                    goto LABEL_269;
                  }
                }
                if ( v14 == -805306333 )
                {
                  v14 = -2147024774;
                  goto LABEL_400;
                }
                if ( v14 < 0 )
                  goto LABEL_270;
                v197 = HIDWORD(v668);
LABEL_247:
                v198 = (unsigned int *)v677;
                dwBytes = 0;
                v675 = v677;
                if ( v197 >= 4 )
                {
                  v200 = RtlULongLongAdd((unsigned __int64)v677, 4LL, (__int64 *)&v675);
                  if ( v200 < 0 )
                    goto LABEL_293;
                  v200 = RtlUIntAdd(0, v199, &dwBytes);
                  if ( v200 < 0 )
                  {
                    v677 = v198;
                    goto LABEL_292;
                  }
                  v203 = *v198;
                  v676 = v203;
                  if ( v202 - dwBytes >= (unsigned int)v203 )
                  {
                    v696 = v203;
                    lpMem = v675;
                    v200 = RtlULongLongAdd((unsigned __int64)v675, (unsigned int)v203, (__int64 *)&v675);
                    if ( v200 < 0 )
                      goto LABEL_293;
                    v200 = RtlUIntAdd(dwBytes, v204, &dwBytes);
                    if ( v200 < 0 )
                      goto LABEL_293;
                    if ( (unsigned int)(v205 - dwBytes) >= 4 )
                    {
                      HIDWORD(v668) = *(_DWORD *)v675;
                      v200 = RtlULongLongAdd((unsigned __int64)v675, 4LL, (__int64 *)&v675);
                      if ( v200 < 0 )
                        goto LABEL_293;
                      v200 = RtlUIntAdd(dwBytes, v206, &dwBytes);
                      if ( v200 < 0 )
                        goto LABEL_293;
                      if ( (unsigned int)(v207 - dwBytes) >= HIDWORD(v668) )
                      {
                        pcchLength = HIDWORD(v668);
                        Size = (SIZE_T)v675;
                        v200 = RtlULongLongAdd((unsigned __int64)v675, HIDWORD(v668), (__int64 *)&v675);
                        if ( v200 < 0 )
                          goto LABEL_293;
                        v200 = RtlUIntAdd(dwBytes, SHIDWORD(v668), &dwBytes);
                        if ( v200 < 0 )
                          goto LABEL_293;
                        if ( (unsigned int)(v208 - dwBytes) >= 4 )
                        {
                          v678 = *(_DWORD *)v675;
                          v200 = RtlULongLongAdd((unsigned __int64)v675, 4LL, (__int64 *)&v675);
                          if ( v200 < 0 )
                            goto LABEL_293;
                          v200 = RtlUIntAdd(dwBytes, v209, &dwBytes);
                          if ( v200 < 0 )
                            goto LABEL_293;
                          if ( v210 - dwBytes >= v678 )
                          {
                            v200 = RtlUIntAdd(dwBytes, v678, &dwBytes);
                            if ( v200 >= 0 )
                            {
                              if ( v212 != dwBytes || v676 + v211 + HIDWORD(v668) + 12LL != v212 )
                                goto LABEL_266;
                              v213 = GetProcessHeap();
                              v214 = HeapAlloc(v213, 8u, 0x30uLL);
                              i2 = (size_t)v214;
                              if ( !v214 )
                              {
                                v14 = -805306345;
                                goto LABEL_269;
                              }
                              v679 = 0LL;
                              if ( lpMem )
                              {
                                *(_DWORD *)v214 = v676;
                                v215 = GetProcessHeap();
                                v216 = HeapAlloc(v215, 8u, v696);
                                if ( !v216 )
                                  goto LABEL_281;
                                v214[1] = v216;
                                memcpy_0(v216, lpMem, v696);
                              }
                              else
                              {
                                *(_DWORD *)v214 = 0;
                                v214[1] = 0LL;
                              }
                              if ( !Size )
                              {
                                *((_DWORD *)v214 + 4) = 0;
                                v214[3] = 0LL;
                                goto LABEL_279;
                              }
                              *((_DWORD *)v214 + 4) = HIDWORD(v668);
                              v217 = GetProcessHeap();
                              v218 = HeapAlloc(v217, 8u, pcchLength);
                              if ( v218 )
                              {
                                v214[3] = v218;
                                memcpy_0(v218, (const void *)Size, pcchLength);
LABEL_279:
                                if ( v675 )
                                {
                                  v219 = v678;
                                  *((_DWORD *)v214 + 8) = v678;
                                  v696 = v219;
                                  v220 = GetProcessHeap();
                                  v221 = HeapAlloc(v220, 8u, v696);
                                  if ( !v221 )
                                    goto LABEL_281;
                                  v214[5] = v221;
                                  memcpy_0(v221, v675, v696);
                                }
                                else
                                {
                                  *((_DWORD *)v214 + 8) = 0;
                                  v214[5] = 0LL;
                                }
                                v201 = (LPVOID *)v214;
                                v200 = 0;
                                v679 = v201;
LABEL_292:
                                v673 = v190;
                                v683 = v85;
                                v675 = v95;
                                goto LABEL_294;
                              }
LABEL_281:
                              v200 = -1073741801;
                              v222 = i2;
                              v675 = v95;
                              v683 = v85;
                              v673 = v190;
                              v681 = *(char **)(i2 + 8);
                              if ( v681 )
                              {
                                v223 = GetProcessHeap();
                                HeapFree(v223, 0, v681);
                                v222 = i2;
                                *(_QWORD *)(i2 + 8) = 0LL;
                              }
                              v681 = *(char **)(v222 + 24);
                              if ( v681 )
                              {
                                v224 = GetProcessHeap();
                                HeapFree(v224, 0, v681);
                                v222 = i2;
                                *(_QWORD *)(i2 + 24) = 0LL;
                              }
                              v681 = *(char **)(v222 + 40);
                              if ( v681 )
                              {
                                v225 = GetProcessHeap();
                                HeapFree(v225, 0, v681);
                                *(_QWORD *)(i2 + 40) = 0LL;
                              }
                              v226 = GetProcessHeap();
                              HeapFree(v226, 0, (LPVOID)i2);
                              v201 = 0LL;
                              v679 = 0LL;
                              v675 = v95;
                              v683 = v85;
                              v673 = v190;
LABEL_294:
                              v14 = v200 | 0x10000000;
                              LODWORD(v668) = v14;
                              if ( v14 < 0 )
                                goto LABEL_327;
                              if ( !v201 || (lpMem = v201[1]) == 0LL || !*(_DWORD *)v201 )
                              {
                                v14 = -805306355;
LABEL_325:
                                LODWORD(v668) = v14;
                                v688 = 0LL;
                                goto LABEL_326;
                              }
                              v227 = *(unsigned int *)v201 - 8LL;
                              v690 = (unsigned __int8 *)v227;
                              v688 = DirectUI::HAlloc((DirectUI *)v227);
                              v228 = (DirectUI *)v688;
                              if ( !v688 )
                              {
LABEL_324:
                                v14 = -805306367;
                                goto LABEL_325;
                              }
                              v229 = (unsigned __int8 *)lpMem;
                              v230 = 0;
                              v674 = 0;
                              v685 = 0x7F1137FAB69605ELL;
                              i2 = (size_t)lpMem;
                              v696 = (SIZE_T)v688;
                              v231 = v227 & 7;
                              if ( (v227 & 7) != 0 )
                              {
                                v232 = 0;
                                v678 = 0;
                                LODWORD(v668) = 0;
                                v233 = 0;
                                do
                                {
                                  v234 = *v229++;
                                  HIDWORD(v668) = 8 * v232;
                                  if ( (unsigned int)v232 >= 4 )
                                  {
                                    v235 = (v234 << (56 - BYTE4(v668))) | v678;
                                    v678 = v235;
                                  }
                                  else
                                  {
                                    v235 = v678;
                                    v233 |= v234 << (24 - BYTE4(v668));
                                  }
                                  ++v232;
                                }
                                while ( v232 < (int)v231 );
                                v668 = v233;
                                i2 = (size_t)v229;
                                v236 = v235 ^ 0x699A899C;
                                v237 = v233 ^ 0x92F65A5;
                                v238 = v233 ^ 0x92F65A5;
                                v239 = v236;
                                if ( (v227 & 7) != 0 )
                                {
                                  v240 = v688;
                                  do
                                  {
                                    v681 = v240 + 1;
                                    if ( HIDWORD(v668) >= 4 )
                                    {
                                      v239 = __ROR4__(v239, 24);
                                      v241 = v239;
                                    }
                                    else
                                    {
                                      v238 = __ROR4__(v238, 24);
                                      v241 = v238;
                                    }
                                    *v240 = v241;
                                    ++HIDWORD(v668);
                                    v240 = v681;
                                  }
                                  while ( SHIDWORD(v668) < (int)v231 );
                                  v696 = (SIZE_T)v681;
                                }
                                if ( (unsigned int)v231 <= 4 )
                                {
                                  v242 = 0;
                                  if ( (unsigned int)v231 < 4 )
                                  {
                                    v231 = (unsigned int)(32 - 8 * v231);
                                    v237 = v237 >> v231 << v231;
                                  }
                                }
                                else
                                {
                                  v231 = (unsigned int)(64 - 8 * v231);
                                  v242 = v236 >> v231 << v231;
                                }
                                v229 = (unsigned __int8 *)i2;
                              }
                              else
                              {
                                v242 = 0;
                                LODWORD(v668) = 0;
                                v237 = 0;
                                v678 = -1;
                              }
                              if ( v227 >> 3 )
                              {
                                v243 = HIDWORD(v685);
                                v244 = v227 >> 3;
                                v245 = (_BYTE *)v696;
                                v246 = v668;
                                v676 = WORD2(v685);
                                dwBytes = 24670;
                                v247 = v678;
                                do
                                {
                                  v248 = v229[3] | ((v229[2] | (((*v229 << 8) | v229[1]) << 8)) << 8);
                                  v249 = v237 ^ v248;
                                  v250 = v229[7] | ((v229[6] | ((v229[5] | (v229[4] << 8)) << 8)) << 8);
                                  i2 = (size_t)(v229 + 8);
                                  v251 = v242 ^ v250 ^ v243 ^ v237 ^ v248 ^ 0xAB69605E;
                                  v252 = v249 ^ (__ROR4__(v251, 22) + v676 * __ROR4__(v251 + 1419157410, 27));
                                  v253 = v251 ^ (WORD1(v685) * __ROR4__(v243 + v252, 9) - __ROR4__(v252, 30));
                                  v254 = v252 ^ (dwBytes * (v253 - v676) - (v253 >> 13));
                                  v255 = v253 ^ (HIWORD(v685) * __ROR4__(WORD1(v685) ^ v254, 26) - __ROR4__(v254, 30));
                                  v256 = v254 ^ (v243 - (v255 ^ 0xAB69605E));
                                  v257 = v255 ^ (WORD1(v685) * (v256 ^ v676)) ^ __ROR4__(v256, 6);
                                  v258 = v256 ^ (__ROR4__(v257, 30) + dwBytes * __ROR4__(v243 + v257, 15));
                                  v259 = v257 ^ (HIWORD(v685) * __ROR4__(v258 + 1419157410, 14) - __ROR4__(v258, 24));
                                  v260 = v258 ^ __ROR4__(v259, 10) ^ (v676 * __ROR4__(v259 ^ 0xAB69605E, 12));
                                  v261 = v260 ^ (HIWORD(v685)
                                               * (dwBytes
                                                + __ROR4__(
                                                    ~(v259 ^ (v260 >> 10) ^ (WORD1(v685) * (v260 ^ HIWORD(v685)))),
                                                    5)));
                                  v262 = v259 ^ (v260 >> 10) ^ (WORD1(v685) * (v260 ^ HIWORD(v685))) ^ (v261 - HIWORD(v685)) ^ 0xAB69605E;
                                  v263 = v261 ^ ((v262 >> 2) + v676 * __ROR4__(v262 ^ HIWORD(v685), 30));
                                  v264 = v262 ^ (__ROR4__(v263, 25) + WORD1(v685) * __ROR4__(v263 - v243, 6));
                                  v265 = v263 ^ (dwBytes * (v264 ^ v676) + __ROR4__(v264, 9));
                                  v266 = v264 ^ (__ROR4__(v265, 25) + HIWORD(v685) * __ROR4__(v265 ^ WORD1(v685), 27));
                                  v267 = v243 ^ v265 ^ v266 ^ 0xAB69605E;
                                  v268 = v266 ^ (v676 * (__ROR4__(v267, 3) - WORD1(v685)));
                                  v269 = v267 ^ (dwBytes * __ROR4__(v268 - v243, 1) - __ROR4__(v268, 6));
                                  v270 = v268 ^ (__ROR4__(v269, 18) + HIWORD(v685) * __ROR4__(v269 - 1419157410, 29));
                                  v229 = (unsigned __int8 *)i2;
                                  v231 = v269 ^ (v676 * __ROR4__(v270 - 1419157410, 17) - __ROR4__(v270, 14));
                                  v271 = v270 ^ ((unsigned int)v231 >> 3) ^ (WORD1(v685) * (v231 ^ dwBytes));
                                  v272 = __ROR4__(v271, 30);
                                  v273 = v243 ^ v271;
                                  v242 = v247 ^ v271;
                                  v247 = v250;
                                  v237 = v246 ^ v231 ^ v272 ^ (dwBytes * __ROR4__(v273, 28));
                                  v246 = v248;
                                  v245[3] = v237;
                                  v245[7] = v242;
                                  v245[2] = __ROR4__(v237, 8);
                                  v245[6] = __ROR4__(v242, 8);
                                  v245[1] = __ROR4__(v237, 16);
                                  v245[5] = __ROR4__(v242, 16);
                                  *v245 = __ROR4__(v237, 24);
                                  v245[4] = __ROR4__(v242, 24);
                                  v245 += 8;
                                  --v244;
                                }
                                while ( v244 );
                                v230 = v674;
                                v95 = v675;
                                v85 = (unsigned __int8 *)v683;
                                v13 = v693;
                                v190 = v673;
                                v228 = (DirectUI *)v688;
                                v227 = (unsigned __int64)v690;
                              }
                              for ( nn = 0LL; nn < v227; ++nn )
                                v230 ^= *((_BYTE *)v228 + nn);
                              if ( v230 != *(_QWORD *)((char *)lpMem + v227) )
                              {
                                DirectUI::HFree(v228, (void *)v231);
                                goto LABEL_324;
                              }
                              v673 = v190;
                              dwBytes = 0;
                              i2 = (size_t)v228;
                              if ( (unsigned int)v227 < 4 )
                              {
LABEL_359:
                                v297 = -1073741762;
LABEL_365:
                                v14 = v297 | 0x10000000;
                                LODWORD(v668) = v14;
LABEL_326:
                                if ( !v85 )
                                {
LABEL_328:
                                  if ( v95 )
                                  {
                                    v276 = (void *)v95[1];
                                    if ( v276 )
                                    {
                                      v277 = GetProcessHeap();
                                      HeapFree(v277, 0, v276);
                                      v95[1] = 0LL;
                                    }
                                    v278 = (void *)v95[3];
                                    if ( v278 )
                                    {
                                      v279 = GetProcessHeap();
                                      HeapFree(v279, 0, v278);
                                      v95[3] = 0LL;
                                    }
                                    v280 = (void *)v95[5];
                                    if ( v280 )
                                    {
                                      v281 = GetProcessHeap();
                                      HeapFree(v281, 0, v280);
                                      v95[5] = 0LL;
                                    }
                                    v282 = GetProcessHeap();
                                    HeapFree(v282, 0, v95);
                                  }
                                  v283 = v673;
                                  if ( v673 )
                                  {
                                    v284 = GetProcessHeap();
                                    HeapFree(v284, 0, v283);
                                  }
                                  v285 = v677;
                                  if ( v677 )
                                  {
                                    v286 = GetProcessHeap();
                                    HeapFree(v286, 0, v285);
                                  }
                                  v287 = v679;
                                  if ( v679 )
                                  {
                                    v288 = (void *)*((_QWORD *)v679 + 1);
                                    if ( v288 )
                                    {
                                      v289 = GetProcessHeap();
                                      HeapFree(v289, 0, v288);
                                      v287[1] = 0LL;
                                    }
                                    v290 = (void *)v287[3];
                                    if ( v290 )
                                    {
                                      v291 = GetProcessHeap();
                                      HeapFree(v291, 0, v290);
                                      v287[3] = 0LL;
                                    }
                                    v292 = (void *)v287[5];
                                    if ( v292 )
                                    {
                                      v293 = GetProcessHeap();
                                      HeapFree(v293, 0, v292);
                                      v287[5] = 0LL;
                                    }
                                    v294 = GetProcessHeap();
                                    HeapFree(v294, 0, v287);
                                  }
                                  v295 = v688;
                                  if ( v688 )
                                  {
                                    v296 = GetProcessHeap();
                                    HeapFree(v296, 0, v295);
                                  }
                                  if ( v14 < 0 )
                                    goto LABEL_133;
                                  v5 = 1;
                                  v10 = v680;
                                  if ( !v671 )
                                    goto LABEL_352;
                                  if ( !v680 )
                                    goto LABEL_402;
                                  v693 = v680;
                                  LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v680, 4LL, (__int64 *)&v693);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0LL )
                                  {
LABEL_409:
                                    v9 = v689;
                                    goto LABEL_484;
                                  }
                                  v320 = (int *)v693;
                                  if ( !*v10 )
                                    v320 = 0LL;
                                  if ( *v10 != v317 )
                                    goto LABEL_407;
                                  v14 = *v320;
                                  LODWORD(v668) = v14;
                                  if ( v14 == -805306333 )
                                  {
                                    v321 = -2147024774;
                                    dwBytes_4 = -2147024774;
                                  }
                                  else
                                  {
                                    dwBytes_4 = v14;
                                    v321 = v14;
                                    if ( v14 != -2147024774 && v14 < 0 )
                                      goto LABEL_354;
                                  }
                                  if ( v319 != 6 )
                                    goto LABEL_352;
                                  i2 = v318;
                                  for ( i1 = 0; !i1; i1 = v324 + 1 )
                                  {
                                    LODWORD(v668) = RtlULongLongAdd(v318, 4LL, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_424;
                                    LODWORD(v668) = RtlULongLongAdd(i2, v323, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_424;
                                    v318 = i2;
                                  }
                                  LODWORD(v668) = RtlULongLongAdd(v318, 4LL, (__int64 *)&i2);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0LL )
                                  {
LABEL_424:
                                    if ( v14 < 0 )
                                      goto LABEL_409;
                                    v326 = 0LL;
                                    v325 = 0;
                                  }
                                  else
                                  {
                                    v326 = (void **)i2;
                                    if ( !v325 )
                                      v326 = 0LL;
                                  }
                                  if ( v325 != 8 )
                                    goto LABEL_407;
                                  dwBytes_4 = v321;
                                  if ( !v10 )
                                  {
LABEL_402:
                                    v14 = -1073741811;
LABEL_408:
                                    LODWORD(v668) = v14;
                                    goto LABEL_409;
                                  }
                                  v327 = (char *)*v326;
                                  v328 = (size_t)v10;
                                  i2 = (size_t)v10;
                                  v329 = 0;
                                  v681 = v327;
                                  while ( v329 < 2 )
                                  {
                                    LODWORD(v668) = RtlULongLongAdd(v328, 4LL, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_437;
                                    LODWORD(v668) = RtlULongLongAdd(i2, v330, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_437;
                                    v328 = i2;
                                    v329 = v331 + 1;
                                  }
                                  LODWORD(v668) = RtlULongLongAdd(v328, 4LL, (__int64 *)&i2);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0LL )
                                  {
LABEL_437:
                                    if ( v14 < 0 )
                                      goto LABEL_409;
                                    v333 = 0LL;
                                    v332 = 0;
                                  }
                                  else
                                  {
                                    v333 = (int *)i2;
                                    if ( !v332 )
                                      v333 = 0LL;
                                  }
                                  if ( v332 != 4 )
                                  {
LABEL_407:
                                    v14 = -1073741789;
                                    goto LABEL_408;
                                  }
                                  v334 = (size_t)v10;
                                  v335 = *v333;
                                  for ( i2 = (size_t)v10; ; v334 = i2 )
                                  {
                                    v336 = RtlULongLongAdd(v334, 4LL, (__int64 *)&i2);
                                    LODWORD(v668) = v336;
                                    v14 = v336;
                                    if ( v339 >= 3 )
                                      break;
                                    if ( v336 < 0 )
                                      goto LABEL_409;
                                    LODWORD(v668) = RtlULongLongAdd(i2, v338, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_409;
                                  }
                                  if ( v336 < 0 )
                                    goto LABEL_409;
                                  if ( v338 )
                                    v693 = (void *)i2;
                                  else
                                    v693 = 0LL;
                                  v340 = (size_t)v10;
                                  v341 = 0;
                                  i2 = (size_t)v10;
                                  while ( v341 < (unsigned int)v337 )
                                  {
                                    LODWORD(v668) = RtlULongLongAdd(v340, v337, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_458;
                                    LODWORD(v668) = RtlULongLongAdd(i2, *v342, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0LL )
                                      goto LABEL_458;
                                    v340 = i2;
                                    v341 = v343 + 1;
                                    v337 = 4LL;
                                  }
                                  LODWORD(v668) = RtlULongLongAdd(v340, v337, (__int64 *)&i2);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0LL )
                                  {
LABEL_458:
                                    if ( v14 < 0 )
                                      goto LABEL_462;
                                    v345 = 0LL;
                                    v344 = 0;
                                  }
                                  else
                                  {
                                    v345 = (_DWORD *)i2;
                                    if ( !v344 )
                                      v345 = 0LL;
                                  }
                                  if ( v344 == 4 )
                                  {
                                    v346 = (size_t)v10;
                                    LODWORD(v702) = *v345;
                                    v347 = 0;
                                    i2 = (size_t)v10;
                                    while ( v347 < 5 )
                                    {
                                      v14 = RtlULongLongAdd(v346, 4LL, (__int64 *)&i2);
                                      if ( v14 < 0 )
                                        goto LABEL_472;
                                      v14 = RtlULongLongAdd(i2, *v348, (__int64 *)&i2);
                                      if ( v14 < 0 )
                                        goto LABEL_472;
                                      v346 = i2;
                                      v347 = v350 + 1;
                                    }
                                    LODWORD(v668) = RtlULongLongAdd(v346, 4LL, (__int64 *)&i2);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) == 0LL )
                                    {
                                      v352 = (int *)i2;
                                      if ( !v351 )
                                        v352 = 0LL;
                                      goto LABEL_474;
                                    }
LABEL_472:
                                    LODWORD(v668) = v14;
                                    if ( v14 < 0 )
                                      goto LABEL_354;
                                    v352 = 0LL;
                                    v351 = 0;
LABEL_474:
                                    if ( v351 != 4 )
                                    {
                                      v14 = -1073741789;
                                      goto LABEL_353;
                                    }
                                    if ( (char *)i == v681 )
                                    {
                                      v703 = *v352;
                                      if ( (unsigned int)v702 <= 4 && (unsigned int)v349 <= 4 )
                                      {
                                        memcpy_0(v714, v693, v349);
                                        v698 = v335;
                                        v9 = v689;
LABEL_485:
                                        if ( dwBytes_4 )
                                        {
                                          v14 = dwBytes_4;
                                          LODWORD(v668) = dwBytes_4;
                                        }
                                        goto LABEL_487;
                                      }
                                      v14 = -2147024774;
                                      v698 = v335;
                                      goto LABEL_353;
                                    }
LABEL_352:
                                    v14 = -1073425151;
LABEL_353:
                                    LODWORD(v668) = v14;
LABEL_354:
                                    v9 = v689;
                                    goto LABEL_487;
                                  }
                                  v14 = -1073741789;
                                  LODWORD(v668) = -1073741789;
LABEL_462:
                                  v9 = v689;
                                  v698 = 0;
                                  v703 = 0;
                                  goto LABEL_487;
                                }
                                goto LABEL_327;
                              }
                              v297 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (__int64 *)&i2);
                              if ( v297 >= 0 )
                              {
                                v297 = RtlUIntAdd(0, v298, &dwBytes);
                                if ( v297 >= 0 )
                                {
                                  if ( (int)v690 - dwBytes < (unsigned int)v301 )
                                    goto LABEL_363;
                                  v678 = *(_DWORD *)i2;
                                  v297 = RtlULongLongAdd(i2, v301, (__int64 *)&i2);
                                  if ( v297 < 0 )
                                    goto LABEL_364;
                                  v297 = RtlUIntAdd(dwBytes, v302, &dwBytes);
                                  if ( v297 < 0 )
                                    goto LABEL_364;
                                  if ( (int)v690 - dwBytes < v678 )
                                  {
LABEL_363:
                                    v297 = -1073741762;
                                  }
                                  else
                                  {
                                    v297 = RtlUIntAdd(dwBytes, v678, &dwBytes);
                                    if ( v297 >= 0 )
                                    {
                                      pcchLength = v303;
                                      if ( (unsigned __int64)v688 + (unsigned int)v690 >= v303 + i2 )
                                      {
                                        v304 = (const void *)i2;
                                        if ( (unsigned __int64)v688 + (unsigned int)v690 - v303 - i2 < 8 )
                                        {
                                          LODWORD(v690) = *(_DWORD *)v688;
                                          v693 = 0LL;
                                          v696 = 0LL;
                                          lpMem = 0LL;
                                          HIDWORD(v668) = 0;
                                          if ( i2 )
                                          {
                                            v297 = RtlULongLongAdd(i2, v303, (__int64 *)&v693);
                                            v679 = v306;
                                            v677 = v307;
                                            v673 = v190;
                                            if ( v297 < 0 )
                                            {
LABEL_393:
                                              v316 = v671;
LABEL_394:
                                              if ( v297 < 0 || (_DWORD)v690 == v316 )
                                                goto LABEL_365;
                                              goto LABEL_359;
                                            }
                                            v308 = v693;
                                            v309 = v305;
                                            while ( v309 < v308 )
                                            {
                                              v297 = RtlULongLongAdd((unsigned __int64)v309, 4LL, (__int64 *)&v696);
                                              if ( v297 < 0 )
                                                goto LABEL_393;
                                              if ( v696 > v311 )
                                                goto LABEL_382;
                                              v312 = *v310;
                                              v676 = 0;
                                              v297 = RtlUIntAdd(4u, v312, (int *)&v676);
                                              if ( v297 < 0 )
                                                goto LABEL_365;
                                              v297 = RtlULongLongAdd(v313, v676, (__int64 *)&lpMem);
                                              if ( v297 < 0 )
                                                goto LABEL_393;
                                              v309 = lpMem;
                                              if ( lpMem > v308 )
                                                goto LABEL_382;
                                              ++HIDWORD(v668);
                                            }
                                            if ( v309 != v308 )
                                            {
LABEL_382:
                                              v297 = -1073741811;
                                              goto LABEL_365;
                                            }
                                            v304 = (const void *)i2;
                                            v303 = pcchLength;
                                          }
                                          else
                                          {
                                            v297 = 0;
                                            v679 = v300;
                                            v677 = v299;
                                            v673 = v190;
                                          }
                                          v314 = 0LL;
                                          if ( v678 )
                                          {
                                            v315 = GetProcessHeap();
                                            v314 = HeapAlloc(v315, 8u, pcchLength);
                                            if ( !v314 )
                                            {
                                              v297 = -1073741801;
                                              goto LABEL_365;
                                            }
                                            v304 = (const void *)i2;
                                            v297 = 0;
                                            v303 = pcchLength;
                                          }
                                          if ( v304 )
                                            memcpy_0(v314, v304, v303);
                                          v316 = HIDWORD(v668);
                                          v671 = HIDWORD(v668);
                                          v680 = v314;
                                          goto LABEL_394;
                                        }
                                      }
                                      v297 = -1073741762;
                                    }
                                  }
                                }
                              }
LABEL_364:
                              v673 = v190;
                              v677 = v299;
                              v679 = v300;
                              goto LABEL_365;
                            }
LABEL_293:
                            v677 = v198;
                            v673 = v190;
                            v683 = v85;
                            v675 = v95;
                            v201 = (LPVOID *)v679;
                            goto LABEL_294;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_266:
                v14 = -805306306;
                v673 = v190;
                LODWORD(v668) = -805306306;
                v677 = v198;
                goto LABEL_327;
              }
            }
            v14 = -1073741811;
            LODWORD(v668) = -1073741811;
            goto LABEL_214;
          }
          pcchLength = (size_t)Src[1];
          for ( i3 = 0; i3 < v76; ++i3 )
          {
            v78 = *v75;
            HIDWORD(v668) = 0;
            LODWORD(v668) = RtlUIntAdd(4u, v78, (int *)&v668 + 1);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            LODWORD(v668) = RtlULongLongAdd(v79, HIDWORD(v668), (__int64 *)&pcchLength);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0LL )
              goto LABEL_483;
            v75 = (int *)pcchLength;
          }
          LODWORD(v668) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v682);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0LL )
            goto LABEL_483;
          if ( v80 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
            v81 = v682;
            *v80 = 4;
            *v81 = 4;
            goto LABEL_107;
          }
LABEL_80:
          v14 = -1073741789;
          goto LABEL_482;
        }
      }
LABEL_82:
      if ( v14 >= 0 )
        goto LABEL_83;
    }
LABEL_483:
    v10 = v680;
LABEL_484:
    v698 = 0;
    v703 = 0;
    if ( v14 < 0 )
      goto LABEL_487;
    goto LABEL_485;
  }
  v6 = -2147024809;
LABEL_871:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v712);
  if ( v6 >= 0 && v2 )
  {
    *v3 = 1;
LABEL_875:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v665, v666, v4, v5);
    return (unsigned int)v6;
  }
  v5 = 0;
  *v3 = 0;
  if ( v6 >= 0 )
    goto LABEL_875;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v6);
  return (unsigned int)v6;
}
