/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1800D54AC
 * Callers:
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator() @ 0x18027BB90 (_lambda_846b49af9d8724ecc0d942aa15f2db72_--operator().c)
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator() @ 0x18027BBE8 (_lambda_de2799cf24d54149a9f665854cfe8714_--operator().c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringLengthWorkerW @ 0x180099A74 (StringLengthWorkerW.c)
 *     RtlULongLongAdd @ 0x18009E650 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800B2CE8 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1803830A4 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  void *v0; // rdi
  int v1; // r14d
  int v2; // ebx
  unsigned __int8 *v3; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r12
  HANDLE v7; // rax
  unsigned __int8 *v8; // rax
  void *v9; // r15
  HANDLE v10; // rax
  HANDLE v11; // rax
  HANDLE v12; // rax
  HANDLE v13; // rax
  void *v14; // r12
  HANDLE v15; // rax
  _OWORD *v16; // r13
  HANDLE v17; // rax
  _QWORD *v18; // rax
  int v19; // eax
  void *v20; // r9
  void *v21; // r15
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r10d
  unsigned int v28; // r14d
  HANDLE v29; // rax
  LPVOID v30; // rax
  unsigned int v31; // r11d
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // edx
  unsigned int v38; // r14d
  HANDLE v39; // rax
  _DWORD *v40; // rax
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  _DWORD *v43; // rdx
  unsigned int i; // r8d
  unsigned int v45; // eax
  unsigned int v46; // ecx
  _DWORD *v47; // rdx
  unsigned int j; // r8d
  unsigned int v49; // eax
  size_t v50; // rdx
  unsigned int k; // r8d
  unsigned int v52; // eax
  unsigned __int64 v53; // rax
  int *v54; // r9
  unsigned int v55; // r11d
  int v56; // edx
  unsigned __int64 v57; // r9
  int v58; // r11d
  _DWORD *v59; // r9
  __int64 v60; // r10
  void *v61; // rcx
  unsigned int v62; // r10d
  unsigned int v63; // ecx
  _DWORD *v64; // rdx
  unsigned int m; // ecx
  unsigned int v66; // eax
  unsigned int *v67; // rdx
  unsigned int n; // r8d
  unsigned int v69; // eax
  LPVOID *v70; // r15
  unsigned __int64 v71; // rdx
  unsigned int v72; // r9d
  int v73; // r14d
  unsigned int v74; // ecx
  unsigned int v75; // r14d
  HANDLE v76; // rax
  _DWORD *v77; // rax
  int v78; // eax
  unsigned int v79; // r11d
  SIZE_T v80; // r9
  LPVOID v81; // rcx
  int v82; // eax
  SIZE_T v83; // r9
  void *v84; // rax
  HANDLE v85; // rax
  unsigned __int64 v86; // rcx
  unsigned __int8 v87; // al
  int v88; // r9d
  unsigned __int8 *v89; // r11
  unsigned int v90; // r10d
  int v91; // r8d
  int v92; // r9d
  char v93; // bl
  unsigned int v94; // r15d
  int v95; // ecx
  unsigned int v96; // r9d
  _BYTE *v97; // r14
  unsigned int v98; // esi
  int v99; // edi
  unsigned int v100; // ecx
  char v101; // r11
  unsigned __int8 *v102; // r8
  unsigned __int64 v103; // rsi
  _BYTE *v104; // r13
  int v105; // edi
  unsigned int v106; // r15d
  int v107; // r14d
  int v108; // r11d
  int v109; // edx
  unsigned int v110; // r9d
  int v111; // r10d
  int v112; // r8d
  int v113; // r9d
  unsigned int v114; // edx
  int v115; // r8d
  int v116; // ecx
  int v117; // edx
  int v118; // r8d
  int v119; // r9d
  int v120; // edx
  unsigned int v121; // r8d
  unsigned int v122; // r9d
  int v123; // edx
  int v124; // r8d
  int v125; // r9d
  int v126; // edx
  int v127; // r8d
  int v128; // r10d
  int v129; // edx
  int v130; // r9d
  unsigned int v131; // r8d
  int v132; // edx
  int v133; // r9d
  HANDLE v134; // rax
  SIZE_T *v135; // r14
  HANDLE v136; // rax
  void *v137; // rax
  SIZE_T *v138; // rax
  HANDLE v139; // rax
  _OWORD *v140; // rax
  HANDLE v141; // rax
  _QWORD *v142; // rax
  int v143; // r14d
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  LPVOID *v148; // rax
  unsigned __int8 *v149; // r12
  HANDLE v150; // rax
  LPVOID *v151; // r13
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  SIZE_T v156; // r9
  int v157; // edx
  LPVOID v158; // r10
  int v159; // r14d
  unsigned int v160; // r14d
  HANDLE v161; // rax
  _DWORD *v162; // rax
  void *v163; // r12
  LPVOID v164; // rcx
  LPVOID v165; // rcx
  HANDLE v166; // rax
  int v167; // eax
  unsigned int v168; // ecx
  unsigned int v169; // r10d
  _DWORD *v170; // rcx
  unsigned int v171; // eax
  void *v172; // r11
  unsigned int v173; // eax
  _DWORD *v174; // rcx
  int v175; // r10d
  int v176; // ecx
  int v177; // r10d
  unsigned int v178; // r15d
  HANDLE v179; // rax
  void *v180; // rax
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v183; // eax
  unsigned int v184; // r9d
  unsigned __int8 *v185; // rcx
  void *v186; // r10
  LPVOID *v187; // r11
  SIZE_T v188; // rax
  void *v189; // rdx
  _QWORD *v190; // r13
  SIZE_T v191; // r15
  int v192; // r14d
  int v193; // r9d
  int v194; // r9d
  SIZE_T v195; // r15
  int v196; // r9d
  int v197; // r9d
  SIZE_T v198; // r12
  int v199; // r9d
  int v200; // r9d
  HANDLE v201; // rax
  _QWORD *v202; // rax
  _QWORD *v203; // r15
  HANDLE v204; // rax
  void *v205; // rax
  HANDLE v206; // rax
  void *v207; // rax
  HANDLE v208; // rax
  void *v209; // rax
  void *v210; // r12
  HANDLE v211; // rax
  void *v212; // r12
  HANDLE v213; // rax
  void *v214; // r12
  HANDLE v215; // rax
  HANDLE v216; // rax
  void *v217; // r14
  void *v218; // r15
  HANDLE v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  HANDLE v224; // rax
  SIZE_T v225; // r12
  char v226; // r15
  DirectUI *v227; // rax
  DirectUI *v228; // r10
  unsigned __int8 v229; // al
  unsigned __int8 *v230; // rdi
  unsigned __int8 *v231; // rdx
  unsigned int v232; // r10d
  unsigned int v233; // eax
  LPVOID *v234; // rcx
  int v235; // edx
  int v236; // ecx
  unsigned int v237; // edx
  int v238; // r8d
  int v239; // ecx
  int v240; // r9d
  int v241; // r14d
  _BYTE *v242; // r11
  char v243; // r8
  SIZE_T v244; // rcx
  unsigned int v245; // r8d
  int v246; // r11d
  SIZE_T v247; // r9
  int v248; // r12d
  unsigned int v249; // r13d
  int v250; // r9d
  unsigned __int8 *v251; // rdx
  unsigned int v252; // ebx
  unsigned int v253; // edi
  int v254; // r10d
  char *v255; // rax
  int v256; // r15d
  int v257; // r8d
  int v258; // r14d
  int v259; // r11d
  int v260; // edx
  unsigned int v261; // r10d
  int v262; // r8d
  int v263; // r9d
  unsigned int v264; // edx
  unsigned int v265; // r8d
  int v266; // r10d
  int v267; // r11d
  unsigned int v268; // r9d
  int v269; // edx
  int v270; // r8d
  unsigned int v271; // r9d
  unsigned int v272; // edx
  int v273; // r8d
  int v274; // r9d
  int v275; // edx
  unsigned int v276; // r8d
  int v277; // r9d
  int v278; // edx
  int v279; // r8d
  unsigned int v280; // r9d
  unsigned int v281; // r11d
  int v282; // edx
  int v283; // r8d
  int v284; // ecx
  _BYTE *v285; // rdx
  int v286; // r8d
  SIZE_T i1; // rcx
  int v288; // r14d
  void *v289; // r10
  unsigned __int8 *v290; // rcx
  void *v291; // r10
  void *v292; // r10
  void *v293; // r9
  SIZE_T v294; // r11
  SIZE_T v295; // r10
  int *v296; // r10
  SIZE_T v297; // r11
  int v298; // edx
  unsigned __int64 v299; // r10
  unsigned int v300; // edx
  HANDLE v301; // rax
  void *v302; // rcx
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  void *v308; // r15
  HANDLE v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  LPVOID v312; // r15
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  _DWORD *v319; // rcx
  void *v320; // r9
  int v321; // r11d
  int *v322; // r14
  int ii; // r8d
  __int64 v324; // r9
  SIZE_T *v325; // rdx
  SIZE_T *v326; // rcx
  unsigned int *v327; // rcx
  unsigned int jj; // r8d
  __int64 v329; // r9
  unsigned int *v330; // rdx
  unsigned int *v331; // rcx
  unsigned int *v332; // rcx
  unsigned int kk; // r9d
  size_t v334; // r8
  unsigned int *v335; // rdx
  const void *v336; // r11
  unsigned int *v337; // rcx
  unsigned int mm; // r9d
  __int64 v339; // r10
  unsigned int *v340; // rdx
  unsigned int *v341; // rcx
  unsigned int *v342; // rcx
  unsigned int nn; // r9d
  __int64 v344; // r10
  unsigned int *v345; // rdx
  unsigned int *v346; // rcx
  unsigned int *v347; // r13
  int v348; // eax
  int v349; // r9d
  _DWORD *v350; // r10
  int v351; // r11d
  _DWORD *v352; // rax
  unsigned int v353; // r10d
  int *v354; // r9
  int v355; // edx
  unsigned __int64 v356; // r9
  unsigned int *v357; // r9
  unsigned int v358; // r11d
  unsigned int v359; // r9d
  int *v360; // r10
  int v361; // edx
  unsigned __int64 v362; // r10
  _DWORD *v363; // r10
  __int64 v364; // r11
  unsigned int v365; // r9d
  int *v366; // r10
  unsigned int v367; // r11d
  int v368; // edx
  unsigned __int64 v369; // r10
  int v370; // r11d
  _DWORD *v371; // r10
  _QWORD *v372; // rax
  SIZE_T v373; // rcx
  unsigned int v374; // ecx
  unsigned int v375; // r9d
  unsigned __int64 v376; // rdx
  unsigned int v377; // r9d
  int v378; // r14d
  unsigned int v379; // ecx
  unsigned int v380; // r14d
  HANDLE v381; // rax
  _DWORD *v382; // rax
  int v383; // eax
  unsigned int v384; // r10d
  SIZE_T v385; // r9
  LPVOID v386; // rcx
  int v387; // eax
  SIZE_T v388; // r9
  int v389; // r14d
  unsigned __int8 *v390; // r14
  unsigned __int8 v391; // al
  unsigned __int64 v392; // rcx
  int v393; // r10d
  unsigned __int8 *v394; // r11
  unsigned int v395; // r9d
  int v396; // r8d
  int v397; // r10d
  char v398; // bl
  unsigned int v399; // r13d
  int v400; // ecx
  HANDLE v401; // rax
  unsigned int v402; // r10d
  _BYTE *v403; // r14
  unsigned int v404; // esi
  int v405; // edi
  unsigned int v406; // ecx
  char v407; // r11
  unsigned int v408; // edx
  unsigned __int8 *v409; // rdx
  unsigned __int64 v410; // rsi
  _BYTE *v411; // r12
  int v412; // edi
  int v413; // r13d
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
  int v449; // r14d
  HANDLE v450; // rax
  _QWORD *v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  HANDLE v455; // rax
  _QWORD *v456; // rbx
  LPVOID v457; // r15
  HANDLE v458; // rax
  void *v459; // r12
  HANDLE v460; // rax
  void *v461; // r12
  HANDLE v462; // rax
  void *v463; // r12
  HANDLE v464; // rax
  HANDLE v465; // rax
  void *v466; // rbx
  int v467; // edx
  SIZE_T v468; // r9
  void *v469; // r11
  int v470; // r14d
  unsigned int v471; // r12d
  HANDLE v472; // rax
  _DWORD *v473; // rax
  void *v474; // rbx
  LPVOID v475; // rcx
  LPVOID v476; // rcx
  HANDLE v477; // rax
  unsigned int v478; // ecx
  unsigned int v479; // r9d
  _DWORD *v480; // rcx
  unsigned int v481; // eax
  unsigned int v482; // r11d
  void *v483; // r10
  _DWORD *v484; // rcx
  unsigned int i2; // r11d
  int v486; // r9d
  int v487; // r11d
  unsigned int v488; // r11d
  int v489; // r11d
  int v490; // r11d
  int v491; // r9d
  unsigned int v492; // ebx
  HANDLE v493; // rax
  void *v494; // rax
  signed int v495; // eax
  void *v496; // rcx
  FARPROC v497; // rax
  int v498; // eax
  unsigned int v499; // ebx
  void *v500; // rax
  void *v501; // r9
  void *v502; // rdx
  unsigned int *v503; // r10
  SIZE_T v504; // r11
  _QWORD *v505; // r15
  SIZE_T v506; // r12
  int v507; // r14d
  unsigned int *v508; // rcx
  SIZE_T v509; // r13
  SIZE_T v510; // r12
  unsigned int *v511; // rax
  HANDLE v512; // rax
  _QWORD *v513; // rax
  _QWORD *v514; // rbx
  HANDLE v515; // rax
  void *v516; // rax
  HANDLE v517; // rax
  void *v518; // rax
  void *v519; // r13
  HANDLE v520; // rax
  void *v521; // rax
  void *v522; // r12
  HANDLE v523; // rax
  void *v524; // r12
  HANDLE v525; // rax
  void *v526; // r12
  HANDLE v527; // rax
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  void *v531; // rbx
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  HANDLE v535; // rax
  void *v536; // r14
  char v537; // bl
  unsigned __int8 v538; // al
  _BYTE *v539; // rdx
  SIZE_T v540; // rcx
  unsigned int v541; // edi
  SIZE_T v542; // r9
  int v543; // eax
  unsigned __int8 *v544; // r11
  unsigned __int8 *v545; // rsi
  unsigned int v546; // r14d
  int v547; // r9d
  int v548; // ecx
  int v549; // r10d
  unsigned int v550; // r9d
  int v551; // r11d
  unsigned int v552; // ecx
  int v553; // r8d
  char v554; // r10
  unsigned int v555; // r10d
  char *v556; // rcx
  int v557; // r9d
  char *v558; // r14
  int v559; // r13d
  _BYTE *v560; // r15
  int v561; // r8d
  unsigned __int8 *v562; // r12
  unsigned int v563; // edi
  int v564; // r11d
  SIZE_T v565; // rax
  int v566; // r14d
  int v567; // ebx
  int v568; // ecx
  int v569; // r14d
  int v570; // r10d
  int v571; // ebx
  unsigned int v572; // r9d
  int v573; // edx
  unsigned int v574; // r10d
  int v575; // r8d
  int v576; // r9d
  unsigned int v577; // edx
  int v578; // r8d
  int v579; // r10d
  int v580; // r11d
  unsigned int v581; // r9d
  int v582; // edx
  int v583; // r8d
  unsigned int v584; // r9d
  unsigned int v585; // edx
  int v586; // r8d
  int v587; // r9d
  int v588; // edx
  unsigned int v589; // r8d
  int v590; // r9d
  int v591; // edx
  int v592; // r8d
  unsigned int v593; // r9d
  int v594; // edx
  int v595; // r10d
  int v596; // r9d
  void *v597; // r9
  unsigned __int64 v598; // rcx
  void *v599; // r8
  _QWORD *v600; // rdx
  void *v601; // r11
  int v602; // r14d
  void *v603; // r11
  void *v604; // r9
  int v605; // eax
  void *v606; // r9
  int v607; // eax
  void *v608; // r9
  SIZE_T v609; // r10
  int v610; // r11d
  LPVOID v611; // r9
  int *v612; // r9
  unsigned __int64 v613; // r10
  int v614; // edx
  unsigned __int64 v615; // r9
  HANDLE v616; // rax
  size_t v617; // rsi
  void *v618; // rcx
  int v619; // eax
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rsi
  HANDLE v633; // rax
  void *v634; // rsi
  HANDLE v635; // rax
  void *v636; // rsi
  HANDLE v637; // rax
  HANDLE v638; // rax
  void *v639; // rbx
  HANDLE v640; // rax
  _DWORD *v641; // rbx
  unsigned int v642; // r9d
  LPVOID v643; // r10
  unsigned int v644; // r11d
  int *v645; // rax
  int v646; // eax
  unsigned int *v647; // r10
  unsigned int v648; // r9d
  unsigned int v649; // r11d
  void *v650; // r14
  HANDLE v651; // rax
  HANDLE v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  int *Ptr; // rax
  int v656; // esi
  unsigned int *v658; // [rsp+30h] [rbp-D0h]
  int v659; // [rsp+30h] [rbp-D0h]
  int v660; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v661; // [rsp+38h] [rbp-C8h]
  _QWORD *v662; // [rsp+38h] [rbp-C8h]
  void *v663; // [rsp+40h] [rbp-C0h]
  SIZE_T v664; // [rsp+40h] [rbp-C0h]
  void *v665; // [rsp+48h] [rbp-B8h] BYREF
  void *v666; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v667; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 *v668; // [rsp+60h] [rbp-A0h]
  SIZE_T v669; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v670; // [rsp+70h] [rbp-90h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-88h]
  LPVOID v672; // [rsp+80h] [rbp-80h]
  unsigned int v673; // [rsp+88h] [rbp-78h]
  size_t cchMax[2]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v675; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h] BYREF
  void *v677; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h]
  unsigned int v679; // [rsp+C0h] [rbp-40h]
  size_t v680[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v681; // [rsp+D8h] [rbp-28h]
  SIZE_T v682; // [rsp+E0h] [rbp-20h] BYREF
  void *v683; // [rsp+E8h] [rbp-18h] BYREF
  SIZE_T v684; // [rsp+F0h] [rbp-10h]
  SIZE_T v685; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v686; // [rsp+100h] [rbp+0h] BYREF
  HLOCAL v687; // [rsp+108h] [rbp+8h]
  SIZE_T v688; // [rsp+110h] [rbp+10h]
  void *v689; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v690; // [rsp+120h] [rbp+20h] BYREF
  int v691; // [rsp+124h] [rbp+24h]
  int v692; // [rsp+128h] [rbp+28h]
  int v693; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v694; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v695; // [rsp+134h] [rbp+34h] BYREF
  int v696; // [rsp+138h] [rbp+38h]
  unsigned int v697; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v698; // [rsp+140h] [rbp+40h]
  unsigned int v699; // [rsp+144h] [rbp+44h] BYREF
  int v700; // [rsp+148h] [rbp+48h]
  size_t v701; // [rsp+150h] [rbp+50h] BYREF
  size_t pcchLength; // [rsp+158h] [rbp+58h] BYREF
  void *v703; // [rsp+160h] [rbp+60h] BYREF
  int v704; // [rsp+168h] [rbp+68h]
  HMODULE phModule; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v706; // [rsp+178h] [rbp+78h]
  HMODULE hModule; // [rsp+180h] [rbp+80h] BYREF
  __int128 v708; // [rsp+188h] [rbp+88h] BYREF
  __int128 v709; // [rsp+198h] [rbp+98h]
  __int128 v710; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v711; // [rsp+1B8h] [rbp+B8h]
  LPVOID lpMem; // [rsp+230h] [rbp+130h] BYREF
  SIZE_T v713; // [rsp+238h] [rbp+138h] BYREF
  _QWORD *v714; // [rsp+240h] [rbp+140h] BYREF
  unsigned int v715; // [rsp+248h] [rbp+148h] BYREF

  v693 = 0;
  v703 = 0LL;
  v704 = 0;
  v696 = 0;
  v698 = 0;
  v687 = LocalAlloc(0x40u, 4uLL);
  v0 = v687;
  if ( !v687 )
  {
    v1 = -2147024882;
    goto LABEL_3;
  }
  v681 = 0;
  *(_OWORD *)cchMax = 0LL;
  v3 = 0LL;
  v658 = 0LL;
  v692 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v691 = 56;
  v6 = v5;
  LODWORD(v714) = -1;
  if ( v5 )
  {
    *v5 = xmmword_1804DA420[0];
    v5[1] = xmmword_1804DA420[1];
    v5[2] = xmmword_1804DA420[2];
    v5[3] = xmmword_1804DA420[3];
    v5[4] = xmmword_1804DA420[4];
    v5[5] = xmmword_1804DA420[5];
    v5[6] = xmmword_1804DA420[6];
    v5[7] = xmmword_1804DA420[7];
    v5[8] = xmmword_1804DA420[8];
    v5[9] = xmmword_1804DA420[9];
    v7 = GetProcessHeap();
    v8 = (unsigned __int8 *)HeapAlloc(v7, 8u, 8uLL);
    v3 = v8;
    if ( v8 )
    {
      *(_QWORD *)v8 = qword_1804DA410;
      v706 = __rdtsc();
      pcchLength = 0LL;
      if ( StringLengthWorkerW(
             L"WorkstationService-DomainJoinEnabled",
             (unsigned __int64)HIDWORD(v706) << 32,
             &pcchLength) < 0 )
      {
        pcchLength = 0LL;
LABEL_9:
        v1 = -1073741762;
        goto LABEL_10;
      }
      LODWORD(lpMem) = 0;
      v1 = RtlUIntAdd(4u, 2 * (int)++pcchLength, (int *)&lpMem);
      if ( v1 < 0 )
        goto LABEL_10;
      v32 = v31 + (_DWORD)lpMem;
      v33 = -1;
      if ( v31 + (unsigned int)lpMem >= v31 )
        v33 = v31 + (_DWORD)lpMem;
      v1 = v32 < v31 ? -805306219 : 0x10000000;
      if ( v32 < v31 )
        goto LABEL_481;
      v34 = v33 + 8;
      v35 = -1;
      if ( v33 + 8 >= v33 )
        v35 = v33 + 8;
      v1 = v34 < v33 ? -805306219 : 0x10000000;
      if ( v34 < v33 )
        goto LABEL_481;
      v36 = v35 + 8;
      v37 = -1;
      if ( v35 + 8 >= v35 )
        v37 = v35 + 8;
      v1 = v36 < v35 ? -805306219 : 0x10000000;
      if ( v36 < v35 )
      {
LABEL_481:
        if ( v1 < 0 )
          goto LABEL_10;
        goto LABEL_482;
      }
      HIDWORD(cchMax[0]) = v37;
      v38 = v37;
      v39 = GetProcessHeap();
      v40 = HeapAlloc(v39, 8u, v38);
      if ( !v40 )
      {
        v1 = -1073741801;
        goto LABEL_10;
      }
      cchMax[1] = (size_t)v40;
      LODWORD(cchMax[0]) = 0;
      v668 = v3;
      v667 = v6;
      if ( v40 + 1 < v40 )
        goto LABEL_45;
      if ( (unsigned __int64)(v40 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
      {
LABEL_48:
        v1 = -1073741789;
        goto LABEL_10;
      }
      *v40 = 4;
      v40[1] = 0;
      v41 = ++LODWORD(cchMax[0]);
      if ( !v6 )
        goto LABEL_479;
      if ( cchMax[1] )
      {
        v43 = (_DWORD *)cchMax[1];
        for ( i = 0; i < v41; ++i )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
            goto LABEL_45;
          v43 = (_DWORD *)((char *)v43 + v45);
        }
        if ( v43 + 1 < v43 )
          goto LABEL_45;
        if ( (unsigned __int64)(v43 + 41) > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_48;
        *v43 = 160;
        memcpy_0(v43 + 1, v6, 0xA0uLL);
        v42 = LODWORD(cchMax[0]) + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 160, (int *)&lpMem);
        if ( v1 < 0 )
          goto LABEL_10;
        v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
        if ( v1 < 0 )
          goto LABEL_10;
        v42 = LODWORD(cchMax[0]) + 1;
      }
      LODWORD(cchMax[0]) = v42;
      if ( !v3 )
      {
LABEL_479:
        v1 = -1073741811;
        goto LABEL_10;
      }
      if ( cchMax[1] )
      {
        v47 = (_DWORD *)cchMax[1];
        for ( j = 0; j < v42; ++j )
        {
          v49 = *v47 + 4;
          if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
            goto LABEL_45;
          v47 = (_DWORD *)((char *)v47 + v49);
        }
        if ( v47 + 1 < v47 )
          goto LABEL_45;
        if ( (unsigned __int64)(v47 + 3) > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_48;
        *v47 = 8;
        memcpy_0(v47 + 1, v3, 8uLL);
        v46 = LODWORD(cchMax[0]) + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 8, (int *)&lpMem);
        if ( v1 < 0 )
          goto LABEL_10;
        v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
        if ( v1 < 0 )
          goto LABEL_10;
        v46 = LODWORD(cchMax[0]) + 1;
      }
      LODWORD(cchMax[0]) = v46;
      if ( cchMax[1] )
      {
        v50 = cchMax[1];
        for ( k = 0; k < v46; ++k )
        {
          v52 = *(_DWORD *)v50 + 4;
          if ( *(_DWORD *)v50 >= 0xFFFFFFFC || v50 + v52 < v50 )
            goto LABEL_45;
          v50 += v52;
        }
        if ( v50 + 4 < v50 )
          goto LABEL_45;
        if ( v50 + 12 > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_48;
        v53 = v706;
        *(_DWORD *)v50 = 8;
        *(_QWORD *)(v50 + 4) = v53;
        ++LODWORD(cchMax[0]);
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 8, (int *)&lpMem);
        if ( v1 < 0 )
          goto LABEL_10;
        v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
        if ( v1 < 0 )
          goto LABEL_10;
        ++LODWORD(cchMax[0]);
      }
      v701 = 0LL;
      if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", v50, &v701) < 0 )
      {
        v701 = 0LL;
        goto LABEL_9;
      }
      v1 = RtlULongLongAdd(v701, 1LL, (__int64 *)&v701);
      if ( v1 >= 0 )
      {
        LODWORD(v689) = 0;
        v688 = 0LL;
        if ( 2 * (_DWORD)v701 )
        {
          if ( cchMax[1] )
          {
            v54 = (int *)cchMax[1];
            v55 = 0;
            v713 = cchMax[1];
            while ( v55 < LODWORD(cchMax[0]) )
            {
              v56 = *v54;
              LODWORD(lpMem) = 0;
              v1 = RtlUIntAdd(4u, v56, (int *)&lpMem);
              if ( v1 < 0 )
                goto LABEL_10;
              v1 = RtlULongLongAdd(v57, (unsigned int)lpMem, (__int64 *)&v713);
              if ( v1 < 0 )
                goto LABEL_105;
              v54 = (int *)v713;
              v55 = v58 + 1;
            }
            v1 = RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v689);
            if ( v1 < 0 )
              goto LABEL_10;
            if ( (unsigned __int64)v59 + v60 + 4 <= cchMax[1] + HIDWORD(cchMax[0]) )
            {
              v61 = v689;
              *v59 = v60;
              memcpy_0(v61, L"WorkstationService-DomainJoinEnabled", (unsigned int)v60);
              ++LODWORD(cchMax[0]);
            }
            else
            {
              v1 = -1073741789;
            }
          }
          else
          {
            LODWORD(lpMem) = 0;
            v1 = RtlUIntAdd(4u, 2 * (int)v701, (int *)&lpMem);
            if ( v1 >= 0 )
            {
              v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
              if ( v1 >= 0 )
              {
                ++LODWORD(cchMax[0]);
                v1 = 0;
              }
            }
          }
        }
        else
        {
          v1 = -1073741811;
        }
      }
LABEL_105:
      if ( v1 < 0 )
      {
LABEL_10:
        v9 = v658;
        goto LABEL_11;
      }
      v62 = 4;
      if ( cchMax[1] )
      {
        v64 = (_DWORD *)cchMax[1];
        for ( m = 0; m < LODWORD(cchMax[0]); ++m )
        {
          v66 = *v64 + 4;
          if ( v66 < 4 || (_DWORD *)((char *)v64 + v66) < v64 )
            goto LABEL_45;
          v64 = (_DWORD *)((char *)v64 + v66);
        }
        if ( v64 + 1 < v64 )
          goto LABEL_45;
        if ( (unsigned __int64)(v64 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_48;
        *v64 = 4;
        v64[1] = 0;
        v63 = LODWORD(cchMax[0]) + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 4, (int *)&lpMem);
        if ( v1 < 0 )
          goto LABEL_10;
        v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
        if ( v1 < 0 )
          goto LABEL_10;
        v63 = LODWORD(cchMax[0]) + 1;
      }
      LODWORD(cchMax[0]) = v63;
      if ( cchMax[1] )
      {
        v67 = (unsigned int *)cchMax[1];
        for ( n = 0; n < v63; ++n )
        {
          v69 = *v67 + 4;
          if ( v69 < v62 || (unsigned int *)((char *)v67 + v69) < v67 )
            goto LABEL_45;
          v67 = (unsigned int *)((char *)v67 + v69);
        }
        if ( v67 + 1 < v67 )
          goto LABEL_45;
        if ( (unsigned __int64)(v67 + 2) > cchMax[1] + HIDWORD(cchMax[0]) )
          goto LABEL_48;
        *v67 = v62;
        v67[1] = v62;
        ++LODWORD(cchMax[0]);
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(v62, v62, (int *)&lpMem);
        if ( v1 < 0 )
          goto LABEL_10;
        v1 = RtlUIntAdd(HIDWORD(cchMax[0]), (int)lpMem, (int *)cchMax + 1);
        if ( v1 < 0 )
          goto LABEL_10;
        ++LODWORD(cchMax[0]);
      }
      v661 = 0LL;
      v679 = 0;
      v70 = 0LL;
      Src = 0LL;
      v665 = 0LL;
      LODWORD(v677) = 0;
      v675 = 0LL;
      v672 = 0LL;
      v670 = 0LL;
      v682 = __rdtsc();
      v715 = 8;
      v73 = RtlUIntAdd(8u, SHIDWORD(cchMax[0]), (int *)&v715);
      if ( v73 >= 0 )
      {
        v74 = (v715 + 7) & 0xFFFFFFF8;
        if ( v74 < v715 )
        {
          v1 = -805306219;
          goto LABEL_10;
        }
        v715 = (v715 + 7) & 0xFFFFFFF8;
        v75 = v74;
        v76 = GetProcessHeap();
        v77 = HeapAlloc(v76, 8u, v75);
        Size = (SIZE_T)v77;
        if ( !v77 )
        {
          v1 = -805306345;
LABEL_408:
          v84 = v658;
          if ( v1 < 0 )
            goto LABEL_411;
          if ( !v681 )
          {
LABEL_410:
            v1 = -1073425151;
            goto LABEL_411;
          }
          if ( !v658 )
            goto LABEL_447;
          lpMem = v658;
          v1 = RtlULongLongAdd((unsigned __int64)v658, 4LL, (__int64 *)&lpMem);
          if ( v1 < 0 )
          {
LABEL_418:
            v6 = v320;
LABEL_425:
            v9 = v319;
            goto LABEL_11;
          }
          v322 = (int *)lpMem;
          if ( !*v319 )
            v322 = 0LL;
          if ( *v319 != 4 )
          {
            v1 = -1073741789;
            goto LABEL_418;
          }
          v1 = *v322;
          if ( v1 == -805306333 )
          {
            v692 = -2147024774;
          }
          else
          {
            v692 = v1;
            if ( v1 != -2147024774 )
            {
              v692 = v1;
              v6 = v320;
              if ( v1 < 0 )
                goto LABEL_425;
            }
          }
          v6 = v320;
          if ( v321 != 6 )
          {
            v1 = -1073425151;
            goto LABEL_425;
          }
          v1 = 0;
          v658 = v319;
          for ( ii = 0; ; ii = 1 )
          {
            v324 = (unsigned int)*v319;
            v325 = (SIZE_T *)(v319 + 1);
            if ( ii )
              break;
            if ( v325 < (SIZE_T *)v319 )
              goto LABEL_45;
            v319 = (_DWORD *)((char *)v325 + v324);
            if ( (SIZE_T *)((char *)v325 + v324) < v325 )
              goto LABEL_45;
          }
          if ( v325 >= (SIZE_T *)v319 )
          {
            v84 = v658;
            v326 = 0LL;
            if ( (_DWORD)v324 )
              v326 = v325;
            if ( (_DWORD)v324 != 8 )
              goto LABEL_435;
            v688 = *v326;
            if ( v658 )
            {
              v327 = v658;
              for ( jj = 0; ; ++jj )
              {
                v329 = *v327;
                v330 = v327 + 1;
                if ( jj >= 2 )
                  break;
                if ( v330 < v327 )
                  goto LABEL_452;
                v327 = (unsigned int *)((char *)v330 + v329);
                if ( (unsigned int *)((char *)v330 + v329) < v330 )
                  goto LABEL_452;
              }
              if ( v330 >= v327 )
              {
                v331 = 0LL;
                if ( (_DWORD)v329 )
                  v331 = v330;
                if ( (_DWORD)v329 != 4 )
                  goto LABEL_435;
                LODWORD(lpMem) = *v331;
                v332 = v658;
                for ( kk = 0; ; ++kk )
                {
                  v334 = *v332;
                  v335 = v332 + 1;
                  if ( kk >= 3 )
                    break;
                  if ( v335 < v332 )
                    goto LABEL_452;
                  v332 = (unsigned int *)((char *)v335 + v334);
                  if ( (unsigned int *)((char *)v335 + v334) < v335 )
                    goto LABEL_452;
                }
                if ( v335 >= v332 )
                {
                  v336 = 0LL;
                  if ( (_DWORD)v334 )
                    v336 = v332 + 1;
                  v337 = v658;
                  for ( mm = 0; ; ++mm )
                  {
                    v339 = *v337;
                    v340 = v337 + 1;
                    if ( mm >= 4 )
                      break;
                    if ( v340 < v337 )
                      goto LABEL_452;
                    v337 = (unsigned int *)((char *)v340 + v339);
                    if ( (unsigned int *)((char *)v340 + v339) < v340 )
                      goto LABEL_452;
                  }
                  if ( v340 >= v337 )
                  {
                    v341 = 0LL;
                    if ( (_DWORD)v339 )
                      v341 = v340;
                    if ( (_DWORD)v339 != 4 )
                      goto LABEL_435;
                    LODWORD(v713) = *v341;
                    v342 = v658;
                    for ( nn = 0; ; ++nn )
                    {
                      v344 = *v342;
                      v345 = v342 + 1;
                      if ( nn >= 5 )
                        break;
                      if ( v345 < v342 )
                        goto LABEL_452;
                      v342 = (unsigned int *)((char *)v345 + v344);
                      if ( (unsigned int *)((char *)v345 + v344) < v345 )
                        goto LABEL_452;
                    }
                    if ( v345 >= v342 )
                    {
                      v346 = 0LL;
                      if ( (_DWORD)v344 )
                        v346 = v345;
                      if ( (_DWORD)v344 == 4 )
                      {
                        if ( v706 != v688 )
                          goto LABEL_410;
                        v698 = *v346;
                        v696 = (int)lpMem;
                        if ( (unsigned int)v713 > 4 || (unsigned int)v334 > 4 )
                        {
                          v1 = -2147024774;
                          goto LABEL_411;
                        }
                        memcpy_0(v0, v336, v334);
LABEL_482:
                        if ( v692 )
                          v1 = v692;
                        goto LABEL_10;
                      }
LABEL_435:
                      v1 = -1073741789;
                      goto LABEL_411;
                    }
                  }
                }
              }
LABEL_452:
              v1 = -1073741675;
              goto LABEL_411;
            }
LABEL_447:
            v1 = -1073741811;
            goto LABEL_411;
          }
LABEL_45:
          v1 = -1073741675;
          goto LABEL_10;
        }
        lpMem = v77;
        *v77 = cchMax[0];
        v78 = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&lpMem);
        v713 = v80;
        v73 = v78;
        if ( v78 < 0
          || (v81 = lpMem,
              *(_DWORD *)lpMem = HIDWORD(cchMax[0]),
              v82 = RtlULongLongAdd((unsigned __int64)v81, v79, (__int64 *)&lpMem),
              v713 = v83,
              v73 = v82,
              v82 < 0) )
        {
          v85 = GetProcessHeap();
          HeapFree(v85, 0, (LPVOID)v713);
          v72 = v679;
        }
        else
        {
          *(_QWORD *)(v715 + v83 - 8) = v682;
          memcpy_0(lpMem, (const void *)cchMax[1], HIDWORD(cchMax[0]));
          v72 = v715;
          v661 = (unsigned __int8 *)Size;
          v679 = v715;
        }
      }
      v1 = v73 | 0x10000000;
      if ( v1 < 0 )
      {
        v156 = (SIZE_T)v661;
        goto LABEL_384;
      }
      v84 = 0LL;
      v669 = 0LL;
      if ( !v661 )
      {
        v1 = -805306355;
LABEL_411:
        v9 = v84;
        goto LABEL_11;
      }
      if ( !v72 || (dwBytes = v72 + 8LL, (v685 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes, v71)) == 0) )
      {
        v1 = -805306367;
        goto LABEL_385;
      }
      v86 = 0LL;
      LOBYTE(lpMem) = 0;
      v87 = 0;
      if ( v679 )
      {
        do
          v87 ^= v661[v86++];
        while ( v86 < v679 );
        LOBYTE(lpMem) = v87;
      }
      v666 = (void *)v685;
      v88 = -1;
      LODWORD(v713) = 0;
      v89 = v661;
      v673 = 0;
      v90 = 0;
      v91 = v679 & 7;
      if ( (v679 & 7) != 0 )
      {
        v92 = 0;
        v93 = 56;
        v94 = 0;
        do
        {
          v95 = *v89++;
          LODWORD(v713) = v95;
          if ( v94 >= 4 )
          {
            LODWORD(v713) = (_DWORD)v713 << v93;
            v92 |= v713;
          }
          else
          {
            LODWORD(v713) = (_DWORD)v713 << (v93 - 32);
            v90 |= v713;
          }
          ++v94;
          LODWORD(v713) = v92;
          v93 -= 8;
          v673 = v90;
        }
        while ( (int)v94 < v91 );
        v70 = (LPVOID *)Src;
        v90 ^= 0xB17A307A;
        v96 = v92 ^ 0x42F6B18D;
        v97 = v666;
        LODWORD(v684) = 0;
        v98 = v96;
        v99 = 0;
        v100 = v90;
        Size = (SIZE_T)v89;
        v668 = v3;
        v667 = v6;
        do
        {
          v682 = (SIZE_T)(v97 + 1);
          if ( v99 >= 4 )
          {
            v98 = __ROR4__(v98, 24);
            v101 = v98;
          }
          else
          {
            v100 = __ROR4__(v100, 24);
            v101 = v100;
          }
          *v97 = v101;
          ++v99;
          v97 = (_BYTE *)v682;
        }
        while ( v99 < v91 );
        v0 = v687;
        v666 = (void *)v682;
        v89 = (unsigned __int8 *)Size;
        if ( (unsigned int)v91 <= 4 )
        {
          v88 = 0;
          if ( (unsigned int)v91 < 4 )
            v90 = v90 >> (8 * (4 - v91)) << (8 * (4 - v91));
        }
        else
        {
          v88 = v96 >> (8 * (8 - v91)) << (8 * (8 - v91));
        }
      }
      if ( (unsigned __int64)v679 >> 3 )
      {
        v102 = v89 + 2;
        v103 = (unsigned __int64)v679 >> 3;
        v104 = (char *)v666 + 7;
        v105 = v713;
        v106 = v673;
        LODWORD(v684) = 45493;
        do
        {
          v107 = v102[1] | ((*v102 | ((*(v102 - 1) | (*(v102 - 2) << 8)) << 8)) << 8);
          v108 = v102[5] | ((v102[4] | ((v102[3] | (v102[2] << 8)) << 8)) << 8);
          v713 = (SIZE_T)(v102 + 8);
          v109 = v88 ^ v108;
          v110 = v90 ^ v107 ^ ((v88 ^ v108) - 19032) ^ 0xC81ECB17;
          v111 = v109 ^ (__ROR4__(v110, 7) + 45493 * __ROR4__(v110 ^ 0xC81ECB17, 15));
          v112 = v110 ^ (51991 * __ROR4__(v111 - 1313519016, 9) - __ROR4__(v111, 10));
          v113 = v111 ^ (__ROR4__(v112, 27) + 51230 * __ROR4__(v112 ^ 0xCB17, 28));
          v114 = v112 ^ (-937506025 - (v113 ^ 0xB1B54A58));
          v115 = v113 ^ (45493 * (v114 - 19032) - (v114 >> 6));
          v116 = v114 ^ (19032 * (__ROR4__(v115, 15) ^ 0xCB17));
          v117 = v115 ^ (51991 * (__ROR4__(~v116, 3) + 51230));
          v118 = v116 ^ (v117 - 19032 + 937506025);
          v119 = v117 ^ (v684 * (v118 ^ 0xC81E)) ^ __ROR4__(v118, 10);
          v120 = v118 ^ __ROR4__(v119, 3) ^ (51991 * __ROR4__(v119 ^ 0x4A58, 26));
          v121 = v119 ^ (19032 * (__ROR4__(v120, 15) - 51230));
          v122 = v120 ^ ((v121 ^ (v121 >> 14)) >> 1) ^ (19032 * (v121 ^ 0xC81E)) ^ (19032
                                                                                  * ((8 * (v121 - 51991)) | ((v121 - 51991) >> 29)));
          v123 = v121 ^ (45493 * (v122 - 51991) - (v122 >> 13));
          v124 = v122 ^ __ROR4__(v123, 11) ^ (51991 * __ROR4__(-1313519016 - v123, 9));
          v125 = v123 ^ (v124 + 1313467786);
          v126 = v124 ^ (19032 * (v125 ^ 0xB1B5) - __ROR4__(v125, 7));
          v127 = v125 ^ (45493 * __ROR4__(v126 ^ 0xC81E, 28) - __ROR4__(v126, 16));
          v128 = v126 ^ (__ROR4__(v127, 4) + 51991 * __ROR4__(-1313519016 - v127, 10));
          v129 = v127 ^ __ROR4__(v128, 9) ^ (51230 * __ROR4__(v128 + 1313519016, 4));
          v130 = v128 ^ (19032 * __ROR4__(v129 ^ 0xC81ECB17, 24) - __ROR4__(v129, 30));
          v131 = v129 ^ (45493 * __ROR4__(-937506025 - v130, 11) - __ROR4__(v130, 12));
          v132 = v130 ^ (v131 >> 8) ^ (51991 * (v131 ^ 0xB1B5));
          v90 = v106 ^ v132;
          *(v104 - 4) = v106 ^ v130 ^ BYTE1(v131) ^ (23 * (v131 ^ 0xB5));
          v133 = v131 ^ v132 ^ 0x79AB814F;
          v102 = (unsigned __int8 *)v713;
          v88 = v105 ^ v133;
          *v104 = v88;
          LOBYTE(v116) = __ROR4__(v106 ^ v132, 8);
          v106 = v107;
          *(v104 - 5) = v116;
          v104 += 8;
          v105 = v108;
          *(v104 - 9) = __ROR4__(v88, 8);
          *(v104 - 14) = __ROR4__(v90, 16);
          *(v104 - 10) = __ROR4__(v88, 16);
          *(v104 - 15) = __ROR4__(v90, 24);
          *(v104 - 11) = __ROR4__(v88, 24);
          --v103;
        }
        while ( v103 );
        v87 = (unsigned __int8)lpMem;
        v0 = v687;
        v6 = v667;
        v3 = v668;
        v70 = (LPVOID *)Src;
      }
      *(_QWORD *)(v685 + v679) = v87;
      v134 = GetProcessHeap();
      lpMem = HeapAlloc(v134, 8u, 0x30uLL);
      v135 = (SIZE_T *)lpMem;
      if ( lpMem )
      {
        *(_DWORD *)lpMem = dwBytes;
        v136 = GetProcessHeap();
        v137 = HeapAlloc(v136, 8u, (unsigned int)dwBytes);
        if ( !v137 )
        {
          v138 = v135;
LABEL_172:
          v143 = -1073741801;
          v713 = v138[1];
          if ( v713 )
          {
            v144 = GetProcessHeap();
            HeapFree(v144, 0, (LPVOID)v713);
            v138 = (SIZE_T *)lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v713 = v138[3];
          if ( v713 )
          {
            v145 = GetProcessHeap();
            HeapFree(v145, 0, (LPVOID)v713);
            v138 = (SIZE_T *)lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v713 = v138[5];
          if ( v713 )
          {
            v146 = GetProcessHeap();
            HeapFree(v146, 0, (LPVOID)v713);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v147 = GetProcessHeap();
          HeapFree(v147, 0, lpMem);
          goto LABEL_181;
        }
        v135[1] = (SIZE_T)v137;
        memcpy_0(v137, (const void *)v685, (unsigned int)dwBytes);
        *((_DWORD *)v135 + 4) = 160;
        v139 = GetProcessHeap();
        v140 = HeapAlloc(v139, 8u, 0xA0uLL);
        if ( !v140 )
          goto LABEL_171;
        v135[3] = (SIZE_T)v140;
        *v140 = xmmword_1804DA370[0];
        v140[1] = xmmword_1804DA370[1];
        v140[2] = xmmword_1804DA370[2];
        v140[3] = xmmword_1804DA370[3];
        v140[4] = xmmword_1804DA370[4];
        v140[5] = xmmword_1804DA370[5];
        v140[6] = xmmword_1804DA370[6];
        v140[7] = xmmword_1804DA370[7];
        v140[8] = xmmword_1804DA370[8];
        v140[9] = xmmword_1804DA370[9];
        *((_DWORD *)v135 + 8) = 8;
        v141 = GetProcessHeap();
        v142 = HeapAlloc(v141, 8u, 8uLL);
        if ( !v142 )
        {
LABEL_171:
          v138 = (SIZE_T *)lpMem;
          goto LABEL_172;
        }
        v135[5] = (SIZE_T)v142;
        *v142 = qword_1804DA418;
        v148 = (LPVOID *)v135;
        v143 = 0;
        v70 = v148;
        v669 = 0LL;
      }
      else
      {
        v143 = -1073741801;
      }
LABEL_181:
      v667 = v6;
      v149 = v3;
      v713 = (SIZE_T)v661;
      v666 = v3;
      v150 = GetProcessHeap();
      HeapFree(v150, 0, (LPVOID)v685);
      v151 = (LPVOID *)v669;
      if ( v669 )
      {
        lpMem = *(LPVOID *)(v669 + 8);
        if ( lpMem )
        {
          v152 = GetProcessHeap();
          HeapFree(v152, 0, lpMem);
          *(_QWORD *)(v669 + 8) = 0LL;
        }
        lpMem = v151[3];
        if ( lpMem )
        {
          v153 = GetProcessHeap();
          HeapFree(v153, 0, lpMem);
          v151[3] = 0LL;
        }
        lpMem = v151[5];
        if ( lpMem )
        {
          v154 = GetProcessHeap();
          HeapFree(v154, 0, lpMem);
          v151[5] = 0LL;
        }
        v155 = GetProcessHeap();
        HeapFree(v155, 0, v151);
      }
      v1 = v143 | 0x10000000;
      v156 = v713;
      v3 = v149;
      v661 = (unsigned __int8 *)v713;
      v6 = v667;
      if ( v1 < 0 )
        goto LABEL_384;
      v157 = *(_DWORD *)v70;
      v700 = 0;
      LODWORD(lpMem) = 4;
      v159 = RtlUIntAdd(4u, v157, (int *)&lpMem);
      if ( v159 >= 0 )
      {
        v159 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
        if ( v159 >= 0 )
        {
          v159 = RtlUIntAdd((unsigned int)lpMem, *((_DWORD *)v70 + 4), (int *)&lpMem);
          if ( v159 >= 0 )
          {
            v159 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
            if ( v159 >= 0 )
            {
              v159 = RtlUIntAdd((unsigned int)lpMem, *((_DWORD *)v70 + 8), (int *)&lpMem);
              if ( v159 >= 0 )
              {
                v700 = (int)lpMem;
                v160 = (unsigned int)lpMem;
                v161 = GetProcessHeap();
                v162 = HeapAlloc(v161, 8u, v160);
                v163 = v162;
                if ( !v162 )
                {
                  v156 = v713;
                  v1 = -805306345;
                  v3 = (unsigned __int8 *)v666;
                  v6 = v667;
                  v661 = (unsigned __int8 *)v713;
                  goto LABEL_384;
                }
                lpMem = v162;
                *v162 = *(_DWORD *)v70;
                v159 = RtlULongLongAdd((unsigned __int64)v162, 4LL, (__int64 *)&lpMem);
                if ( v159 < 0 )
                  goto LABEL_205;
                memcpy_0(lpMem, v70[1], *(unsigned int *)v70);
                v159 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)v70, (__int64 *)&lpMem);
                if ( v159 < 0 )
                  goto LABEL_205;
                v164 = lpMem;
                *(_DWORD *)lpMem = *((_DWORD *)v70 + 4);
                v159 = RtlULongLongAdd((unsigned __int64)v164, 4LL, (__int64 *)&lpMem);
                if ( v159 < 0
                  || (memcpy_0(lpMem, v70[3], *((unsigned int *)v70 + 4)),
                      v159 = RtlULongLongAdd((unsigned __int64)lpMem, *((unsigned int *)v70 + 4), (__int64 *)&lpMem),
                      v159 < 0)
                  || (v165 = lpMem,
                      *(_DWORD *)lpMem = *((_DWORD *)v70 + 8),
                      v159 = RtlULongLongAdd((unsigned __int64)v165, 4LL, (__int64 *)&lpMem),
                      v159 < 0)
                  || (memcpy_0(lpMem, v70[5], *((unsigned int *)v70 + 8)),
                      v159 = RtlULongLongAdd((unsigned __int64)lpMem, *((unsigned int *)v70 + 8), (__int64 *)&lpMem),
                      v159 < 0) )
                {
LABEL_205:
                  v166 = GetProcessHeap();
                  HeapFree(v166, 0, v163);
                  v158 = v667;
                }
                else
                {
                  v158 = v667;
                  LODWORD(v677) = v700;
                  v665 = v163;
                }
              }
            }
          }
        }
      }
      v1 = v159 | 0x10000000;
      v156 = v713;
      v3 = (unsigned __int8 *)v666;
      v6 = v158;
      v661 = (unsigned __int8 *)v713;
      if ( v1 < 0 )
        goto LABEL_384;
      v673 = 0;
      v695 = 8;
      v167 = RtlUIntAdd(8u, 52, (int *)&v695);
      v661 = (unsigned __int8 *)v156;
      v1 = v167 | 0x10000000;
      if ( v167 < 0 )
        goto LABEL_384;
      v168 = (v695 + 7) & 0xFFFFFFF8;
      if ( v168 < v695 )
      {
        v1 = -1073741675;
        v661 = (unsigned __int8 *)v156;
        goto LABEL_384;
      }
      v699 = (v695 + 7) & 0xFFFFFFF8;
      v1 = RtlUIntAdd(v168, 8, (int *)&v699);
      if ( v1 >= 0 )
      {
        if ( cchMax[1] )
        {
          v6 = v667;
          v169 = 1;
          if ( LODWORD(cchMax[0]) > 1 )
          {
            v170 = (_DWORD *)cchMax[1];
            v171 = 0;
            v661 = (unsigned __int8 *)v713;
            v669 = cchMax[1];
            while ( 1 )
            {
              LODWORD(lpMem) = v171;
              if ( v171 >= v169 )
                break;
              LODWORD(v713) = *v170;
              v1 = RtlULongLongAdd((unsigned __int64)v170, 4LL, (__int64 *)&v669);
              if ( v1 < 0 )
                goto LABEL_384;
              v1 = RtlULongLongAdd(v669, (unsigned int)v713, (__int64 *)&v669);
              if ( v1 < 0 )
                goto LABEL_384;
              v170 = (_DWORD *)v669;
              v171 = v169 + (_DWORD)lpMem;
            }
            LODWORD(v684) = *v170;
            v1 = RtlULongLongAdd((unsigned __int64)v170, 4LL, (__int64 *)&v669);
            v173 = 0;
            if ( v1 < 0 )
              goto LABEL_384;
            if ( LODWORD(cchMax[0]) <= 2 )
            {
              v1 = -1073741811;
              goto LABEL_384;
            }
            v174 = (_DWORD *)cchMax[1];
            v669 = cchMax[1];
            while ( 1 )
            {
              LODWORD(lpMem) = v173;
              v666 = v172;
              v663 = v6;
              v668 = v3;
              dwBytes = v156;
              v667 = v70;
              if ( v173 >= 2 )
                break;
              LODWORD(v713) = *v174;
              v1 = RtlULongLongAdd((unsigned __int64)v174, 4LL, (__int64 *)&v669);
              if ( v1 < 0 )
                goto LABEL_384;
              v1 = RtlULongLongAdd(v669, (unsigned int)v713, (__int64 *)&v669);
              if ( v1 < 0 )
                goto LABEL_384;
              v174 = (_DWORD *)v669;
              v173 = v175 + (_DWORD)lpMem;
            }
            v1 = RtlULongLongAdd((unsigned __int64)v174, 4LL, (__int64 *)&v669);
            if ( v1 < 0 )
              goto LABEL_384;
            LODWORD(lpMem) = 4;
            v1 = RtlUIntAdd(4u, v699, (int *)&lpMem);
            if ( v1 < 0 )
              goto LABEL_384;
            v1 = RtlUIntAdd((unsigned int)lpMem, v176, (int *)&lpMem);
            if ( v1 < 0 )
              goto LABEL_384;
            v1 = RtlUIntAdd((unsigned int)lpMem, v684, (int *)&lpMem);
            if ( v1 < 0 )
              goto LABEL_384;
            v1 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
            if ( v1 < 0 )
              goto LABEL_384;
            v1 = RtlUIntAdd((unsigned int)lpMem, v177, (int *)&lpMem);
            if ( v1 < 0 )
              goto LABEL_384;
            if ( (unsigned int)lpMem > 0x400000 )
            {
              v1 = -2147418113;
              goto LABEL_384;
            }
            v178 = (unsigned int)lpMem;
            v179 = GetProcessHeap();
            v675 = HeapAlloc(v179, 8u, v178);
            if ( !v675 )
            {
              v675 = 0LL;
              v180 = v666;
              v1 = -805306345;
              goto LABEL_241;
            }
            v180 = v666;
            phModule = 0LL;
            v708 = 0LL;
            v709 = 0LL;
            if ( !v666 )
            {
              v1 = -2147024809;
LABEL_241:
              v156 = dwBytes;
              v70 = (LPVOID *)v667;
              v661 = (unsigned __int8 *)dwBytes;
LABEL_242:
              v665 = v180;
              goto LABEL_384;
            }
            *(_QWORD *)&v708 = v666;
            LODWORD(v709) = (_DWORD)v677;
            *((_QWORD *)&v708 + 1) = v675;
            *(_QWORD *)((char *)&v709 + 4) = v178;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v183 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v708);
              LODWORD(lpMem) = v178;
              v1 = v183 | 0x10000000;
              if ( v183 >= 0 )
              {
                v184 = DWORD1(v709);
                v185 = v3;
                v186 = v666;
                v187 = (LPVOID *)v667;
                v188 = dwBytes;
                v189 = v6;
LABEL_255:
                v190 = 0LL;
                v665 = v675;
                LODWORD(lpMem) = 0;
                if ( v184 < 4 )
                {
                  v156 = v188;
                  v661 = (unsigned __int8 *)v188;
                  v3 = v185;
                  v6 = v189;
LABEL_257:
                  v70 = v187;
                  v665 = v186;
                  v1 = -805306306;
                  goto LABEL_384;
                }
                v191 = *(unsigned int *)v675;
                LODWORD(v713) = *(_DWORD *)v675;
                v192 = RtlULongLongAdd((unsigned __int64)v675, 4LL, (__int64 *)&v665);
                if ( v192 < 0 )
                  goto LABEL_300;
                v192 = RtlUIntAdd(0, 4, (int *)&lpMem);
                if ( v192 < 0 )
                  goto LABEL_300;
                if ( v193 - (int)lpMem < (unsigned int)v191 )
                {
LABEL_261:
                  v156 = dwBytes;
                  v3 = v668;
                  v6 = v663;
                  v661 = (unsigned __int8 *)dwBytes;
                  goto LABEL_257;
                }
                v685 = (SIZE_T)v665;
                Size = v191;
                v192 = RtlULongLongAdd((unsigned __int64)v665, v191, (__int64 *)&v665);
                if ( v192 < 0 )
                  goto LABEL_300;
                v192 = RtlUIntAdd((unsigned int)lpMem, v191, (int *)&lpMem);
                if ( v192 < 0 )
                  goto LABEL_300;
                if ( (unsigned int)(v194 - (_DWORD)lpMem) < 4 )
                  goto LABEL_261;
                v195 = *(unsigned int *)v665;
                LODWORD(v684) = *(_DWORD *)v665;
                v192 = RtlULongLongAdd((unsigned __int64)v665, 4LL, (__int64 *)&v665);
                if ( v192 < 0 )
                  goto LABEL_300;
                v192 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
                if ( v192 < 0 )
                  goto LABEL_300;
                if ( v196 - (int)lpMem < (unsigned int)v195 )
                  goto LABEL_261;
                Src = v665;
                v669 = v195;
                v192 = RtlULongLongAdd((unsigned __int64)v665, (unsigned int)v195, (__int64 *)&v665);
                if ( v192 < 0 )
                  goto LABEL_300;
                v192 = RtlUIntAdd((unsigned int)lpMem, v195, (int *)&lpMem);
                if ( v192 < 0 )
                  goto LABEL_300;
                if ( (unsigned int)(v197 - (_DWORD)lpMem) < 4 )
                  goto LABEL_261;
                v198 = *(unsigned int *)v665;
                v192 = RtlULongLongAdd((unsigned __int64)v665, 4LL, (__int64 *)&v665);
                if ( v192 < 0 )
                  goto LABEL_300;
                v192 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
                if ( v192 < 0 )
                  goto LABEL_300;
                if ( v199 - (int)lpMem < (unsigned int)v198 )
                  goto LABEL_261;
                v192 = RtlUIntAdd((unsigned int)lpMem, v198, (int *)&lpMem);
                if ( v192 < 0 )
                {
LABEL_300:
                  v1 = v192 | 0x10000000;
                  v156 = dwBytes;
                  v70 = (LPVOID *)v667;
                  v3 = v668;
                  v180 = v666;
                  v6 = v663;
                  v661 = (unsigned __int8 *)dwBytes;
                  v665 = v666;
                  if ( v1 < 0 )
                    goto LABEL_384;
                  v217 = v672;
                  if ( !v672 )
                  {
                    v1 = -805306355;
                    v661 = (unsigned __int8 *)dwBytes;
                    v3 = v668;
                    goto LABEL_242;
                  }
                  v225 = *((_QWORD *)v672 + 1);
                  v688 = v225;
                  if ( !v225 || !*(_DWORD *)v672 )
                  {
                    v1 = -805306355;
                    v661 = (unsigned __int8 *)dwBytes;
                    v3 = v668;
                    v6 = v663;
                    goto LABEL_242;
                  }
                  v669 = *(unsigned int *)v672 - 8LL;
                  v226 = v669;
                  v227 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v669, dwBytes);
                  v156 = dwBytes;
                  v228 = v227;
                  v682 = (SIZE_T)v227;
                  if ( !v227 )
                  {
                    v70 = (LPVOID *)v667;
                    v3 = v668;
                    v6 = v663;
                    v665 = v666;
                    v661 = (unsigned __int8 *)dwBytes;
LABEL_342:
                    v1 = -805306367;
                    v670 = 0LL;
                    goto LABEL_384;
                  }
                  v670 = (LPVOID)0x7F1137FAB69605ELL;
                  Size = v225;
                  v229 = 0;
                  v685 = v226 & 7;
                  LOBYTE(lpMem) = 0;
                  v684 = (SIZE_T)v228;
                  if ( (v226 & 7) != 0 )
                  {
                    LODWORD(v677) = 0;
                    v230 = (unsigned __int8 *)v225;
                    v231 = v668;
                    v232 = 0;
                    v233 = 0;
                    v665 = v666;
                    v234 = (LPVOID *)v667;
                    LODWORD(v713) = 56;
                    do
                    {
                      v3 = v231;
                      v668 = v231;
                      v235 = *v230;
                      v6 = v663;
                      ++v230;
                      v667 = v663;
                      v70 = v234;
                      Src = v234;
                      v236 = v713;
                      v661 = (unsigned __int8 *)dwBytes;
                      if ( (unsigned int)v677 >= 4 )
                      {
                        v233 |= v235 << v713;
                      }
                      else
                      {
                        v236 = v713;
                        v232 |= v235 << (v713 - 32);
                      }
                      LODWORD(v677) = (_DWORD)v677 + 1;
                      v231 = v3;
                      LODWORD(v713) = v236 - 8;
                      v234 = v70;
                    }
                    while ( (int)v677 < (int)v685 );
                    v237 = v685;
                    v238 = v232 ^ 0x92F65A5;
                    v673 = v233;
                    v679 = v232;
                    v228 = (DirectUI *)v682;
                    v239 = v233 ^ 0x699A899C;
                    v229 = 0;
                    Size = (SIZE_T)v230;
                    v0 = v687;
                    v240 = v238;
                    v672 = v217;
                    v241 = 0;
                    LODWORD(v684) = 0;
                    LODWORD(v713) = v238;
                    v242 = (_BYTE *)v682;
                    LODWORD(v677) = v239;
                    do
                    {
                      v685 = (SIZE_T)(v242 + 1);
                      if ( v241 >= 4 )
                      {
                        v239 = __ROR4__(v239, 24);
                        v243 = v239;
                      }
                      else
                      {
                        v240 = __ROR4__(v240, 24);
                        v243 = v240;
                      }
                      *v242 = v243;
                      ++v241;
                      v242 = (_BYTE *)v685;
                    }
                    while ( v241 < (int)v237 );
                    v217 = v672;
                    v244 = v685;
                    v245 = v713;
                    v684 = v685;
                    if ( v237 <= 4 )
                    {
                      v246 = 0;
                      if ( v237 >= 4 )
                        goto LABEL_334;
                      v245 = (unsigned int)v713 >> (8 * (4 - v237)) << (8 * (4 - v237));
                    }
                    else
                    {
                      v246 = (unsigned int)v677 >> (8 * (8 - v237)) << (8 * (8 - v237));
                    }
                    v244 = v684;
                  }
                  else
                  {
                    v246 = 0;
                    v70 = (LPVOID *)v667;
                    v6 = v663;
                    Src = v667;
                    v665 = v666;
                    v244 = (SIZE_T)v228;
                    v679 = 0;
                    LODWORD(v713) = 0;
                    v3 = v668;
                    v667 = v663;
                    v245 = 0;
                    v673 = -1;
                    v661 = (unsigned __int8 *)dwBytes;
                  }
LABEL_334:
                  v247 = v669;
                  v666 = (void *)(v669 >> 3);
                  if ( v669 >> 3 )
                  {
                    v248 = HIDWORD(v670);
                    v249 = HIDWORD(v670) ^ 0xAB69605E;
                    v250 = WORD1(v670);
                    v251 = (unsigned __int8 *)(Size + 2);
                    v252 = v679;
                    v253 = v673;
                    LODWORD(v713) = 24670;
                    v254 = WORD2(v670);
                    v685 = v244 + 7;
                    v255 = (char *)v666;
                    LODWORD(v677) = WORD2(v670);
                    do
                    {
                      v256 = v251[1] | ((*v251 | ((*(v251 - 1) | (*(v251 - 2) << 8)) << 8)) << 8);
                      v257 = v256 ^ v245;
                      v258 = v251[5] | ((v251[4] | ((v251[3] | (v251[2] << 8)) << 8)) << 8);
                      Size = (SIZE_T)(v251 + 8);
                      v259 = v258 ^ v249 ^ v257 ^ v246;
                      v260 = v257 ^ (__ROR4__(v259, 22) + v254 * __ROR4__(v259 + 1419157410, 27));
                      v261 = v259 ^ (v250 * __ROR4__(v260 + v248, 9) - __ROR4__(v260, 30));
                      v262 = v260 ^ (v713 * (v261 - (_DWORD)v677) - (v261 >> 13));
                      v263 = v261 ^ (HIWORD(v670) * __ROR4__(v262 ^ v250, 26) - __ROR4__(v262, 30));
                      v264 = v262 ^ (v248 - (v263 ^ 0xAB69605E));
                      v265 = v263 ^ (WORD1(v670) * (v264 ^ (unsigned int)v677)) ^ __ROR4__(v264, 6);
                      v266 = v264 ^ (__ROR4__(v265, 30) + v713 * __ROR4__(v248 + v265, 15));
                      v267 = v265 ^ (HIWORD(v670) * __ROR4__(v266 + 1419157410, 14) - __ROR4__(v266, 24));
                      v268 = v266 ^ __ROR4__(v267, 10) ^ ((_DWORD)v677 * __ROR4__(v267 ^ 0xAB69605E, 12));
                      v269 = v267 ^ (v268 >> 10) ^ (WORD1(v670) * (v268 ^ HIWORD(v670)));
                      v270 = v268 ^ (HIWORD(v670) * (v713 + __ROR4__(~v269, 5)));
                      v271 = v269 ^ (v270 - HIWORD(v670)) ^ 0xAB69605E;
                      v254 = (int)v677;
                      v272 = v270 ^ ((v271 >> 2) + (_DWORD)v677 * __ROR4__(HIWORD(v670) ^ v271, 30));
                      v273 = v271 ^ (__ROR4__(v272, 25) + WORD1(v670) * __ROR4__(v272 - v248, 6));
                      v274 = v272 ^ (v713 * (v273 ^ (unsigned int)v677) + __ROR4__(v273, 9));
                      v275 = v273 ^ (__ROR4__(v274, 25) + HIWORD(v670) * __ROR4__(WORD1(v670) ^ v274, 27));
                      v276 = v274 ^ v275 ^ v248 ^ 0xAB69605E;
                      v277 = v275 ^ ((_DWORD)v677 * (__ROR4__(v276, 3) - WORD1(v670)));
                      v278 = v276 ^ (v713 * __ROR4__(v277 - v248, 1) - __ROR4__(v277, 6));
                      v279 = v277 ^ (__ROR4__(v278, 18) + HIWORD(v670) * __ROR4__(v278 - 1419157410, 29));
                      v280 = v278 ^ ((_DWORD)v677 * __ROR4__(v279 - 1419157410, 17) - __ROR4__(v279, 14));
                      v281 = v253;
                      v253 = v258;
                      v282 = v279 ^ (v280 >> 3) ^ (WORD1(v670) * (v280 ^ v713));
                      v246 = v282 ^ v281;
                      v283 = __ROR4__(v282 ^ v248, 28);
                      v284 = v282;
                      v285 = (_BYTE *)v685;
                      v286 = v252 ^ __ROR4__(v284, 30) ^ (v713 * v283);
                      v252 = v256;
                      v245 = v280 ^ v286;
                      v250 = WORD1(v670);
                      *(_BYTE *)(v685 - 4) = v245;
                      *v285 = v246;
                      *(v285 - 5) = __ROR4__(v245, 8);
                      *(v285 - 1) = __ROR4__(v246, 8);
                      *(v285 - 6) = __ROR4__(v245, 16);
                      *(v285 - 2) = __ROR4__(v246, 16);
                      *(v285 - 7) = __ROR4__(v245, 24);
                      *(v285 - 3) = __ROR4__(v246, 24);
                      v685 = (SIZE_T)(v285 + 8);
                      v251 = (unsigned __int8 *)Size;
                      --v255;
                    }
                    while ( v255 );
                    v229 = (unsigned __int8)lpMem;
                    v0 = v687;
                    v6 = v667;
                    v3 = v668;
                    v70 = (LPVOID *)Src;
                    v217 = v672;
                    v228 = (DirectUI *)v682;
                    v247 = v669;
                  }
                  for ( i1 = 0LL; i1 < v247; ++i1 )
                    v229 ^= *((_BYTE *)v228 + i1);
                  v667 = v675;
                  v666 = v217;
                  v672 = v217;
                  if ( v229 != *(_QWORD *)(v247 + v688) )
                  {
                    DirectUI::HFree(v228, v217);
                    v156 = (SIZE_T)v661;
                    goto LABEL_342;
                  }
                  v156 = (SIZE_T)v661;
                  v668 = v661;
                  LODWORD(lpMem) = 0;
                  Src = v228;
                  if ( (unsigned int)v669 < 4 )
                  {
                    v672 = v217;
LABEL_378:
                    v670 = v228;
LABEL_379:
                    v288 = -1073741762;
                    goto LABEL_380;
                  }
                  LODWORD(v684) = *(_DWORD *)v228;
                  v288 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (__int64 *)&Src);
                  v670 = v289;
                  v672 = v666;
                  v675 = v667;
                  v661 = (unsigned __int8 *)v156;
                  if ( v288 < 0 )
                    goto LABEL_380;
                  v288 = RtlUIntAdd(0, 4, (int *)&lpMem);
                  v670 = v228;
                  v290 = (unsigned __int8 *)v156;
                  v672 = v666;
                  v675 = v667;
                  v661 = (unsigned __int8 *)v156;
                  if ( v288 < 0 )
                    goto LABEL_380;
                  if ( (unsigned int)(v669 - (_DWORD)lpMem) < 4 )
                    goto LABEL_348;
                  LODWORD(v713) = *(_DWORD *)Src;
                  v288 = RtlULongLongAdd((unsigned __int64)Src, 4LL, (__int64 *)&Src);
                  v670 = v291;
                  v672 = v666;
                  v675 = v667;
                  v661 = (unsigned __int8 *)v156;
                  if ( v288 < 0 )
                    goto LABEL_380;
                  v288 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
                  v670 = v228;
                  v290 = (unsigned __int8 *)v156;
                  v672 = v666;
                  v675 = v667;
                  v661 = (unsigned __int8 *)v156;
                  if ( v288 < 0 )
                    goto LABEL_380;
                  if ( (int)v669 - (int)lpMem < (unsigned int)v713 )
                  {
LABEL_348:
                    v661 = v290;
                  }
                  else
                  {
                    v288 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
                    v156 = (SIZE_T)v668;
                    v672 = v666;
                    v675 = v667;
                    v670 = v228;
                    v661 = v668;
                    if ( v288 < 0 )
                      goto LABEL_380;
                    if ( (char *)v228 + (unsigned int)v669 >= (char *)Src + (unsigned int)v713
                      && (unsigned int)v669 + v228 - (DirectUI *)Src - (unsigned __int64)(unsigned int)v713 < 8 )
                    {
                      Size = 0LL;
                      v288 = 0;
                      v682 = 0LL;
                      v685 = 0LL;
                      v669 = 0LL;
                      LODWORD(lpMem) = 0;
                      v672 = v666;
                      v670 = v228;
                      v675 = v667;
                      v661 = v668;
                      if ( Src )
                      {
                        v688 = (SIZE_T)Src;
                        v288 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v713, (__int64 *)&v682);
                        v675 = v667;
                        v672 = v293;
                        v670 = v292;
                        v156 = (SIZE_T)v668;
                        v661 = v668;
                        if ( v288 < 0 )
                          goto LABEL_380;
                        v294 = v682;
                        v672 = v666;
                        v670 = v292;
                        v295 = v688;
                        v675 = v667;
                        v661 = v668;
                        while ( v295 < v294 )
                        {
                          v288 = RtlULongLongAdd(v295, 4LL, (__int64 *)&v685);
                          if ( v288 < 0 )
                            goto LABEL_380;
                          if ( v685 > v297 )
                            goto LABEL_365;
                          v298 = *v296;
                          LODWORD(v677) = 0;
                          v288 = RtlUIntAdd(4u, v298, (int *)&v677);
                          if ( v288 < 0 )
                            goto LABEL_380;
                          v288 = RtlULongLongAdd(v299, (unsigned int)v677, (__int64 *)&v669);
                          if ( v288 < 0 )
                            goto LABEL_380;
                          v295 = v669;
                          if ( v669 > v294 )
                            goto LABEL_365;
                          LODWORD(lpMem) = (_DWORD)lpMem + 1;
                        }
                        if ( v295 != v294 )
                        {
LABEL_365:
                          v288 = -1073741811;
                          goto LABEL_380;
                        }
                      }
                      v300 = v713;
                      if ( !(_DWORD)v713 )
                      {
                        v302 = 0LL;
LABEL_372:
                        if ( Src )
                          memcpy_0(v302, Src, v300);
                        v156 = (SIZE_T)v661;
                        v658 = (unsigned int *)Size;
                        v681 = (int)lpMem;
                        if ( (_DWORD)v684 == (_DWORD)lpMem )
                          goto LABEL_380;
                        goto LABEL_379;
                      }
                      v301 = GetProcessHeap();
                      Size = (SIZE_T)HeapAlloc(v301, 8u, (unsigned int)v713);
                      v302 = (void *)Size;
                      if ( Size )
                      {
                        v300 = v713;
                        v288 = 0;
                        goto LABEL_372;
                      }
                      v658 = 0LL;
                      v288 = -1073741801;
                      v681 = 0;
                      v156 = (SIZE_T)v661;
LABEL_380:
                      v1 = v288 | 0x10000000;
                      goto LABEL_384;
                    }
                    v156 = (SIZE_T)v668;
                    v661 = v668;
                  }
                  v672 = v666;
                  v675 = v667;
                  goto LABEL_378;
                }
                if ( v200 != (_DWORD)lpMem || (unsigned int)(v713 + v195 + v198) + 12LL != v200 )
                  goto LABEL_261;
                v201 = GetProcessHeap();
                v202 = HeapAlloc(v201, 8u, 0x30uLL);
                v203 = v202;
                if ( !v202 )
                {
                  v156 = dwBytes;
                  v1 = -805306345;
                  v70 = (LPVOID *)v667;
                  v3 = v668;
                  v6 = v663;
                  v661 = (unsigned __int8 *)dwBytes;
                  v665 = v666;
                  v672 = 0LL;
                  goto LABEL_384;
                }
                v192 = 0;
                if ( v685 )
                {
                  *(_DWORD *)v202 = v713;
                  v204 = GetProcessHeap();
                  v205 = HeapAlloc(v204, 8u, Size);
                  if ( !v205 )
                    goto LABEL_288;
                  v203[1] = v205;
                  memcpy_0(v205, (const void *)v685, Size);
                }
                else
                {
                  *(_DWORD *)v202 = 0;
                  v202[1] = 0LL;
                }
                if ( !Src )
                {
                  *((_DWORD *)v203 + 4) = 0;
                  v203[3] = 0LL;
LABEL_286:
                  if ( v665 )
                  {
                    *((_DWORD *)v203 + 8) = v198;
                    v208 = GetProcessHeap();
                    v209 = HeapAlloc(v208, 8u, v198);
                    if ( !v209 )
                      goto LABEL_288;
                    v203[5] = v209;
                    v192 = 0;
                    memcpy_0(v209, v665, v198);
                  }
                  else
                  {
                    *((_DWORD *)v203 + 8) = 0;
                    v203[5] = 0LL;
                  }
                  v190 = v203;
LABEL_298:
                  if ( v192 < 0 )
                  {
                    v672 = 0LL;
                    if ( v190 )
                    {
                      v218 = (void *)v190[1];
                      if ( v218 )
                      {
                        v219 = GetProcessHeap();
                        HeapFree(v219, 0, v218);
                        v190[1] = 0LL;
                      }
                      v220 = (void *)v190[3];
                      if ( v220 )
                      {
                        v221 = GetProcessHeap();
                        HeapFree(v221, 0, v220);
                        v190[3] = 0LL;
                      }
                      v222 = (void *)v190[5];
                      if ( v222 )
                      {
                        v223 = GetProcessHeap();
                        HeapFree(v223, 0, v222);
                        v190[5] = 0LL;
                      }
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v190);
                      v672 = 0LL;
                    }
                  }
                  else
                  {
                    v672 = v190;
                  }
                  goto LABEL_300;
                }
                *((_DWORD *)v203 + 4) = v684;
                v206 = GetProcessHeap();
                v207 = HeapAlloc(v206, 8u, v669);
                if ( v207 )
                {
                  v203[3] = v207;
                  v192 = 0;
                  memcpy_0(v207, Src, v669);
                  goto LABEL_286;
                }
LABEL_288:
                v192 = -1073741801;
                v210 = (void *)v203[1];
                if ( v210 )
                {
                  v211 = GetProcessHeap();
                  HeapFree(v211, 0, v210);
                  v203[1] = 0LL;
                }
                v212 = (void *)v203[3];
                if ( v212 )
                {
                  v213 = GetProcessHeap();
                  HeapFree(v213, 0, v212);
                  v203[3] = 0LL;
                }
                v214 = (void *)v203[5];
                if ( v214 )
                {
                  v215 = GetProcessHeap();
                  HeapFree(v215, 0, v214);
                  v203[5] = 0LL;
                }
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v203);
                goto LABEL_298;
              }
            }
            else
            {
              LastError = GetLastError();
              v1 = LastError;
              if ( LastError > 0 )
                v1 = (unsigned __int16)LastError | 0x80070000;
              LODWORD(lpMem) = v178;
              if ( v1 >= 0 )
              {
                v1 = -2147467259;
                LODWORD(lpMem) = v178;
              }
            }
            if ( v1 == -805306333 )
            {
              v156 = dwBytes;
              v1 = -2147024774;
              v70 = (LPVOID *)v667;
              v661 = (unsigned __int8 *)dwBytes;
              v665 = v666;
              goto LABEL_384;
            }
            v188 = dwBytes;
            v185 = v3;
            v187 = (LPVOID *)v667;
            v156 = dwBytes;
            v189 = v6;
            v70 = (LPVOID *)v667;
            v186 = v666;
            v661 = (unsigned __int8 *)dwBytes;
            v665 = v666;
            if ( v1 < 0 )
            {
LABEL_384:
              if ( !v156 )
              {
LABEL_386:
                if ( v70 )
                {
                  lpMem = v70[1];
                  if ( lpMem )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, lpMem);
                    v70[1] = 0LL;
                  }
                  lpMem = v70[3];
                  if ( lpMem )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, lpMem);
                    v70[3] = 0LL;
                  }
                  lpMem = v70[5];
                  if ( lpMem )
                  {
                    v306 = GetProcessHeap();
                    HeapFree(v306, 0, lpMem);
                    v70[5] = 0LL;
                  }
                  v307 = GetProcessHeap();
                  HeapFree(v307, 0, v70);
                }
                v308 = v665;
                if ( v665 )
                {
                  v309 = GetProcessHeap();
                  HeapFree(v309, 0, v308);
                }
                v310 = v675;
                if ( v675 )
                {
                  v311 = GetProcessHeap();
                  HeapFree(v311, 0, v310);
                }
                v312 = v672;
                if ( v672 )
                {
                  lpMem = (LPVOID)*((_QWORD *)v672 + 1);
                  if ( lpMem )
                  {
                    v313 = GetProcessHeap();
                    HeapFree(v313, 0, lpMem);
                    *((_QWORD *)v312 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v312 + 3);
                  if ( lpMem )
                  {
                    v314 = GetProcessHeap();
                    HeapFree(v314, 0, lpMem);
                    *((_QWORD *)v312 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v312 + 5);
                  if ( lpMem )
                  {
                    v315 = GetProcessHeap();
                    HeapFree(v315, 0, lpMem);
                    *((_QWORD *)v312 + 5) = 0LL;
                  }
                  v316 = GetProcessHeap();
                  HeapFree(v316, 0, v312);
                }
                v317 = v670;
                if ( v670 )
                {
                  v318 = GetProcessHeap();
                  HeapFree(v318, 0, v317);
                }
                goto LABEL_408;
              }
LABEL_385:
              v303 = GetProcessHeap();
              HeapFree(v303, 0, v661);
              goto LABEL_386;
            }
            v184 = (unsigned int)lpMem;
            goto LABEL_255;
          }
        }
        v1 = -1073741811;
      }
      v156 = v713;
      v661 = (unsigned __int8 *)v713;
      goto LABEL_384;
    }
    v3 = 0LL;
    v1 = -1073741801;
    v9 = 0LL;
  }
  else
  {
    v6 = 0LL;
    v1 = -1073741801;
    v9 = 0LL;
  }
