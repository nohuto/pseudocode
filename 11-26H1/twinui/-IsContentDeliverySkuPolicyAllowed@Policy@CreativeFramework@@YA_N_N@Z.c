/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800DB118
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18031C3FC (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringLengthWorkerW @ 0x180099A74 (StringLengthWorkerW.c)
 *     RtlULongLongAdd @ 0x18009E650 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B2CE8 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x18031C36C (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1803830A4 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  int v1; // r12d
  int v2; // ebx
  unsigned __int64 k; // rcx
  void *v4; // rsi
  unsigned int *v5; // r15
  HANDLE ProcessHeap; // rax
  unsigned int *v7; // rax
  unsigned int *v8; // r13
  HANDLE v9; // rax
  unsigned int *v10; // rax
  int v11; // r14d
  unsigned int v12; // r11d
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // edx
  unsigned int v17; // r14d
  HANDLE v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rdx
  unsigned int i; // r8d
  unsigned int v22; // eax
  _DWORD *v23; // rdx
  unsigned int j; // r8d
  unsigned int v25; // eax
  unsigned int v26; // r9d
  size_t v27; // rdx
  int *v28; // r10
  unsigned int v29; // r11d
  int v30; // edx
  unsigned __int64 v31; // r10
  int v32; // r11d
  _DWORD *v33; // r10
  unsigned __int64 *v34; // rax
  unsigned __int64 v35; // rcx
  int *v36; // r9
  unsigned int v37; // r11d
  int v38; // edx
  unsigned __int64 v39; // r9
  int v40; // r11d
  _DWORD *v41; // r9
  __int64 v42; // r10
  unsigned __int64 *v43; // rcx
  unsigned int v44; // r11d
  _DWORD *v45; // rdx
  unsigned int v46; // eax
  unsigned int *v47; // rdx
  unsigned int m; // r8d
  unsigned int v49; // eax
  unsigned int v50; // r10d
  int v51; // r11d
  unsigned int v52; // r9d
  unsigned int v53; // r11d
  unsigned int v54; // r9d
  int v55; // r11d
  unsigned int v56; // r10d
  unsigned __int64 v57; // rdx
  unsigned int v58; // r9d
  int v59; // r14d
  unsigned int v60; // r14d
  HANDLE v61; // rax
  DirectUI *v62; // rax
  int v63; // eax
  unsigned int v64; // r10d
  void *v65; // rcx
  void *v66; // rcx
  int v67; // eax
  char *v68; // r9
  HANDLE v69; // rax
  unsigned __int8 v70; // al
  unsigned __int64 v71; // r8
  SIZE_T v72; // r11
  int v73; // r9d
  unsigned __int8 *v74; // r8
  unsigned int v75; // r10d
  unsigned int v76; // edx
  unsigned int v77; // ecx
  int v78; // r9d
  char v79; // bl
  int v80; // r11d
  _BYTE *v81; // r14
  unsigned int v82; // r9d
  unsigned int v83; // r11d
  unsigned int v84; // ecx
  int v85; // esi
  char v86; // r12
  _BYTE *v87; // r15
  unsigned __int8 *v88; // r8
  int v89; // esi
  unsigned __int64 v90; // rdi
  int v91; // r12d
  int v92; // r14d
  int v93; // r11d
  int v94; // edx
  unsigned int v95; // r9d
  int v96; // r10d
  int v97; // r8d
  int v98; // r9d
  unsigned int v99; // edx
  int v100; // r8d
  int v101; // ecx
  int v102; // edx
  int v103; // r8d
  int v104; // r9d
  int v105; // edx
  unsigned int v106; // r8d
  unsigned int v107; // r9d
  int v108; // edx
  int v109; // r8d
  int v110; // r9d
  int v111; // edx
  int v112; // r8d
  int v113; // r10d
  int v114; // edx
  int v115; // r9d
  unsigned int v116; // r8d
  int v117; // edx
  int v118; // r9d
  HANDLE v119; // rax
  size_t v120; // r14
  HANDLE v121; // rax
  void *v122; // rax
  _QWORD *v123; // rax
  HANDLE v124; // rax
  _OWORD *v125; // rax
  HANDLE v126; // rax
  _QWORD *v127; // rax
  int v128; // r14d
  SIZE_T v129; // rcx
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  HANDLE v133; // rax
  unsigned int *v134; // rax
  HANDLE v135; // rax
  _QWORD *v136; // r13
  HANDLE v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  HANDLE v140; // rax
  unsigned __int8 *v141; // r10
  unsigned int *v142; // r9
  int v143; // r11d
  int v144; // r14d
  int v145; // r11d
  unsigned int v146; // r14d
  HANDLE v147; // rax
  _DWORD *v148; // rax
  void *v149; // r13
  size_t v150; // rcx
  size_t v151; // rcx
  HANDLE v152; // rax
  int v153; // eax
  unsigned int v154; // ecx
  _DWORD *v155; // rcx
  int v156; // eax
  unsigned int v157; // r9d
  SIZE_T v158; // r11
  _DWORD *v159; // rcx
  unsigned int v160; // eax
  unsigned int *v161; // r9
  unsigned int v162; // r11d
  int v163; // r11d
  int v164; // r11d
  int v165; // r9d
  unsigned int v166; // r15d
  HANDLE v167; // rax
  void *v168; // rax
  unsigned int *v169; // rcx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v172; // eax
  unsigned int v173; // r10d
  unsigned int *v174; // rdx
  void *v175; // r9
  unsigned int *v176; // r11
  unsigned __int8 *v177; // rax
  unsigned int *v178; // rcx
  _QWORD *v179; // r13
  __int64 v180; // r15
  int v181; // r14d
  int v182; // r10d
  int v183; // r10d
  SIZE_T v184; // r15
  int v185; // r10d
  int v186; // r10d
  unsigned int v187; // r15d
  int v188; // r10d
  int v189; // r10d
  HANDLE v190; // rax
  _QWORD *v191; // rax
  _QWORD *v192; // r15
  HANDLE v193; // rax
  void *v194; // rax
  HANDLE v195; // rax
  void *v196; // rax
  size_t v197; // rax
  unsigned int v198; // r14d
  HANDLE v199; // rax
  void *v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  void *v205; // r14
  void *v206; // r15
  HANDLE v207; // rax
  void *v208; // r15
  HANDLE v209; // rax
  void *v210; // r15
  HANDLE v211; // rax
  HANDLE v212; // rax
  char *v213; // r13
  char v214; // r15
  _DWORD *v215; // rax
  _DWORD *v216; // r11
  unsigned __int8 v217; // al
  char *v218; // r11
  unsigned int *v219; // rdx
  int v220; // eax
  unsigned int *v221; // rcx
  int v222; // edx
  unsigned int *v223; // rbx
  int v224; // ecx
  int v225; // r8d
  unsigned int v226; // r10d
  int v227; // r12d
  int v228; // edx
  unsigned int v229; // r14d
  unsigned int v230; // r9d
  _BYTE *v231; // rcx
  char v232; // r8
  char *v233; // rcx
  unsigned int v234; // r8d
  int v235; // r10d
  unsigned __int64 v236; // r9
  int v237; // r12d
  unsigned int v238; // r13d
  int v239; // ebx
  int v240; // esi
  unsigned int v241; // r11d
  unsigned __int8 *v242; // rdx
  SIZE_T v243; // rax
  int v244; // r15d
  int v245; // r14d
  int v246; // edx
  int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  int v250; // r8d
  int v251; // r9d
  unsigned int v252; // edx
  int v253; // r8d
  int v254; // r10d
  int v255; // r11d
  unsigned int v256; // r9d
  int v257; // edx
  int v258; // r8d
  unsigned int v259; // r9d
  int v260; // edx
  int v261; // r8d
  int v262; // r9d
  int v263; // edx
  unsigned int v264; // r8d
  int v265; // r9d
  int v266; // edx
  int v267; // r8d
  unsigned int v268; // r9d
  int v269; // r10d
  int v270; // edx
  int v271; // r8d
  int v272; // ecx
  DirectUI *v273; // rdx
  int v274; // r8d
  unsigned __int64 nn; // rcx
  unsigned int *v276; // r9
  int v277; // r14d
  void *v278; // r11
  unsigned int *v279; // r9
  unsigned __int8 *v280; // rcx
  void *v281; // r11
  unsigned int *v282; // r9
  unsigned int *v283; // r9
  void *v284; // r11
  void *v285; // r10
  SIZE_T v286; // r11
  LPVOID v287; // r9
  int *v288; // r9
  unsigned __int64 v289; // r11
  int v290; // edx
  unsigned __int64 v291; // r9
  unsigned int v292; // edx
  HANDLE v293; // rax
  void *v294; // rcx
  int v295; // eax
  HANDLE v296; // rax
  unsigned int *v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  _QWORD *v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  int v310; // r11d
  int *v311; // r14
  int n; // r8d
  __int64 v313; // r9
  unsigned __int64 v314; // rdx
  unsigned int ii; // r8d
  __int64 v316; // r9
  unsigned __int64 v317; // rdx
  unsigned int jj; // r9d
  size_t v319; // r8
  unsigned __int64 v320; // rdx
  const void *v321; // r11
  unsigned int kk; // r9d
  __int64 v323; // r10
  unsigned __int64 v324; // rdx
  unsigned int mm; // r9d
  __int64 v326; // r10
  unsigned __int64 v327; // rdx
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  HANDLE v331; // rax
  unsigned int *v332; // r13
  HANDLE v333; // rax
  unsigned int *v334; // r14
  HANDLE v335; // rax
  _QWORD *v336; // rax
  int v337; // eax
  unsigned int *v338; // r9
  unsigned int *v339; // r15
  int v340; // eax
  int v341; // r10d
  int v342; // eax
  int v343; // r10d
  int v344; // eax
  int v345; // r10d
  unsigned int v346; // r14d
  HANDLE v347; // rax
  LPVOID v348; // rax
  int v349; // r9d
  int v350; // r10d
  _DWORD *v351; // r11
  _DWORD *v352; // rax
  unsigned int v353; // r11d
  int *v354; // r9
  unsigned int v355; // eax
  int v356; // edx
  unsigned __int64 v357; // r9
  unsigned int *v358; // r9
  unsigned int v359; // r10d
  unsigned int v360; // r9d
  int *v361; // r10
  unsigned int v362; // r11d
  int v363; // edx
  unsigned __int64 v364; // r10
  int v365; // r11d
  _DWORD *v366; // r10
  unsigned int v367; // r9d
  int *v368; // r10
  unsigned int v369; // r11d
  int v370; // edx
  unsigned __int64 v371; // r10
  int v372; // r11d
  _DWORD *v373; // r10
  _QWORD *v374; // rax
  char *v375; // rcx
  unsigned int v376; // r9d
  unsigned __int64 v377; // rdx
  unsigned int v378; // r9d
  int v379; // r14d
  unsigned int v380; // r14d
  HANDLE v381; // rax
  DirectUI *v382; // rax
  int v383; // eax
  unsigned int v384; // r10d
  SIZE_T v385; // rcx
  size_t v386; // rcx
  int v387; // eax
  SIZE_T v388; // r9
  int v389; // r14d
  unsigned __int64 v390; // r11
  unsigned __int8 v391; // al
  unsigned __int64 v392; // rcx
  SIZE_T v393; // rcx
  int v394; // r10d
  unsigned __int8 *v395; // r8
  unsigned int v396; // r9d
  int v397; // edx
  int v398; // r10d
  char v399; // bl
  unsigned int v400; // r11d
  int v401; // ecx
  HANDLE v402; // rax
  unsigned int v403; // r10d
  _BYTE *v404; // r14
  unsigned int v405; // edi
  unsigned int v406; // ecx
  int v407; // esi
  char v408; // r12
  _BYTE *v409; // r13
  unsigned __int8 *v410; // rdx
  char *v411; // rdi
  int v412; // esi
  int v413; // r12d
  int v414; // r14d
  int v415; // r11d
  int v416; // edx
  int v417; // r10d
  int v418; // r10d
  int v419; // r8d
  int v420; // r9d
  unsigned int v421; // edx
  int v422; // r8d
  int v423; // ecx
  int v424; // edx
  int v425; // r8d
  int v426; // r9d
  int v427; // edx
  unsigned int v428; // r8d
  unsigned int v429; // r9d
  int v430; // edx
  int v431; // r8d
  int v432; // r9d
  int v433; // edx
  int v434; // r8d
  int v435; // r10d
  int v436; // edx
  int v437; // r9d
  unsigned int v438; // r8d
  int v439; // r10d
  int v440; // edx
  int v441; // r10d
  const void *v442; // r14
  HANDLE v443; // rax
  unsigned int *v444; // rbx
  HANDLE v445; // rax
  void *v446; // rax
  HANDLE v447; // rax
  _OWORD *v448; // rax
  HANDLE v449; // rax
  _QWORD *v450; // rax
  int v451; // r14d
  size_t v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  HANDLE v455; // rax
  HANDLE v456; // rax
  HANDLE v457; // rax
  _QWORD *v458; // r15
  HANDLE v459; // rax
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  unsigned __int8 *v463; // r9
  int v464; // edx
  unsigned int *v465; // r11
  int v466; // r14d
  unsigned int v467; // ebx
  HANDLE v468; // rax
  _DWORD *v469; // rax
  void *v470; // rcx
  void *v471; // r13
  size_t v472; // rcx
  size_t v473; // rcx
  HANDLE v474; // rax
  int v475; // eax
  _DWORD *v476; // rcx
  int v477; // eax
  unsigned int v478; // r11d
  void *v479; // r10
  _DWORD *v480; // rcx
  unsigned int v481; // r11d
  int v482; // r11d
  unsigned int v483; // r11d
  int v484; // r11d
  int v485; // r11d
  int v486; // r10d
  unsigned int v487; // r15d
  HANDLE v488; // rax
  void *v489; // rax
  void *v490; // rbx
  signed int v491; // eax
  FARPROC v492; // rax
  int v493; // eax
  unsigned int v494; // r9d
  const void **v495; // r10
  unsigned __int8 *v496; // r11
  unsigned int *v497; // rdx
  _QWORD *v498; // r15
  SIZE_T v499; // r13
  int v500; // r14d
  int v501; // r9d
  const void **v502; // r10
  unsigned __int8 *v503; // r11
  int v504; // r9d
  void *v505; // r13
  int v506; // r9d
  int v507; // r9d
  SIZE_T v508; // r13
  int v509; // r9d
  int v510; // r9d
  HANDLE v511; // rax
  _QWORD *v512; // rax
  _QWORD *v513; // rbx
  HANDLE v514; // rax
  void *v515; // rax
  HANDLE v516; // rax
  void *v517; // rax
  HANDLE v518; // rax
  void *v519; // rax
  void *v520; // r13
  HANDLE v521; // rax
  void *v522; // r13
  HANDLE v523; // rax
  void *v524; // r13
  HANDLE v525; // rax
  HANDLE v526; // rax
  _DWORD *v527; // rbx
  void *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rbx
  HANDLE v531; // rax
  void *v532; // rbx
  HANDLE v533; // rax
  HANDLE v534; // rax
  void *v535; // rax
  unsigned __int8 *v536; // r15
  SIZE_T v537; // r14
  DirectUI *v538; // rax
  const void **v539; // rcx
  unsigned __int8 v540; // al
  unsigned int *v541; // r8
  unsigned __int8 *v542; // r14
  int v543; // eax
  int v544; // r8d
  unsigned int *v545; // rdi
  int v546; // ecx
  unsigned int v547; // r11d
  unsigned int v548; // r9d
  int v549; // ecx
  unsigned int v550; // r8d
  unsigned int v551; // r10d
  _BYTE *v552; // rbx
  unsigned int v553; // edx
  char v554; // r12
  char *v555; // rcx
  size_t v556; // r8
  unsigned int v557; // r9d
  int v558; // eax
  int v559; // esi
  unsigned int v560; // r15d
  char *v561; // r12
  int v562; // r10d
  unsigned int v563; // r13d
  unsigned __int8 *v564; // rdx
  int v565; // r14d
  int v566; // ebx
  int v567; // r8d
  int v568; // r9d
  unsigned int v569; // edx
  int v570; // r8d
  int v571; // r9d
  unsigned int v572; // edx
  int v573; // r8d
  int v574; // r10d
  int v575; // r11d
  unsigned int v576; // r9d
  int v577; // edx
  int v578; // r8d
  unsigned int v579; // r9d
  int v580; // edx
  int v581; // r8d
  int v582; // r9d
  int v583; // edx
  int v584; // r8d
  int v585; // r9d
  int v586; // r10d
  int v587; // edx
  unsigned int v588; // r8d
  int v589; // r9d
  _BYTE *v590; // rdx
  int v591; // r11d
  int v592; // ecx
  DirectUI *v593; // r10
  SIZE_T i2; // rcx
  const void **v595; // r11
  int v596; // r14d
  void *v597; // r9
  void *v598; // r10
  const void **v599; // r11
  void *v600; // r10
  const void **v601; // r11
  void *v602; // r9
  void *v603; // r10
  const void **v604; // r11
  unsigned __int64 v605; // r10
  SIZE_T v606; // r11
  int *v607; // r10
  unsigned __int64 v608; // r11
  int v609; // edx
  unsigned __int64 v610; // r10
  HANDLE v611; // rax
  LPVOID v612; // rbx
  int v613; // eax
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  void *v617; // rdi
  HANDLE v618; // rax
  void *v619; // rdi
  HANDLE v620; // rax
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  _QWORD *v626; // rbx
  void *v627; // rdi
  HANDLE v628; // rax
  void *v629; // rdi
  HANDLE v630; // rax
  void *v631; // rdi
  HANDLE v632; // rax
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  _DWORD *v636; // rbx
  size_t v637; // r9
  unsigned int v638; // r10d
  int *v639; // rax
  int v640; // eax
  unsigned int *v641; // r9
  int v642; // r10d
  void *v643; // r14
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  unsigned __int8 *v649; // [rsp+30h] [rbp-D0h]
  const void *v650; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v651; // [rsp+30h] [rbp-D0h]
  unsigned int *v652; // [rsp+38h] [rbp-C8h]
  unsigned int *v653; // [rsp+38h] [rbp-C8h]
  unsigned int *v654; // [rsp+38h] [rbp-C8h]
  LPVOID v655; // [rsp+38h] [rbp-C8h]
  unsigned int *Size; // [rsp+40h] [rbp-C0h]
  SIZE_T Sizea; // [rsp+40h] [rbp-C0h]
  const void **Sizeb; // [rsp+40h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v660; // [rsp+50h] [rbp-B0h] BYREF
  void *v661; // [rsp+58h] [rbp-A8h] BYREF
  void *v662; // [rsp+60h] [rbp-A0h] BYREF
  void *v663; // [rsp+68h] [rbp-98h] BYREF
  void *v664; // [rsp+70h] [rbp-90h]
  LPVOID v665; // [rsp+78h] [rbp-88h]
  LPVOID v666; // [rsp+80h] [rbp-80h]
  void *Src[2]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v668; // [rsp+98h] [rbp-68h]
  LPVOID v669; // [rsp+A0h] [rbp-60h]
  int v670; // [rsp+A8h] [rbp-58h]
  int v671; // [rsp+ACh] [rbp-54h]
  SIZE_T v672; // [rsp+B0h] [rbp-50h]
  LPVOID lpMem; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v674; // [rsp+C0h] [rbp-40h] BYREF
  size_t v675[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v676; // [rsp+D8h] [rbp-28h]
  SIZE_T v677; // [rsp+E0h] [rbp-20h] BYREF
  void *v678; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v679; // [rsp+F0h] [rbp-10h]
  DirectUI *v680; // [rsp+F8h] [rbp-8h] BYREF
  void *v681; // [rsp+100h] [rbp+0h] BYREF
  char *v682; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v683; // [rsp+110h] [rbp+10h] BYREF
  HLOCAL v684; // [rsp+118h] [rbp+18h]
  unsigned int v685; // [rsp+120h] [rbp+20h] BYREF
  int v686; // [rsp+124h] [rbp+24h]
  int v687; // [rsp+128h] [rbp+28h]
  unsigned int v688; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v689; // [rsp+130h] [rbp+30h] BYREF
  int v690; // [rsp+134h] [rbp+34h]
  int v691; // [rsp+138h] [rbp+38h]
  unsigned int v692; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v693; // [rsp+140h] [rbp+40h]
  int v694; // [rsp+144h] [rbp+44h]
  size_t v695; // [rsp+148h] [rbp+48h] BYREF
  void *v696; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v697; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v698; // [rsp+15Ch] [rbp+5Ch]
  size_t pcchLength; // [rsp+160h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v701; // [rsp+170h] [rbp+70h]
  HMODULE hModule; // [rsp+178h] [rbp+78h] BYREF
  __int128 v703; // [rsp+180h] [rbp+80h] BYREF
  __int128 v704; // [rsp+190h] [rbp+90h]
  __int128 v705; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v706; // [rsp+1B0h] [rbp+B0h]
  SIZE_T v707; // [rsp+220h] [rbp+120h] BYREF
  size_t i1; // [rsp+228h] [rbp+128h] BYREF
  void *v709; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v710; // [rsp+238h] [rbp+138h] BYREF

  LOBYTE(v707) = (_BYTE)this;
  v1 = 0;
  v2 = 0;
  v696 = 0LL;
  v690 = 0;
  v691 = 0;
  v694 = 0;
  v684 = LocalAlloc(0x40u, 4uLL);
  v4 = v684;
  if ( v684 )
  {
    v676 = 0;
    *(_OWORD *)Src = 0LL;
    v5 = 0LL;
    v669 = 0LL;
    v686 = 0;
    ProcessHeap = GetProcessHeap();
    v7 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v687 = 56;
    v8 = v7;
    LODWORD(v709) = -1;
    if ( v7 )
    {
      *(_OWORD *)v7 = xmmword_1804DA420[0];
      *((_OWORD *)v7 + 1) = xmmword_1804DA420[1];
      *((_OWORD *)v7 + 2) = xmmword_1804DA420[2];
      *((_OWORD *)v7 + 3) = xmmword_1804DA420[3];
      *((_OWORD *)v7 + 4) = xmmword_1804DA420[4];
      *((_OWORD *)v7 + 5) = xmmword_1804DA420[5];
      *((_OWORD *)v7 + 6) = xmmword_1804DA420[6];
      *((_OWORD *)v7 + 7) = xmmword_1804DA420[7];
      *((_OWORD *)v7 + 8) = xmmword_1804DA420[8];
      *((_OWORD *)v7 + 9) = xmmword_1804DA420[9];
      v9 = GetProcessHeap();
      v10 = (unsigned int *)HeapAlloc(v9, 8u, 8uLL);
      v5 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = qword_1804DA410;
        v701 = __rdtsc();
        pcchLength = 0LL;
        if ( StringLengthWorkerW(
               L"ContentDeliveryManager-License-ContentDeliveryAllowed",
               (unsigned __int64)HIDWORD(v701) << 32,
               &pcchLength) < 0 )
        {
          pcchLength = 0LL;
LABEL_6:
          v11 = -1073741762;
          goto LABEL_468;
        }
        LODWORD(v707) = 0;
        v11 = RtlUIntAdd(4u, 2 * (int)++pcchLength, (int *)&v707);
        if ( v11 < 0 )
          goto LABEL_468;
        k = v12 + (unsigned int)v707;
        v13 = -1;
        if ( (unsigned int)k >= v12 )
          v13 = v12 + v707;
        v11 = (unsigned int)k < v12 ? -805306219 : 0x10000000;
        if ( (unsigned int)k < v12 )
          goto LABEL_462;
        v14 = v13 + 8;
        k = 0xFFFFFFFFLL;
        if ( v13 + 8 >= v13 )
          k = v14;
        v11 = v14 < v13 ? -805306219 : 0x10000000;
        if ( v14 < v13 )
          goto LABEL_462;
        v15 = k + 8;
        v16 = -1;
        if ( (int)k + 8 >= (unsigned int)k )
          v16 = k + 8;
        v11 = v15 < (unsigned int)k ? -805306219 : 0x10000000;
        if ( v15 < (unsigned int)k )
        {
LABEL_462:
          if ( v11 < 0 )
            goto LABEL_468;
          goto LABEL_463;
        }
        HIDWORD(Src[0]) = v16;
        v17 = v16;
        v18 = GetProcessHeap();
        v19 = HeapAlloc(v18, 8u, v17);
        if ( v19 )
        {
          Src[1] = v19;
          LODWORD(Src[0]) = 0;
          v663 = v5;
          k = 0LL;
          v660 = v8;
          if ( v19 + 1 < v19 )
            goto LABEL_19;
          k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
          if ( (unsigned __int64)(v19 + 2) > k )
          {
LABEL_22:
            v11 = -1073741789;
            goto LABEL_468;
          }
          *v19 = 4;
          v19[1] = 0;
          k = (unsigned int)++LODWORD(Src[0]);
          if ( !v8 )
            goto LABEL_430;
          if ( Src[1] )
          {
            v20 = Src[1];
            for ( i = 0; i < (unsigned int)k; ++i )
            {
              v22 = *v20 + 4;
              if ( *v20 >= 0xFFFFFFFC || (_DWORD *)((char *)v20 + v22) < v20 )
                goto LABEL_19;
              v20 = (_DWORD *)((char *)v20 + v22);
            }
            if ( v20 + 1 < v20 )
              goto LABEL_19;
            k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
            if ( (unsigned __int64)(v20 + 41) > k )
              goto LABEL_22;
            *v20 = 160;
            memcpy_0(v20 + 1, v8, 0xA0uLL);
          }
          else
          {
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(4u, 160, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
            if ( v11 < 0 )
              goto LABEL_468;
          }
          k = (unsigned int)++LODWORD(Src[0]);
          if ( !v5 )
            goto LABEL_430;
          if ( Src[1] )
          {
            v23 = Src[1];
            for ( j = 0; j < (unsigned int)k; ++j )
            {
              v25 = *v23 + 4;
              if ( *v23 >= 0xFFFFFFFC || (_DWORD *)((char *)v23 + v25) < v23 )
                goto LABEL_19;
              v23 = (_DWORD *)((char *)v23 + v25);
            }
            if ( v23 + 1 < v23 )
              goto LABEL_19;
            k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
            if ( (unsigned __int64)(v23 + 3) > k )
              goto LABEL_22;
            *v23 = 8;
            memcpy_0(v23 + 1, v5, 8uLL);
          }
          else
          {
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(4u, 8, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
            if ( v11 < 0 )
              goto LABEL_468;
          }
          v26 = LODWORD(Src[0]) + 1;
          LODWORD(v683) = 0;
          ++LODWORD(Src[0]);
          v682 = 0LL;
          if ( Src[1] )
          {
            v28 = (int *)Src[1];
            v29 = 0;
            i1 = (size_t)Src[1];
            while ( v29 < v26 )
            {
              v30 = *v28;
              LODWORD(v707) = 0;
              v11 = RtlUIntAdd(4u, v30, (int *)&v707);
              if ( v11 < 0 )
                goto LABEL_468;
              v11 = RtlULongLongAdd(v31, (unsigned int)v707, (__int64 *)&i1);
              if ( v11 < 0 )
                goto LABEL_468;
              v28 = (int *)i1;
              v29 = v32 + 1;
              v663 = v5;
              v660 = v8;
            }
            v11 = RtlULongLongAdd((unsigned __int64)v28, 4LL, (__int64 *)&v683);
            if ( v11 < 0 )
              goto LABEL_468;
            k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
            if ( (unsigned __int64)(v33 + 3) > k )
              goto LABEL_22;
            v34 = v683;
            v35 = v701;
            *v33 = 8;
            *v34 = v35;
          }
          else
          {
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(4u, 8, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
            if ( v11 < 0 )
              goto LABEL_468;
          }
          ++LODWORD(Src[0]);
          v695 = 0LL;
          if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v27, &v695) < 0 )
          {
            v695 = 0LL;
            goto LABEL_6;
          }
          v11 = RtlULongLongAdd(v695, 1LL, (__int64 *)&v695);
          if ( v11 >= 0 )
          {
            LODWORD(v683) = 0;
            v682 = 0LL;
            if ( 2 * (_DWORD)v695 )
            {
              if ( Src[1] )
              {
                v36 = (int *)Src[1];
                v37 = 0;
                i1 = (size_t)Src[1];
                while ( v37 < LODWORD(Src[0]) )
                {
                  v38 = *v36;
                  LODWORD(v707) = 0;
                  v11 = RtlUIntAdd(4u, v38, (int *)&v707);
                  if ( v11 < 0 )
                    goto LABEL_79;
                  v11 = RtlULongLongAdd(v39, (unsigned int)v707, (__int64 *)&i1);
                  if ( v11 < 0 )
                    goto LABEL_79;
                  v36 = (int *)i1;
                  v37 = v40 + 1;
                }
                v11 = RtlULongLongAdd((unsigned __int64)v36, 4LL, (__int64 *)&v683);
                if ( v11 >= 0 )
                {
                  k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
                  if ( (unsigned __int64)v41 + v42 + 4 <= k )
                  {
                    v43 = v683;
                    *v41 = v42;
                    memcpy_0(v43, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v42);
                    ++LODWORD(Src[0]);
                  }
                  else
                  {
                    v11 = -1073741789;
                  }
                }
              }
              else
              {
                LODWORD(v707) = 0;
                v11 = RtlUIntAdd(4u, 2 * (int)v695, (int *)&v707);
                if ( v11 >= 0 )
                {
                  v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
                  if ( v11 >= 0 )
                  {
                    ++LODWORD(Src[0]);
                    v11 = 0;
                  }
                }
              }
            }
            else
            {
              v11 = -1073741811;
            }
          }
LABEL_79:
          if ( v11 >= 0 )
          {
            v44 = 4;
            if ( Src[1] )
            {
              v45 = Src[1];
              for ( k = 0LL; (unsigned int)k < LODWORD(Src[0]); k = (unsigned int)(k + 1) )
              {
                v46 = *v45 + 4;
                if ( v46 < 4 || (_DWORD *)((char *)v45 + v46) < v45 )
                  goto LABEL_19;
                v45 = (_DWORD *)((char *)v45 + v46);
              }
              if ( v45 + 1 < v45 )
                goto LABEL_19;
              k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
              if ( (unsigned __int64)(v45 + 2) > k )
                goto LABEL_22;
              *v45 = 4;
              v45[1] = 0;
            }
            else
            {
              LODWORD(v707) = 0;
              v11 = RtlUIntAdd(4u, 4, (int *)&v707);
              if ( v11 < 0 )
                goto LABEL_468;
              v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
              if ( v11 < 0 )
                goto LABEL_468;
            }
            k = (unsigned int)++LODWORD(Src[0]);
            if ( Src[1] )
            {
              v47 = (unsigned int *)Src[1];
              for ( m = 0; m < (unsigned int)k; ++m )
              {
                v49 = *v47 + 4;
                if ( v49 < v44 || (unsigned int *)((char *)v47 + v49) < v47 )
                  goto LABEL_19;
                v47 = (unsigned int *)((char *)v47 + v49);
              }
              if ( v47 + 1 < v47 )
                goto LABEL_19;
              k = (unsigned __int64)Src[1] + HIDWORD(Src[0]);
              if ( (unsigned __int64)(v47 + 2) > k )
                goto LABEL_22;
              *v47 = v44;
              v47[1] = v44;
            }
            else
            {
              LODWORD(v707) = 0;
              v11 = RtlUIntAdd(v44, v44, (int *)&v707);
              if ( v11 < 0 )
                goto LABEL_468;
              v11 = RtlUIntAdd(HIDWORD(Src[0]), v707, (int *)Src + 1);
              if ( v11 < 0 )
                goto LABEL_468;
            }
            ++LODWORD(Src[0]);
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(v44, v44, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(k, 8, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            if ( v50 + (unsigned int)v707 < v50 )
              goto LABEL_19;
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(k, v51, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            k = v52 + (unsigned int)v707;
            if ( (unsigned int)k < v52 || (int)k + 8 < (unsigned int)k )
              goto LABEL_19;
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(v53, v53, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            if ( v54 + (unsigned int)v707 < v54 )
              goto LABEL_19;
            LODWORD(v707) = 0;
            v11 = RtlUIntAdd(k, v55, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_468;
            LODWORD(v679) = v56 + v707;
            if ( v56 + (unsigned int)v707 < v56 )
            {
LABEL_19:
              v11 = -1073741675;
              goto LABEL_468;
            }
            v649 = 0LL;
            LODWORD(i1) = 0;
            Size = 0LL;
            v662 = 0LL;
            v674 = 0;
            v668 = 0LL;
            v666 = 0LL;
            v665 = 0LL;
            v677 = __rdtsc();
            v710 = 8;
            v59 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v710);
            if ( v59 >= 0 )
            {
              k = (v710 + 7) & 0xFFFFFFF8;
              if ( (unsigned int)k < v710 )
              {
                v11 = -805306219;
                goto LABEL_468;
              }
              v710 = (v710 + 7) & 0xFFFFFFF8;
              v60 = k;
              v61 = GetProcessHeap();
              v62 = (DirectUI *)HeapAlloc(v61, 8u, v60);
              v680 = v62;
              if ( !v62 )
              {
                v11 = -805306345;
LABEL_395:
                k = (unsigned __int64)v669;
                if ( v11 < 0 )
                  goto LABEL_468;
                if ( !v676 )
                  goto LABEL_397;
                if ( v669 )
                {
                  i1 = (size_t)v669;
                  v11 = RtlULongLongAdd((unsigned __int64)v669, 4LL, (__int64 *)&i1);
                  if ( v11 < 0 )
                  {
LABEL_404:
                    v669 = (LPVOID)k;
                    goto LABEL_468;
                  }
                  v311 = (int *)i1;
                  if ( !*(_DWORD *)k )
                    v311 = 0LL;
                  if ( *(_DWORD *)k != 4 )
                  {
                    v11 = -1073741789;
                    goto LABEL_404;
                  }
                  v11 = *v311;
                  if ( v11 == -805306333 )
                  {
                    v686 = -2147024774;
                  }
                  else
                  {
                    v686 = v11;
                    if ( v11 != -2147024774 )
                    {
                      v686 = v11;
                      v669 = (LPVOID)k;
                      if ( v11 < 0 )
                        goto LABEL_468;
                    }
                  }
                  v669 = (LPVOID)k;
                  if ( v310 != 6 )
                  {
LABEL_397:
                    v11 = -1073425151;
                    goto LABEL_468;
                  }
                  for ( n = 0; ; n = 1 )
                  {
                    v313 = *(unsigned int *)k;
                    v314 = k + 4;
                    if ( n )
                      break;
                    if ( v314 < k )
                      goto LABEL_19;
                    k = v314 + v313;
                    if ( v314 + v313 < v314 )
                      goto LABEL_19;
                  }
                  if ( v314 < k )
                    goto LABEL_19;
                  k = 0LL;
                  if ( (_DWORD)v313 )
                    k = v314;
                  if ( (_DWORD)v313 != 8 )
                    goto LABEL_22;
                  k = *(_QWORD *)k;
                  v682 = (char *)k;
                  if ( v669 )
                  {
                    k = (unsigned __int64)v669;
                    for ( ii = 0; ; ++ii )
                    {
                      v316 = *(unsigned int *)k;
                      v317 = k + 4;
                      if ( ii >= 2 )
                        break;
                      if ( v317 < k )
                        goto LABEL_19;
                      k = v317 + v316;
                      if ( v317 + v316 < v317 )
                        goto LABEL_19;
                    }
                    if ( v317 >= k )
                    {
                      k = 0LL;
                      if ( (_DWORD)v316 )
                        k = v317;
                      if ( (_DWORD)v316 != 4 )
                        goto LABEL_22;
                      LODWORD(v707) = *(_DWORD *)k;
                      k = (unsigned __int64)v669;
                      for ( jj = 0; ; ++jj )
                      {
                        v319 = *(unsigned int *)k;
                        v320 = k + 4;
                        if ( jj >= 3 )
                          break;
                        if ( v320 < k )
                          goto LABEL_19;
                        k = v320 + v319;
                        if ( v320 + v319 < v320 )
                          goto LABEL_19;
                      }
                      if ( v320 >= k )
                      {
                        v321 = 0LL;
                        if ( (_DWORD)v319 )
                          v321 = (const void *)(k + 4);
                        k = (unsigned __int64)v669;
                        for ( kk = 0; ; ++kk )
                        {
                          v323 = *(unsigned int *)k;
                          v324 = k + 4;
                          if ( kk >= 4 )
                            break;
                          if ( v324 < k )
                            goto LABEL_19;
                          k = v324 + v323;
                          if ( v324 + v323 < v324 )
                            goto LABEL_19;
                        }
                        if ( v324 >= k )
                        {
                          k = 0LL;
                          if ( (_DWORD)v323 )
                            k = v324;
                          if ( (_DWORD)v323 != 4 )
                            goto LABEL_22;
                          LODWORD(i1) = *(_DWORD *)k;
                          k = (unsigned __int64)v669;
                          for ( mm = 0; ; ++mm )
                          {
                            v326 = *(unsigned int *)k;
                            v327 = k + 4;
                            if ( mm >= 5 )
                              break;
                            if ( v327 < k )
                              goto LABEL_19;
                            k = v327 + v326;
                            if ( v327 + v326 < v327 )
                              goto LABEL_19;
                          }
                          if ( v327 >= k )
                          {
                            k = 0LL;
                            v11 = 0;
                            if ( (_DWORD)v326 )
                              k = v327;
                            if ( (_DWORD)v326 != 4 )
                              goto LABEL_22;
                            if ( (char *)v701 != v682 )
                            {
                              v11 = -1073425151;
                              goto LABEL_468;
                            }
                            v694 = *(_DWORD *)k;
                            k = (unsigned int)v707;
                            v691 = v707;
                            if ( (unsigned int)i1 > 4 || (unsigned int)v319 > 4 )
                            {
                              v11 = -2147024774;
                              goto LABEL_468;
                            }
                            memcpy_0(v4, v321, v319);
LABEL_463:
                            if ( v686 )
                              v11 = v686;
                            goto LABEL_468;
                          }
                        }
                      }
                    }
                    goto LABEL_19;
                  }
                }
LABEL_430:
                v11 = -1073741811;
                goto LABEL_468;
              }
              *(_DWORD *)v62 = Src[0];
              v661 = v62;
              v63 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v661);
              lpMem = v65;
              v59 = v63;
              if ( v63 < 0
                || (v66 = v661,
                    *(_DWORD *)v661 = HIDWORD(Src[0]),
                    v67 = RtlULongLongAdd((unsigned __int64)v66, v64, (__int64 *)&v661),
                    lpMem = v68,
                    v59 = v67,
                    v67 < 0) )
              {
                v69 = GetProcessHeap();
                HeapFree(v69, 0, lpMem);
                v58 = i1;
              }
              else
              {
                *(_QWORD *)&v68[v710 - 8] = v677;
                memcpy_0(v661, Src[1], HIDWORD(Src[0]));
                v58 = v710;
                v649 = (unsigned __int8 *)v680;
                LODWORD(i1) = v710;
              }
            }
            v11 = v59 | 0x10000000;
            if ( v11 < 0 )
            {
              v141 = v649;
              goto LABEL_371;
            }
            v661 = 0LL;
            if ( !v649 )
            {
              v11 = -805306355;
              goto LABEL_468;
            }
            if ( !v58 || (dwBytes = v58 + 8LL, (v664 = DirectUI::HAlloc((DirectUI *)dwBytes, v57)) == 0LL) )
            {
              v11 = -805306367;
              goto LABEL_372;
            }
            v70 = 0;
            LOBYTE(v707) = 0;
            v71 = 0LL;
            if ( (_DWORD)i1 )
            {
              do
                v70 ^= v649[v71++];
              while ( v71 < (unsigned int)i1 );
              LOBYTE(v707) = v70;
            }
            v72 = (SIZE_T)v664;
            v677 = (SIZE_T)v664;
            v73 = -1;
            v671 = 0;
            v74 = v649;
            v670 = 0;
            v75 = 0;
            v76 = i1 & 7;
            if ( (i1 & 7) != 0 )
            {
              v77 = 0;
              v78 = 0;
              LODWORD(v672) = 0;
              v79 = 56;
              do
              {
                v80 = *v74++;
                if ( v77 >= 4 )
                  v78 |= v80 << v79;
                else
                  v75 |= v80 << (v79 - 32);
                v79 -= 8;
                v77 = v672 + 1;
                v671 = v78;
                v670 = v75;
                LODWORD(v672) = v77;
              }
              while ( (int)v77 < (int)v76 );
              v75 ^= 0xB17A307A;
              v81 = (_BYTE *)v677;
              v82 = v78 ^ 0x42F6B18D;
              v83 = v82;
              v84 = v75;
              v663 = v5;
              v660 = v8;
              v85 = 0;
              do
              {
                v677 = (SIZE_T)(v81 + 1);
                if ( v85 >= 4 )
                {
                  v83 = __ROR4__(v83, 24);
                  v86 = v83;
                }
                else
                {
                  v84 = __ROR4__(v84, 24);
                  v86 = v84;
                }
                *v81 = v86;
                ++v85;
                v81 = (_BYTE *)v677;
              }
              while ( v85 < (int)v76 );
              v4 = v684;
              v72 = v677;
              v1 = 0;
              if ( v76 <= 4 )
              {
                v73 = 0;
                if ( v76 < 4 )
                  v75 = v75 >> (8 * (4 - v76)) << (8 * (4 - v76));
              }
              else
              {
                v73 = v82 >> (8 * (8 - v76)) << (8 * (8 - v76));
              }
            }
            if ( (unsigned __int64)(unsigned int)i1 >> 3 )
            {
              v87 = (_BYTE *)(v72 + 7);
              v88 = v74 + 2;
              v89 = v671;
              v90 = (unsigned __int64)(unsigned int)i1 >> 3;
              v91 = v670;
              LODWORD(v672) = 45493;
              do
              {
                v92 = v88[1] | ((*v88 | ((*(v88 - 1) | (*(v88 - 2) << 8)) << 8)) << 8);
                v93 = v88[5] | ((v88[4] | ((v88[3] | (v88[2] << 8)) << 8)) << 8);
                v677 = (SIZE_T)(v88 + 8);
                v94 = v73 ^ v93;
                v95 = v75 ^ v92 ^ ((v73 ^ v93) - 19032) ^ 0xC81ECB17;
                v96 = v94 ^ (__ROR4__(v95, 7) + 45493 * __ROR4__(v95 ^ 0xC81ECB17, 15));
                v97 = v95 ^ (51991 * __ROR4__(v96 - 1313519016, 9) - __ROR4__(v96, 10));
                v98 = v96 ^ (__ROR4__(v97, 27) + 51230 * __ROR4__(v97 ^ 0xCB17, 28));
                v99 = v97 ^ (-937506025 - (v98 ^ 0xB1B54A58));
                v100 = v98 ^ (45493 * (v99 - 19032) - (v99 >> 6));
                v101 = v99 ^ (19032 * (__ROR4__(v100, 15) ^ 0xCB17));
                v102 = v100 ^ (51991 * (__ROR4__(~v101, 3) + 51230));
                v103 = v101 ^ (v102 - 19032 + 937506025);
                v104 = v102 ^ (v672 * (v103 ^ 0xC81E)) ^ __ROR4__(v103, 10);
                v105 = v103 ^ __ROR4__(v104, 3) ^ (51991 * __ROR4__(v104 ^ 0x4A58, 26));
                v106 = v104 ^ (19032 * (__ROR4__(v105, 15) - 51230));
                v107 = v105 ^ ((v106 ^ (v106 >> 14)) >> 1) ^ (19032 * (v106 ^ 0xC81E)) ^ (19032
                                                                                        * ((8 * (v106 - 51991)) | ((v106 - 51991) >> 29)));
                v108 = v106 ^ (45493 * (v107 - 51991) - (v107 >> 13));
                v109 = v107 ^ __ROR4__(v108, 11) ^ (51991 * __ROR4__(-1313519016 - v108, 9));
                v110 = v108 ^ (v109 + 1313467786);
                v111 = v109 ^ (19032 * (v110 ^ 0xB1B5) - __ROR4__(v110, 7));
                v112 = v110 ^ (45493 * __ROR4__(v111 ^ 0xC81E, 28) - __ROR4__(v111, 16));
                v113 = v111 ^ (__ROR4__(v112, 4) + 51991 * __ROR4__(-1313519016 - v112, 10));
                v114 = v112 ^ __ROR4__(v113, 9) ^ (51230 * __ROR4__(v113 + 1313519016, 4));
                v115 = v113 ^ (19032 * __ROR4__(v114 ^ 0xC81ECB17, 24) - __ROR4__(v114, 30));
                v116 = v114 ^ (45493 * __ROR4__(-937506025 - v115, 11) - __ROR4__(v115, 12));
                v117 = v115 ^ (v116 >> 8) ^ (51991 * (v116 ^ 0xB1B5));
                v75 = v91 ^ v117;
                *(v87 - 4) = v91 ^ v115 ^ BYTE1(v116) ^ (23 * (v116 ^ 0xB5));
                v118 = v116 ^ v117 ^ 0x79AB814F;
                v88 = (unsigned __int8 *)v677;
                v73 = v89 ^ v118;
                *v87 = v73;
                LOBYTE(v101) = __ROR4__(v91 ^ v117, 8);
                v91 = v92;
                *(v87 - 5) = v101;
                v87 += 8;
                v89 = v93;
                *(v87 - 9) = __ROR4__(v73, 8);
                *(v87 - 14) = __ROR4__(v75, 16);
                *(v87 - 10) = __ROR4__(v73, 16);
                *(v87 - 15) = __ROR4__(v75, 24);
                *(v87 - 11) = __ROR4__(v73, 24);
                --v90;
              }
              while ( v90 );
              v70 = v707;
              v4 = v684;
              v1 = 0;
              v8 = v660;
              v5 = (unsigned int *)v663;
            }
            *(_QWORD *)((char *)v664 + (unsigned int)i1) = v70;
            v119 = GetProcessHeap();
            i1 = (size_t)HeapAlloc(v119, 8u, 0x30uLL);
            v120 = i1;
            if ( i1 )
            {
              *(_DWORD *)i1 = dwBytes;
              v121 = GetProcessHeap();
              v122 = HeapAlloc(v121, 8u, (unsigned int)dwBytes);
              if ( !v122 )
              {
                v123 = (_QWORD *)v120;
LABEL_156:
                v128 = -1073741801;
                v129 = v123[1];
                v661 = 0LL;
                v677 = v129;
                if ( v129 )
                {
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, (LPVOID)v677);
                  v123 = (_QWORD *)i1;
                  *(_QWORD *)(i1 + 8) = 0LL;
                }
                v677 = v123[3];
                if ( v677 )
                {
                  v131 = GetProcessHeap();
                  HeapFree(v131, 0, (LPVOID)v677);
                  v123 = (_QWORD *)i1;
                  *(_QWORD *)(i1 + 24) = 0LL;
                }
                v677 = v123[5];
                if ( v677 )
                {
                  v132 = GetProcessHeap();
                  HeapFree(v132, 0, (LPVOID)v677);
                  *(_QWORD *)(i1 + 40) = 0LL;
                }
                v133 = GetProcessHeap();
                HeapFree(v133, 0, (LPVOID)i1);
                goto LABEL_165;
              }
              *(_QWORD *)(v120 + 8) = v122;
              memcpy_0(v122, v664, (unsigned int)dwBytes);
              *(_DWORD *)(v120 + 16) = 160;
              v124 = GetProcessHeap();
              v125 = HeapAlloc(v124, 8u, 0xA0uLL);
              if ( !v125 )
                goto LABEL_155;
              *(_QWORD *)(v120 + 24) = v125;
              *v125 = xmmword_1804DA370[0];
              v125[1] = xmmword_1804DA370[1];
              v125[2] = xmmword_1804DA370[2];
              v125[3] = xmmword_1804DA370[3];
              v125[4] = xmmword_1804DA370[4];
              v125[5] = xmmword_1804DA370[5];
              v125[6] = xmmword_1804DA370[6];
              v125[7] = xmmword_1804DA370[7];
              v125[8] = xmmword_1804DA370[8];
              v125[9] = xmmword_1804DA370[9];
              *(_DWORD *)(v120 + 32) = 8;
              v126 = GetProcessHeap();
              v127 = HeapAlloc(v126, 8u, 8uLL);
              if ( !v127 )
              {
LABEL_155:
                v123 = (_QWORD *)i1;
                goto LABEL_156;
              }
              *(_QWORD *)(v120 + 40) = v127;
              *v127 = qword_1804DA418;
              v134 = (unsigned int *)v120;
              v128 = 0;
              Size = v134;
              v661 = 0LL;
            }
            else
            {
              v128 = -1073741801;
            }
LABEL_165:
            v660 = v5;
            v652 = v8;
            dwBytes = (SIZE_T)v649;
            v135 = GetProcessHeap();
            HeapFree(v135, 0, v664);
            v136 = v661;
            if ( v661 )
            {
              i1 = *((_QWORD *)v661 + 1);
              if ( i1 )
              {
                v137 = GetProcessHeap();
                HeapFree(v137, 0, (LPVOID)i1);
                v136[1] = 0LL;
              }
              i1 = v136[3];
              if ( i1 )
              {
                v138 = GetProcessHeap();
                HeapFree(v138, 0, (LPVOID)i1);
                v136[3] = 0LL;
              }
              i1 = v136[5];
              if ( i1 )
              {
                v139 = GetProcessHeap();
                HeapFree(v139, 0, (LPVOID)i1);
                v136[5] = 0LL;
              }
              v140 = GetProcessHeap();
              HeapFree(v140, 0, v136);
            }
            v11 = v128 | 0x10000000;
            v141 = (unsigned __int8 *)dwBytes;
            v5 = v660;
            v8 = v652;
            v649 = (unsigned __int8 *)dwBytes;
            if ( v11 < 0 )
              goto LABEL_371;
            v698 = 0;
            LODWORD(v707) = 4;
            v144 = RtlUIntAdd(4u, *Size, (int *)&v707);
            if ( v144 >= 0 )
            {
              v144 = RtlUIntAdd(v707, v143, (int *)&v707);
              if ( v144 >= 0 )
              {
                v144 = RtlUIntAdd(v707, Size[4], (int *)&v707);
                if ( v144 >= 0 )
                {
                  v144 = RtlUIntAdd(v707, v145, (int *)&v707);
                  if ( v144 >= 0 )
                  {
                    v144 = RtlUIntAdd(v707, Size[8], (int *)&v707);
                    if ( v144 >= 0 )
                    {
                      v698 = v707;
                      v146 = v707;
                      v147 = GetProcessHeap();
                      v148 = HeapAlloc(v147, 8u, v146);
                      v149 = v148;
                      if ( !v148 )
                      {
                        v141 = (unsigned __int8 *)dwBytes;
                        v11 = -805306345;
                        v5 = v660;
                        v8 = v652;
                        v649 = (unsigned __int8 *)dwBytes;
                        goto LABEL_371;
                      }
                      *v148 = *Size;
                      i1 = (size_t)v148;
                      v144 = RtlULongLongAdd((unsigned __int64)v148, 4LL, (__int64 *)&i1);
                      if ( v144 < 0 )
                        goto LABEL_189;
                      memcpy_0((void *)i1, *((const void **)Size + 1), *Size);
                      v144 = RtlULongLongAdd(i1, *Size, (__int64 *)&i1);
                      if ( v144 < 0 )
                        goto LABEL_189;
                      v150 = i1;
                      *(_DWORD *)i1 = Size[4];
                      v144 = RtlULongLongAdd(v150, 4LL, (__int64 *)&i1);
                      if ( v144 < 0
                        || (memcpy_0((void *)i1, *((const void **)Size + 3), Size[4]),
                            v144 = RtlULongLongAdd(i1, Size[4], (__int64 *)&i1),
                            v144 < 0)
                        || (v151 = i1,
                            *(_DWORD *)i1 = Size[8],
                            v144 = RtlULongLongAdd(v151, 4LL, (__int64 *)&i1),
                            v144 < 0)
                        || (memcpy_0((void *)i1, *((const void **)Size + 5), Size[8]),
                            v144 = RtlULongLongAdd(i1, Size[8], (__int64 *)&i1),
                            v144 < 0) )
                      {
LABEL_189:
                        v152 = GetProcessHeap();
                        HeapFree(v152, 0, v149);
                        v142 = v652;
                      }
                      else
                      {
                        v142 = v652;
                        v674 = v698;
                        v662 = v149;
                      }
                    }
                  }
                }
              }
            }
            v11 = v144 | 0x10000000;
            v141 = (unsigned __int8 *)dwBytes;
            v5 = v660;
            v8 = v142;
            v649 = (unsigned __int8 *)dwBytes;
            if ( v11 < 0 )
              goto LABEL_371;
            v688 = 8;
            v153 = RtlUIntAdd(8u, (int)v679, (int *)&v688);
            v11 = v153 | 0x10000000;
            v649 = v141;
            if ( v153 < 0 )
              goto LABEL_371;
            v154 = (v688 + 7) & 0xFFFFFFF8;
            if ( v154 < v688 )
            {
              v11 = -1073741675;
              v649 = v141;
              goto LABEL_371;
            }
            v697 = (v688 + 7) & 0xFFFFFFF8;
            v11 = RtlUIntAdd(v154, 8, (int *)&v697);
            if ( v11 < 0 )
              goto LABEL_198;
            if ( !Src[1] )
            {
              v11 = -1073741811;
LABEL_198:
              v649 = v141;
              goto LABEL_371;
            }
            v649 = v141;
            if ( LODWORD(Src[0]) <= 1 )
              goto LABEL_200;
            v155 = Src[1];
            v156 = 0;
            i1 = (size_t)Src[1];
            while ( 1 )
            {
              LODWORD(v707) = v156;
              if ( v156 )
                break;
              v11 = RtlULongLongAdd((unsigned __int64)v155, 4LL, (__int64 *)&i1);
              if ( v11 < 0 )
                goto LABEL_371;
              v11 = RtlULongLongAdd(i1, v157, (__int64 *)&i1);
              if ( v11 < 0 )
                goto LABEL_371;
              v155 = (_DWORD *)i1;
              v156 = v707 + 1;
            }
            LODWORD(v672) = *v155;
            v11 = RtlULongLongAdd((unsigned __int64)v155, 4LL, (__int64 *)&i1);
            if ( v11 < 0 )
              goto LABEL_371;
            if ( LODWORD(Src[0]) <= 2 )
            {
LABEL_200:
              v11 = -1073741811;
              goto LABEL_371;
            }
            v159 = Src[1];
            v160 = 0;
            v161 = Size;
            v661 = Src[1];
            while ( 1 )
            {
              LODWORD(v707) = v160;
              dwBytes = v158;
              v653 = v8;
              v663 = v5;
              v664 = v141;
              v660 = v161;
              if ( v160 >= 2 )
                break;
              LODWORD(i1) = *v159;
              v11 = RtlULongLongAdd((unsigned __int64)v159, 4LL, (__int64 *)&v661);
              if ( v11 < 0 )
                goto LABEL_371;
              v11 = RtlULongLongAdd((unsigned __int64)v661, (unsigned int)i1, (__int64 *)&v661);
              if ( v11 < 0 )
                goto LABEL_371;
              v159 = v661;
              v160 = v707 + 1;
            }
            v11 = RtlULongLongAdd((unsigned __int64)v159, 4LL, (__int64 *)&v661);
            if ( v11 < 0 )
              goto LABEL_371;
            LODWORD(v707) = v162;
            v11 = RtlUIntAdd(v162, v697, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_371;
            v11 = RtlUIntAdd(v707, v163, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_371;
            v11 = RtlUIntAdd(v707, v672, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_371;
            v11 = RtlUIntAdd(v707, v164, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_371;
            v11 = RtlUIntAdd(v707, v165, (int *)&v707);
            if ( v11 < 0 )
              goto LABEL_371;
            if ( (unsigned int)v707 > 0x400000 )
            {
              v11 = -2147418113;
              goto LABEL_371;
            }
            v166 = v707;
            v167 = GetProcessHeap();
            v668 = HeapAlloc(v167, 8u, v166);
            if ( !v668 )
            {
              v668 = 0LL;
              v168 = (void *)dwBytes;
              v11 = -805306345;
              goto LABEL_225;
            }
            v168 = (void *)dwBytes;
            phModule = 0LL;
            v703 = 0LL;
            v704 = 0LL;
            if ( !dwBytes )
            {
              v11 = -2147024809;
LABEL_225:
              v141 = (unsigned __int8 *)v664;
              v5 = (unsigned int *)v663;
              v169 = v660;
              v649 = (unsigned __int8 *)v664;
LABEL_226:
              Size = v169;
              v662 = v168;
              goto LABEL_371;
            }
            *(_QWORD *)&v703 = dwBytes;
            LODWORD(v704) = v674;
            *((_QWORD *)&v703 + 1) = v668;
            *(_QWORD *)((char *)&v704 + 4) = v166;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v172 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v703);
              LODWORD(v707) = v166;
              v11 = v172 | 0x10000000;
              if ( v172 >= 0 )
              {
                v173 = DWORD1(v704);
                v174 = v8;
                v175 = (void *)dwBytes;
                v176 = v660;
                v177 = (unsigned __int8 *)v664;
                v178 = (unsigned int *)v663;
LABEL_239:
                v179 = 0LL;
                v662 = v668;
                LODWORD(v707) = 0;
                if ( v173 < 4 )
                {
                  v141 = v177;
                  v649 = v177;
                  v5 = v178;
                  v8 = v174;
LABEL_241:
                  Size = v176;
                  v11 = -805306306;
                  v662 = v175;
                  goto LABEL_371;
                }
                v180 = *(unsigned int *)v668;
                LODWORD(i1) = *(_DWORD *)v668;
                v181 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&v662);
                if ( v181 < 0 )
                  goto LABEL_284;
                v181 = RtlUIntAdd(0, 4, (int *)&v707);
                if ( v181 < 0 )
                  goto LABEL_284;
                if ( v182 - (int)v707 < (unsigned int)v180 )
                {
LABEL_245:
                  v141 = (unsigned __int8 *)v664;
                  v5 = (unsigned int *)v663;
                  v8 = v653;
                  v649 = (unsigned __int8 *)v664;
                  goto LABEL_241;
                }
                v661 = v662;
                lpMem = (LPVOID)v180;
                v181 = RtlULongLongAdd((unsigned __int64)v662, v180, (__int64 *)&v662);
                if ( v181 < 0 )
                  goto LABEL_284;
                v181 = RtlUIntAdd(v707, v180, (int *)&v707);
                if ( v181 < 0 )
                  goto LABEL_284;
                if ( (unsigned int)(v183 - v707) < 4 )
                  goto LABEL_245;
                v184 = *(unsigned int *)v662;
                v674 = *(_DWORD *)v662;
                v181 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v662);
                if ( v181 < 0 )
                  goto LABEL_284;
                v181 = RtlUIntAdd(v707, 4, (int *)&v707);
                if ( v181 < 0 )
                  goto LABEL_284;
                if ( v185 - (int)v707 < (unsigned int)v184 )
                  goto LABEL_245;
                v650 = v662;
                Sizea = v184;
                v181 = RtlULongLongAdd((unsigned __int64)v662, (unsigned int)v184, (__int64 *)&v662);
                if ( v181 < 0 )
                  goto LABEL_284;
                v181 = RtlUIntAdd(v707, v184, (int *)&v707);
                if ( v181 < 0 )
                  goto LABEL_284;
                if ( (unsigned int)(v186 - v707) < 4 )
                  goto LABEL_245;
                v187 = *(_DWORD *)v662;
                LODWORD(v672) = *(_DWORD *)v662;
                v181 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v662);
                if ( v181 < 0 )
                  goto LABEL_284;
                v181 = RtlUIntAdd(v707, 4, (int *)&v707);
                if ( v181 < 0 )
                  goto LABEL_284;
                if ( v188 - (int)v707 < v187 )
                  goto LABEL_245;
                v181 = RtlUIntAdd(v707, v187, (int *)&v707);
                if ( v181 < 0 )
                {
LABEL_284:
                  v11 = v181 | 0x10000000;
                  v169 = v660;
                  v141 = (unsigned __int8 *)v664;
                  v5 = (unsigned int *)v663;
                  v168 = (void *)dwBytes;
                  v8 = v653;
                  Size = v660;
                  v649 = (unsigned __int8 *)v664;
                  v662 = (void *)dwBytes;
                  if ( v11 < 0 )
                    goto LABEL_371;
                  v205 = v666;
                  if ( !v666 )
                  {
                    v11 = -805306355;
                    v649 = (unsigned __int8 *)v664;
                    goto LABEL_226;
                  }
                  v213 = (char *)*((_QWORD *)v666 + 1);
                  v682 = v213;
                  if ( !v213 || !*(_DWORD *)v666 )
                  {
                    v11 = -805306355;
                    v649 = (unsigned __int8 *)v664;
                    v8 = v653;
                    goto LABEL_226;
                  }
                  v661 = (void *)(*(unsigned int *)v666 - 8LL);
                  v214 = (char)v661;
                  v215 = DirectUI::HAlloc((DirectUI *)v661, (unsigned __int64)v664);
                  v141 = (unsigned __int8 *)v664;
                  v216 = v215;
                  v677 = (SIZE_T)v215;
                  if ( !v215 )
                  {
                    v5 = (unsigned int *)v663;
                    v8 = v653;
                    Size = v660;
                    v662 = (void *)dwBytes;
                    v649 = (unsigned __int8 *)v664;
LABEL_326:
                    v11 = -805306367;
                    v665 = 0LL;
                    goto LABEL_371;
                  }
                  v672 = 0x7F1137FAB69605ELL;
                  v665 = v213;
                  v217 = 0;
                  v680 = (DirectUI *)(v214 & 7);
                  LOBYTE(v707) = 0;
                  lpMem = v216;
                  if ( (v214 & 7) != 0 )
                  {
                    v670 = 0;
                    v218 = v213;
                    v219 = (unsigned int *)v663;
                    v220 = 0;
                    v662 = (void *)dwBytes;
                    v221 = v660;
                    LODWORD(i1) = 56;
                    do
                    {
                      v5 = v219;
                      v663 = v219;
                      v222 = (unsigned __int8)*v218;
                      v8 = v653;
                      ++v218;
                      v660 = v653;
                      v223 = v221;
                      Size = v221;
                      v224 = i1;
                      v649 = (unsigned __int8 *)v664;
                      if ( (unsigned int)v670 >= 4 )
                      {
                        v1 |= v222 << i1;
                      }
                      else
                      {
                        v224 = i1;
                        v220 |= v222 << (i1 - 32);
                      }
                      ++v670;
                      v219 = v5;
                      LODWORD(i1) = v224 - 8;
                      v221 = v223;
                    }
                    while ( v670 < (int)v680 );
                    v4 = v684;
                    v225 = v220 ^ 0x92F65A5;
                    v665 = v218;
                    v216 = (_DWORD *)v677;
                    v226 = v1 ^ 0x699A899C;
                    v671 = v1;
                    LODWORD(v679) = v220;
                    v227 = 0;
                    v217 = v707;
                    v228 = v225;
                    v666 = v205;
                    v229 = v226;
                    v230 = (unsigned int)v680;
                    LODWORD(i1) = v225;
                    v231 = (_BYTE *)v677;
                    do
                    {
                      v680 = (DirectUI *)(v231 + 1);
                      if ( v227 >= 4 )
                      {
                        v229 = __ROR4__(v229, 24);
                        v232 = v229;
                      }
                      else
                      {
                        v228 = __ROR4__(v228, 24);
                        v232 = v228;
                      }
                      *v231 = v232;
                      ++v227;
                      v231 = v680;
                    }
                    while ( v227 < (int)v230 );
                    v205 = v666;
                    v1 = 0;
                    v233 = (char *)v665;
                    lpMem = v680;
                    v234 = i1;
                    if ( v230 <= 4 )
                    {
                      v235 = 0;
                      if ( v230 >= 4 )
                        goto LABEL_318;
                      v234 = (unsigned int)i1 >> (8 * (4 - v230)) << (8 * (4 - v230));
                    }
                    else
                    {
                      v235 = v226 >> (8 * (8 - v230)) << (8 * (8 - v230));
                    }
                  }
                  else
                  {
                    v8 = v653;
                    Size = v660;
                    v5 = (unsigned int *)v663;
                    v649 = (unsigned __int8 *)v664;
                    v235 = 0;
                    v660 = v653;
                    v234 = 0;
                    v662 = (void *)dwBytes;
                    LODWORD(v679) = 0;
                    v671 = -1;
                    v674 = 0;
                    LODWORD(i1) = 0;
                  }
                  v233 = (char *)v665;
LABEL_318:
                  v236 = (unsigned __int64)v661;
                  dwBytes = (unsigned __int64)v661 >> 3;
                  if ( (unsigned __int64)v661 >> 3 )
                  {
                    v237 = HIDWORD(v672);
                    v238 = HIDWORD(v672) ^ 0xAB69605E;
                    v239 = (int)v679;
                    v240 = v671;
                    v241 = WORD2(v672);
                    v680 = (DirectUI *)((char *)lpMem + 7);
                    v242 = (unsigned __int8 *)(v233 + 2);
                    LODWORD(i1) = 24670;
                    v243 = dwBytes;
                    v674 = WORD2(v672);
                    do
                    {
                      v244 = v242[1] | ((*v242 | ((*(v242 - 1) | (*(v242 - 2) << 8)) << 8)) << 8);
                      v245 = v242[5] | ((v242[4] | ((v242[3] | (v242[2] << 8)) << 8)) << 8);
                      lpMem = v242 + 8;
                      v246 = v234 ^ v244;
                      v247 = v238 ^ v234 ^ v244 ^ v235 ^ v245;
                      v248 = v246 ^ (__ROR4__(v247, 22) + v241 * __ROR4__(v247 + 1419157410, 27));
                      v249 = v247 ^ (WORD1(v672) * __ROR4__(v248 + v237, 9) - __ROR4__(v248, 30));
                      v250 = v248 ^ (i1 * (v249 - v241) - (v249 >> 13));
                      v251 = v249 ^ (HIWORD(v672) * __ROR4__(v250 ^ WORD1(v672), 26) - __ROR4__(v250, 30));
                      v252 = v250 ^ (v237 - (v251 ^ 0xAB69605E));
                      v253 = v251 ^ (WORD1(v672) * (v241 ^ v252)) ^ __ROR4__(v252, 6);
                      v254 = v252 ^ (__ROR4__(v253, 30) + i1 * __ROR4__(v253 + v237, 15));
                      v255 = v253 ^ (HIWORD(v672) * __ROR4__(v254 + 1419157410, 14) - __ROR4__(v254, 24));
                      v256 = v254 ^ __ROR4__(v255, 10) ^ (v674 * __ROR4__(v255 ^ 0xAB69605E, 12));
                      v257 = v255 ^ (v256 >> 10) ^ (WORD1(v672) * (v256 ^ HIWORD(v672)));
                      v241 = v674;
                      v258 = v256 ^ (HIWORD(v672) * (i1 + __ROR4__(~v257, 5)));
                      v259 = v257 ^ (v258 - HIWORD(v672)) ^ 0xAB69605E;
                      v260 = v258 ^ ((v259 >> 2) + v674 * __ROR4__(v259 ^ HIWORD(v672), 30));
                      v261 = v259 ^ (__ROR4__(v260, 25) + WORD1(v672) * __ROR4__(v260 - v237, 6));
                      v262 = v260 ^ (i1 * (v261 ^ v674) + __ROR4__(v261, 9));
                      v263 = v261 ^ (__ROR4__(v262, 25) + HIWORD(v672) * __ROR4__(v262 ^ WORD1(v672), 27));
                      v264 = v262 ^ v263 ^ v237 ^ 0xAB69605E;
                      v265 = v263 ^ (v674 * (__ROR4__(v264, 3) - WORD1(v672)));
                      v266 = v264 ^ (i1 * __ROR4__(v265 - v237, 1) - __ROR4__(v265, 6));
                      v267 = v265 ^ (__ROR4__(v266, 18) + HIWORD(v672) * __ROR4__(v266 - 1419157410, 29));
                      v268 = v266 ^ (v674 * __ROR4__(v267 - 1419157410, 17) - __ROR4__(v267, 14));
                      v269 = v240;
                      v240 = v245;
                      v270 = v267 ^ (v268 >> 3) ^ (WORD1(v672) * (v268 ^ i1));
                      v235 = v270 ^ v269;
                      v271 = __ROR4__(v270 ^ v237, 28);
                      v272 = v270;
                      v273 = v680;
                      v274 = v239 ^ __ROR4__(v272, 30) ^ (i1 * v271);
                      v239 = v244;
                      v234 = v268 ^ v274;
                      *((_BYTE *)v680 - 4) = v234;
                      *(_BYTE *)v273 = v235;
                      *((_BYTE *)v273 - 5) = __ROR4__(v234, 8);
                      *((_BYTE *)v273 - 1) = __ROR4__(v235, 8);
                      *((_BYTE *)v273 - 6) = __ROR4__(v234, 16);
                      *((_BYTE *)v273 - 2) = __ROR4__(v235, 16);
                      *((_BYTE *)v273 - 7) = __ROR4__(v234, 24);
                      *((_BYTE *)v273 - 3) = __ROR4__(v235, 24);
                      v680 = (DirectUI *)((char *)v273 + 8);
                      v242 = (unsigned __int8 *)lpMem;
                      --v243;
                    }
                    while ( v243 );
                    v217 = v707;
                    v4 = v684;
                    v1 = 0;
                    v8 = v660;
                    v5 = (unsigned int *)v663;
                    v205 = v666;
                    v216 = (_DWORD *)v677;
                    v236 = (unsigned __int64)v661;
                  }
                  for ( nn = 0LL; nn < v236; ++nn )
                    v217 ^= *((_BYTE *)v216 + nn);
                  v660 = (unsigned int *)v668;
                  dwBytes = (SIZE_T)v205;
                  v666 = v205;
                  if ( v217 != *(_QWORD *)&v682[v236] )
                  {
                    DirectUI::HFree((DirectUI *)v216, v205);
                    v141 = v649;
                    goto LABEL_326;
                  }
                  v141 = v649;
                  v276 = Size;
                  v664 = v649;
                  LODWORD(v707) = 0;
                  v663 = v216;
                  if ( (unsigned int)v661 < 4 )
                  {
                    v666 = v205;
LABEL_365:
                    Size = v276;
                    v665 = v216;
LABEL_366:
                    v277 = -1073741762;
                    goto LABEL_367;
                  }
                  LODWORD(v672) = *v216;
                  v277 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (__int64 *)&v663);
                  v666 = (LPVOID)dwBytes;
                  v665 = v278;
                  v668 = v660;
                  Size = v279;
                  v649 = v141;
                  if ( v277 < 0 )
                    goto LABEL_367;
                  v277 = RtlUIntAdd(0, 4, (int *)&v707);
                  v665 = v216;
                  v280 = v141;
                  v666 = (LPVOID)dwBytes;
                  v668 = v660;
                  Size = v276;
                  v649 = v141;
                  if ( v277 < 0 )
                    goto LABEL_367;
                  if ( (unsigned int)((_DWORD)v661 - v707) < 4 )
                    goto LABEL_332;
                  LODWORD(i1) = *(_DWORD *)v663;
                  v277 = RtlULongLongAdd((unsigned __int64)v663, 4LL, (__int64 *)&v663);
                  v665 = v281;
                  v666 = (LPVOID)dwBytes;
                  v668 = v660;
                  Size = v282;
                  v649 = v141;
                  if ( v277 < 0 )
                    goto LABEL_367;
                  v277 = RtlUIntAdd(v707, 4, (int *)&v707);
                  v665 = v216;
                  v280 = v141;
                  v666 = (LPVOID)dwBytes;
                  v668 = v660;
                  Size = v276;
                  v649 = v141;
                  if ( v277 < 0 )
                    goto LABEL_367;
                  if ( (int)v661 - (int)v707 < (unsigned int)i1 )
                  {
LABEL_332:
                    v649 = v280;
                  }
                  else
                  {
                    v277 = RtlUIntAdd(v707, i1, (int *)&v707);
                    v141 = (unsigned __int8 *)v664;
                    v666 = (LPVOID)dwBytes;
                    v668 = v660;
                    v665 = v216;
                    Size = v276;
                    v649 = (unsigned __int8 *)v664;
                    if ( v277 < 0 )
                      goto LABEL_367;
                    if ( (char *)v216 + (unsigned int)v661 >= (char *)v663 + (unsigned int)i1
                      && (unsigned __int64)(unsigned int)v661 + (char *)v216 - (unsigned int)i1 - (_BYTE *)v663 < 8 )
                    {
                      v277 = 0;
                      v666 = (LPVOID)dwBytes;
                      v668 = v660;
                      v661 = 0LL;
                      v677 = 0LL;
                      v680 = 0LL;
                      lpMem = 0LL;
                      LODWORD(v707) = 0;
                      v665 = v216;
                      Size = v276;
                      v649 = (unsigned __int8 *)v664;
                      if ( v663 )
                      {
                        v682 = (char *)v663;
                        v277 = RtlULongLongAdd((unsigned __int64)v663, (unsigned int)i1, (__int64 *)&v677);
                        v668 = v285;
                        v141 = (unsigned __int8 *)v664;
                        v649 = (unsigned __int8 *)v664;
                        v665 = v284;
                        v666 = (LPVOID)dwBytes;
                        Size = v283;
                        if ( v277 < 0 )
                        {
LABEL_359:
                          v295 = v676;
                          goto LABEL_360;
                        }
                        v666 = (LPVOID)dwBytes;
                        v665 = v284;
                        v286 = v677;
                        Size = v283;
                        v287 = v682;
                        v668 = v660;
                        v649 = (unsigned __int8 *)v664;
                        while ( (unsigned __int64)v287 < v286 )
                        {
                          v277 = RtlULongLongAdd((unsigned __int64)v287, 4LL, (__int64 *)&v680);
                          if ( v277 < 0 )
                            goto LABEL_359;
                          if ( (unsigned __int64)v680 > v289 )
                            goto LABEL_349;
                          v290 = *v288;
                          v674 = 0;
                          v277 = RtlUIntAdd(4u, v290, (int *)&v674);
                          if ( v277 < 0 )
                            goto LABEL_367;
                          v277 = RtlULongLongAdd(v291, v674, (__int64 *)&lpMem);
                          if ( v277 < 0 )
                            goto LABEL_359;
                          v287 = lpMem;
                          if ( (unsigned __int64)lpMem > v286 )
                            goto LABEL_349;
                          LODWORD(v707) = v707 + 1;
                        }
                        if ( v287 != (LPVOID)v286 )
                        {
LABEL_349:
                          v277 = -1073741811;
                          goto LABEL_367;
                        }
                      }
                      v292 = i1;
                      if ( !(_DWORD)i1 )
                      {
                        v294 = 0LL;
                        goto LABEL_356;
                      }
                      v293 = GetProcessHeap();
                      v661 = HeapAlloc(v293, 8u, (unsigned int)i1);
                      v294 = v661;
                      if ( v661 )
                      {
                        v292 = i1;
                        v277 = 0;
LABEL_356:
                        if ( v663 )
                          memcpy_0(v294, v663, v292);
                        v141 = v649;
                        v669 = v661;
                        v295 = v707;
                        v676 = v707;
LABEL_360:
                        if ( v277 < 0 || (_DWORD)v672 == v295 )
                          goto LABEL_367;
                        goto LABEL_366;
                      }
                      v141 = v649;
                      v277 = -1073741801;
                      v669 = 0LL;
                      v676 = 0;
LABEL_367:
                      v11 = v277 | 0x10000000;
                      goto LABEL_371;
                    }
                    v141 = (unsigned __int8 *)v664;
                    v649 = (unsigned __int8 *)v664;
                  }
                  v666 = (LPVOID)dwBytes;
                  v668 = v660;
                  goto LABEL_365;
                }
                if ( v189 != (_DWORD)v707 || (unsigned int)i1 + v187 + v674 + 12LL != v189 )
                  goto LABEL_245;
                v190 = GetProcessHeap();
                v191 = HeapAlloc(v190, 8u, 0x30uLL);
                v192 = v191;
                if ( !v191 )
                {
                  v11 = -805306345;
                  v141 = (unsigned __int8 *)v664;
                  v5 = (unsigned int *)v663;
                  v8 = v653;
                  Size = v660;
                  v649 = (unsigned __int8 *)v664;
                  v662 = (void *)dwBytes;
                  v666 = 0LL;
                  goto LABEL_371;
                }
                v181 = 0;
                if ( v661 )
                {
                  *(_DWORD *)v191 = i1;
                  v193 = GetProcessHeap();
                  v194 = HeapAlloc(v193, 8u, (SIZE_T)lpMem);
                  if ( !v194 )
                    goto LABEL_272;
                  v192[1] = v194;
                  memcpy_0(v194, v661, (size_t)lpMem);
                }
                else
                {
                  *(_DWORD *)v191 = 0;
                  v191[1] = 0LL;
                }
                if ( !v650 )
                {
                  *((_DWORD *)v192 + 4) = 0;
                  v192[3] = 0LL;
LABEL_270:
                  if ( v662 )
                  {
                    v197 = (unsigned int)v672;
                    *((_DWORD *)v192 + 8) = v672;
                    v198 = v197;
                    i1 = v197;
                    v199 = GetProcessHeap();
                    v200 = HeapAlloc(v199, 8u, v198);
                    if ( !v200 )
                      goto LABEL_272;
                    v192[5] = v200;
                    v181 = 0;
                    memcpy_0(v200, v662, i1);
                  }
                  else
                  {
                    *((_DWORD *)v192 + 8) = 0;
                    v192[5] = 0LL;
                  }
                  v179 = v192;
LABEL_282:
                  if ( v181 < 0 )
                  {
                    v666 = 0LL;
                    if ( v179 )
                    {
                      v206 = (void *)v179[1];
                      if ( v206 )
                      {
                        v207 = GetProcessHeap();
                        HeapFree(v207, 0, v206);
                        v179[1] = 0LL;
                      }
                      v208 = (void *)v179[3];
                      if ( v208 )
                      {
                        v209 = GetProcessHeap();
                        HeapFree(v209, 0, v208);
                        v179[3] = 0LL;
                      }
                      v210 = (void *)v179[5];
                      if ( v210 )
                      {
                        v211 = GetProcessHeap();
                        HeapFree(v211, 0, v210);
                        v179[5] = 0LL;
                      }
                      v212 = GetProcessHeap();
                      HeapFree(v212, 0, v179);
                      v666 = 0LL;
                    }
                  }
                  else
                  {
                    v666 = v179;
                  }
                  goto LABEL_284;
                }
                *((_DWORD *)v192 + 4) = v674;
                v195 = GetProcessHeap();
                v196 = HeapAlloc(v195, 8u, Sizea);
                if ( v196 )
                {
                  v192[3] = v196;
                  v181 = 0;
                  memcpy_0(v196, v650, Sizea);
                  goto LABEL_270;
                }
LABEL_272:
                v181 = -1073741801;
                i1 = v192[1];
                if ( i1 )
                {
                  v201 = GetProcessHeap();
                  HeapFree(v201, 0, (LPVOID)i1);
                  v192[1] = 0LL;
                }
                i1 = v192[3];
                if ( i1 )
                {
                  v202 = GetProcessHeap();
                  HeapFree(v202, 0, (LPVOID)i1);
                  v192[3] = 0LL;
                }
                i1 = v192[5];
                if ( i1 )
                {
                  v203 = GetProcessHeap();
                  HeapFree(v203, 0, (LPVOID)i1);
                  v192[5] = 0LL;
                }
                v204 = GetProcessHeap();
                HeapFree(v204, 0, v192);
                goto LABEL_282;
              }
            }
            else
            {
              LastError = GetLastError();
              v11 = LastError;
              if ( LastError > 0 )
                v11 = (unsigned __int16)LastError | 0x80070000;
              LODWORD(v707) = v166;
              if ( v11 >= 0 )
              {
                v11 = -2147467259;
                LODWORD(v707) = v166;
              }
            }
            if ( v11 == -805306333 )
            {
              v11 = -2147024774;
              v141 = (unsigned __int8 *)v664;
              v5 = (unsigned int *)v663;
              Size = v660;
              v649 = (unsigned __int8 *)v664;
              v662 = (void *)dwBytes;
              goto LABEL_371;
            }
            v177 = (unsigned __int8 *)v664;
            v174 = v8;
            v176 = v660;
            v141 = (unsigned __int8 *)v664;
            v178 = (unsigned int *)v663;
            v175 = (void *)dwBytes;
            v5 = (unsigned int *)v663;
            Size = v660;
            v649 = (unsigned __int8 *)v664;
            v662 = (void *)dwBytes;
            if ( v11 < 0 )
            {
LABEL_371:
              if ( !v141 )
              {
LABEL_373:
                v297 = Size;
                if ( Size )
                {
                  i1 = *((_QWORD *)Size + 1);
                  if ( i1 )
                  {
                    v298 = GetProcessHeap();
                    HeapFree(v298, 0, (LPVOID)i1);
                    v297 = Size;
                    *((_QWORD *)Size + 1) = 0LL;
                  }
                  i1 = *((_QWORD *)v297 + 3);
                  if ( i1 )
                  {
                    v299 = GetProcessHeap();
                    HeapFree(v299, 0, (LPVOID)i1);
                    v297 = Size;
                    *((_QWORD *)Size + 3) = 0LL;
                  }
                  i1 = *((_QWORD *)v297 + 5);
                  if ( i1 )
                  {
                    v300 = GetProcessHeap();
                    HeapFree(v300, 0, (LPVOID)i1);
                    *((_QWORD *)Size + 5) = 0LL;
                  }
                  v301 = GetProcessHeap();
                  HeapFree(v301, 0, Size);
                }
                if ( v662 )
                {
                  v302 = GetProcessHeap();
                  HeapFree(v302, 0, v662);
                }
                if ( v668 )
                {
                  v303 = GetProcessHeap();
                  HeapFree(v303, 0, v668);
                }
                v304 = v666;
                if ( v666 )
                {
                  i1 = *((_QWORD *)v666 + 1);
                  if ( i1 )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, (LPVOID)i1);
                    v304 = v666;
                    *((_QWORD *)v666 + 1) = 0LL;
                  }
                  i1 = v304[3];
                  if ( i1 )
                  {
                    v306 = GetProcessHeap();
                    HeapFree(v306, 0, (LPVOID)i1);
                    v304 = v666;
                    *((_QWORD *)v666 + 3) = 0LL;
                  }
                  i1 = v304[5];
                  if ( i1 )
                  {
                    v307 = GetProcessHeap();
                    HeapFree(v307, 0, (LPVOID)i1);
                    *((_QWORD *)v666 + 5) = 0LL;
                  }
                  v308 = GetProcessHeap();
                  HeapFree(v308, 0, v666);
                }
                if ( v665 )
                {
                  v309 = GetProcessHeap();
                  HeapFree(v309, 0, v665);
                }
                goto LABEL_395;
              }
LABEL_372:
              v296 = GetProcessHeap();
              HeapFree(v296, 0, v649);
              goto LABEL_373;
            }
            v173 = v707;
            goto LABEL_239;
          }
LABEL_468:
          Src[0] = 0LL;
          i1 = (size_t)Src[1];
          if ( Src[1] )
          {
            v328 = GetProcessHeap();
            HeapFree(v328, 0, (LPVOID)i1);
            Src[1] = 0LL;
          }
          if ( v669 )
          {
            v329 = GetProcessHeap();
            HeapFree(v329, 0, v669);
          }
          if ( v8 )
          {
            v330 = GetProcessHeap();
            HeapFree(v330, 0, v8);
          }
          if ( v5 )
          {
            v331 = GetProcessHeap();
            HeapFree(v331, 0, v5);
          }
          if ( v11 < 0 )
          {
            LocalFree(v4);
            v4 = v696;
LABEL_841:
            v2 = v690;
            goto LABEL_842;
          }
          if ( !v694 )
          {
LABEL_838:
            v696 = v4;
            if ( v691 == 4 )
            {
              v2 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v696);
              goto LABEL_842;
            }
            goto LABEL_841;
          }
          v676 = 0;
          *(_OWORD *)v675 = 0LL;
          v332 = 0LL;
          v679 = 0LL;
          v333 = GetProcessHeap();
          v334 = (unsigned int *)HeapAlloc(v333, 8u, 0xA0uLL);
          if ( !v334 )
          {
            v339 = 0LL;
            goto LABEL_829;
          }
          *(_OWORD *)v334 = xmmword_1804DA420[0];
          *((_OWORD *)v334 + 1) = xmmword_1804DA420[1];
          *((_OWORD *)v334 + 2) = xmmword_1804DA420[2];
          *((_OWORD *)v334 + 3) = xmmword_1804DA420[3];
          *((_OWORD *)v334 + 4) = xmmword_1804DA420[4];
          *((_OWORD *)v334 + 5) = xmmword_1804DA420[5];
          *((_OWORD *)v334 + 6) = xmmword_1804DA420[6];
          *((_OWORD *)v334 + 7) = xmmword_1804DA420[7];
          *((_OWORD *)v334 + 8) = xmmword_1804DA420[8];
          *((_OWORD *)v334 + 9) = xmmword_1804DA420[9];
          v335 = GetProcessHeap();
          v336 = HeapAlloc(v335, 8u, 8uLL);
          if ( !v336 )
          {
            v339 = v334;
            goto LABEL_829;
          }
          *v336 = qword_1804DA410;
          v682 = (char *)__rdtsc();
          LODWORD(v707) = 0;
          LODWORD(i1) = 0;
          v337 = RtlUIntAdd(4u, 4, (int *)&i1);
          v332 = v338;
          v339 = v334;
          if ( v337 < 0 )
            goto LABEL_829;
          if ( (int)RtlUIntAdd(0, i1, (int *)&v707) < 0 )
            goto LABEL_829;
          LODWORD(i1) = 0;
          if ( (int)RtlUIntAdd(4u, 160, (int *)&i1) < 0 )
            goto LABEL_829;
          v340 = RtlUIntAdd(v707, i1, (int *)&v707);
          if ( (v341 | v340) < 0 )
            goto LABEL_829;
          LODWORD(i1) = 0;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&i1) < 0 )
            goto LABEL_829;
          v342 = RtlUIntAdd(v707, i1, (int *)&v707);
          if ( (v343 | v342) < 0 )
            goto LABEL_829;
          LODWORD(i1) = 0;
          if ( (int)RtlUIntAdd(4u, 8, (int *)&i1) < 0 )
            goto LABEL_829;
          v344 = RtlUIntAdd(v707, i1, (int *)&v707);
          if ( (v345 | v344) < 0 )
            goto LABEL_829;
          HIDWORD(v675[0]) = v707;
          v346 = v707;
          v347 = GetProcessHeap();
          v348 = HeapAlloc(v347, 8u, v346);
          if ( !v348 )
            goto LABEL_829;
          v675[1] = (size_t)v348;
          LODWORD(v681) = 0;
          v680 = 0LL;
          LODWORD(v675[0]) = 0;
          v677 = (SIZE_T)v348;
          v664 = v332;
          v660 = v339;
          LODWORD(i1) = 0;
          if ( (int)RtlULongLongAdd((unsigned __int64)v348, 4LL, (__int64 *)&v681) < 0 )
            goto LABEL_829;
          k = v675[1] + HIDWORD(v675[0]);
          if ( (unsigned __int64)(v351 + 2) > k )
            goto LABEL_829;
          v352 = v681;
          *v351 = v349;
          *v352 = v349;
          v353 = ++LODWORD(v675[0]);
          LODWORD(v681) = 0;
          v680 = 0LL;
          if ( !v350 )
            goto LABEL_829;
          if ( v675[1] )
          {
            v354 = (int *)v675[1];
            v355 = 0;
            v677 = v675[1];
            while ( 1 )
            {
              LODWORD(i1) = v355;
              if ( v355 >= v353 )
                break;
              v356 = *v354;
              LODWORD(v707) = 0;
              if ( (int)RtlUIntAdd(4u, v356, (int *)&v707) < 0
                || (int)RtlULongLongAdd(v357, (unsigned int)v707, (__int64 *)&v677) < 0 )
              {
                goto LABEL_829;
              }
              v354 = (int *)v677;
              v355 = i1 + 1;
            }
            if ( (int)RtlULongLongAdd((unsigned __int64)v354, 4LL, (__int64 *)&v681) < 0 )
              goto LABEL_829;
            k = v675[1] + HIDWORD(v675[0]);
            if ( (unsigned __int64)v358 + v359 + 4 > k )
              goto LABEL_829;
            *v358 = v359;
            memcpy_0(v681, v339, v359);
          }
          else
          {
            LODWORD(v707) = 0;
            if ( (int)RtlUIntAdd(4u, v350, (int *)&v707) < 0
              || (int)RtlUIntAdd(HIDWORD(v675[0]), v707, (int *)v675 + 1) < 0 )
            {
              goto LABEL_829;
            }
          }
          v360 = LODWORD(v675[0]) + 1;
          LODWORD(v678) = 0;
          ++LODWORD(v675[0]);
          v677 = 0LL;
          if ( v332 )
          {
            if ( v675[1] )
            {
              v361 = (int *)v675[1];
              v362 = 0;
              i1 = v675[1];
              while ( v362 < v360 )
              {
                v363 = *v361;
                LODWORD(v707) = 0;
                if ( (int)RtlUIntAdd(4u, v363, (int *)&v707) < 0
                  || (int)RtlULongLongAdd(v364, (unsigned int)v707, (__int64 *)&i1) < 0 )
                {
                  goto LABEL_829;
                }
                v361 = (int *)i1;
                v362 = v365 + 1;
              }
              if ( (int)RtlULongLongAdd((unsigned __int64)v361, 4LL, (__int64 *)&v678) < 0 )
                goto LABEL_829;
              k = v675[1] + HIDWORD(v675[0]);
              if ( (unsigned __int64)(v366 + 3) > k )
                goto LABEL_829;
              *v366 = 8;
              memcpy_0(v678, v332, 8uLL);
            }
            else
            {
              LODWORD(v707) = 0;
              if ( (int)RtlUIntAdd(4u, 8, (int *)&v707) < 0
                || (int)RtlUIntAdd(HIDWORD(v675[0]), v707, (int *)v675 + 1) < 0 )
              {
                goto LABEL_829;
              }
            }
            v367 = LODWORD(v675[0]) + 1;
            LODWORD(v678) = 0;
            ++LODWORD(v675[0]);
            v677 = 0LL;
            if ( v675[1] )
            {
              v368 = (int *)v675[1];
              v369 = 0;
              i1 = v675[1];
              while ( v369 < v367 )
              {
                v370 = *v368;
                LODWORD(v707) = 0;
                if ( (int)RtlUIntAdd(4u, v370, (int *)&v707) < 0
                  || (int)RtlULongLongAdd(v371, (unsigned int)v707, (__int64 *)&i1) < 0 )
                {
                  goto LABEL_829;
                }
                v368 = (int *)i1;
                v369 = v372 + 1;
              }
              if ( (int)RtlULongLongAdd((unsigned __int64)v368, 4LL, (__int64 *)&v678) < 0 )
                goto LABEL_829;
              k = v675[1] + HIDWORD(v675[0]);
              if ( (unsigned __int64)(v373 + 3) > k )
                goto LABEL_829;
              v374 = v678;
              v375 = v682;
              *v373 = 8;
              *v374 = v375;
            }
            else
            {
              LODWORD(v707) = 0;
              if ( (int)RtlUIntAdd(4u, 8, (int *)&v707) < 0
                || (int)RtlUIntAdd(HIDWORD(v675[0]), v707, (int *)v675 + 1) < 0 )
              {
                goto LABEL_829;
              }
            }
            ++LODWORD(v675[0]);
            LODWORD(v707) = 0;
            if ( (int)RtlUIntAdd(4u, 4, (int *)&v707) >= 0 )
            {
              LODWORD(i1) = v707;
              LODWORD(v707) = 0;
              if ( (int)RtlUIntAdd(k, (int)k + 4, (int *)&v707) >= 0 && (int)RtlUIntAdd(v376, v707, (int *)&i1) >= 0 )
              {
                v671 = i1;
                v651 = 0LL;
                Sizeb = 0LL;
                v662 = 0LL;
                v674 = 0;
                v668 = 0LL;
                v666 = 0LL;
                v665 = 0LL;
                v682 = (char *)__rdtsc();
                v685 = 8;
                v379 = RtlUIntAdd(8u, SHIDWORD(v675[0]), (int *)&v685);
                if ( v379 >= 0 )
                {
                  k = (v685 + 7) & 0xFFFFFFF8;
                  if ( (unsigned int)k < v685 )
                    goto LABEL_829;
                  v685 = (v685 + 7) & 0xFFFFFFF8;
                  v380 = k;
                  v381 = GetProcessHeap();
                  v382 = (DirectUI *)HeapAlloc(v381, 8u, v380);
                  v680 = v382;
                  if ( !v382 )
                  {
                    v389 = -805306345;
LABEL_813:
                    v636 = v679;
                    if ( v389 >= 0 )
                    {
                      if ( v676 )
                      {
                        if ( v679 )
                        {
                          i1 = (size_t)v679;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v679, 4LL, (__int64 *)&i1) >= 0 )
                          {
                            v639 = (int *)i1;
                            if ( !*v636 )
                              v639 = 0LL;
                            if ( *v636 == 4 && *v639 >= 0 && v638 > 1 )
                            {
                              for ( i1 = (size_t)v636; ; v637 = i1 )
                              {
                                v640 = RtlULongLongAdd(v637, 4LL, (__int64 *)&i1);
                                if ( v642 || v640 < 0 || (int)RtlULongLongAdd(i1, *v641, (__int64 *)&i1) < 0 )
                                  break;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_830;
                  }
                  *(_DWORD *)v382 = v675[0];
                  i1 = (size_t)v382;
                  v383 = RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&i1);
                  v677 = v385;
                  v379 = v383;
                  if ( v383 < 0
                    || (v386 = i1,
                        *(_DWORD *)i1 = HIDWORD(v675[0]),
                        v387 = RtlULongLongAdd(v386, v384, (__int64 *)&i1),
                        v677 = v388,
                        v379 = v387,
                        v387 < 0) )
                  {
                    v402 = GetProcessHeap();
                    HeapFree(v402, 0, (LPVOID)v677);
                    v378 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(v685 + v388 - 8) = v682;
                    memcpy_0((void *)i1, (const void *)v675[1], HIDWORD(v675[0]));
                    v378 = v685;
                    v651 = (unsigned __int8 *)v680;
                  }
                }
                v389 = v379 | 0x10000000;
                if ( v389 < 0 )
                {
                  v463 = v651;
                  goto LABEL_789;
                }
                v663 = 0LL;
                if ( v651 )
                {
                  lpMem = (LPVOID)v378;
                  if ( !v378
                    || (dwBytes = v378 + 8LL, (v677 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes, v377)) == 0) )
                  {
                    v389 = -805306367;
                    goto LABEL_790;
                  }
                  v390 = (unsigned __int64)lpMem;
                  v391 = 0;
                  LOBYTE(v707) = 0;
                  v392 = 0LL;
                  if ( lpMem )
                  {
                    do
                      v391 ^= v651[v392++];
                    while ( v392 < (unsigned __int64)lpMem );
                    LOBYTE(v707) = v391;
                  }
                  v393 = v677;
                  v661 = (void *)v677;
                  v394 = -1;
                  LODWORD(i1) = 0;
                  v670 = 0;
                  v395 = v651;
                  v396 = 0;
                  v397 = (unsigned __int8)lpMem & 7;
                  if ( ((unsigned __int8)lpMem & 7) != 0 )
                  {
                    v398 = 0;
                    v399 = 56;
                    v400 = 0;
                    do
                    {
                      v401 = *v395++;
                      LODWORD(i1) = v401;
                      if ( v400 >= 4 )
                      {
                        LODWORD(i1) = (_DWORD)i1 << v399;
                        v398 |= i1;
                      }
                      else
                      {
                        LODWORD(i1) = (_DWORD)i1 << (v399 - 32);
                        v396 |= i1;
                      }
                      ++v400;
                      LODWORD(i1) = v398;
                      v399 -= 8;
                      v670 = v396;
                    }
                    while ( (int)v400 < v397 );
                    v390 = (unsigned __int64)lpMem;
                    v396 ^= 0xB17A307A;
                    v403 = v398 ^ 0x42F6B18D;
                    v404 = v661;
                    v405 = v403;
                    v406 = v396;
                    v664 = v332;
                    v660 = v339;
                    v407 = 0;
                    do
                    {
                      v682 = v404 + 1;
                      if ( v407 >= 4 )
                      {
                        v405 = __ROR4__(v405, 24);
                        v408 = v405;
                      }
                      else
                      {
                        v406 = __ROR4__(v406, 24);
                        v408 = v406;
                      }
                      *v404 = v408;
                      ++v407;
                      v404 = v682;
                    }
                    while ( v407 < v397 );
                    v4 = v684;
                    v393 = (SIZE_T)v682;
                    v661 = v682;
                    v1 = 0;
                    if ( (unsigned int)v397 <= 4 )
                    {
                      v394 = 0;
                      if ( (unsigned int)v397 < 4 )
                      {
                        v396 = v396 >> (8 * (4 - v397)) << (8 * (4 - v397));
                        v393 = (SIZE_T)v661;
                      }
                    }
                    else
                    {
                      v394 = v403 >> (8 * (8 - v397)) << (8 * (8 - v397));
                      v393 = (SIZE_T)v682;
                    }
                  }
                  v682 = (char *)(v390 >> 3);
                  if ( v390 >> 3 )
                  {
                    v409 = (_BYTE *)(v393 + 7);
                    v410 = v395 + 2;
                    v411 = v682;
                    v412 = i1;
                    v413 = v670;
                    LODWORD(v672) = 45493;
                    do
                    {
                      v414 = v410[1] | ((*v410 | ((*(v410 - 1) | (*(v410 - 2) << 8)) << 8)) << 8);
                      v415 = v410[5] | ((v410[4] | ((v410[3] | (v410[2] << 8)) << 8)) << 8);
                      v682 = (char *)(v410 + 8);
                      LODWORD(i1) = v415 ^ v394;
                      v416 = v414 ^ v396 ^ ((v415 ^ v394) - 19032);
                      v417 = __ROR4__(v416, 15);
                      v416 ^= 0xC81ECB17;
                      v418 = i1 ^ (__ROR4__(v416, 7) + 45493 * v417);
                      v419 = v416 ^ (51991 * __ROR4__(v418 - 1313519016, 9) - __ROR4__(v418, 10));
                      v420 = v418 ^ (__ROR4__(v419, 27) + 51230 * __ROR4__(v419 ^ 0xCB17, 28));
                      v421 = v419 ^ (-937506025 - (v420 ^ 0xB1B54A58));
                      v422 = v420 ^ (45493 * (v421 - 19032) - (v421 >> 6));
                      v423 = v421 ^ (19032 * (__ROR4__(v422, 15) ^ 0xCB17));
                      v424 = v422 ^ (51991 * (__ROR4__(~v423, 3) + 51230));
                      v425 = v423 ^ (v424 - 19032 + 937506025);
                      v426 = v424 ^ (v672 * (v425 ^ 0xC81E)) ^ __ROR4__(v425, 10);
                      v427 = v425 ^ __ROR4__(v426, 3) ^ (51991 * __ROR4__(v426 ^ 0x4A58, 26));
                      v428 = v426 ^ (19032 * (__ROR4__(v427, 15) - 51230));
                      v429 = v427 ^ (19032 * (v428 ^ 0xC81E)) ^ ((v428 ^ (v428 >> 14)) >> 1) ^ (19032
                                                                                              * ((8 * (v428 - 51991)) | ((v428 - 51991) >> 29)));
                      v430 = v428 ^ (45493 * (v429 - 51991) - (v429 >> 13));
                      v431 = v429 ^ __ROR4__(v430, 11) ^ (51991 * __ROR4__(-1313519016 - v430, 9));
                      v432 = v430 ^ (v431 + 1313467786);
                      v433 = v431 ^ (19032 * (v432 ^ 0xB1B5) - __ROR4__(v432, 7));
                      v434 = v432 ^ (45493 * __ROR4__(v433 ^ 0xC81E, 28) - __ROR4__(v433, 16));
                      v435 = v433 ^ (__ROR4__(v434, 4) + 51991 * __ROR4__(-1313519016 - v434, 10));
                      v436 = v434 ^ __ROR4__(v435, 9) ^ (51230 * __ROR4__(v435 + 1313519016, 4));
                      v437 = v435 ^ (19032 * __ROR4__(v436 ^ 0xC81ECB17, 24) - __ROR4__(v436, 30));
                      v438 = v436 ^ (45493 * __ROR4__(-937506025 - v437, 11) - __ROR4__(v437, 12));
                      v439 = v412 ^ 0x79AB814F;
                      v412 = v415;
                      v440 = v437 ^ (v438 >> 8) ^ (51991 * (v438 ^ 0xB1B5));
                      v396 = v440 ^ v413;
                      v441 = v440 ^ v439;
                      v410 = (unsigned __int8 *)v682;
                      v394 = v438 ^ v441;
                      *(v409 - 4) = v396;
                      v413 = v414;
                      *v409 = v394;
                      *(v409 - 5) = __ROR4__(v396, 8);
                      v409 += 8;
                      *(v409 - 9) = __ROR4__(v394, 8);
                      *(v409 - 14) = __ROR4__(v396, 16);
                      *(v409 - 10) = __ROR4__(v394, 16);
                      *(v409 - 15) = __ROR4__(v396, 24);
                      *(v409 - 11) = __ROR4__(v394, 24);
                      --v411;
                    }
                    while ( v411 );
                    v391 = v707;
                    v4 = v684;
                    v1 = 0;
                    v339 = v660;
                    v332 = (unsigned int *)v664;
                    v390 = (unsigned __int64)lpMem;
                  }
                  v442 = (const void *)v677;
                  *(_QWORD *)(v677 + v390) = v391;
                  v443 = GetProcessHeap();
                  v444 = (unsigned int *)HeapAlloc(v443, 8u, 0x30uLL);
                  if ( v444 )
                  {
                    *v444 = dwBytes;
                    v445 = GetProcessHeap();
                    v446 = HeapAlloc(v445, 8u, (unsigned int)dwBytes);
                    if ( v446 )
                    {
                      *((_QWORD *)v444 + 1) = v446;
                      memcpy_0(v446, v442, (unsigned int)dwBytes);
                      v444[4] = 160;
                      v447 = GetProcessHeap();
                      v448 = HeapAlloc(v447, 8u, 0xA0uLL);
                      if ( v448 )
                      {
                        *((_QWORD *)v444 + 3) = v448;
                        *v448 = xmmword_1804DA370[0];
                        v448[1] = xmmword_1804DA370[1];
                        v448[2] = xmmword_1804DA370[2];
                        v448[3] = xmmword_1804DA370[3];
                        v448[4] = xmmword_1804DA370[4];
                        v448[5] = xmmword_1804DA370[5];
                        v448[6] = xmmword_1804DA370[6];
                        v448[7] = xmmword_1804DA370[7];
                        v448[8] = xmmword_1804DA370[8];
                        v448[9] = xmmword_1804DA370[9];
                        v444[8] = 8;
                        v449 = GetProcessHeap();
                        v450 = HeapAlloc(v449, 8u, 8uLL);
                        if ( v450 )
                        {
                          *((_QWORD *)v444 + 5) = v450;
                          v451 = 0;
                          *v450 = qword_1804DA418;
                          v663 = 0LL;
LABEL_580:
                          dwBytes = (SIZE_T)v651;
                          v661 = v339;
                          v660 = v332;
                          Sizeb = (const void **)v444;
                          v457 = GetProcessHeap();
                          HeapFree(v457, 0, (LPVOID)v677);
                          v458 = v663;
                          if ( v663 )
                          {
                            i1 = *((_QWORD *)v663 + 1);
                            if ( i1 )
                            {
                              v459 = GetProcessHeap();
                              HeapFree(v459, 0, (LPVOID)i1);
                              v458[1] = 0LL;
                            }
                            i1 = v458[3];
                            if ( i1 )
                            {
                              v460 = GetProcessHeap();
                              HeapFree(v460, 0, (LPVOID)i1);
                              v458[3] = 0LL;
                            }
                            i1 = v458[5];
                            if ( i1 )
                            {
                              v461 = GetProcessHeap();
                              HeapFree(v461, 0, (LPVOID)i1);
                              v458[5] = 0LL;
                            }
                            v462 = GetProcessHeap();
                            HeapFree(v462, 0, v458);
                            Sizeb = (const void **)v444;
                          }
                          v389 = v451 | 0x10000000;
                          v463 = (unsigned __int8 *)dwBytes;
                          v651 = (unsigned __int8 *)dwBytes;
                          v339 = (unsigned int *)v661;
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v464 = *v444;
                          v693 = 0;
                          LODWORD(v707) = 4;
                          v466 = RtlUIntAdd(4u, v464, (int *)&v707);
                          if ( v466 >= 0 )
                          {
                            v466 = RtlUIntAdd(v707, 4, (int *)&v707);
                            if ( v466 >= 0 )
                            {
                              v466 = RtlUIntAdd(v707, v444[4], (int *)&v707);
                              if ( v466 >= 0 )
                              {
                                v466 = RtlUIntAdd(v707, 4, (int *)&v707);
                                if ( v466 >= 0 )
                                {
                                  v466 = RtlUIntAdd(v707, v444[8], (int *)&v707);
                                  if ( v466 >= 0 )
                                  {
                                    v693 = v707;
                                    v467 = v707;
                                    v468 = GetProcessHeap();
                                    v469 = HeapAlloc(v468, 8u, v467);
                                    if ( !v469 )
                                    {
                                      v463 = (unsigned __int8 *)dwBytes;
                                      v389 = -805306345;
                                      v332 = v660;
                                      v339 = (unsigned int *)v661;
                                      v651 = (unsigned __int8 *)dwBytes;
                                      goto LABEL_789;
                                    }
                                    v444 = (unsigned int *)Sizeb;
                                    i1 = (size_t)v469;
                                    *v469 = *(_DWORD *)Sizeb;
                                    v466 = RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&i1);
                                    v471 = v470;
                                    if ( v466 < 0 )
                                      goto LABEL_604;
                                    memcpy_0((void *)i1, Sizeb[1], *(unsigned int *)Sizeb);
                                    v466 = RtlULongLongAdd(i1, *(unsigned int *)Sizeb, (__int64 *)&i1);
                                    if ( v466 < 0 )
                                      goto LABEL_604;
                                    v472 = i1;
                                    *(_DWORD *)i1 = *((_DWORD *)Sizeb + 4);
                                    v466 = RtlULongLongAdd(v472, 4LL, (__int64 *)&i1);
                                    if ( v466 < 0
                                      || (memcpy_0((void *)i1, Sizeb[3], *((unsigned int *)Sizeb + 4)),
                                          v466 = RtlULongLongAdd(i1, *((unsigned int *)Sizeb + 4), (__int64 *)&i1),
                                          v466 < 0)
                                      || (v473 = i1,
                                          *(_DWORD *)i1 = *((_DWORD *)Sizeb + 8),
                                          v466 = RtlULongLongAdd(v473, 4LL, (__int64 *)&i1),
                                          v466 < 0)
                                      || (memcpy_0((void *)i1, Sizeb[5], *((unsigned int *)Sizeb + 8)),
                                          v466 = RtlULongLongAdd(i1, *((unsigned int *)Sizeb + 8), (__int64 *)&i1),
                                          v466 < 0) )
                                    {
LABEL_604:
                                      v474 = GetProcessHeap();
                                      HeapFree(v474, 0, v471);
                                      v465 = (unsigned int *)v661;
                                    }
                                    else
                                    {
                                      v465 = (unsigned int *)v661;
                                      v674 = v693;
                                      v662 = v471;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v389 = v466 | 0x10000000;
                          v463 = (unsigned __int8 *)dwBytes;
                          v332 = v660;
                          v339 = v465;
                          v651 = (unsigned __int8 *)dwBytes;
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v689 = 8;
                          v475 = RtlUIntAdd(8u, v671, (int *)&v689);
                          v389 = v475 | 0x10000000;
                          v651 = v463;
                          if ( v475 < 0 )
                            goto LABEL_789;
                          k = (v689 + 7) & 0xFFFFFFF8;
                          if ( (unsigned int)k < v689 )
                          {
                            v389 = -1073741675;
                            v651 = v463;
                            goto LABEL_789;
                          }
                          v692 = (v689 + 7) & 0xFFFFFFF8;
                          v389 = RtlUIntAdd(k, 8, (int *)&v692);
                          if ( v389 < 0 )
                            goto LABEL_613;
                          if ( !v675[1] )
                          {
                            v389 = -1073741811;
LABEL_613:
                            v651 = v463;
                            goto LABEL_789;
                          }
                          v651 = v463;
                          if ( LODWORD(v675[0]) <= 1 )
                            goto LABEL_615;
                          v476 = (_DWORD *)v675[1];
                          v477 = 0;
                          v661 = (void *)v675[1];
                          while ( 1 )
                          {
                            LODWORD(v707) = v477;
                            if ( v477 )
                              break;
                            v389 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&v661);
                            if ( v389 < 0 )
                              goto LABEL_789;
                            v389 = RtlULongLongAdd((unsigned __int64)v661, v478, (__int64 *)&v661);
                            if ( v389 < 0 )
                              goto LABEL_789;
                            v476 = v661;
                            v477 = v707 + 1;
                          }
                          LODWORD(i1) = *v476;
                          v389 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&v661);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          if ( LODWORD(v675[0]) <= 2 )
                          {
LABEL_615:
                            v389 = -1073741811;
                            goto LABEL_789;
                          }
                          v480 = (_DWORD *)v675[1];
                          v481 = 0;
                          v661 = (void *)v675[1];
                          while ( 1 )
                          {
                            v669 = v479;
                            v663 = v339;
                            v654 = v332;
                            v664 = v463;
                            v660 = v444;
                            if ( v481 >= 2 )
                              break;
                            LODWORD(v707) = *v480;
                            v389 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v661);
                            if ( v389 < 0 )
                              goto LABEL_789;
                            v389 = RtlULongLongAdd((unsigned __int64)v661, (unsigned int)v707, (__int64 *)&v661);
                            if ( v389 < 0 )
                              goto LABEL_789;
                            v480 = v661;
                            v481 = v482 + 1;
                          }
                          v389 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v661);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          LODWORD(v707) = v483;
                          v389 = RtlUIntAdd(v483, v692, (int *)&v707);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v389 = RtlUIntAdd(v707, v484, (int *)&v707);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v389 = RtlUIntAdd(v707, i1, (int *)&v707);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v389 = RtlUIntAdd(v707, v485, (int *)&v707);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          v389 = RtlUIntAdd(v707, v486, (int *)&v707);
                          if ( v389 < 0 )
                            goto LABEL_789;
                          if ( (unsigned int)v707 > 0x400000 )
                          {
                            v389 = -2147418113;
                            goto LABEL_789;
                          }
                          v487 = v707;
                          v488 = GetProcessHeap();
                          v489 = HeapAlloc(v488, 8u, v487);
                          v668 = v489;
                          if ( !v489 )
                          {
                            v463 = (unsigned __int8 *)v664;
                            k = 0LL;
                            v339 = (unsigned int *)v663;
                            v535 = v669;
                            v668 = 0LL;
                            v389 = -805306345;
                            Sizeb = (const void **)v444;
                            v651 = (unsigned __int8 *)v664;
                            goto LABEL_712;
                          }
                          v490 = v669;
                          hModule = 0LL;
                          v705 = 0LL;
                          v706 = 0LL;
                          if ( !v669 )
                          {
                            k = (unsigned __int64)v660;
                            v389 = -2147024809;
                            v463 = (unsigned __int8 *)v664;
                            Sizeb = (const void **)v660;
                            v651 = (unsigned __int8 *)v664;
LABEL_640:
                            v339 = (unsigned int *)v663;
LABEL_641:
                            v662 = v490;
                            goto LABEL_789;
                          }
                          LODWORD(v706) = v674;
                          *(_QWORD *)&v705 = v669;
                          *((_QWORD *)&v705 + 1) = v489;
                          *(_QWORD *)((char *)&v706 + 4) = v487;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v492 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v493 = ((__int64 (__fastcall *)(__int64, __int128 *))v492)(134LL, &v705);
                            LODWORD(v707) = v487;
                            v389 = v493 | 0x10000000;
                            if ( v493 >= 0 )
                            {
                              v494 = DWORD1(v706);
                              k = (unsigned __int64)v332;
                              v495 = (const void **)v660;
                              v496 = (unsigned __int8 *)v664;
                              v497 = (unsigned int *)v663;
LABEL_654:
                              v498 = 0LL;
                              dwBytes = (SIZE_T)v668;
                              LODWORD(v707) = 0;
                              if ( v494 < 4 )
                              {
                                v389 = -805306306;
                                Sizeb = v495;
                                v463 = v496;
                                v651 = v496;
                                v332 = (unsigned int *)k;
                                v339 = v497;
                                goto LABEL_641;
                              }
                              v499 = *(unsigned int *)v668;
                              LODWORD(i1) = *(_DWORD *)v668;
                              v500 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&dwBytes);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              v500 = RtlUIntAdd(0, 4, (int *)&v707);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              if ( v501 - (int)v707 < (unsigned int)v499 )
                              {
LABEL_659:
                                v332 = v654;
                                v389 = -805306306;
                                Sizeb = v502;
                                v463 = v503;
                                v651 = v503;
                                goto LABEL_640;
                              }
                              v680 = (DirectUI *)dwBytes;
                              v677 = v499;
                              v500 = RtlULongLongAdd(dwBytes, v499, (__int64 *)&dwBytes);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              v500 = RtlUIntAdd(v707, v499, (int *)&v707);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              if ( (unsigned int)(v504 - v707) < 4 )
                                goto LABEL_659;
                              v505 = (void *)*(unsigned int *)dwBytes;
                              v674 = *(_DWORD *)dwBytes;
                              v500 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&dwBytes);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              v500 = RtlUIntAdd(v707, 4, (int *)&v707);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              if ( v506 - (int)v707 < (unsigned int)v505 )
                                goto LABEL_659;
                              v661 = (void *)dwBytes;
                              lpMem = v505;
                              v500 = RtlULongLongAdd(dwBytes, (unsigned int)v505, (__int64 *)&dwBytes);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              v500 = RtlUIntAdd(v707, (int)v505, (int *)&v707);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              if ( (unsigned int)(v507 - v707) < 4 )
                                goto LABEL_659;
                              v508 = *(unsigned int *)dwBytes;
                              v500 = RtlULongLongAdd(dwBytes, 4LL, (__int64 *)&dwBytes);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              v500 = RtlUIntAdd(v707, 4, (int *)&v707);
                              if ( v500 < 0 )
                                goto LABEL_708;
                              k = (unsigned int)v707;
                              if ( v509 - (int)v707 < (unsigned int)v508 )
                                goto LABEL_659;
                              v500 = RtlUIntAdd(v707, v508, (int *)&v707);
                              if ( v500 < 0 )
                              {
LABEL_708:
                                v527 = 0LL;
                                goto LABEL_709;
                              }
                              if ( v510 != (_DWORD)v707 )
                                goto LABEL_659;
                              k = (unsigned int)v508 + v674 + (_DWORD)i1 + 12LL;
                              if ( k != v510 )
                                goto LABEL_659;
                              v511 = GetProcessHeap();
                              v512 = HeapAlloc(v511, 8u, 0x30uLL);
                              v513 = v512;
                              if ( !v512 )
                              {
                                k = (unsigned __int64)v660;
                                v389 = -805306345;
                                v463 = (unsigned __int8 *)v664;
                                v332 = v654;
                                v339 = (unsigned int *)v663;
                                Sizeb = (const void **)v660;
                                v651 = (unsigned __int8 *)v664;
                                v662 = v669;
                                v666 = 0LL;
                                goto LABEL_789;
                              }
                              v500 = 0;
                              if ( v680 )
                              {
                                *(_DWORD *)v512 = i1;
                                v514 = GetProcessHeap();
                                v515 = HeapAlloc(v514, 8u, v677);
                                if ( !v515 )
                                  goto LABEL_686;
                                v513[1] = v515;
                                memcpy_0(v515, v680, v677);
                              }
                              else
                              {
                                *(_DWORD *)v512 = 0;
                                v512[1] = 0LL;
                              }
                              if ( !v661 )
                              {
                                *((_DWORD *)v513 + 4) = 0;
                                v513[3] = 0LL;
LABEL_684:
                                if ( dwBytes )
                                {
                                  *((_DWORD *)v513 + 8) = v508;
                                  v518 = GetProcessHeap();
                                  v519 = HeapAlloc(v518, 8u, v508);
                                  if ( !v519 )
                                    goto LABEL_686;
                                  v513[5] = v519;
                                  v500 = 0;
                                  memcpy_0(v519, (const void *)dwBytes, v508);
                                }
                                else
                                {
                                  *((_DWORD *)v513 + 8) = 0;
                                  v513[5] = 0LL;
                                }
                                v498 = v513;
LABEL_696:
                                if ( v500 >= 0 )
                                {
                                  v527 = v498;
LABEL_698:
                                  v666 = v527;
                                  goto LABEL_709;
                                }
                                v527 = 0LL;
                                v666 = 0LL;
                                if ( v498 )
                                {
                                  v528 = (void *)v498[1];
                                  if ( v528 )
                                  {
                                    v529 = GetProcessHeap();
                                    HeapFree(v529, 0, v528);
                                    v498[1] = 0LL;
                                  }
                                  v530 = (void *)v498[3];
                                  if ( v530 )
                                  {
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v530);
                                    v498[3] = 0LL;
                                  }
                                  v532 = (void *)v498[5];
                                  if ( v532 )
                                  {
                                    v533 = GetProcessHeap();
                                    HeapFree(v533, 0, v532);
                                    v498[5] = 0LL;
                                  }
                                  v534 = GetProcessHeap();
                                  HeapFree(v534, 0, v498);
                                  v527 = 0LL;
                                  goto LABEL_698;
                                }
LABEL_709:
                                v389 = v500 | 0x10000000;
                                k = (unsigned __int64)v660;
                                v463 = (unsigned __int8 *)v664;
                                v332 = v654;
                                v535 = v669;
                                v339 = (unsigned int *)v663;
                                Sizeb = (const void **)v660;
                                v651 = (unsigned __int8 *)v664;
                                v662 = v669;
                                if ( v389 < 0 )
                                  goto LABEL_789;
                                if ( !v527 )
                                  goto LABEL_711;
                                v536 = (unsigned __int8 *)*((_QWORD *)v527 + 1);
                                v661 = v536;
                                if ( !v536 || !*v527 )
                                {
                                  v339 = (unsigned int *)v663;
LABEL_711:
                                  v651 = (unsigned __int8 *)v664;
                                  v389 = -805306355;
                                  Sizeb = (const void **)v660;
LABEL_712:
                                  v662 = v535;
                                  goto LABEL_789;
                                }
                                v672 = (unsigned int)*v527 - 8LL;
                                v537 = v672;
                                v538 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v672, (unsigned __int64)v664);
                                v463 = (unsigned __int8 *)v664;
                                v680 = v538;
                                if ( !v538 )
                                {
                                  k = (unsigned __int64)v660;
                                  v339 = (unsigned int *)v663;
                                  Sizeb = (const void **)v660;
                                  v662 = v669;
                                  v651 = (unsigned __int8 *)v664;
LABEL_743:
                                  v389 = -805306367;
                                  v665 = 0LL;
                                  goto LABEL_789;
                                }
                                lpMem = v538;
                                v539 = (const void **)v660;
                                v540 = 0;
                                v677 = v537 & 7;
                                LOBYTE(v707) = 0;
                                dwBytes = 0x7F1137FAB69605ELL;
                                v665 = v536;
                                if ( (v537 & 7) != 0 )
                                {
                                  LODWORD(v709) = 0;
                                  v541 = v654;
                                  v542 = v536;
                                  v543 = 0;
                                  v662 = v669;
                                  do
                                  {
                                    v332 = v541;
                                    v664 = v541;
                                    v544 = *v542;
                                    v545 = (unsigned int *)v539;
                                    ++v542;
                                    Sizeb = v539;
                                    v546 = v687;
                                    v339 = (unsigned int *)v663;
                                    v660 = (unsigned int *)v663;
                                    v651 = v463;
                                    if ( (unsigned int)v1 >= 4 )
                                    {
                                      LODWORD(v709) = (v544 << v687) | (unsigned int)v709;
                                    }
                                    else
                                    {
                                      v546 = v687;
                                      v543 |= v544 << (v687 - 32);
                                    }
                                    ++v1;
                                    v687 = v546 - 8;
                                    v539 = (const void **)v545;
                                    v541 = v332;
                                  }
                                  while ( v1 < (int)v677 );
                                  v4 = v684;
                                  v547 = v543 ^ 0x92F65A5;
                                  v548 = (unsigned int)v709 ^ 0x699A899C;
                                  v671 = v543;
                                  v540 = v707;
                                  v665 = v542;
                                  v549 = 0;
                                  v537 = v672;
                                  v550 = v547;
                                  v666 = v527;
                                  v551 = (unsigned int)v709 ^ 0x699A899C;
                                  v552 = lpMem;
                                  v553 = v677;
                                  do
                                  {
                                    i1 = (size_t)(v552 + 1);
                                    if ( v549 >= 4 )
                                    {
                                      v551 = __ROR4__(v551, 24);
                                      v554 = v551;
                                    }
                                    else
                                    {
                                      v550 = __ROR4__(v550, 24);
                                      v554 = v550;
                                    }
                                    *v552 = v554;
                                    ++v549;
                                    v552 = (_BYTE *)i1;
                                  }
                                  while ( v549 < (int)v553 );
                                  v555 = (char *)v665;
                                  v556 = i1;
                                  LOBYTE(v1) = 0;
                                  if ( v553 <= 4 )
                                  {
                                    v557 = 0;
                                    if ( v553 >= 4 )
                                      goto LABEL_735;
                                    v547 = v547 >> (8 * (4 - v553)) << (8 * (4 - v553));
                                  }
                                  else
                                  {
                                    v557 = v548 >> (8 * (8 - v553)) << (8 * (8 - v553));
                                  }
                                }
                                else
                                {
                                  v556 = (size_t)lpMem;
                                  v547 = 0;
                                  Sizeb = (const void **)v660;
                                  v339 = (unsigned int *)v663;
                                  v651 = (unsigned __int8 *)v664;
                                  v557 = 0;
                                  v662 = v669;
                                  v671 = 0;
                                  LODWORD(i1) = 0;
                                  v664 = v654;
                                  v660 = (unsigned int *)v663;
                                }
                                v555 = (char *)v665;
LABEL_735:
                                v682 = (char *)(v537 >> 3);
                                if ( v537 >> 3 )
                                {
                                  v558 = HIDWORD(dwBytes);
                                  v559 = v671;
                                  v560 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v561 = v682;
                                  LODWORD(i1) = 24670;
                                  v562 = WORD2(dwBytes);
                                  v674 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v563 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v564 = (unsigned __int8 *)(v555 + 2);
                                  v677 = v556 + 7;
                                  v670 = WORD2(dwBytes);
                                  do
                                  {
                                    v565 = v564[1] | ((*v564 | ((*(v564 - 1) | (*(v564 - 2) << 8)) << 8)) << 8);
                                    v566 = v564[5] | ((v564[4] | ((v564[3] | (v564[2] << 8)) << 8)) << 8);
                                    v682 = (char *)(v564 + 8);
                                    v567 = v557 ^ v560 ^ v547 ^ v565 ^ v566;
                                    v568 = v547 ^ v565 ^ (__ROR4__(v567, 22) + v562 * __ROR4__(v567 + 1419157410, 27));
                                    v569 = v567 ^ (WORD1(dwBytes) * __ROR4__(v558 + v568, 9) - __ROR4__(v568, 30));
                                    v570 = v568 ^ (i1 * (v569 - v562) - (v569 >> 13));
                                    v571 = v569 ^ (HIWORD(dwBytes) * __ROR4__(v570 ^ WORD1(dwBytes), 26)
                                                 - __ROR4__(v570, 30));
                                    v572 = v570 ^ (v558 - (v571 ^ 0xAB69605E));
                                    v573 = v571 ^ (WORD1(dwBytes) * (v562 ^ v572)) ^ __ROR4__(v572, 6);
                                    v574 = v572 ^ (__ROR4__(v573, 30) + i1 * __ROR4__(v558 + v573, 15));
                                    v575 = v573 ^ (HIWORD(dwBytes) * __ROR4__(v574 + 1419157410, 14) - __ROR4__(v574, 24));
                                    v576 = v574 ^ __ROR4__(v575, 10) ^ (v670 * __ROR4__(v575 ^ 0xAB69605E, 12));
                                    v577 = v575 ^ (v576 >> 10) ^ (WORD1(dwBytes) * (v576 ^ HIWORD(dwBytes)));
                                    v578 = v576 ^ (HIWORD(dwBytes) * (i1 + __ROR4__(~v577, 5)));
                                    v579 = v577 ^ (v578 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                    v580 = v578 ^ ((v579 >> 2) + v670 * __ROR4__(HIWORD(dwBytes) ^ v579, 30));
                                    v581 = v579 ^ (__ROR4__(v580, 25) + WORD1(dwBytes) * __ROR4__(v580 - v558, 6));
                                    v582 = v580 ^ (i1 * (v670 ^ v581) + __ROR4__(v581, 9));
                                    v583 = v581 ^ (__ROR4__(v582, 25)
                                                 + HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v582, 27));
                                    v584 = v582 ^ v583 ^ v563;
                                    v585 = v583 ^ (v670 * (__ROR4__(v584, 3) - WORD1(dwBytes)));
                                    v586 = v584 ^ (i1 * __ROR4__(v585 - v558, 1) - __ROR4__(v585, 6));
                                    v587 = v585 ^ (__ROR4__(v586, 18) + HIWORD(dwBytes)
                                                                      * __ROR4__(v586 - 1419157410, 29));
                                    v588 = v586 ^ (v670 * __ROR4__(v587 - 1419157410, 17) - __ROR4__(v587, 14));
                                    v562 = v670;
                                    v589 = v587 ^ (v588 >> 3) ^ (WORD1(dwBytes) * (v588 ^ i1));
                                    v590 = (_BYTE *)v677;
                                    v591 = v589 ^ v558;
                                    v592 = v589;
                                    v557 = (unsigned int)v709 ^ v589;
                                    LODWORD(v709) = v566;
                                    v547 = v559 ^ v588 ^ __ROR4__(v592, 30) ^ (i1 * __ROR4__(v591, 28));
                                    v559 = v565;
                                    *(_BYTE *)(v677 - 4) = v547;
                                    *v590 = v557;
                                    *(v590 - 5) = __ROR4__(v547, 8);
                                    *(v590 - 1) = __ROR4__(v557, 8);
                                    *(v590 - 6) = __ROR4__(v547, 16);
                                    *(v590 - 2) = __ROR4__(v557, 16);
                                    *(v590 - 7) = __ROR4__(v547, 24);
                                    *(v590 - 3) = __ROR4__(v557, 24);
                                    v677 = (SIZE_T)(v590 + 8);
                                    v564 = (unsigned __int8 *)v682;
                                    --v561;
                                  }
                                  while ( v561 );
                                  v540 = v707;
                                  LOBYTE(v1) = 0;
                                  v4 = v684;
                                  v339 = v660;
                                  v332 = (unsigned int *)v664;
                                  v537 = v672;
                                }
                                v593 = v680;
                                for ( i2 = 0LL; i2 < v537; ++i2 )
                                  v540 ^= *((_BYTE *)v680 + i2);
                                v709 = v668;
                                k = v540;
                                v684 = v666;
                                if ( v540 != *(_QWORD *)((char *)v661 + v537) )
                                {
                                  DirectUI::HFree(v680, v668);
                                  v463 = v651;
                                  goto LABEL_743;
                                }
                                v595 = Sizeb;
                                LODWORD(v707) = 0;
                                v661 = v680;
                                if ( (unsigned int)v537 < 4 )
                                  goto LABEL_782;
                                v674 = *(_DWORD *)v680;
                                v596 = RtlULongLongAdd((unsigned __int64)v680, 4LL, (__int64 *)&v661);
                                v666 = v597;
                                v463 = v651;
                                v668 = v709;
                                v665 = v598;
                                Sizeb = v599;
                                if ( v596 < 0 )
                                  goto LABEL_785;
                                v596 = RtlUIntAdd(0, 4, (int *)&v707);
                                k = (unsigned __int64)v339;
                                v666 = v684;
                                v665 = v593;
                                v668 = v709;
                                Sizeb = v595;
                                if ( v596 < 0 )
                                  goto LABEL_785;
                                if ( (unsigned int)(v672 - v707) < 4 )
                                {
                                  v666 = v684;
                                  v668 = v709;
LABEL_783:
                                  Sizeb = v595;
                                  v665 = v593;
LABEL_784:
                                  v596 = -1073741762;
                                  goto LABEL_785;
                                }
                                LODWORD(i1) = *(_DWORD *)v661;
                                v596 = RtlULongLongAdd((unsigned __int64)v661, 4LL, (__int64 *)&v661);
                                v665 = v600;
                                v666 = v684;
                                v668 = v709;
                                Sizeb = v601;
                                if ( v596 < 0 )
                                  goto LABEL_785;
                                v596 = RtlUIntAdd(v707, 4, (int *)&v707);
                                k = (unsigned __int64)v339;
                                v666 = v684;
                                v665 = v593;
                                v668 = v709;
                                Sizeb = v595;
                                if ( v596 < 0 )
                                  goto LABEL_785;
                                if ( (int)v672 - (int)v707 < (unsigned int)i1 )
                                {
                                  v666 = v684;
                                  v668 = v709;
LABEL_782:
                                  v463 = v651;
                                  goto LABEL_783;
                                }
                                v596 = RtlUIntAdd(v707, i1, (int *)&v707);
                                v463 = v651;
                                v668 = v709;
                                v665 = v593;
                                v666 = v684;
                                Sizeb = v595;
                                if ( v596 >= 0 )
                                {
                                  k = (unsigned __int64)v661 + (unsigned int)i1;
                                  lpMem = (LPVOID)(unsigned int)i1;
                                  if ( (unsigned __int64)v593 + (unsigned int)v672 < k
                                    || (k = (unsigned __int64)v661,
                                        (unsigned __int64)v593 + (unsigned int)v672 - (_QWORD)v661 - (unsigned int)i1 >= 8) )
                                  {
                                    v668 = v709;
                                    v666 = v684;
                                    goto LABEL_782;
                                  }
                                  v602 = 0LL;
                                  v668 = v709;
                                  v596 = 0;
                                  v655 = 0LL;
                                  v677 = 0LL;
                                  v680 = 0LL;
                                  v660 = 0LL;
                                  LODWORD(v707) = 0;
                                  v665 = v593;
                                  v666 = v684;
                                  Sizeb = v595;
                                  if ( v661 )
                                  {
                                    v682 = (char *)v661;
                                    v596 = RtlULongLongAdd((unsigned __int64)v661, (__int64)lpMem, (__int64 *)&v677);
                                    v463 = v651;
                                    v666 = v684;
                                    k = (unsigned __int64)v339;
                                    v665 = v603;
                                    v668 = v709;
                                    Sizeb = v604;
                                    if ( v596 < 0 )
                                    {
LABEL_777:
                                      v613 = v676;
                                      goto LABEL_778;
                                    }
                                    v665 = v603;
                                    v605 = (unsigned __int64)v682;
                                    Sizeb = v604;
                                    v606 = v677;
                                    v666 = v684;
                                    v668 = v709;
                                    while ( v605 < v606 )
                                    {
                                      v596 = RtlULongLongAdd(v605, 4LL, (__int64 *)&v680);
                                      if ( v596 < 0 )
                                        goto LABEL_777;
                                      if ( (unsigned __int64)v680 > v608 )
                                        goto LABEL_766;
                                      v609 = *v607;
                                      LODWORD(v709) = 0;
                                      v596 = RtlUIntAdd(4u, v609, (int *)&v709);
                                      if ( v596 < 0 )
                                        goto LABEL_785;
                                      v596 = RtlULongLongAdd(v610, (unsigned int)v709, (__int64 *)&v660);
                                      if ( v596 < 0 )
                                        goto LABEL_777;
                                      v605 = (unsigned __int64)v660;
                                      if ( (unsigned __int64)v660 > v606 )
                                        goto LABEL_766;
                                      LODWORD(v707) = v707 + 1;
                                    }
                                    if ( v605 != v606 )
                                    {
LABEL_766:
                                      v596 = -1073741811;
                                      goto LABEL_785;
                                    }
                                    v602 = 0LL;
                                  }
                                  if ( !(_DWORD)i1 )
                                  {
                                    v612 = lpMem;
                                    goto LABEL_774;
                                  }
                                  v611 = GetProcessHeap();
                                  v612 = lpMem;
                                  v655 = HeapAlloc(v611, 8u, (SIZE_T)lpMem);
                                  v602 = v655;
                                  if ( v655 )
                                  {
                                    v596 = 0;
LABEL_774:
                                    if ( v661 )
                                    {
                                      memcpy_0(v602, v661, (size_t)v612);
                                      v602 = v655;
                                    }
                                    v613 = v707;
                                    v679 = v602;
                                    v463 = v651;
                                    v676 = v707;
LABEL_778:
                                    if ( v596 < 0 || v674 == v613 )
                                      goto LABEL_785;
                                    goto LABEL_784;
                                  }
                                  v463 = v651;
                                  v596 = -1073741801;
                                  v679 = 0LL;
                                  v676 = 0;
                                }
LABEL_785:
                                v389 = v596 | 0x10000000;
                                goto LABEL_789;
                              }
                              *((_DWORD *)v513 + 4) = v674;
                              v516 = GetProcessHeap();
                              v517 = HeapAlloc(v516, 8u, (SIZE_T)lpMem);
                              if ( v517 )
                              {
                                v513[3] = v517;
                                v500 = 0;
                                memcpy_0(v517, v661, (size_t)lpMem);
                                goto LABEL_684;
                              }
LABEL_686:
                              v500 = -1073741801;
                              v520 = (void *)v513[1];
                              if ( v520 )
                              {
                                v521 = GetProcessHeap();
                                HeapFree(v521, 0, v520);
                                v513[1] = 0LL;
                              }
                              v522 = (void *)v513[3];
                              if ( v522 )
                              {
                                v523 = GetProcessHeap();
                                HeapFree(v523, 0, v522);
                                v513[3] = 0LL;
                              }
                              v524 = (void *)v513[5];
                              if ( v524 )
                              {
                                v525 = GetProcessHeap();
                                HeapFree(v525, 0, v524);
                                v513[5] = 0LL;
                              }
                              v526 = GetProcessHeap();
                              HeapFree(v526, 0, v513);
                              goto LABEL_696;
                            }
                          }
                          else
                          {
                            v491 = GetLastError();
                            v389 = v491;
                            if ( v491 > 0 )
                              v389 = (unsigned __int16)v491 | 0x80070000;
                            LODWORD(v707) = v487;
                            if ( v389 >= 0 )
                            {
                              v389 = -2147467259;
                              LODWORD(v707) = v487;
                            }
                          }
                          v662 = v490;
                          if ( v389 == -805306333 )
                          {
                            k = (unsigned __int64)v660;
                            v389 = -2147024774;
                            v463 = (unsigned __int8 *)v664;
                            v339 = (unsigned int *)v663;
                            Sizeb = (const void **)v660;
                            v651 = (unsigned __int8 *)v664;
                            goto LABEL_789;
                          }
                          v496 = (unsigned __int8 *)v664;
                          k = (unsigned __int64)v332;
                          v495 = (const void **)v660;
                          v463 = (unsigned __int8 *)v664;
                          v497 = (unsigned int *)v663;
                          Sizeb = (const void **)v660;
                          v339 = (unsigned int *)v663;
                          v651 = (unsigned __int8 *)v664;
                          if ( v389 < 0 )
                          {
LABEL_789:
                            if ( !v463 )
                            {
LABEL_791:
                              if ( Sizeb )
                              {
                                v615 = (void *)Sizeb[1];
                                if ( v615 )
                                {
                                  v616 = GetProcessHeap();
                                  HeapFree(v616, 0, v615);
                                  Sizeb[1] = 0LL;
                                }
                                v617 = (void *)Sizeb[3];
                                if ( v617 )
                                {
                                  v618 = GetProcessHeap();
                                  HeapFree(v618, 0, v617);
                                  Sizeb[3] = 0LL;
                                }
                                v619 = (void *)Sizeb[5];
                                if ( v619 )
                                {
                                  v620 = GetProcessHeap();
                                  HeapFree(v620, 0, v619);
                                  Sizeb[5] = 0LL;
                                }
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, Sizeb);
                              }
                              v622 = v662;
                              if ( v662 )
                              {
                                v623 = GetProcessHeap();
                                HeapFree(v623, 0, v622);
                              }
                              v624 = v668;
                              if ( v668 )
                              {
                                v625 = GetProcessHeap();
                                HeapFree(v625, 0, v624);
                              }
                              v626 = v666;
                              if ( v666 )
                              {
                                v627 = (void *)*((_QWORD *)v666 + 1);
                                if ( v627 )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v626[1] = 0LL;
                                }
                                v629 = (void *)v626[3];
                                if ( v629 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v629);
                                  v626[3] = 0LL;
                                }
                                v631 = (void *)v626[5];
                                if ( v631 )
                                {
                                  v632 = GetProcessHeap();
                                  HeapFree(v632, 0, v631);
                                  v626[5] = 0LL;
                                }
                                v633 = GetProcessHeap();
                                HeapFree(v633, 0, v626);
                              }
                              v634 = v665;
                              if ( v665 )
                              {
                                v635 = GetProcessHeap();
                                HeapFree(v635, 0, v634);
                              }
                              goto LABEL_813;
                            }
LABEL_790:
                            v614 = GetProcessHeap();
                            HeapFree(v614, 0, v651);
                            goto LABEL_791;
                          }
                          v494 = v707;
                          goto LABEL_654;
                        }
                      }
                    }
                    v451 = -1073741801;
                    v452 = *((_QWORD *)v444 + 1);
                    v663 = 0LL;
                    i1 = v452;
                    if ( v452 )
                    {
                      v453 = GetProcessHeap();
                      HeapFree(v453, 0, (LPVOID)i1);
                      *((_QWORD *)v444 + 1) = 0LL;
                    }
                    i1 = *((_QWORD *)v444 + 3);
                    if ( i1 )
                    {
                      v454 = GetProcessHeap();
                      HeapFree(v454, 0, (LPVOID)i1);
                      *((_QWORD *)v444 + 3) = 0LL;
                    }
                    i1 = *((_QWORD *)v444 + 5);
                    if ( i1 )
                    {
                      v455 = GetProcessHeap();
                      HeapFree(v455, 0, (LPVOID)i1);
                      *((_QWORD *)v444 + 5) = 0LL;
                    }
                    v456 = GetProcessHeap();
                    HeapFree(v456, 0, v444);
                  }
                  else
                  {
                    v451 = -1073741801;
                  }
                  v444 = 0LL;
                  goto LABEL_580;
                }
              }
            }
          }
LABEL_829:
          v636 = 0LL;
LABEL_830:
          v643 = (void *)v675[1];
          v675[0] = 0LL;
          if ( v675[1] )
          {
            v644 = GetProcessHeap();
            HeapFree(v644, 0, v643);
            v675[1] = 0LL;
          }
          if ( v636 )
          {
            v645 = GetProcessHeap();
            HeapFree(v645, 0, v636);
          }
          if ( v339 )
          {
            v646 = GetProcessHeap();
            HeapFree(v646, 0, v339);
          }
          if ( v332 )
          {
            v647 = GetProcessHeap();
            HeapFree(v647, 0, v332);
          }
          goto LABEL_838;
        }
      }
      else
      {
        v5 = 0LL;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v11 = -1073741801;
    goto LABEL_468;
  }
  v4 = v696;
LABEL_842:
  if ( v4 )
  {
    LocalFree(v4);
    v696 = 0LL;
  }
  if ( v2 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount((CreativeFramework::Policy *)k) )
    LOBYTE(v1) = 1;
  return v1;
}