LABEL_11:
  cchMax[0] = 0LL;
  lpMem = (LPVOID)cchMax[1];
  if ( cchMax[1] )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, lpMem);
    cchMax[1] = 0LL;
  }
  if ( v9 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v9);
  }
  if ( v6 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v6);
  }
  if ( v3 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v3);
  }
  if ( v1 < 0 )
  {
    LocalFree(v0);
    switch ( v1 )
    {
      case -805306316:
        v2 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        break;
      default:
LABEL_3:
        v2 = v1;
        if ( v1 == -2147024774 )
          v2 = -1073418210;
        break;
    }
    v0 = v703;
    goto LABEL_847;
  }
  if ( v698 )
  {
    v681 = 0;
    *(_OWORD *)v680 = 0LL;
    v14 = 0LL;
    v665 = 0LL;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 0xA0uLL);
    if ( !v16 )
    {
      v21 = 0LL;
      goto LABEL_827;
    }
    *v16 = xmmword_1804DA420[0];
    v16[1] = xmmword_1804DA420[1];
    v16[2] = xmmword_1804DA420[2];
    v16[3] = xmmword_1804DA420[3];
    v16[4] = xmmword_1804DA420[4];
    v16[5] = xmmword_1804DA420[5];
    v16[6] = xmmword_1804DA420[6];
    v16[7] = xmmword_1804DA420[7];
    v16[8] = xmmword_1804DA420[8];
    v16[9] = xmmword_1804DA420[9];
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    if ( !v18 )
    {
      v21 = v16;
      goto LABEL_827;
    }
    *v18 = qword_1804DA410;
    v688 = __rdtsc();
    LODWORD(lpMem) = 0;
    LODWORD(v713) = 0;
    v19 = RtlUIntAdd(4u, 4, (int *)&v713);
    v14 = v20;
    v21 = v16;
    if ( v19 < 0 )
      goto LABEL_827;
    if ( (int)RtlUIntAdd(0, v713, (int *)&lpMem) < 0 )
      goto LABEL_827;
    LODWORD(v713) = 0;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&v713) < 0 )
      goto LABEL_827;
    v22 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
    if ( (v23 | v22) < 0 )
      goto LABEL_827;
    LODWORD(v713) = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v713) < 0 )
      goto LABEL_827;
    v24 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
    if ( (v25 | v24) < 0 )
      goto LABEL_827;
    LODWORD(v713) = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v713) < 0 )
      goto LABEL_827;
    v26 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
    if ( (v27 | v26) < 0 )
      goto LABEL_827;
    HIDWORD(v680[0]) = (_DWORD)lpMem;
    v28 = (unsigned int)lpMem;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
      goto LABEL_827;
    v680[1] = (size_t)v30;
    LODWORD(v686) = 0;
    v685 = 0LL;
    LODWORD(v680[0]) = 0;
    v682 = (SIZE_T)v30;
    dwBytes = (SIZE_T)v14;
    v668 = (unsigned __int8 *)v16;
    v347 = 0LL;
    LODWORD(v713) = 0;
    v348 = RtlULongLongAdd((unsigned __int64)v30, 4LL, (__int64 *)&v686);
    if ( v348 < 0 )
      goto LABEL_827;
    if ( (unsigned __int64)(v350 + 2) > v680[1] + HIDWORD(v680[0]) )
      goto LABEL_827;
    v352 = v686;
    *v350 = v349;
    *v352 = v349;
    v353 = ++LODWORD(v680[0]);
    LODWORD(v683) = 0;
    v682 = 0LL;
    if ( !v351 )
      goto LABEL_827;
    if ( v680[1] )
    {
      v354 = (int *)v680[1];
      v713 = v680[1];
      while ( (unsigned int)v347 < v353 )
      {
        v355 = *v354;
        LODWORD(lpMem) = 0;
        if ( (int)RtlUIntAdd(4u, v355, (int *)&lpMem) < 0
          || (int)RtlULongLongAdd(v356, (unsigned int)lpMem, (__int64 *)&v713) < 0 )
        {
          goto LABEL_827;
        }
        v354 = (int *)v713;
        LODWORD(v347) = (_DWORD)v347 + 1;
      }
      v347 = 0LL;
      if ( (int)RtlULongLongAdd((unsigned __int64)v354, 4LL, (__int64 *)&v683) < 0
        || (unsigned __int64)v357 + v358 + 4 > v680[1] + HIDWORD(v680[0]) )
      {
        goto LABEL_827;
      }
      *v357 = v358;
      memcpy_0(v683, v21, v358);
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( (int)RtlUIntAdd(4u, v351, (int *)&lpMem) < 0
        || (int)RtlUIntAdd(HIDWORD(v680[0]), (int)lpMem, (int *)v680 + 1) < 0 )
      {
        goto LABEL_827;
      }
    }
    v359 = LODWORD(v680[0]) + 1;
    LODWORD(v683) = 0;
    ++LODWORD(v680[0]);
    v682 = 0LL;
    if ( !v14 )
      goto LABEL_827;
    if ( v680[1] )
    {
      v360 = (int *)v680[1];
      v713 = v680[1];
      while ( (unsigned int)v347 < v359 )
      {
        v361 = *v360;
        LODWORD(lpMem) = 0;
        if ( (int)RtlUIntAdd(4u, v361, (int *)&lpMem) < 0
          || (int)RtlULongLongAdd(v362, (unsigned int)lpMem, (__int64 *)&v713) < 0 )
        {
          goto LABEL_827;
        }
        v360 = (int *)v713;
        LODWORD(v347) = (_DWORD)v347 + 1;
      }
      v347 = 0LL;
      if ( (int)RtlULongLongAdd((unsigned __int64)v360, 4LL, (__int64 *)&v683) < 0
        || (unsigned __int64)v363 + v364 + 4 > v680[1] + HIDWORD(v680[0]) )
      {
        goto LABEL_827;
      }
      *v363 = v364;
      memcpy_0(v683, v14, (unsigned int)v364);
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&lpMem) < 0
        || (int)RtlUIntAdd(HIDWORD(v680[0]), (int)lpMem, (int *)v680 + 1) < 0 )
      {
        goto LABEL_827;
      }
    }
    v365 = LODWORD(v680[0]) + 1;
    LODWORD(v683) = 0;
    ++LODWORD(v680[0]);
    v682 = 0LL;
    if ( v680[1] )
    {
      v366 = (int *)v680[1];
      v367 = 0;
      v713 = v680[1];
      while ( v367 < v365 )
      {
        v368 = *v366;
        LODWORD(lpMem) = 0;
        if ( (int)RtlUIntAdd(4u, v368, (int *)&lpMem) < 0
          || (int)RtlULongLongAdd(v369, (unsigned int)lpMem, (__int64 *)&v713) < 0 )
        {
          goto LABEL_827;
        }
        v366 = (int *)v713;
        v367 = v370 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v366, 4LL, (__int64 *)&v683) < 0
        || (unsigned __int64)(v371 + 3) > v680[1] + HIDWORD(v680[0]) )
      {
        goto LABEL_827;
      }
      v372 = v683;
      v373 = v688;
      *v371 = 8;
      *v372 = v373;
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&lpMem) < 0
        || (int)RtlUIntAdd(HIDWORD(v680[0]), (int)lpMem, (int *)v680 + 1) < 0 )
      {
        goto LABEL_827;
      }
    }
    ++LODWORD(v680[0]);
    LODWORD(lpMem) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&lpMem) < 0
      || (LODWORD(v713) = (_DWORD)lpMem, LODWORD(lpMem) = 0, (int)RtlUIntAdd(v374, v374 + 4, (int *)&lpMem) < 0)
      || (int)RtlUIntAdd(v375, (int)lpMem, (int *)&v713) < 0 )
    {
LABEL_827:
      v641 = v665;
LABEL_828:
      v650 = (void *)v680[1];
      v680[0] = 0LL;
      if ( v680[1] )
      {
        v651 = GetProcessHeap();
        HeapFree(v651, 0, v650);
        v680[1] = 0LL;
      }
      if ( v641 )
      {
        v652 = GetProcessHeap();
        HeapFree(v652, 0, v641);
      }
      if ( v21 )
      {
        v653 = GetProcessHeap();
        HeapFree(v653, 0, v21);
      }
      if ( v14 )
      {
        v654 = GetProcessHeap();
        HeapFree(v654, 0, v14);
      }
      goto LABEL_836;
    }
    v659 = v713;
    v672 = 0LL;
    v679 = 0;
    v675 = 0LL;
    v662 = 0LL;
    v670 = 0LL;
    v667 = 0LL;
    v673 = 0;
    v669 = 0LL;
    v688 = __rdtsc();
    v690 = 8;
    v378 = RtlUIntAdd(8u, SHIDWORD(v680[0]), (int *)&v690);
    if ( v378 >= 0 )
    {
      v379 = (v690 + 7) & 0xFFFFFFF8;
      if ( v379 < v690 )
        goto LABEL_827;
      v690 = (v690 + 7) & 0xFFFFFFF8;
      v380 = v379;
      v381 = GetProcessHeap();
      v382 = HeapAlloc(v381, 8u, v380);
      v682 = (SIZE_T)v382;
      if ( !v382 )
      {
        v389 = -805306345;
        goto LABEL_811;
      }
      lpMem = v382;
      *v382 = v680[0];
      v383 = RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&lpMem);
      v713 = v385;
      v378 = v383;
      if ( v383 < 0
        || (v386 = lpMem,
            *(_DWORD *)lpMem = HIDWORD(v680[0]),
            v387 = RtlULongLongAdd((unsigned __int64)v386, v384, (__int64 *)&lpMem),
            v713 = v388,
            v378 = v387,
            v387 < 0) )
      {
        v401 = GetProcessHeap();
        HeapFree(v401, 0, (LPVOID)v713);
        v377 = 0;
      }
      else
      {
        *(_QWORD *)(v690 + v388 - 8) = v688;
        memcpy_0(lpMem, (const void *)v680[1], HIDWORD(v680[0]));
        v377 = v690;
        v667 = (LPVOID)v682;
        v673 = v690;
      }
    }
    v389 = v378 | 0x10000000;
    if ( v389 < 0 )
    {
      v466 = v667;
      goto LABEL_787;
    }
    v390 = (unsigned __int8 *)v667;
    Src = 0LL;
    if ( !v667 )
      goto LABEL_827;
    if ( !v377 || (v685 = v377 + 8LL, (v682 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v685, v376)) == 0) )
    {
      v466 = v667;
      v389 = -805306367;
      goto LABEL_788;
    }
    v391 = 0;
    LOBYTE(lpMem) = 0;
    v392 = 0LL;
    if ( v673 )
    {
      do
        v391 ^= v390[v392++];
      while ( v392 < v673 );
      LOBYTE(lpMem) = v391;
    }
    Size = v682;
    v393 = -1;
    LODWORD(v713) = 0;
    v394 = v390;
    LODWORD(v677) = 0;
    v395 = 0;
    v396 = v673 & 7;
    if ( (v673 & 7) != 0 )
    {
      v397 = 0;
      v398 = 56;
      v399 = 0;
      do
      {
        v400 = *v394++;
        LODWORD(v713) = v400;
        if ( v399 >= 4 )
        {
          LODWORD(v713) = (_DWORD)v713 << v398;
          v397 |= v713;
        }
        else
        {
          LODWORD(v713) = (_DWORD)v713 << (v398 - 32);
          v395 |= v713;
        }
        ++v399;
        LODWORD(v713) = v397;
        v398 -= 8;
        LODWORD(v677) = v395;
      }
      while ( (int)v399 < v396 );
      v347 = (unsigned int *)v669;
      v395 ^= 0xB17A307A;
      v402 = v397 ^ 0x42F6B18D;
      v667 = v390;
      v403 = (_BYTE *)Size;
      LODWORD(v684) = 0;
      v404 = v402;
      v405 = 0;
      v406 = v395;
      v666 = v394;
      dwBytes = (SIZE_T)v14;
      v668 = (unsigned __int8 *)v21;
      do
      {
        v688 = (SIZE_T)(v403 + 1);
        if ( v405 >= 4 )
        {
          v404 = __ROR4__(v404, 24);
          v407 = v404;
        }
        else
        {
          v406 = __ROR4__(v406, 24);
          v407 = v406;
        }
        *v403 = v407;
        ++v405;
        v403 = (_BYTE *)v688;
      }
      while ( v405 < v396 );
      v0 = v687;
      Size = v688;
      v394 = (unsigned __int8 *)v666;
      if ( (unsigned int)v396 <= 4 )
      {
        v393 = 0;
        if ( (unsigned int)v396 < 4 )
          v395 = v395 >> (8 * (4 - v396)) << (8 * (4 - v396));
      }
      else
      {
        v393 = v402 >> (8 * (8 - v396)) << (8 * (8 - v396));
      }
    }
    v408 = v673;
    if ( (unsigned __int64)v673 >> 3 )
    {
      v409 = v394 + 2;
      v410 = (unsigned __int64)v673 >> 3;
      v411 = (_BYTE *)(Size + 7);
      v412 = v713;
      v413 = (int)v677;
      LODWORD(v684) = 45493;
      do
      {
        v414 = v409[1] | ((*v409 | ((*(v409 - 1) | (*(v409 - 2) << 8)) << 8)) << 8);
        v415 = v409[5] | ((v409[4] | ((v409[3] | (v409[2] << 8)) << 8)) << 8);
        v688 = (SIZE_T)(v409 + 8);
        LODWORD(v713) = v415 ^ v393;
        v416 = v414 ^ v395 ^ ((v415 ^ v393) - 19032);
        v417 = __ROR4__(v416, 15);
        v416 ^= 0xC81ECB17;
        v418 = v713 ^ (__ROR4__(v416, 7) + 45493 * v417);
        v419 = v416 ^ (51991 * __ROR4__(v418 - 1313519016, 9) - __ROR4__(v418, 10));
        v420 = v418 ^ (__ROR4__(v419, 27) + 51230 * __ROR4__(v419 ^ 0xCB17, 28));
        v421 = v419 ^ (-937506025 - (v420 ^ 0xB1B54A58));
        v422 = v420 ^ (45493 * (v421 - 19032) - (v421 >> 6));
        v423 = v421 ^ (19032 * (__ROR4__(v422, 15) ^ 0xCB17));
        v424 = v422 ^ (51991 * (__ROR4__(~v423, 3) + 51230));
        v425 = v423 ^ (v424 - 19032 + 937506025);
        v426 = v424 ^ (v684 * (v425 ^ 0xC81E)) ^ __ROR4__(v425, 10);
        v427 = v425 ^ __ROR4__(v426, 3) ^ (51991 * __ROR4__(v426 ^ 0x4A58, 26));
        v428 = v426 ^ (19032 * (__ROR4__(v427, 15) - 51230));
        v429 = v427 ^ ((v428 ^ (v428 >> 14)) >> 1) ^ (19032 * (v428 ^ 0xC81E)) ^ (19032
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
        v395 = v440 ^ v413;
        v441 = v440 ^ v439;
        v409 = (unsigned __int8 *)v688;
        v393 = v438 ^ v441;
        v413 = v414;
        *(v411 - 4) = v395;
        *v411 = v393;
        *(v411 - 5) = __ROR4__(v395, 8);
        v411 += 8;
        *(v411 - 9) = __ROR4__(v393, 8);
        *(v411 - 14) = __ROR4__(v395, 16);
        *(v411 - 10) = __ROR4__(v393, 16);
        *(v411 - 15) = __ROR4__(v395, 24);
        *(v411 - 11) = __ROR4__(v393, 24);
        --v410;
      }
      while ( v410 );
      v391 = (unsigned __int8)lpMem;
      v0 = v687;
      v21 = v668;
      v14 = (void *)dwBytes;
      v347 = (unsigned int *)v669;
      v408 = v673;
    }
    v442 = (const void *)v682;
    *(_QWORD *)(v682 + v408) = v391;
    v443 = GetProcessHeap();
    v444 = (unsigned int *)HeapAlloc(v443, 8u, 0x30uLL);
    if ( v444 )
    {
      *v444 = v685;
      v445 = GetProcessHeap();
      v446 = HeapAlloc(v445, 8u, (unsigned int)v685);
      if ( !v446 )
        goto LABEL_567;
      *((_QWORD *)v444 + 1) = v446;
      memcpy_0(v446, v442, (unsigned int)v685);
      v444[4] = 160;
      v447 = GetProcessHeap();
      v448 = HeapAlloc(v447, 8u, 0xA0uLL);
      v449 = 0;
      if ( !v448 )
        goto LABEL_567;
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
      v450 = GetProcessHeap();
      v451 = HeapAlloc(v450, 8u, 8uLL);
      if ( v451 )
      {
        *((_QWORD *)v444 + 5) = v451;
        *v451 = qword_1804DA418;
        v347 = v444;
        v456 = 0LL;
      }
      else
      {
LABEL_567:
        v449 = -1073741801;
        lpMem = (LPVOID)*((_QWORD *)v444 + 1);
        if ( lpMem )
        {
          v452 = GetProcessHeap();
          HeapFree(v452, 0, lpMem);
          *((_QWORD *)v444 + 1) = 0LL;
        }
        lpMem = (LPVOID)*((_QWORD *)v444 + 3);
        if ( lpMem )
        {
          v453 = GetProcessHeap();
          HeapFree(v453, 0, lpMem);
          *((_QWORD *)v444 + 3) = 0LL;
        }
        lpMem = (LPVOID)*((_QWORD *)v444 + 5);
        if ( lpMem )
        {
          v454 = GetProcessHeap();
          HeapFree(v454, 0, lpMem);
          *((_QWORD *)v444 + 5) = 0LL;
        }
        v455 = GetProcessHeap();
        HeapFree(v455, 0, v444);
        v456 = Src;
      }
    }
    else
    {
      v456 = Src;
      v449 = -1073741801;
    }
    Src = v21;
    v457 = v667;
    v713 = (SIZE_T)v667;
    v669 = (SIZE_T)v14;
    v458 = GetProcessHeap();
    HeapFree(v458, 0, (LPVOID)v682);
    if ( v456 )
    {
      v459 = (void *)v456[1];
      if ( v459 )
      {
        v460 = GetProcessHeap();
        HeapFree(v460, 0, v459);
        v456[1] = 0LL;
      }
      v461 = (void *)v456[3];
      if ( v461 )
      {
        v462 = GetProcessHeap();
        HeapFree(v462, 0, v461);
        v456[3] = 0LL;
      }
      v463 = (void *)v456[5];
      if ( v463 )
      {
        v464 = GetProcessHeap();
        HeapFree(v464, 0, v463);
        v456[5] = 0LL;
      }
      v465 = GetProcessHeap();
      HeapFree(v465, 0, v456);
    }
    v389 = v449 | 0x10000000;
    v466 = v457;
    v14 = (void *)v669;
    v21 = Src;
    if ( v389 < 0 )
      goto LABEL_787;
    v467 = *v347;
    LODWORD(lpMem) = 4;
    v470 = RtlUIntAdd(4u, v467, (int *)&lpMem);
    if ( v470 >= 0 )
    {
      v470 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
      if ( v470 >= 0 )
      {
        v470 = RtlUIntAdd((unsigned int)lpMem, v347[4], (int *)&lpMem);
        if ( v470 >= 0 )
        {
          v470 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
          if ( v470 >= 0 )
          {
            v470 = RtlUIntAdd((unsigned int)lpMem, v347[8], (int *)&lpMem);
            if ( v470 >= 0 )
            {
              v471 = (unsigned int)lpMem;
              v472 = GetProcessHeap();
              v473 = HeapAlloc(v472, 8u, v471);
              v474 = v473;
              if ( !v473 )
              {
                v466 = (void *)v713;
                v389 = -805306345;
                v14 = (void *)v669;
                v21 = Src;
                goto LABEL_787;
              }
              lpMem = v473;
              *v473 = *v347;
              v470 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&lpMem);
              if ( v470 < 0 )
                goto LABEL_600;
              memcpy_0(lpMem, *((const void **)v347 + 1), *v347);
              v470 = RtlULongLongAdd((unsigned __int64)lpMem, *v347, (__int64 *)&lpMem);
              if ( v470 < 0 )
                goto LABEL_600;
              v475 = lpMem;
              *(_DWORD *)lpMem = v347[4];
              v470 = RtlULongLongAdd((unsigned __int64)v475, 4LL, (__int64 *)&lpMem);
              if ( v470 < 0
                || (memcpy_0(lpMem, *((const void **)v347 + 3), v347[4]),
                    v470 = RtlULongLongAdd((unsigned __int64)lpMem, v347[4], (__int64 *)&lpMem),
                    v470 < 0)
                || (v476 = lpMem,
                    *(_DWORD *)lpMem = v347[8],
                    v470 = RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&lpMem),
                    v470 < 0)
                || (memcpy_0(lpMem, *((const void **)v347 + 5), v347[8]),
                    v470 = RtlULongLongAdd((unsigned __int64)lpMem, v347[8], (__int64 *)&lpMem),
                    v470 < 0) )
              {
LABEL_600:
                v477 = GetProcessHeap();
                HeapFree(v477, 0, v474);
                v469 = Src;
                v468 = v669;
              }
              else
              {
                v469 = Src;
                v468 = v669;
                v672 = v474;
                v679 = v471;
              }
            }
          }
        }
      }
    }
    v389 = v470 | 0x10000000;
    v466 = (void *)v713;
    v14 = (void *)v468;
    v21 = v469;
    if ( v389 < 0 || (v694 = 8, v389 = RtlUIntAdd(8u, v659, (int *)&v694) | 0x10000000, v389 < 0) )
    {
LABEL_787:
      if ( !v466 )
      {
LABEL_789:
        if ( v347 )
        {
          v621 = (void *)*((_QWORD *)v347 + 1);
          if ( v621 )
          {
            v622 = GetProcessHeap();
            HeapFree(v622, 0, v621);
            *((_QWORD *)v347 + 1) = 0LL;
          }
          v623 = (void *)*((_QWORD *)v347 + 3);
          if ( v623 )
          {
            v624 = GetProcessHeap();
            HeapFree(v624, 0, v623);
            *((_QWORD *)v347 + 3) = 0LL;
          }
          v625 = (void *)*((_QWORD *)v347 + 5);
          if ( v625 )
          {
            v626 = GetProcessHeap();
            HeapFree(v626, 0, v625);
            *((_QWORD *)v347 + 5) = 0LL;
          }
          v627 = GetProcessHeap();
          HeapFree(v627, 0, v347);
        }
        v628 = v672;
        if ( v672 )
        {
          v629 = GetProcessHeap();
          HeapFree(v629, 0, v628);
        }
        v630 = v675;
        if ( v675 )
        {
          v631 = GetProcessHeap();
          HeapFree(v631, 0, v630);
        }
        if ( v662 )
        {
          v632 = (void *)v662[1];
          if ( v632 )
          {
            v633 = GetProcessHeap();
            HeapFree(v633, 0, v632);
            v662[1] = 0LL;
          }
          v634 = (void *)v662[3];
          if ( v634 )
          {
            v635 = GetProcessHeap();
            HeapFree(v635, 0, v634);
            v662[3] = 0LL;
          }
          v636 = (void *)v662[5];
          if ( v636 )
          {
            v637 = GetProcessHeap();
            HeapFree(v637, 0, v636);
            v662[5] = 0LL;
          }
          v638 = GetProcessHeap();
          HeapFree(v638, 0, v662);
        }
        v639 = v670;
        if ( v670 )
        {
          v640 = GetProcessHeap();
          HeapFree(v640, 0, v639);
        }
LABEL_811:
        if ( v389 >= 0 )
        {
          v641 = v665;
          if ( v681 )
          {
            if ( v665 )
            {
              lpMem = v665;
              if ( (int)RtlULongLongAdd((unsigned __int64)v665, 4LL, (__int64 *)&lpMem) >= 0 )
              {
                v645 = (int *)lpMem;
                if ( !*v641 )
                  v645 = 0LL;
                if ( *v641 == 4 && *v645 >= 0 && v644 > v642 )
                {
                  for ( lpMem = v641; ; v643 = lpMem )
                  {
                    v646 = RtlULongLongAdd((unsigned __int64)v643, 4LL, (__int64 *)&lpMem);
                    if ( v649 >= v648
                      || v646 < 0
                      || (int)RtlULongLongAdd((unsigned __int64)lpMem, *v647, (__int64 *)&lpMem) < 0 )
                    {
                      break;
                    }
                  }
                }
              }
            }
          }
          goto LABEL_828;
        }
        goto LABEL_827;
      }
LABEL_788:
      v620 = GetProcessHeap();
      HeapFree(v620, 0, v466);
      goto LABEL_789;
    }
    v478 = (v694 + 7) & 0xFFFFFFF8;
    if ( v478 < v694 )
    {
      v389 = -1073741675;
      goto LABEL_787;
    }
    v697 = (v694 + 7) & 0xFFFFFFF8;
    v389 = RtlUIntAdd(v478, 8, (int *)&v697);
    if ( v389 >= 0 )
    {
      if ( v680[1] )
      {
        v14 = (void *)v669;
        v479 = 1;
        if ( LODWORD(v680[0]) > 1 )
        {
          v480 = (_DWORD *)v680[1];
          v481 = 0;
          v466 = (void *)v713;
          Src = (void *)v680[1];
          while ( 1 )
          {
            LODWORD(lpMem) = v481;
            if ( v481 >= v479 )
              break;
            v389 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&Src);
            if ( v389 < 0 )
              goto LABEL_787;
            v389 = RtlULongLongAdd((unsigned __int64)Src, v482, (__int64 *)&Src);
            if ( v389 < 0 )
              goto LABEL_787;
            v480 = Src;
            v481 = v479 + (_DWORD)lpMem;
          }
          LODWORD(v713) = *v480;
          v389 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&Src);
          if ( v389 < 0 )
            goto LABEL_787;
          if ( LODWORD(v680[0]) <= 2 )
          {
            v389 = -1073741811;
            goto LABEL_787;
          }
          v484 = (_DWORD *)v680[1];
          v669 = v680[1];
          for ( i2 = 0; ; i2 = v486 + v487 )
          {
            v677 = v483;
            v668 = (unsigned __int8 *)v21;
            v664 = (SIZE_T)v14;
            dwBytes = (SIZE_T)v466;
            v667 = v347;
            if ( i2 >= 2 )
              break;
            LODWORD(lpMem) = *v484;
            v389 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (__int64 *)&v669);
            if ( v389 < 0 )
              goto LABEL_787;
            v389 = RtlULongLongAdd(v669, (unsigned int)lpMem, (__int64 *)&v669);
            if ( v389 < 0 )
              goto LABEL_787;
            v484 = (_DWORD *)v669;
          }
          v389 = RtlULongLongAdd((unsigned __int64)v484, 4LL, (__int64 *)&v669);
          if ( v389 < 0 )
            goto LABEL_787;
          LODWORD(lpMem) = v488;
          v389 = RtlUIntAdd(v488, v697, (int *)&lpMem);
          if ( v389 < 0 )
            goto LABEL_787;
          v389 = RtlUIntAdd((unsigned int)lpMem, v489, (int *)&lpMem);
          if ( v389 < 0 )
            goto LABEL_787;
          v389 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
          if ( v389 < 0 )
            goto LABEL_787;
          v389 = RtlUIntAdd((unsigned int)lpMem, v490, (int *)&lpMem);
          if ( v389 < 0 )
            goto LABEL_787;
          v389 = RtlUIntAdd((unsigned int)lpMem, v491, (int *)&lpMem);
          if ( v389 < 0 )
            goto LABEL_787;
          if ( (unsigned int)lpMem > 0x400000 )
          {
            v389 = -2147418113;
            goto LABEL_787;
          }
          v492 = (unsigned int)lpMem;
          v493 = GetProcessHeap();
          v675 = HeapAlloc(v493, 8u, v492);
          if ( !v675 )
          {
            v675 = 0LL;
            v494 = v677;
            v389 = -805306345;
            goto LABEL_636;
          }
          v494 = v677;
          hModule = 0LL;
          v710 = 0LL;
          v711 = 0LL;
          if ( !v677 )
          {
            v389 = -2147024809;
LABEL_636:
            v466 = (void *)dwBytes;
            v347 = (unsigned int *)v667;
            v672 = v494;
            goto LABEL_787;
          }
          *(_QWORD *)&v710 = v677;
          *((_QWORD *)&v710 + 1) = v675;
          LODWORD(v711) = v679;
          *(_QWORD *)((char *)&v711 + 4) = v492;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v497 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v498 = ((__int64 (__fastcall *)(__int64, __int128 *))v497)(134LL, &v710);
            LODWORD(lpMem) = v492;
            v389 = v498 | 0x10000000;
            if ( v498 >= 0 )
            {
              v499 = DWORD1(v711);
              v500 = v14;
              v501 = v677;
              v502 = v21;
              v503 = (unsigned int *)v667;
              v504 = dwBytes;
LABEL_650:
              v505 = 0LL;
              v666 = v675;
              LODWORD(lpMem) = 0;
              if ( v499 < 4 )
              {
                v14 = v500;
                v21 = v502;
LABEL_652:
                v466 = (void *)v504;
                v672 = v501;
                v347 = v503;
                v389 = -805306306;
                goto LABEL_787;
              }
              v506 = *(unsigned int *)v675;
              LODWORD(v713) = *(_DWORD *)v675;
              v507 = RtlULongLongAdd((unsigned __int64)v675, 4LL, (__int64 *)&v666);
              if ( v507 < 0 )
                goto LABEL_707;
              v507 = RtlUIntAdd(0, 4, (int *)&lpMem);
              if ( v507 < 0 )
              {
                v511 = v508;
                goto LABEL_708;
              }
              if ( v499 - (unsigned int)lpMem < (unsigned int)v506 )
              {
LABEL_656:
                v14 = (void *)v664;
                v21 = v668;
                goto LABEL_652;
              }
              Size = (SIZE_T)v666;
              v682 = v506;
              v507 = RtlULongLongAdd((unsigned __int64)v666, v506, (__int64 *)&v666);
              if ( v507 < 0 || (v507 = RtlUIntAdd((unsigned int)lpMem, v506, (int *)&lpMem), v507 < 0) )
              {
LABEL_707:
                v511 = 0LL;
                goto LABEL_708;
              }
              if ( v499 - (unsigned int)lpMem < 4 )
                goto LABEL_656;
              v509 = *(unsigned int *)v666;
              v507 = RtlULongLongAdd((unsigned __int64)v666, 4LL, (__int64 *)&v666);
              if ( v507 < 0 )
                goto LABEL_705;
              v507 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
              if ( v507 < 0 )
                goto LABEL_705;
              if ( v499 - (unsigned int)lpMem < (unsigned int)v509 )
                goto LABEL_656;
              v685 = (SIZE_T)v666;
              v507 = RtlULongLongAdd((unsigned __int64)v666, (unsigned int)v509, (__int64 *)&v666);
              if ( v507 < 0 || (v507 = RtlUIntAdd((unsigned int)lpMem, v509, (int *)&lpMem), v507 < 0) )
              {
LABEL_705:
                v511 = 0LL;
                goto LABEL_708;
              }
              if ( v499 - (unsigned int)lpMem < 4 )
                goto LABEL_656;
              v510 = *(unsigned int *)v666;
              v507 = RtlULongLongAdd((unsigned __int64)v666, 4LL, (__int64 *)&v666);
              v511 = 0LL;
              if ( v507 < 0 )
                goto LABEL_708;
              v507 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
              v511 = 0LL;
              if ( v507 < 0 )
                goto LABEL_708;
              if ( v499 - (unsigned int)lpMem < (unsigned int)v510 )
                goto LABEL_656;
              v507 = RtlUIntAdd((unsigned int)lpMem, v510, (int *)&lpMem);
              v511 = 0LL;
              if ( v507 < 0 )
                goto LABEL_708;
              if ( v499 != (_DWORD)lpMem || (unsigned int)(v510 + v509 + v713) + 12LL != v499 )
                goto LABEL_656;
              v512 = GetProcessHeap();
              v513 = HeapAlloc(v512, 8u, 0x30uLL);
              v514 = v513;
              if ( !v513 )
              {
                v389 = -805306345;
                v347 = (unsigned int *)v667;
                v466 = (void *)dwBytes;
                v14 = (void *)v664;
                v21 = v668;
                v672 = v677;
                v662 = 0LL;
                goto LABEL_787;
              }
              v507 = 0;
              if ( Size )
              {
                *(_DWORD *)v513 = v713;
                v515 = GetProcessHeap();
                v516 = HeapAlloc(v515, 8u, v682);
                if ( !v516 )
                  goto LABEL_683;
                v514[1] = v516;
                memcpy_0(v516, (const void *)Size, v682);
              }
              else
              {
                *(_DWORD *)v513 = 0;
                v513[1] = 0LL;
              }
              if ( !v685 )
              {
                *((_DWORD *)v514 + 4) = 0;
                v514[3] = 0LL;
LABEL_681:
                v519 = v666;
                if ( v666 )
                {
                  *((_DWORD *)v514 + 8) = v510;
                  v520 = GetProcessHeap();
                  v521 = HeapAlloc(v520, 8u, v510);
                  if ( !v521 )
                    goto LABEL_683;
                  v514[5] = v521;
                  v507 = 0;
                  memcpy_0(v521, v519, v510);
                }
                else
                {
                  *((_DWORD *)v514 + 8) = 0;
                  v514[5] = 0LL;
                }
                v505 = v514;
                goto LABEL_693;
              }
              *((_DWORD *)v514 + 4) = v509;
              v517 = GetProcessHeap();
              v518 = HeapAlloc(v517, 8u, v509);
              if ( v518 )
              {
                v514[3] = v518;
                v507 = 0;
                memcpy_0(v518, (const void *)v685, v509);
                goto LABEL_681;
              }
LABEL_683:
              v507 = -1073741801;
              v522 = (void *)v514[1];
              if ( v522 )
              {
                v523 = GetProcessHeap();
                HeapFree(v523, 0, v522);
                v514[1] = 0LL;
              }
              v524 = (void *)v514[3];
              if ( v524 )
              {
                v525 = GetProcessHeap();
                HeapFree(v525, 0, v524);
                v514[3] = 0LL;
              }
              v526 = (void *)v514[5];
              if ( v526 )
              {
                v527 = GetProcessHeap();
                HeapFree(v527, 0, v526);
                v514[5] = 0LL;
              }
              v528 = GetProcessHeap();
              HeapFree(v528, 0, v514);
LABEL_693:
              if ( v507 < 0 )
              {
                v511 = 0LL;
                v662 = 0LL;
                if ( !v505 )
                  goto LABEL_708;
                v529 = (void *)v505[1];
                if ( v529 )
                {
                  v530 = GetProcessHeap();
                  HeapFree(v530, 0, v529);
                  v505[1] = 0LL;
                }
                v531 = (void *)v505[3];
                if ( v531 )
                {
                  v532 = GetProcessHeap();
                  HeapFree(v532, 0, v531);
                  v505[3] = 0LL;
                }
                v533 = (void *)v505[5];
                if ( v533 )
                {
                  v534 = GetProcessHeap();
                  HeapFree(v534, 0, v533);
                  v505[5] = 0LL;
                }
                v535 = GetProcessHeap();
                HeapFree(v535, 0, v505);
                v511 = 0LL;
              }
              else
              {
                v511 = (unsigned int *)v505;
              }
              v662 = v511;
LABEL_708:
              v389 = v507 | 0x10000000;
              v347 = (unsigned int *)v667;
              v466 = (void *)dwBytes;
              v14 = (void *)v664;
              v496 = v677;
              v21 = v668;
              v672 = v677;
              if ( v389 < 0 )
                goto LABEL_787;
              if ( v511 )
              {
                v536 = (void *)*((_QWORD *)v511 + 1);
                v685 = (SIZE_T)v536;
                if ( v536 )
                {
                  if ( *v511 )
                  {
                    Src = (void *)(*v511 - 8LL);
                    v537 = (char)Src;
                    v682 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Src, (unsigned __int64)v667);
                    if ( !v682 )
                    {
                      v466 = (void *)dwBytes;
                      v21 = v668;
                      v672 = v677;
LABEL_740:
                      v389 = -805306367;
                      v670 = 0LL;
                      goto LABEL_787;
                    }
                    v670 = v536;
                    v538 = 0;
                    LOBYTE(lpMem) = 0;
                    v666 = (void *)0x7F1137FAB69605ELL;
                    v688 = v537 & 7;
                    v539 = (_BYTE *)v682;
                    Size = v682;
                    if ( (v537 & 7) != 0 )
                    {
                      LODWORD(v714) = 0;
                      v540 = (SIZE_T)v347;
                      v541 = 0;
                      v542 = dwBytes;
                      v543 = 0;
                      v544 = v668;
                      v545 = (unsigned __int8 *)v670;
                      v672 = v677;
                      v546 = v688;
                      do
                      {
                        v466 = (void *)v542;
                        v669 = v540;
                        v547 = *v545;
                        v347 = (unsigned int *)v540;
                        v548 = v691;
                        ++v545;
                        v668 = v544;
                        v21 = v544;
                        dwBytes = v664;
                        v14 = (void *)v664;
                        v667 = v466;
                        if ( (unsigned int)v543 >= 4 )
                        {
                          LODWORD(v714) = (v547 << v691) | (unsigned int)v714;
                        }
                        else
                        {
                          v548 = v691;
                          v541 |= v547 << (v691 - 32);
                        }
                        ++v543;
                        v691 = v548 - 8;
                        v540 = (SIZE_T)v347;
                        v542 = (SIZE_T)v466;
                      }
                      while ( v543 < (int)v688 );
                      v549 = v541 ^ 0x92F65A5;
                      v673 = v541;
                      v0 = v687;
                      v550 = (unsigned int)v714 ^ 0x699A899C;
                      v538 = 0;
                      v670 = v545;
                      v551 = v549;
                      v539 = (_BYTE *)Size;
                      v552 = (unsigned int)v714 ^ 0x699A899C;
                      v553 = 0;
                      LODWORD(v713) = v549;
                      do
                      {
                        v688 = (SIZE_T)(v539 + 1);
                        if ( v553 >= 4 )
                        {
                          v552 = __ROR4__(v552, 24);
                          v554 = v552;
                        }
                        else
                        {
                          v551 = __ROR4__(v551, 24);
                          v554 = v551;
                        }
                        *v539 = v554;
                        ++v553;
                        v539 = (_BYTE *)v688;
                      }
                      while ( v553 < (int)v546 );
                      v555 = v713;
                      v556 = (char *)v670;
                      if ( v546 <= 4 )
                      {
                        v557 = 0;
                        if ( v546 >= 4 )
                        {
LABEL_732:
                          v558 = (char *)Src;
                          v688 = (unsigned __int64)Src >> 3;
                          if ( (unsigned __int64)Src >> 3 )
                          {
                            v559 = HIDWORD(v666);
                            v560 = v539 + 7;
                            v561 = WORD1(v666);
                            v562 = (unsigned __int8 *)(v556 + 2);
                            v563 = v673;
                            v564 = WORD2(v666);
                            LODWORD(v713) = 24670;
                            v565 = v688;
                            LODWORD(v677) = WORD2(v666);
                            do
                            {
                              v566 = *(v562 - 1) | (*(v562 - 2) << 8);
                              v567 = v562[2] << 8;
                              v568 = *v562;
                              v562 += 8;
                              v569 = *(v562 - 7) | ((v568 | (v566 << 8)) << 8);
                              v570 = v569 ^ v555;
                              v571 = *(v562 - 3) | ((*(v562 - 4) | ((*(v562 - 5) | v567) << 8)) << 8);
                              v572 = v570 ^ v571 ^ v559 ^ v557 ^ 0xAB69605E;
                              v573 = v570 ^ (__ROR4__(v572, 22) + v564 * __ROR4__(v572 + 1419157410, 27));
                              v574 = v572 ^ (v561 * __ROR4__(v573 + v559, 9) - __ROR4__(v573, 30));
                              v575 = v573 ^ (v713 * (v574 - v564) - (v574 >> 13));
                              v576 = v574 ^ (HIWORD(v666) * __ROR4__(v575 ^ WORD1(v666), 26) - __ROR4__(v575, 30));
                              v577 = v575 ^ (v559 - (v576 ^ 0xAB69605E));
                              v578 = v576 ^ (WORD1(v666) * (v564 ^ v577)) ^ __ROR4__(v577, 6);
                              v579 = v577 ^ (__ROR4__(v578, 30) + v713 * __ROR4__(v578 + v559, 15));
                              v580 = v578 ^ (HIWORD(v666) * __ROR4__(v579 + 1419157410, 14) - __ROR4__(v579, 24));
                              v581 = v579 ^ __ROR4__(v580, 10) ^ ((_DWORD)v677 * __ROR4__(v580 ^ 0xAB69605E, 12));
                              v582 = v580 ^ (v581 >> 10) ^ (WORD1(v666) * (v581 ^ HIWORD(v666)));
                              v564 = (int)v677;
                              v583 = v581 ^ (HIWORD(v666) * (v713 + __ROR4__(~v582, 5)));
                              v584 = v582 ^ (v583 - HIWORD(v666)) ^ 0xAB69605E;
                              v585 = v583 ^ ((v584 >> 2) + (_DWORD)v677 * __ROR4__(HIWORD(v666) ^ v584, 30));
                              v586 = v584 ^ (__ROR4__(v585, 25) + WORD1(v666) * __ROR4__(v585 - v559, 6));
                              v587 = v585 ^ (v713 * ((unsigned int)v677 ^ v586) + __ROR4__(v586, 9));
                              v588 = v586 ^ (__ROR4__(v587, 25) + HIWORD(v666) * __ROR4__(WORD1(v666) ^ v587, 27));
                              v589 = v587 ^ v588 ^ v559 ^ 0xAB69605E;
                              v590 = v588 ^ ((_DWORD)v677 * (__ROR4__(v589, 3) - WORD1(v666)));
                              v591 = v589 ^ (v713 * __ROR4__(v590 - v559, 1) - __ROR4__(v590, 6));
                              v592 = v590 ^ (__ROR4__(v591, 18) + HIWORD(v666) * __ROR4__(v591 - 1419157410, 29));
                              v593 = v591 ^ ((_DWORD)v677 * __ROR4__(v592 - 1419157410, 17) - __ROR4__(v592, 14));
                              v594 = v592 ^ (v593 >> 3) ^ (WORD1(v666) * (v713 ^ v593));
                              v561 = WORD1(v666);
                              v595 = v563 ^ __ROR4__(v594, 30) ^ (v713 * __ROR4__(v594 ^ v559, 28));
                              v563 = v569;
                              v555 = v593 ^ v595;
                              v596 = (int)v714;
                              *(v560 - 4) = v555;
                              v557 = v594 ^ v596;
                              *v560 = v557;
                              *(v560 - 5) = __ROR4__(v555, 8);
                              v560 += 8;
                              LODWORD(v714) = v571;
                              *(v560 - 9) = __ROR4__(v557, 8);
                              *(v560 - 14) = __ROR4__(v555, 16);
                              *(v560 - 10) = __ROR4__(v557, 16);
                              *(v560 - 15) = __ROR4__(v555, 24);
                              *(v560 - 11) = __ROR4__(v557, 24);
                              --v565;
                            }
                            while ( v565 );
                            v538 = (unsigned __int8)lpMem;
                            v0 = v687;
                            v21 = v668;
                            v14 = (void *)dwBytes;
                            v347 = (unsigned int *)v669;
                            v466 = v667;
                            v558 = (char *)Src;
                          }
                          v597 = (void *)v682;
                          v598 = 0LL;
                          if ( v558 )
                          {
                            do
                            {
                              v538 ^= *(_BYTE *)(v598 + v682);
                              ++v598;
                            }
                            while ( v598 < (unsigned __int64)v558 );
                          }
                          v599 = v675;
                          v687 = v675;
                          v600 = v662;
                          v714 = v662;
                          if ( v538 != *(_QWORD *)&v558[v685] )
                          {
                            DirectUI::HFree((DirectUI *)v682, v662);
                            goto LABEL_740;
                          }
                          v601 = v466;
                          v669 = v682;
                          LODWORD(lpMem) = 0;
                          if ( (unsigned int)v558 < 4 )
                            goto LABEL_742;
                          v660 = *(_DWORD *)v682;
                          v602 = RtlULongLongAdd(v682, 4LL, (__int64 *)&v669);
                          v466 = v603;
                          v675 = v687;
                          v670 = v604;
                          v662 = v714;
                          if ( v602 < 0 )
                            goto LABEL_783;
                          v605 = RtlUIntAdd(0, 4, (int *)&lpMem);
                          v600 = v714;
                          v602 = v605;
                          v662 = v714;
                          v670 = v597;
                          v675 = v687;
                          if ( v605 < 0 )
                            goto LABEL_783;
                          if ( (unsigned int)((_DWORD)Src - (_DWORD)lpMem) < 4 )
                          {
                            v675 = v687;
LABEL_781:
                            v662 = v600;
                            v670 = v597;
LABEL_782:
                            v602 = -1073741762;
                            goto LABEL_783;
                          }
                          LODWORD(v713) = *(_DWORD *)v669;
                          v602 = RtlULongLongAdd(v669, 4LL, (__int64 *)&v669);
                          v675 = v687;
                          v670 = v606;
                          v662 = v714;
                          if ( v602 < 0 )
                            goto LABEL_783;
                          v607 = RtlUIntAdd((unsigned int)lpMem, 4, (int *)&lpMem);
                          v600 = v714;
                          v602 = v607;
                          v599 = v687;
                          v662 = v714;
                          v670 = v597;
                          v675 = v687;
                          if ( v607 < 0 )
                            goto LABEL_783;
                          if ( (int)Src - (int)lpMem < (unsigned int)v713 )
                          {
LABEL_742:
                            v675 = v599;
                          }
                          else
                          {
                            v602 = RtlUIntAdd((unsigned int)lpMem, v713, (int *)&lpMem);
                            v466 = v601;
                            v675 = v687;
                            v670 = v597;
                            v662 = v714;
                            if ( v602 < 0 )
                              goto LABEL_783;
                            Size = (unsigned int)v713;
                            if ( (unsigned __int64)v597 + (unsigned int)Src >= (unsigned int)v713 + v669
                              && (unsigned __int64)v597 + (unsigned int)Src - v669 - (unsigned int)v713 < 8 )
                            {
                              v685 = 0LL;
                              v602 = 0;
                              v682 = 0LL;
                              v466 = v601;
                              Src = 0LL;
                              v667 = 0LL;
                              LODWORD(lpMem) = 0;
                              v662 = v714;
                              v670 = v597;
                              v675 = v687;
                              if ( v669 )
                              {
                                v688 = v669;
                                v602 = RtlULongLongAdd(v669, Size, (__int64 *)&v682);
                                v670 = v608;
                                v662 = v714;
                                v675 = v687;
                                if ( v602 < 0 )
                                {
                                  v619 = 0;
                                }
                                else
                                {
                                  v609 = v682;
                                  v670 = v608;
                                  v610 = 0;
                                  v611 = (LPVOID)v688;
                                  v662 = v714;
                                  v675 = v687;
                                  while ( 1 )
                                  {
                                    if ( (unsigned __int64)v611 >= v609 )
                                    {
                                      if ( v611 == (LPVOID)v609 )
                                        goto LABEL_766;
LABEL_764:
                                      v602 = -1073741811;
                                      goto LABEL_783;
                                    }
                                    v602 = RtlULongLongAdd((unsigned __int64)v611, 4LL, (__int64 *)&Src);
                                    if ( v602 < 0 )
                                      break;
                                    if ( (unsigned __int64)Src > v613 )
                                      goto LABEL_764;
                                    v614 = *v612;
                                    LODWORD(v714) = v610;
                                    v602 = RtlUIntAdd(4u, v614, (int *)&v714);
                                    if ( v602 < 0 )
                                      goto LABEL_783;
                                    v602 = RtlULongLongAdd(v615, (unsigned int)v714, (__int64 *)&v667);
                                    if ( v602 < 0 )
                                      break;
                                    v611 = v667;
                                    if ( (unsigned __int64)v667 > v609 )
                                      goto LABEL_764;
                                    LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                  }
                                  v619 = v610;
                                }
LABEL_776:
                                if ( v602 < 0 || v660 == v619 )
                                  goto LABEL_783;
                                goto LABEL_782;
                              }
                              v610 = 0;
LABEL_766:
                              if ( (_DWORD)v713 == v610 )
                              {
                                v617 = Size;
                                v618 = (void *)v685;
                                goto LABEL_771;
                              }
                              v616 = GetProcessHeap();
                              v617 = Size;
                              v685 = (SIZE_T)HeapAlloc(v616, 8u, Size);
                              v618 = (void *)v685;
                              if ( v685 )
                              {
                                v602 = 0;
LABEL_771:
                                if ( v669 )
                                  memcpy_0(v618, (const void *)v669, v617);
                                v665 = (void *)v685;
                                v619 = (int)lpMem;
                                v681 = (int)lpMem;
                                goto LABEL_776;
                              }
                              v665 = 0LL;
                              v602 = -1073741801;
                              v681 = 0;
LABEL_783:
                              v389 = v602 | 0x10000000;
                              goto LABEL_787;
                            }
                            v600 = v714;
                            v675 = v687;
                          }
                          v466 = v601;
                          goto LABEL_781;
                        }
                        v555 = (unsigned int)v713 >> (8 * (4 - v546)) << (8 * (4 - v546));
                      }
                      else
                      {
                        v557 = v550 >> (8 * (8 - v546)) << (8 * (8 - v546));
                      }
                    }
                    else
                    {
                      v466 = (void *)dwBytes;
                      v557 = 0;
                      LODWORD(v713) = 0;
                      v555 = 0;
                      v669 = (SIZE_T)v347;
                      v673 = 0;
                      v21 = v668;
                      v672 = v677;
                      v667 = (LPVOID)dwBytes;
                      dwBytes = v664;
                    }
                    v556 = (char *)v670;
                    goto LABEL_732;
                  }
                }
              }
              v389 = -805306355;
              v21 = v668;
LABEL_644:
              v672 = v496;
              goto LABEL_787;
            }
          }
          else
          {
            v495 = GetLastError();
            v389 = v495;
            if ( v495 > 0 )
              v389 = (unsigned __int16)v495 | 0x80070000;
            LODWORD(lpMem) = v492;
            if ( v389 >= 0 )
            {
              v389 = -2147467259;
              LODWORD(lpMem) = v492;
            }
          }
          if ( v389 == -805306333 )
          {
            v347 = (unsigned int *)v667;
            v389 = -2147024774;
            v466 = (void *)dwBytes;
            v496 = v677;
            goto LABEL_644;
          }
          v503 = (unsigned int *)v667;
          v500 = v14;
          v504 = dwBytes;
          v347 = (unsigned int *)v667;
          v501 = v677;
          v466 = (void *)dwBytes;
          v672 = v677;
          v502 = v21;
          if ( v389 < 0 )
            goto LABEL_787;
          v499 = (unsigned int)lpMem;
          goto LABEL_650;
        }
      }
      v389 = -1073741811;
    }
    v466 = (void *)v713;
    goto LABEL_787;
  }
LABEL_836:
  v703 = v0;
  if ( v696 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v703);
    v2 = v704;
    v656 = *Ptr;
    goto LABEL_848;
  }
  v2 = -1073418210;
LABEL_847:
  LOBYTE(v656) = v693;
LABEL_848:
  if ( v0 )
    LocalFree(v0);
  return v2 >= 0 && (v656 & 2) != 0;
}
