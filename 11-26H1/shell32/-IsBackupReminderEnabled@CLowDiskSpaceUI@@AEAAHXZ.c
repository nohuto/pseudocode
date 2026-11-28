/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x18028938C
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180154B48 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  int v1; // edi
  int v2; // ebx
  HLOCAL v3; // rax
  _QWORD *v4; // r12
  _DWORD *v5; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r13
  int v9; // r14d
  HANDLE v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  size_t v19; // rdx
  int v20; // r10d
  int v21; // eax
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r10d
  unsigned int v26; // esi
  HANDLE v27; // rax
  _DWORD *v28; // r15
  _DWORD *v29; // rax
  unsigned int v30; // r15d
  int *v31; // r11
  unsigned int v32; // r10d
  unsigned int i; // esi
  int v34; // edx
  unsigned __int64 v35; // r11
  _DWORD *v36; // r11
  _OWORD *v37; // rax
  int *v38; // r10
  unsigned int v39; // r11d
  unsigned int j; // esi
  int v41; // edx
  unsigned __int64 v42; // r10
  _DWORD *v43; // r10
  _QWORD *v44; // rax
  int *v45; // r10
  unsigned int v46; // r11d
  size_t v47; // rdx
  unsigned int k; // esi
  int v49; // edx
  unsigned __int64 v50; // r10
  _DWORD *v51; // r10
  SIZE_T *v52; // rax
  SIZE_T v53; // rcx
  unsigned int v54; // r11d
  __int64 v55; // rsi
  int *v56; // r10
  int v57; // eax
  int v58; // edx
  unsigned __int64 v59; // r10
  _DWORD *v60; // r10
  void *v61; // rcx
  int *v62; // r10
  unsigned int m; // esi
  int v64; // edx
  unsigned __int64 v65; // r10
  _DWORD *v66; // r10
  _DWORD *v67; // rax
  int *v68; // r10
  unsigned int v69; // r11d
  unsigned int kk; // esi
  int v71; // edx
  unsigned __int64 v72; // r10
  _DWORD *v73; // r10
  _DWORD *v74; // rax
  unsigned int v75; // ecx
  unsigned int v76; // r10d
  int v77; // r15d
  unsigned __int8 *v78; // r12
  unsigned int v79; // esi
  int v80; // r14d
  unsigned int v81; // eax
  unsigned int v82; // esi
  HANDLE v83; // rax
  _DWORD *v84; // rsi
  __int64 v85; // rdx
  size_t v86; // rcx
  HANDLE v87; // rax
  int *v88; // r15
  char *v89; // r11
  unsigned __int8 v90; // al
  unsigned __int64 v91; // rcx
  unsigned __int8 *v92; // r10
  int v93; // edx
  int v94; // r14d
  unsigned int v95; // r9d
  int v96; // r8d
  int v97; // ecx
  unsigned int v98; // r14d
  unsigned int v99; // r9d
  unsigned int v100; // ecx
  int v101; // r8d
  _BYTE *v102; // rdi
  char v103; // bl
  int v104; // r9d
  _BYTE *v105; // rdi
  unsigned __int64 v106; // r13
  int v107; // r15d
  int v108; // r12d
  int v109; // r8d
  unsigned int v110; // eax
  int v111; // esi
  int v112; // r11d
  int v113; // edx
  int v114; // r9d
  int v115; // r10d
  int v116; // r9d
  int v117; // r10d
  int v118; // r8d
  int v119; // r9d
  unsigned int v120; // edx
  int v121; // r8d
  int v122; // ecx
  int v123; // edx
  int v124; // r8d
  int v125; // r9d
  int v126; // edx
  unsigned int v127; // r8d
  unsigned int v128; // r9d
  int v129; // edx
  int v130; // r8d
  int v131; // r9d
  int v132; // edx
  int v133; // r8d
  int v134; // r10d
  int v135; // edx
  int v136; // r9d
  unsigned int v137; // r8d
  int v138; // r14d
  int v139; // edx
  int v140; // r9d
  HANDLE v141; // rax
  _DWORD *v142; // rax
  SIZE_T v143; // rsi
  int v144; // r14d
  SIZE_T *v145; // rsi
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  HANDLE v150; // rax
  int v151; // edx
  int v152; // r14d
  unsigned int v153; // esi
  HANDLE v154; // rax
  SIZE_T v155; // rcx
  unsigned int v156; // r14d
  HANDLE v157; // rax
  void *v158; // rax
  HANDLE v159; // rax
  _OWORD *v160; // rax
  HANDLE v161; // rax
  _QWORD *v162; // rax
  _QWORD *v163; // rsi
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  int v168; // eax
  size_t v169; // rcx
  size_t v170; // rcx
  HANDLE v171; // rax
  int v172; // eax
  unsigned __int64 v173; // rax
  __int64 v174; // r10
  _DWORD *v175; // rcx
  int v176; // esi
  unsigned int *v177; // rcx
  SIZE_T v178; // r11
  unsigned int v179; // eax
  unsigned int v180; // esi
  HANDLE v181; // rax
  __int64 v182; // rsi
  unsigned int ii; // esi
  unsigned int *v184; // r11
  int *v185; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v188; // eax
  unsigned int v189; // r11d
  unsigned int *v190; // r10
  int v191; // edx
  int v192; // r14d
  unsigned int *v193; // rcx
  int v194; // r11d
  SIZE_T v195; // rcx
  int v196; // edx
  int v197; // r11d
  int v198; // edx
  int v199; // r11d
  int v200; // r11d
  int v201; // edx
  int v202; // r11d
  int v203; // edx
  int v204; // r11d
  HANDLE v205; // rax
  unsigned int *v206; // rax
  unsigned int *v207; // r14
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  void *v211; // rax
  size_t v212; // rax
  HANDLE v213; // rax
  void *v214; // rax
  SIZE_T v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  unsigned __int64 v220; // r14
  DirectUI *v221; // r9
  unsigned __int8 *v222; // r11
  unsigned __int8 v223; // al
  unsigned __int64 v224; // rdx
  int v225; // r10d
  int v226; // ebx
  int v227; // r8d
  unsigned int v228; // ecx
  unsigned int v229; // r10d
  unsigned int v230; // r8d
  int v231; // ecx
  unsigned int v232; // r11d
  _BYTE *v233; // rbx
  char v234; // di
  int v235; // r10d
  int v236; // r12d
  unsigned __int64 v237; // r13
  _BYTE *v238; // rbx
  int v239; // r15d
  int v240; // eax
  int v241; // r14d
  int v242; // edx
  int v243; // esi
  unsigned int v244; // r8d
  int v245; // r9d
  unsigned int v246; // edx
  int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  int v250; // r8d
  int v251; // r10d
  int v252; // r11d
  unsigned int v253; // r9d
  int v254; // r8d
  unsigned int v255; // r9d
  int v256; // r10d
  int v257; // r11d
  int v258; // edx
  int v259; // r8d
  unsigned int v260; // r9d
  int v261; // edx
  int v262; // r10d
  int v263; // r8d
  int v264; // r10d
  int v265; // ecx
  int v266; // r8d
  unsigned __int64 jj; // rcx
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  void *v273; // rsi
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  void *v279; // r15
  HANDLE v280; // rax
  void *v281; // r15
  HANDLE v282; // rax
  void *v283; // r15
  HANDLE v284; // rax
  HANDLE v285; // rax
  void *v286; // rsi
  HANDLE v287; // rax
  int v288; // r14d
  int v289; // edx
  __int64 v290; // r10
  void *v291; // r11
  unsigned int v292; // edx
  int v293; // edx
  void *v294; // rdx
  void *v295; // rcx
  SIZE_T v296; // rcx
  void *v297; // r11
  __int64 v298; // r10
  size_t v299; // r11
  SIZE_T v300; // r10
  int *v301; // r10
  unsigned __int64 v302; // r11
  int v303; // edx
  unsigned __int64 v304; // r10
  void *v305; // rax
  HANDLE v306; // rax
  LPVOID v307; // rsi
  int v308; // eax
  int v309; // edx
  SIZE_T v310; // rcx
  int v311; // r10d
  int *v312; // r14
  int v313; // r12d
  int n; // r10d
  unsigned int v315; // r11d
  int v316; // r10d
  int v317; // r10d
  SIZE_T *v318; // rdx
  unsigned int v319; // r10d
  SIZE_T v320; // rcx
  unsigned int v321; // r11d
  int v322; // r10d
  int v323; // r10d
  int *v324; // rdx
  int v325; // r15d
  SIZE_T v326; // rcx
  int v327; // eax
  __int64 v328; // rdx
  unsigned int v329; // r11d
  unsigned int v330; // r10d
  const void *v331; // r12
  LPVOID v332; // rcx
  unsigned int v333; // r10d
  unsigned int *v334; // rcx
  int v335; // r10d
  int v336; // r10d
  _DWORD *v337; // rdx
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  unsigned int *v340; // rcx
  size_t v341; // r11
  int v342; // r10d
  int v343; // r10d
  int *v344; // rcx
  void *v345; // r15
  HANDLE v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  HANDLE v349; // rax
  void *v350; // r15
  void *v351; // r13
  HANDLE v352; // rax
  _OWORD *v353; // rax
  _OWORD *v354; // r12
  void *v355; // rsi
  HANDLE v356; // rax
  _QWORD *v357; // rax
  _QWORD *v358; // r13
  unsigned int v359; // r10d
  int v360; // eax
  unsigned int v361; // r10d
  int v362; // r11d
  int v363; // eax
  unsigned int v364; // r10d
  int v365; // r11d
  int v366; // eax
  int v367; // r11d
  unsigned int v368; // esi
  HANDLE v369; // rax
  void *v370; // rax
  void *v371; // rbx
  HANDLE v372; // rax
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  _DWORD *v376; // r10
  _DWORD *v377; // rax
  int *v378; // r11
  unsigned int v379; // r10d
  unsigned int mm; // eax
  int v381; // edx
  unsigned __int64 v382; // r11
  _DWORD *v383; // r11
  _OWORD *v384; // rax
  int *v385; // r10
  unsigned int v386; // r11d
  unsigned int nn; // eax
  int v388; // edx
  unsigned __int64 v389; // r10
  _DWORD *v390; // r10
  _QWORD *v391; // rax
  int *v392; // r10
  unsigned int v393; // r11d
  unsigned int i1; // eax
  int v395; // edx
  unsigned __int64 v396; // r10
  _DWORD *v397; // r10
  SIZE_T *v398; // rax
  SIZE_T v399; // rcx
  unsigned int v400; // ecx
  unsigned int v401; // r10d
  int v402; // r15d
  unsigned __int8 *v403; // rsi
  int v404; // ecx
  unsigned int v405; // r10d
  unsigned int v406; // eax
  unsigned int v407; // esi
  HANDLE v408; // rax
  _DWORD *v409; // rax
  __int64 v410; // rdx
  SIZE_T v411; // rcx
  __int64 v412; // r10
  HANDLE v413; // rax
  unsigned int *v414; // r13
  unsigned int *v415; // r15
  int v416; // ecx
  unsigned __int8 v417; // al
  unsigned __int64 v418; // rdx
  unsigned __int8 *v419; // r10
  int v420; // edx
  int v421; // r11d
  unsigned int v422; // r9d
  int v423; // r8d
  unsigned int v424; // ecx
  unsigned int v425; // r8d
  unsigned int v426; // r9d
  unsigned int v427; // ecx
  int v428; // r11d
  _BYTE *v429; // rdi
  char v430; // bl
  int v431; // r9d
  char *v432; // rdx
  _BYTE *v433; // rdi
  SIZE_T v434; // r12
  int v435; // r15d
  int v436; // r13d
  int v437; // r14d
  int v438; // esi
  int v439; // r11d
  int v440; // r8d
  int v441; // r10d
  int v442; // r8d
  int v443; // r10d
  int v444; // r9d
  int v445; // r8d
  int v446; // r10d
  unsigned int v447; // edx
  int v448; // r9d
  int v449; // ecx
  int v450; // edx
  int v451; // r8d
  unsigned int v452; // r9d
  int v453; // edx
  unsigned int v454; // r8d
  unsigned int v455; // r9d
  int v456; // edx
  int v457; // r8d
  int v458; // r9d
  int v459; // edx
  int v460; // r8d
  int v461; // r9d
  int v462; // edx
  int v463; // r8d
  unsigned int v464; // r9d
  int v465; // edx
  unsigned int v466; // r9d
  HANDLE v467; // rax
  LPVOID v468; // rbx
  LPVOID *v469; // rbx
  HANDLE v470; // rax
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  int v475; // eax
  int v476; // edx
  int v477; // ebx
  int v478; // r10d
  int v479; // r10d
  unsigned int v480; // ebx
  HANDLE v481; // rax
  void *v482; // rcx
  int v483; // edi
  HANDLE v484; // rax
  void *v485; // rax
  HANDLE v486; // rax
  _OWORD *v487; // rax
  HANDLE v488; // rax
  _QWORD *v489; // rax
  void *v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  SIZE_T v495; // rax
  void *v496; // rcx
  void *v497; // rcx
  int v498; // eax
  HANDLE v499; // rax
  int v500; // ebx
  int v501; // eax
  unsigned __int64 v502; // rax
  HANDLE v503; // rax
  void *v504; // rbx
  HANDLE v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  void *v508; // rbx
  HANDLE v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  _QWORD *v513; // rbx
  void *v514; // rsi
  HANDLE v515; // rax
  void *v516; // rsi
  HANDLE v517; // rax
  void *v518; // rsi
  HANDLE v519; // rax
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  __int64 v523; // rdx
  unsigned int v524; // r10d
  int *v525; // rcx
  void *v526; // r10
  int v527; // r11d
  int *v528; // rcx
  int v529; // eax
  unsigned int v530; // ebx
  HANDLE v531; // rax
  int v532; // ebx
  __int64 v533; // r11
  unsigned int v534; // r10d
  int v535; // ebx
  SIZE_T v536; // rcx
  unsigned int i2; // r10d
  unsigned int v538; // r11d
  int v539; // r10d
  unsigned int v540; // r11d
  int v541; // r11d
  int v542; // r11d
  int v543; // r10d
  int v544; // eax
  bool v545; // sf
  FARPROC v546; // rax
  unsigned int v547; // r10d
  int v548; // eax
  int v549; // edx
  unsigned int *v550; // rcx
  int v551; // r10d
  SIZE_T v552; // rbx
  int v553; // edx
  int v554; // r10d
  int v555; // edx
  int v556; // r10d
  SIZE_T v557; // r11
  int v558; // edx
  int v559; // r10d
  int v560; // edx
  int v561; // r10d
  unsigned int v562; // r11d
  int v563; // r10d
  int v564; // r11d
  HANDLE v565; // rax
  _DWORD *v566; // rax
  unsigned int *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rcx
  HANDLE v570; // rax
  void *v571; // rcx
  SIZE_T v572; // rcx
  HANDLE v573; // rax
  void *v574; // rcx
  void *v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  DirectUI *v580; // r11
  SIZE_T v581; // r10
  unsigned __int8 v582; // al
  unsigned __int8 *v583; // r8
  SIZE_T v584; // rdx
  int v585; // ecx
  int v586; // edi
  int v587; // r10d
  int v588; // r9d
  char v589; // r12
  _BYTE *v590; // rcx
  unsigned int v591; // r8d
  unsigned int v592; // r9d
  int v593; // ebx
  int v594; // edi
  int v595; // r12d
  char v596; // al
  int v597; // r9d
  int v598; // r14d
  SIZE_T v599; // r15
  int v600; // r10d
  unsigned __int8 *v601; // r12
  int v602; // r13d
  int v603; // r11d
  _BYTE *v604; // rax
  int v605; // ecx
  int v606; // esi
  int v607; // ebx
  int v608; // esi
  int v609; // edx
  int v610; // ebx
  unsigned int v611; // r8d
  int v612; // r9d
  unsigned int v613; // edx
  int v614; // r8d
  int v615; // r9d
  unsigned int v616; // edx
  int v617; // r8d
  int v618; // r10d
  int v619; // r11d
  unsigned int v620; // r9d
  int v621; // r8d
  unsigned int v622; // r9d
  int v623; // r10d
  int v624; // r11d
  int v625; // edx
  int v626; // r8d
  unsigned int v627; // r9d
  int v628; // edx
  int v629; // r10d
  int v630; // r8d
  int v631; // ecx
  unsigned int v632; // edi
  SIZE_T i3; // rcx
  int v634; // eax
  int v635; // edx
  void *v636; // r10
  _DWORD *v637; // r11
  __int64 v638; // rdx
  int v639; // edx
  SIZE_T v640; // rdx
  __int64 v641; // r8
  int *v642; // rdi
  void *v643; // r11
  void *v644; // r10
  SIZE_T v645; // r11
  __int64 v646; // r10
  unsigned int v647; // r10d
  unsigned __int64 v648; // r11
  int v649; // edx
  void *v650; // rbx
  HANDLE v651; // rax
  int v652; // ecx
  SIZE_T v653; // rcx
  int v654; // r10d
  unsigned int v655; // r11d
  int v656; // r10d
  int v657; // ecx
  __int128 v659; // [rsp+30h] [rbp-D0h]
  _DWORD *v660; // [rsp+30h] [rbp-D0h]
  void *v661; // [rsp+38h] [rbp-C8h]
  void *v662; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v663; // [rsp+48h] [rbp-B8h]
  int v664; // [rsp+50h] [rbp-B0h]
  void *v665; // [rsp+58h] [rbp-A8h]
  SIZE_T v666; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v667; // [rsp+68h] [rbp-98h]
  void *v668; // [rsp+70h] [rbp-90h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v670; // [rsp+88h] [rbp-78h]
  SIZE_T v671; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v672; // [rsp+98h] [rbp-68h]
  int v673; // [rsp+A0h] [rbp-60h]
  unsigned int v674; // [rsp+A4h] [rbp-5Ch]
  SIZE_T Size; // [rsp+A8h] [rbp-58h]
  _DWORD *v676; // [rsp+B0h] [rbp-50h] BYREF
  size_t v677[2]; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp-38h] BYREF
  int v679; // [rsp+D0h] [rbp-30h]
  SIZE_T v680; // [rsp+D8h] [rbp-28h] BYREF
  void *v681; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v682; // [rsp+E8h] [rbp-18h] BYREF
  int v683; // [rsp+ECh] [rbp-14h]
  int v684; // [rsp+F0h] [rbp-10h]
  unsigned int v685; // [rsp+F4h] [rbp-Ch] BYREF
  DirectUI *v686; // [rsp+F8h] [rbp-8h]
  __int128 v687; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *v688; // [rsp+110h] [rbp+10h]
  int v689; // [rsp+118h] [rbp+18h]
  SIZE_T v690; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v691; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v692; // [rsp+12Ch] [rbp+2Ch] BYREF
  _OWORD *v693; // [rsp+130h] [rbp+30h]
  int v694; // [rsp+138h] [rbp+38h]
  int v695; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v696; // [rsp+140h] [rbp+40h] BYREF
  int *v697; // [rsp+148h] [rbp+48h] BYREF
  HMODULE phModule; // [rsp+150h] [rbp+50h] BYREF
  HMODULE hModule; // [rsp+158h] [rbp+58h] BYREF
  void *v700; // [rsp+160h] [rbp+60h]
  __int128 v701; // [rsp+168h] [rbp+68h] BYREF
  __int128 v702; // [rsp+178h] [rbp+78h]
  __int128 v703; // [rsp+188h] [rbp+88h] BYREF
  __int128 v704; // [rsp+198h] [rbp+98h]
  unsigned __int64 v705; // [rsp+1B0h] [rbp+B0h]
  SIZE_T dwBytes; // [rsp+230h] [rbp+130h] BYREF
  size_t pcchLength; // [rsp+238h] [rbp+138h] BYREF
  LPVOID v708; // [rsp+240h] [rbp+140h] BYREF
  LPVOID v709; // [rsp+248h] [rbp+148h] BYREF

  dwBytes = (SIZE_T)this;
  v1 = 0;
  v2 = 0;
  v694 = 0;
  LODWORD(v688) = 0;
  v690 = 0LL;
  v697 = 0LL;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v690, v3);
  v700 = (void *)v690;
  if ( !v690 )
  {
    v9 = -2147024882;
    goto LABEL_854;
  }
  v4 = 0LL;
  v684 = 0;
  v5 = 0LL;
  v689 = 0;
  v668 = 0LL;
  *(_OWORD *)Src = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v683 = -1;
  v681 = v7;
  v8 = v7;
  if ( v7 )
  {
    *v7 = xmmword_180724110;
    v7[1] = xmmword_180724120;
    v7[2] = xmmword_180724130;
    v7[3] = xmmword_180724140;
    v7[4] = xmmword_180724150;
    v7[5] = xmmword_180724160;
    v7[6] = xmmword_180724170;
    v7[7] = xmmword_180724180;
    v7[8] = xmmword_180724190;
    v7[9] = xmmword_1807241A0;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    if ( v11 )
    {
      v4 = v11;
      *v11 = qword_180724108;
      v672 = v11;
      v680 = __rdtsc();
      LODWORD(dwBytes) = 0;
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v12 = RtlUIntAdd(0, (int)v708, (int *)&dwBytes);
      v9 = v12 | 0x10000000;
      LODWORD(pcchLength) = v12 | 0x10000000;
      if ( v12 < 0 )
        goto LABEL_483;
      LODWORD(v708) = v13;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 160, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v14 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v15 | v14;
      LODWORD(pcchLength) = v15 | v14;
      if ( (v15 | v14) < 0 )
        goto LABEL_483;
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v16 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v17 | v16;
      LODWORD(pcchLength) = v17 | v16;
      if ( (v17 | v16) < 0 )
        goto LABEL_483;
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v18 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v20 | v18;
      LODWORD(pcchLength) = v20 | v18;
      if ( (v20 | v18) < 0 )
        goto LABEL_483;
      pcchLength = 0LL;
      if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v19, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_4;
      }
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v21 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v21 | 0x10000000;
      LODWORD(pcchLength) = v21 | 0x10000000;
      if ( v21 < 0 )
        goto LABEL_483;
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v22 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v23 | v22;
      LODWORD(pcchLength) = v23 | v22;
      if ( (v23 | v22) < 0 )
        goto LABEL_483;
      LODWORD(v708) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_483;
      v24 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
      v9 = v25 | v24;
      LODWORD(pcchLength) = v25 | v24;
      if ( (v25 | v24) < 0 )
        goto LABEL_483;
      HIDWORD(Src[0]) = dwBytes;
      v26 = dwBytes;
      v27 = GetProcessHeap();
      v28 = HeapAlloc(v27, 8u, v26);
      if ( !v28 )
      {
        v9 = -1073741801;
        LODWORD(pcchLength) = -1073741801;
LABEL_24:
        v5 = v668;
        goto LABEL_483;
      }
      Src[1] = v28;
      LODWORD(v709) = 0;
      LODWORD(v676) = 0;
      LODWORD(Src[0]) = 0;
      Size = 0LL;
      v708 = v28;
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v28, 4LL, (__int64 *)&v676);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
        goto LABEL_479;
      if ( v28 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_78;
      v29 = v676;
      *v28 = 4;
      v30 = 0;
      *v29 = 0;
      v31 = (int *)Src[1];
      v32 = LODWORD(Src[0]) + 1;
      LODWORD(v676) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        v708 = Src[1];
        for ( i = 0; i < v32; ++i )
        {
          v34 = *v31;
          LODWORD(dwBytes) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v34, (int *)&dwBytes);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          LODWORD(pcchLength) = RtlULongLongAdd(v35, (unsigned int)dwBytes, (__int64 *)&v708);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          v31 = (int *)v708;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v31, 4LL, (__int64 *)&v676);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        if ( v36 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_78;
        v37 = v676;
        *v36 = 160;
        *v37 = *v8;
        v37[1] = v8[1];
        v37[2] = v8[2];
        v37[3] = v8[3];
        v37[4] = v8[4];
        v37[5] = v8[5];
        v37[6] = v8[6];
        v37[7] = v8[7];
        v37[8] = v8[8];
        v37[9] = v8[9];
      }
      else
      {
        LODWORD(dwBytes) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 160, (int *)&dwBytes);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
      }
      v38 = (int *)Src[1];
      v39 = LODWORD(Src[0]) + 1;
      LODWORD(v676) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        v708 = Src[1];
        for ( j = 0; j < v39; ++j )
        {
          v41 = *v38;
          LODWORD(dwBytes) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v41, (int *)&dwBytes);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          LODWORD(pcchLength) = RtlULongLongAdd(v42, (unsigned int)dwBytes, (__int64 *)&v708);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          v38 = (int *)v708;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v38, 4LL, (__int64 *)&v676);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        if ( v43 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_78;
        v44 = v676;
        *v43 = 8;
        *v44 = *v4;
      }
      else
      {
        LODWORD(dwBytes) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&dwBytes);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
      }
      v45 = (int *)Src[1];
      v46 = LODWORD(Src[0]) + 1;
      LODWORD(v676) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        v708 = Src[1];
        for ( k = 0; k < v46; ++k )
        {
          v49 = *v45;
          LODWORD(dwBytes) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v49, (int *)&dwBytes);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          LODWORD(pcchLength) = RtlULongLongAdd(v50, (unsigned int)dwBytes, (__int64 *)&v708);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          v45 = (int *)v708;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v45, 4LL, (__int64 *)&v676);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        if ( v51 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_78;
        v52 = (SIZE_T *)v676;
        v53 = v680;
        *v51 = 8;
        *v52 = v53;
      }
      else
      {
        LODWORD(dwBytes) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&dwBytes);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
        LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_479;
      }
      dwBytes = 0LL;
      ++LODWORD(Src[0]);
      if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v47, &dwBytes) < 0 )
      {
        v9 = -1073741762;
LABEL_478:
        LODWORD(pcchLength) = v9;
        goto LABEL_479;
      }
      LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, (__int64 *)&dwBytes);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(v676) = 0;
        Size = 0LL;
        v55 = (unsigned int)(2 * dwBytes);
        if ( !(_DWORD)v55 )
        {
          v9 = -1073741811;
          goto LABEL_478;
        }
        v56 = (int *)Src[1];
        if ( Src[1] )
        {
          v708 = Src[1];
          while ( v30 < v54 )
          {
            v58 = *v56;
            LODWORD(dwBytes) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v58, (int *)&dwBytes);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_479;
            LODWORD(pcchLength) = RtlULongLongAdd(v59, (unsigned int)dwBytes, (__int64 *)&v708);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_80;
            v56 = (int *)v708;
            ++v30;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v676);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (char *)v60 + v55 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
              goto LABEL_78;
            v61 = v676;
            *v60 = v55;
            memcpy_0(v61, L"shell32-license-ShowBackupReminder", (unsigned int)v55);
            v54 = (unsigned int)Src[0];
            goto LABEL_70;
          }
        }
        else
        {
          LODWORD(dwBytes) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v55, (int *)&dwBytes);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_479;
          v57 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
          v54 = (unsigned int)Src[0];
          v9 = v57;
          LODWORD(pcchLength) = v57;
          if ( v57 >= 0 )
          {
LABEL_70:
            LODWORD(Src[0]) = ++v54;
LABEL_81:
            v62 = (int *)Src[1];
            LODWORD(v676) = 0;
            Size = 0LL;
            if ( Src[1] )
            {
              v708 = Src[1];
              for ( m = 0; m < v54; ++m )
              {
                v64 = *v62;
                LODWORD(dwBytes) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v64, (int *)&dwBytes);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_479;
                LODWORD(pcchLength) = RtlULongLongAdd(v65, (unsigned int)dwBytes, (__int64 *)&v708);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_479;
                v62 = (int *)v708;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v676);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              if ( v66 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                goto LABEL_78;
              v67 = v676;
              *v66 = 4;
              *v67 = 0;
            }
            else
            {
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
            }
            v68 = (int *)Src[1];
            v69 = LODWORD(Src[0]) + 1;
            LODWORD(v676) = 0;
            ++LODWORD(Src[0]);
            Size = 0LL;
            if ( !Src[1] )
            {
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
LABEL_105:
              ++LODWORD(Src[0]);
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(v708) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v75, 8, (int *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(v76, (int)v708, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(v708) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(v708) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(v708) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(v708) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              v77 = dwBytes;
              v78 = 0LL;
              v665 = 0LL;
              LODWORD(v708) = dwBytes;
              v671 = __rdtsc();
              v79 = 0;
              v685 = 8;
              v80 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v685);
              if ( v80 < 0 )
              {
                LODWORD(v708) = v77;
              }
              else
              {
                v81 = (v685 + 7) & 0xFFFFFFF8;
                if ( v81 < v685 )
                {
                  v9 = -805306219;
LABEL_121:
                  LODWORD(pcchLength) = v9;
LABEL_122:
                  v4 = v672;
                  goto LABEL_24;
                }
                v685 = (v685 + 7) & 0xFFFFFFF8;
                v82 = v81;
                v83 = GetProcessHeap();
                v84 = HeapAlloc(v83, 8u, v82);
                if ( !v84 )
                {
                  v9 = -805306345;
                  goto LABEL_121;
                }
                *v84 = Src[0];
                pcchLength = (size_t)v84;
                v80 = RtlULongLongAdd((unsigned __int64)v84, 4LL, (__int64 *)&pcchLength);
                if ( v80 < 0
                  || (v86 = pcchLength,
                      *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                      v80 = RtlULongLongAdd(v86, v85, (__int64 *)&pcchLength),
                      v80 < 0) )
                {
                  LODWORD(v708) = v77;
                  v87 = GetProcessHeap();
                  HeapFree(v87, 0, v84);
                  v79 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v84 + v685 - 8) = v671;
                  memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
                  v78 = (unsigned __int8 *)v84;
                  v665 = v84;
                  v79 = v685;
                }
              }
              v88 = 0LL;
              v679 = 0;
              v662 = 0LL;
              v9 = v80 | 0x10000000;
              v659 = 0uLL;
              LODWORD(pcchLength) = v9;
              v663 = 0LL;
              v670 = 0LL;
              if ( v9 < 0 )
              {
LABEL_321:
                if ( !v78 )
                {
LABEL_323:
                  if ( v88 )
                  {
                    v269 = (void *)*((_QWORD *)v88 + 1);
                    if ( v269 )
                    {
                      v270 = GetProcessHeap();
                      HeapFree(v270, 0, v269);
                      *((_QWORD *)v88 + 1) = 0LL;
                    }
                    v271 = (void *)*((_QWORD *)v88 + 3);
                    if ( v271 )
                    {
                      v272 = GetProcessHeap();
                      HeapFree(v272, 0, v271);
                      *((_QWORD *)v88 + 3) = 0LL;
                    }
                    v273 = (void *)*((_QWORD *)v88 + 5);
                    if ( v273 )
                    {
                      v274 = GetProcessHeap();
                      HeapFree(v274, 0, v273);
                      *((_QWORD *)v88 + 5) = 0LL;
                    }
                    v275 = GetProcessHeap();
                    HeapFree(v275, 0, v88);
                  }
                  if ( (_QWORD)v659 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, (LPVOID)v659);
                  }
                  if ( *((_QWORD *)&v659 + 1) )
                  {
                    v277 = GetProcessHeap();
                    HeapFree(v277, 0, *((LPVOID *)&v659 + 1));
                  }
                  v278 = v663;
                  if ( v663 )
                  {
                    v279 = (void *)*((_QWORD *)v663 + 1);
                    if ( v279 )
                    {
                      v280 = GetProcessHeap();
                      HeapFree(v280, 0, v279);
                      v278[1] = 0LL;
                    }
                    v281 = (void *)v278[3];
                    if ( v281 )
                    {
                      v282 = GetProcessHeap();
                      HeapFree(v282, 0, v281);
                      v278[3] = 0LL;
                    }
                    v283 = (void *)v278[5];
                    if ( v283 )
                    {
                      v284 = GetProcessHeap();
                      HeapFree(v284, 0, v283);
                      v278[5] = 0LL;
                    }
                    v285 = GetProcessHeap();
                    HeapFree(v285, 0, v278);
                  }
                  v286 = v670;
                  if ( v670 )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, v286);
                  }
                  if ( v9 < 0 )
                    goto LABEL_122;
                  v5 = v668;
                  if ( !v679 )
                    goto LABEL_347;
                  if ( !v668 )
                    goto LABEL_398;
                  dwBytes = (SIZE_T)v668;
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&dwBytes);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_405:
                    v4 = v672;
                    goto LABEL_480;
                  }
                  v312 = (int *)dwBytes;
                  if ( !*v5 )
                    v312 = 0LL;
                  if ( *v5 != v309 )
                    goto LABEL_403;
                  v9 = *v312;
                  LODWORD(pcchLength) = v9;
                  if ( v9 == -805306333 )
                  {
                    v313 = -2147024774;
                    LODWORD(v709) = -2147024774;
                  }
                  else
                  {
                    LODWORD(v709) = v9;
                    v313 = v9;
                    if ( v9 != -2147024774 && v9 < 0 )
                      goto LABEL_349;
                  }
                  if ( v311 != 6 )
                    goto LABEL_347;
                  dwBytes = v310;
                  for ( n = 0; !n; n = v316 + 1 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd(v310, 4LL, (__int64 *)&dwBytes);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_420;
                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v315, (__int64 *)&dwBytes);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_420;
                    v310 = dwBytes;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v310, 4LL, (__int64 *)&dwBytes);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_420:
                    if ( v9 < 0 )
                      goto LABEL_405;
                    v318 = 0LL;
                    v317 = 0;
                  }
                  else
                  {
                    v318 = (SIZE_T *)dwBytes;
                    if ( !v317 )
                      v318 = 0LL;
                  }
                  if ( v317 != 8 )
                    goto LABEL_403;
                  LODWORD(v709) = v313;
                  if ( !v5 )
                  {
LABEL_398:
                    v9 = -1073741811;
LABEL_404:
                    LODWORD(pcchLength) = v9;
                    goto LABEL_405;
                  }
                  v319 = 0;
                  v320 = (SIZE_T)v5;
                  Size = *v318;
                  dwBytes = (SIZE_T)v5;
                  while ( v319 < 2 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd(v320, 4LL, (__int64 *)&dwBytes);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_433;
                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v321, (__int64 *)&dwBytes);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_433;
                    v320 = dwBytes;
                    v319 = v322 + 1;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v320, 4LL, (__int64 *)&dwBytes);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_433:
                    if ( v9 < 0 )
                      goto LABEL_405;
                    v324 = 0LL;
                    v323 = 0;
                  }
                  else
                  {
                    v324 = (int *)dwBytes;
                    if ( !v323 )
                      v324 = 0LL;
                  }
                  if ( v323 != 4 )
                  {
LABEL_403:
                    v9 = -1073741789;
                    goto LABEL_404;
                  }
                  LODWORD(v709) = v313;
                  v325 = *v324;
                  v326 = (SIZE_T)v5;
                  for ( dwBytes = (SIZE_T)v5; ; v326 = dwBytes )
                  {
                    v327 = RtlULongLongAdd(v326, 4LL, (__int64 *)&dwBytes);
                    LODWORD(pcchLength) = v327;
                    v9 = v327;
                    if ( v330 >= 3 )
                      break;
                    if ( v327 < 0 )
                      goto LABEL_405;
                    LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v329, (__int64 *)&dwBytes);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_405;
                  }
                  if ( v327 < 0 )
                    goto LABEL_405;
                  if ( v329 )
                    v331 = (const void *)dwBytes;
                  else
                    v331 = 0LL;
                  v332 = v5;
                  v333 = 0;
                  v708 = v5;
                  while ( v333 < (unsigned int)v328 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v332, v328, (__int64 *)&v708);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_454;
                    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v708, *v334, (__int64 *)&v708);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_454;
                    v332 = v708;
                    v333 = v335 + 1;
                    v328 = 4LL;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v332, v328, (__int64 *)&v708);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_454:
                    if ( v9 < 0 )
                      goto LABEL_458;
                    v337 = 0LL;
                    v336 = 0;
                  }
                  else
                  {
                    v337 = v708;
                    if ( !v336 )
                      v337 = 0LL;
                  }
                  if ( v336 == 4 )
                  {
                    v338 = (SIZE_T)v5;
                    LODWORD(v708) = *v337;
                    v339 = 0;
                    v666 = (SIZE_T)v5;
                    while ( v339 < 5 )
                    {
                      v9 = RtlULongLongAdd(v338, 4LL, (__int64 *)&v666);
                      if ( v9 < 0 )
                        goto LABEL_468;
                      v9 = RtlULongLongAdd(v666, *v340, (__int64 *)&v666);
                      if ( v9 < 0 )
                        goto LABEL_468;
                      v338 = v666;
                      v339 = v342 + 1;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd(v338, 4LL, (__int64 *)&v666);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      v344 = (int *)v666;
                      if ( !v343 )
                        v344 = 0LL;
                      goto LABEL_470;
                    }
LABEL_468:
                    LODWORD(pcchLength) = v9;
                    if ( v9 < 0 )
                      goto LABEL_349;
                    v344 = 0LL;
                    v343 = 0;
LABEL_470:
                    if ( v343 != 4 )
                    {
                      v9 = -1073741789;
                      goto LABEL_348;
                    }
                    if ( v680 == Size )
                    {
                      v689 = *v344;
                      if ( (unsigned int)v708 <= 4 && (unsigned int)v341 <= 4 )
                      {
                        memcpy_0(v700, v331, v341);
                        v4 = v672;
                        v684 = v325;
                        goto LABEL_481;
                      }
                      v9 = -2147024774;
                      v684 = v325;
                      goto LABEL_348;
                    }
LABEL_347:
                    v9 = -1073425151;
LABEL_348:
                    LODWORD(pcchLength) = v9;
LABEL_349:
                    v4 = v672;
                    goto LABEL_483;
                  }
                  v9 = -1073741789;
                  LODWORD(pcchLength) = -1073741789;
LABEL_458:
                  v4 = v672;
                  v684 = 0;
                  v689 = 0;
                  goto LABEL_483;
                }
                goto LABEL_322;
              }
              if ( !v78 )
              {
                v9 = -805306355;
                goto LABEL_121;
              }
              if ( !v79
                || (*(_QWORD *)&v687 = v79,
                    Size = v79 + 8LL,
                    lpMem = DirectUI::HAlloc((DirectUI *)Size),
                    (v89 = (char *)lpMem) == 0LL) )
              {
                v9 = -805306367;
                goto LABEL_396;
              }
              v90 = 0;
              v91 = 0LL;
              v666 = 0LL;
              LOBYTE(dwBytes) = 0;
              do
                v90 ^= v78[v91++];
              while ( v91 < v79 );
              LOBYTE(dwBytes) = v90;
              v667 = 0xC81ECB17B1B54A58uLL;
              v671 = (SIZE_T)lpMem;
              v92 = v78;
              v93 = v79 & 7;
              if ( (v79 & 7) != 0 )
              {
                v94 = 0;
                v95 = 0;
                v673 = 0;
                LODWORD(pcchLength) = 0;
                do
                {
                  v96 = *v92++;
                  v664 = 8 * v95;
                  if ( v95 >= 4 )
                  {
                    v97 = pcchLength;
                    v94 |= v96 << (56 - v664);
                  }
                  else
                  {
                    v97 = (v96 << (24 - v664)) | pcchLength;
                    LODWORD(pcchLength) = v97;
                  }
                  ++v95;
                }
                while ( (int)v95 < v93 );
                v673 = v94;
                v98 = v97 ^ 0xB17A307A;
                v664 = 0;
                v99 = v673 ^ 0x42F6B18D;
                v100 = v97 ^ 0xB17A307A;
                v101 = v673 ^ 0x42F6B18D;
                if ( (v79 & 7) != 0 )
                {
                  v102 = lpMem;
                  do
                  {
                    v671 = (SIZE_T)(v102 + 1);
                    if ( (unsigned int)v664 >= 4 )
                    {
                      v101 = __ROR4__(v101, 24);
                      v103 = v101;
                    }
                    else
                    {
                      v100 = __ROR4__(v100, 24);
                      v103 = v100;
                    }
                    ++v664;
                    *v102 = v103;
                    v102 = (_BYTE *)v671;
                  }
                  while ( v664 < v93 );
                }
                if ( (unsigned int)v93 <= 4 )
                {
                  v104 = 0;
                  if ( (unsigned int)v93 < 4 )
                    v98 = v98 >> (32 - 8 * v93) << (32 - 8 * v93);
                }
                else
                {
                  v104 = v99 >> (64 - 8 * v93) << (64 - 8 * v93);
                }
              }
              else
              {
                v98 = 0;
                v104 = -1;
                LODWORD(pcchLength) = 0;
                v673 = 0;
              }
              v705 = (unsigned __int64)v79 >> 3;
              if ( v705 )
              {
                v105 = (_BYTE *)v671;
                v106 = v705;
                v107 = v673;
                v108 = pcchLength;
                LODWORD(v686) = WORD1(v667);
                v109 = 19032;
                v674 = HIWORD(v667);
                v110 = HIDWORD(v667) ^ 0xB1B54A58;
                v664 = 19032;
                do
                {
                  v111 = v92[3] | ((v92[2] | ((v92[1] | (*v92 << 8)) << 8)) << 8);
                  v112 = v92[7] | ((v92[6] | ((v92[5] | (v92[4] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v92 + 8);
                  v113 = v104 ^ v112;
                  v114 = (v104 ^ v112) - v109;
                  v115 = __ROR4__(v98 ^ v111 ^ v114, 15);
                  v116 = v98 ^ v111 ^ HIDWORD(v667) ^ v114;
                  v117 = v113 ^ (__ROR4__(v116, 7) + WORD1(v667) * v115);
                  v118 = v116 ^ (WORD2(v667) * __ROR4__(v117 - 1313519016, 9) - __ROR4__(v117, 10));
                  v119 = v117 ^ (__ROR4__(v118, 27) + HIWORD(v667) * __ROR4__(WORD2(v667) ^ v118, 28));
                  v120 = v118 ^ (HIDWORD(v667) - (v119 ^ 0xB1B54A58));
                  v121 = v119 ^ (WORD1(v667) * (v120 - v664) - (v120 >> 6));
                  v122 = v120 ^ (v664 * (WORD2(v667) ^ __ROR4__(v121, 15)));
                  v123 = v121 ^ (WORD2(v667) * (v674 + __ROR4__(~v122, 3)));
                  v124 = v122 ^ (v123 - v664 - HIDWORD(v667));
                  v125 = v123 ^ ((_DWORD)v686 * (v124 ^ HIWORD(v667))) ^ __ROR4__(v124, 10);
                  v126 = v124 ^ __ROR4__(v125, 3) ^ (WORD2(v667) * __ROR4__(v125 ^ v664, 26));
                  v127 = v125 ^ (v664 * (__ROR4__(v126, 15) - HIWORD(v667)));
                  v128 = v126 ^ ((v127 ^ (v127 >> 14)) >> 1) ^ (v664 * (v674 ^ v127)) ^ (v664
                                                                                       * __ROR4__(
                                                                                           v127 - WORD2(v667),
                                                                                           29));
                  v129 = v127 ^ (WORD1(v667) * (v128 - WORD2(v667)) - (v128 >> 13));
                  v130 = v128 ^ __ROR4__(v129, 11) ^ (WORD2(v667) * __ROR4__(-1313519016 - v129, 9));
                  v131 = v129 ^ (v130 + 1313519016 - HIWORD(v667));
                  v132 = v130 ^ (v664 * (v131 ^ WORD1(v667)) - __ROR4__(v131, 7));
                  v133 = v131 ^ (WORD1(v667) * __ROR4__(v132 ^ HIWORD(v667), 28) - __ROR4__(v132, 16));
                  v134 = v132 ^ (__ROR4__(v133, 4) + WORD2(v667) * __ROR4__(-1313519016 - v133, 10));
                  v135 = v133 ^ __ROR4__(v134, 9) ^ (HIWORD(v667) * __ROR4__(v134 + 1313519016, 4));
                  v136 = v134 ^ (v664 * __ROR4__(v135 ^ HIDWORD(v667), 24) - __ROR4__(v135, 30));
                  v137 = v135 ^ (WORD1(v667) * __ROR4__(HIDWORD(v667) - v136, 11) - __ROR4__(v136, 12));
                  v138 = v108;
                  v108 = v111;
                  v92 = (unsigned __int8 *)pcchLength;
                  v139 = v136 ^ (v137 >> 8) ^ (WORD2(v667) * (v137 ^ WORD1(v667)));
                  v98 = v139 ^ v138;
                  v105[3] = v98;
                  v140 = v137 ^ v107 ^ v110;
                  v109 = v664;
                  v104 = v139 ^ v140;
                  v105[7] = v104;
                  v107 = v112;
                  v105[2] = __ROR4__(v98, 8);
                  v105[6] = __ROR4__(v104, 8);
                  v105[1] = __ROR4__(v98, 16);
                  v105[5] = __ROR4__(v104, 16);
                  *v105 = __ROR4__(v98, 24);
                  v105[4] = __ROR4__(v104, 24);
                  v105 += 8;
                  --v106;
                }
                while ( v106 );
                v90 = dwBytes;
                v88 = (int *)v662;
                v78 = (unsigned __int8 *)v665;
                v8 = v681;
                v89 = (char *)lpMem;
              }
              *(_QWORD *)&v89[v687] = v90;
              v141 = GetProcessHeap();
              v142 = HeapAlloc(v141, 8u, 0x30uLL);
              dwBytes = (SIZE_T)v142;
              v143 = (SIZE_T)v142;
              if ( v142 )
              {
                v156 = Size;
                *v142 = Size;
                v157 = GetProcessHeap();
                v158 = HeapAlloc(v157, 8u, v156);
                if ( v158 )
                {
                  *(_QWORD *)(v143 + 8) = v158;
                  memcpy_0(v158, lpMem, v156);
                  *(_DWORD *)(v143 + 16) = 160;
                  v159 = GetProcessHeap();
                  v160 = HeapAlloc(v159, 8u, 0xA0uLL);
                  if ( v160 )
                  {
                    *(_QWORD *)(v143 + 24) = v160;
                    *v160 = xmmword_1807241B0;
                    v160[1] = xmmword_1807241C0;
                    v160[2] = xmmword_1807241D0;
                    v160[3] = xmmword_1807241E0;
                    v160[4] = xmmword_1807241F0;
                    v160[5] = xmmword_180724200;
                    v160[6] = xmmword_180724210;
                    v160[7] = xmmword_180724220;
                    v160[8] = xmmword_180724230;
                    v160[9] = xmmword_180724240;
                    *(_DWORD *)(v143 + 32) = 8;
                    v161 = GetProcessHeap();
                    v162 = HeapAlloc(v161, 8u, 8uLL);
                    if ( v162 )
                    {
                      *(_QWORD *)(v143 + 40) = v162;
                      v144 = 0;
                      *v162 = qword_180724250;
                      v666 = v143;
                      v88 = (int *)v143;
                      v145 = 0LL;
LABEL_159:
                      v146 = GetProcessHeap();
                      HeapFree(v146, 0, lpMem);
                      if ( v145 )
                      {
                        dwBytes = v145[1];
                        if ( dwBytes )
                        {
                          v147 = GetProcessHeap();
                          HeapFree(v147, 0, (LPVOID)dwBytes);
                          v145[1] = 0LL;
                        }
                        dwBytes = v145[3];
                        if ( dwBytes )
                        {
                          v148 = GetProcessHeap();
                          HeapFree(v148, 0, (LPVOID)dwBytes);
                          v145[3] = 0LL;
                        }
                        dwBytes = v145[5];
                        if ( dwBytes )
                        {
                          v149 = GetProcessHeap();
                          HeapFree(v149, 0, (LPVOID)dwBytes);
                          v145[5] = 0LL;
                        }
                        v150 = GetProcessHeap();
                        HeapFree(v150, 0, v145);
                      }
                      v9 = v144 | 0x10000000;
                      LODWORD(pcchLength) = v9;
                      if ( v9 < 0 )
                        goto LABEL_322;
                      v151 = *v88;
                      v674 = 0;
                      LODWORD(dwBytes) = 4;
                      v152 = RtlUIntAdd(4u, v151, (int *)&dwBytes);
                      if ( v152 >= 0 )
                      {
                        v152 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        if ( v152 >= 0 )
                        {
                          v152 = RtlUIntAdd(dwBytes, v88[4], (int *)&dwBytes);
                          if ( v152 >= 0 )
                          {
                            v152 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            if ( v152 >= 0 )
                            {
                              v152 = RtlUIntAdd(dwBytes, v88[8], (int *)&dwBytes);
                              if ( v152 >= 0 )
                              {
                                v153 = dwBytes;
                                v154 = GetProcessHeap();
                                v671 = (SIZE_T)HeapAlloc(v154, 8u, v153);
                                v155 = v671;
                                if ( !v671 )
                                {
                                  v9 = -805306345;
LABEL_396:
                                  LODWORD(pcchLength) = v9;
                                  goto LABEL_322;
                                }
                                v168 = *v88;
                                pcchLength = v671;
                                *(_DWORD *)v671 = v168;
                                v152 = RtlULongLongAdd(v155, 4LL, (__int64 *)&pcchLength);
                                if ( v152 < 0 )
                                  goto LABEL_193;
                                memcpy_0((void *)pcchLength, *((const void **)v88 + 1), (unsigned int)*v88);
                                v152 = RtlULongLongAdd(pcchLength, (unsigned int)*v88, (__int64 *)&pcchLength);
                                if ( v152 < 0 )
                                  goto LABEL_193;
                                v169 = pcchLength;
                                *(_DWORD *)pcchLength = v88[4];
                                v152 = RtlULongLongAdd(v169, 4LL, (__int64 *)&pcchLength);
                                if ( v152 < 0
                                  || (memcpy_0((void *)pcchLength, *((const void **)v88 + 3), (unsigned int)v88[4]),
                                      v152 = RtlULongLongAdd(pcchLength, (unsigned int)v88[4], (__int64 *)&pcchLength),
                                      v152 < 0)
                                  || (v170 = pcchLength,
                                      *(_DWORD *)pcchLength = v88[8],
                                      v152 = RtlULongLongAdd(v170, 4LL, (__int64 *)&pcchLength),
                                      v152 < 0)
                                  || (memcpy_0((void *)pcchLength, *((const void **)v88 + 5), (unsigned int)v88[8]),
                                      v152 = RtlULongLongAdd(pcchLength, (unsigned int)v88[8], (__int64 *)&pcchLength),
                                      v152 < 0) )
                                {
LABEL_193:
                                  v171 = GetProcessHeap();
                                  HeapFree(v171, 0, (LPVOID)v671);
                                }
                                else
                                {
                                  *(_QWORD *)&v659 = v671;
                                  v674 = dwBytes;
                                }
                              }
                            }
                          }
                        }
                      }
                      v9 = v152 | 0x10000000;
                      LODWORD(pcchLength) = v9;
                      if ( v9 < 0 )
                        goto LABEL_322;
                      v692 = 8;
                      v172 = RtlUIntAdd(8u, (int)v708, (int *)&v692);
                      v9 = v172 | 0x10000000;
                      LODWORD(pcchLength) = v172 | 0x10000000;
                      if ( v172 < 0 )
                        goto LABEL_322;
                      v173 = ((unsigned __int64)v692 + 7) >> 3;
                      if ( 8 * (int)v173 < v692 )
                      {
                        v9 = -1073741675;
                        goto LABEL_396;
                      }
                      v696 = 8 * v173;
                      LODWORD(pcchLength) = RtlUIntAdd(8 * (int)v173, 8, &v696);
                      v9 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
LABEL_322:
                        v268 = GetProcessHeap();
                        HeapFree(v268, 0, v78);
                        goto LABEL_323;
                      }
                      if ( Src[1] && LODWORD(Src[0]) > 1 )
                      {
                        v175 = Src[1];
                        v176 = 0;
                        v666 = (SIZE_T)Src[1];
                        while ( !v176 )
                        {
                          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v175, 4LL, (__int64 *)&v666);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_209;
                          LODWORD(pcchLength) = RtlULongLongAdd(v666, *v177, (__int64 *)&v666);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_209;
                          v175 = (_DWORD *)v666;
                          v176 = 1;
                        }
                        LODWORD(v708) = *v175;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v175, 4LL, (__int64 *)&v666);
                        v9 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_209;
                        if ( v178 && LODWORD(Src[0]) > 2 )
                        {
                          dwBytes = v178;
                          for ( ii = 0; ii < 2; ++ii )
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(v178, 4LL, (__int64 *)&dwBytes);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_209;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, *v184, (__int64 *)&dwBytes);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_209;
                            v178 = dwBytes;
                          }
                          LODWORD(pcchLength) = RtlULongLongAdd(v178, 4LL, (__int64 *)&dwBytes);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            LODWORD(dwBytes) = 4;
                            LODWORD(pcchLength) = RtlUIntAdd(4u, v696, (int *)&dwBytes);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_226;
                            LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL
                              || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes),
                                  v9 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes),
                                  v9 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, *v185, (int *)&dwBytes),
                                  v9 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL) )
                            {
LABEL_226:
                              v179 = 0;
                              LODWORD(dwBytes) = 0;
                              if ( v9 < 0 )
                              {
LABEL_229:
                                *(_QWORD *)&v659 = v174;
                                goto LABEL_322;
                              }
                            }
                            else
                            {
                              v179 = dwBytes;
                            }
                            if ( v179 > 0x400000 )
                            {
                              v9 = -2147418113;
                              LODWORD(pcchLength) = -2147418113;
                              goto LABEL_229;
                            }
                            goto LABEL_210;
                          }
LABEL_209:
                          v179 = 0;
                          LODWORD(dwBytes) = 0;
                          if ( v9 < 0 )
                            goto LABEL_322;
LABEL_210:
                          *(_QWORD *)&v659 = v174;
                          v180 = v179;
                          v181 = GetProcessHeap();
                          *((_QWORD *)&v659 + 1) = HeapAlloc(v181, 8u, v180);
                          if ( !*((_QWORD *)&v659 + 1) )
                          {
                            v9 = -805306345;
                            LODWORD(pcchLength) = -805306345;
                            *((_QWORD *)&v659 + 1) = 0LL;
                            goto LABEL_322;
                          }
                          v182 = v659;
                          phModule = 0LL;
                          v703 = 0LL;
                          v704 = 0LL;
                          if ( !(_QWORD)v659 )
                          {
                            v9 = -2147024809;
LABEL_264:
                            LODWORD(pcchLength) = v9;
                            goto LABEL_322;
                          }
                          LODWORD(v704) = v674;
                          *(_QWORD *)((char *)&v704 + 4) = (unsigned int)dwBytes;
                          v703 = v659;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v188 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v703);
                            v9 = v188 | 0x10000000;
                            LODWORD(pcchLength) = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v189 = DWORD1(v704);
                              goto LABEL_242;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            LODWORD(pcchLength) = LastError;
                            v9 = LastError;
                            if ( LastError > 0 )
                            {
                              v9 = (unsigned __int16)LastError | 0x80070000;
                              LODWORD(pcchLength) = v9;
                            }
                            if ( v9 >= 0 )
                            {
                              v9 = -2147467259;
                              goto LABEL_264;
                            }
                          }
                          if ( v9 == -805306333 )
                          {
                            v9 = -2147024774;
                            goto LABEL_396;
                          }
                          if ( v9 < 0 )
                            goto LABEL_322;
                          v189 = dwBytes;
LABEL_242:
                          v190 = (unsigned int *)*((_QWORD *)&v659 + 1);
                          LODWORD(dwBytes) = 0;
                          v662 = (void *)*((_QWORD *)&v659 + 1);
                          if ( v189 >= 4 )
                          {
                            v192 = RtlULongLongAdd(*((unsigned __int64 *)&v659 + 1), 4LL, (__int64 *)&v662);
                            if ( v192 < 0 )
                              goto LABEL_288;
                            v192 = RtlUIntAdd(0, v191, (int *)&dwBytes);
                            if ( v192 < 0 )
                            {
                              *((_QWORD *)&v659 + 1) = v190;
                              goto LABEL_287;
                            }
                            v195 = *v190;
                            LODWORD(v708) = v195;
                            if ( v194 - (int)dwBytes >= (unsigned int)v195 )
                            {
                              v671 = v195;
                              lpMem = v662;
                              v192 = RtlULongLongAdd((unsigned __int64)v662, (unsigned int)v195, (__int64 *)&v662);
                              if ( v192 < 0 )
                                goto LABEL_288;
                              v192 = RtlUIntAdd(dwBytes, v196, (int *)&dwBytes);
                              if ( v192 < 0 )
                                goto LABEL_288;
                              if ( (unsigned int)(v197 - dwBytes) >= 4 )
                              {
                                LODWORD(pcchLength) = *(_DWORD *)v662;
                                v192 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v662);
                                if ( v192 < 0 )
                                  goto LABEL_288;
                                v192 = RtlUIntAdd(dwBytes, v198, (int *)&dwBytes);
                                if ( v192 < 0 )
                                  goto LABEL_288;
                                if ( v199 - (int)dwBytes >= (unsigned int)pcchLength )
                                {
                                  v666 = (unsigned int)pcchLength;
                                  v665 = v662;
                                  v192 = RtlULongLongAdd(
                                           (unsigned __int64)v662,
                                           (unsigned int)pcchLength,
                                           (__int64 *)&v662);
                                  if ( v192 < 0 )
                                    goto LABEL_288;
                                  v192 = RtlUIntAdd(dwBytes, pcchLength, (int *)&dwBytes);
                                  if ( v192 < 0 )
                                    goto LABEL_288;
                                  if ( (unsigned int)(v200 - dwBytes) >= 4 )
                                  {
                                    v674 = *(_DWORD *)v662;
                                    v192 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v662);
                                    if ( v192 < 0 )
                                      goto LABEL_288;
                                    v192 = RtlUIntAdd(dwBytes, v201, (int *)&dwBytes);
                                    if ( v192 < 0 )
                                      goto LABEL_288;
                                    if ( v202 - (int)dwBytes >= v674 )
                                    {
                                      v192 = RtlUIntAdd(dwBytes, v674, (int *)&dwBytes);
                                      if ( v192 >= 0 )
                                      {
                                        if ( v204 != (_DWORD)dwBytes
                                          || (unsigned int)((_DWORD)v708 + v203 + pcchLength) + 12LL != v204 )
                                        {
                                          goto LABEL_261;
                                        }
                                        v205 = GetProcessHeap();
                                        v206 = (unsigned int *)HeapAlloc(v205, 8u, 0x30uLL);
                                        dwBytes = (SIZE_T)v206;
                                        v207 = v206;
                                        if ( !v206 )
                                        {
                                          v9 = -805306345;
                                          goto LABEL_264;
                                        }
                                        v663 = 0LL;
                                        if ( lpMem )
                                        {
                                          *v206 = (unsigned int)v708;
                                          v208 = GetProcessHeap();
                                          v209 = HeapAlloc(v208, 8u, v671);
                                          if ( !v209 )
                                            goto LABEL_276;
                                          *((_QWORD *)v207 + 1) = v209;
                                          memcpy_0(v209, lpMem, v671);
                                        }
                                        else
                                        {
                                          *v206 = 0;
                                          *((_QWORD *)v206 + 1) = 0LL;
                                        }
                                        if ( !v665 )
                                        {
                                          v207[4] = 0;
                                          *((_QWORD *)v207 + 3) = 0LL;
                                          goto LABEL_274;
                                        }
                                        v207[4] = pcchLength;
                                        v210 = GetProcessHeap();
                                        v211 = HeapAlloc(v210, 8u, v666);
                                        if ( v211 )
                                        {
                                          *((_QWORD *)v207 + 3) = v211;
                                          memcpy_0(v211, v665, v666);
LABEL_274:
                                          if ( v662 )
                                          {
                                            v212 = v674;
                                            v207[8] = v674;
                                            pcchLength = v212;
                                            v213 = GetProcessHeap();
                                            v214 = HeapAlloc(v213, 8u, pcchLength);
                                            if ( !v214 )
                                              goto LABEL_276;
                                            *((_QWORD *)v207 + 5) = v214;
                                            memcpy_0(v214, v662, pcchLength);
                                          }
                                          else
                                          {
                                            v207[8] = 0;
                                            *((_QWORD *)v207 + 5) = 0LL;
                                          }
                                          v193 = v207;
                                          v663 = v207;
                                          v192 = 0;
LABEL_287:
                                          v665 = v78;
                                          v662 = v88;
                                          goto LABEL_289;
                                        }
LABEL_276:
                                        v192 = -1073741801;
                                        v215 = dwBytes;
                                        v662 = v88;
                                        v665 = v78;
                                        pcchLength = *(_QWORD *)(dwBytes + 8);
                                        if ( pcchLength )
                                        {
                                          v216 = GetProcessHeap();
                                          HeapFree(v216, 0, (LPVOID)pcchLength);
                                          v215 = dwBytes;
                                          *(_QWORD *)(dwBytes + 8) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v215 + 24);
                                        if ( pcchLength )
                                        {
                                          v217 = GetProcessHeap();
                                          HeapFree(v217, 0, (LPVOID)pcchLength);
                                          v215 = dwBytes;
                                          *(_QWORD *)(dwBytes + 24) = 0LL;
                                        }
                                        pcchLength = *(_QWORD *)(v215 + 40);
                                        if ( pcchLength )
                                        {
                                          v218 = GetProcessHeap();
                                          HeapFree(v218, 0, (LPVOID)pcchLength);
                                          *(_QWORD *)(dwBytes + 40) = 0LL;
                                        }
                                        v219 = GetProcessHeap();
                                        HeapFree(v219, 0, (LPVOID)dwBytes);
                                        v193 = 0LL;
                                        v663 = 0LL;
                                        v662 = v88;
                                        v665 = v78;
LABEL_289:
                                        v9 = v192 | 0x10000000;
                                        LODWORD(pcchLength) = v9;
                                        if ( v9 < 0 )
                                          goto LABEL_322;
                                        if ( !v193 || (lpMem = (LPVOID)*((_QWORD *)v193 + 1)) == 0LL || !*v193 )
                                        {
                                          v9 = -805306355;
LABEL_320:
                                          LODWORD(pcchLength) = v9;
                                          v670 = 0LL;
                                          goto LABEL_321;
                                        }
                                        v220 = *v193 - 8LL;
                                        v686 = (DirectUI *)v220;
                                        v670 = DirectUI::HAlloc((DirectUI *)v220);
                                        v221 = (DirectUI *)v670;
                                        if ( !v670 )
                                        {
LABEL_319:
                                          v9 = -805306367;
                                          goto LABEL_320;
                                        }
                                        v222 = (unsigned __int8 *)lpMem;
                                        v223 = 0;
                                        LOBYTE(dwBytes) = 0;
                                        v667 = 0x7F1137FAB69605ELL;
                                        v666 = (SIZE_T)lpMem;
                                        v671 = (SIZE_T)v670;
                                        v224 = v220 & 7;
                                        if ( (v220 & 7) != 0 )
                                        {
                                          v225 = 0;
                                          LODWORD(v708) = 0;
                                          v673 = 0;
                                          v226 = 0;
                                          do
                                          {
                                            v227 = *v222++;
                                            LODWORD(pcchLength) = 8 * v225;
                                            if ( (unsigned int)v225 >= 4 )
                                            {
                                              v228 = (v227 << (56 - pcchLength)) | (unsigned int)v708;
                                              LODWORD(v708) = v228;
                                            }
                                            else
                                            {
                                              v228 = (unsigned int)v708;
                                              v226 |= v227 << (24 - pcchLength);
                                            }
                                            ++v225;
                                          }
                                          while ( v225 < (int)v224 );
                                          v673 = v226;
                                          v666 = (SIZE_T)v222;
                                          LODWORD(pcchLength) = 0;
                                          v229 = v228 ^ 0x699A899C;
                                          v230 = v226 ^ 0x92F65A5;
                                          v231 = v226 ^ 0x92F65A5;
                                          v232 = v229;
                                          if ( (v220 & 7) != 0 )
                                          {
                                            v233 = v670;
                                            do
                                            {
                                              Size = (SIZE_T)(v233 + 1);
                                              if ( (unsigned int)pcchLength >= 4 )
                                              {
                                                v232 = __ROR4__(v232, 24);
                                                v234 = v232;
                                              }
                                              else
                                              {
                                                v231 = __ROR4__(v231, 24);
                                                v234 = v231;
                                              }
                                              *v233 = v234;
                                              LODWORD(pcchLength) = pcchLength + 1;
                                              v233 = (_BYTE *)Size;
                                            }
                                            while ( (int)pcchLength < (int)v224 );
                                            v671 = Size;
                                          }
                                          if ( (unsigned int)v224 <= 4 )
                                          {
                                            v235 = 0;
                                            if ( (unsigned int)v224 < 4 )
                                            {
                                              v224 = (unsigned int)(32 - 8 * v224);
                                              v230 = v230 >> v224 << v224;
                                            }
                                          }
                                          else
                                          {
                                            v224 = (unsigned int)(64 - 8 * v224);
                                            v235 = v229 >> v224 << v224;
                                          }
                                          v222 = (unsigned __int8 *)v666;
                                        }
                                        else
                                        {
                                          v235 = 0;
                                          v673 = 0;
                                          v230 = 0;
                                          LODWORD(v708) = -1;
                                        }
                                        if ( v220 >> 3 )
                                        {
                                          v236 = HIDWORD(v667);
                                          v237 = v220 >> 3;
                                          v238 = (_BYTE *)v671;
                                          v239 = v673;
                                          v664 = WORD2(v667);
                                          LODWORD(pcchLength) = 24670;
                                          v240 = (int)v708;
                                          do
                                          {
                                            v241 = v222[3] | ((v222[2] | ((v222[1] | (*v222 << 8)) << 8)) << 8);
                                            v242 = v230 ^ v241;
                                            v243 = v222[7] | ((v222[6] | ((v222[5] | (v222[4] << 8)) << 8)) << 8);
                                            v666 = (SIZE_T)(v222 + 8);
                                            v244 = v236 ^ v235 ^ v243 ^ v230 ^ v241 ^ 0xAB69605E;
                                            v245 = v242 ^ (__ROR4__(v244, 22) + v664 * __ROR4__(v244 + 1419157410, 27));
                                            v246 = v244 ^ (WORD1(v667) * __ROR4__(v245 + v236, 9) - __ROR4__(v245, 30));
                                            v247 = v245 ^ (pcchLength * (v246 - v664) - (v246 >> 13));
                                            v248 = v246 ^ (HIWORD(v667) * __ROR4__(WORD1(v667) ^ v247, 26)
                                                         - __ROR4__(v247, 30));
                                            v249 = v247 ^ (v236 - (v248 ^ 0xAB69605E));
                                            v250 = v248 ^ (WORD1(v667) * (v249 ^ v664)) ^ __ROR4__(v249, 6);
                                            v251 = v249 ^ (__ROR4__(v250, 30) + pcchLength * __ROR4__(v250 + v236, 15));
                                            v252 = v250 ^ (HIWORD(v667) * __ROR4__(v251 + 1419157410, 14)
                                                         - __ROR4__(v251, 24));
                                            v253 = v251 ^ __ROR4__(v252, 10) ^ (v664 * __ROR4__(v252 ^ 0xAB69605E, 12));
                                            v254 = v253 ^ (HIWORD(v667)
                                                         * (pcchLength
                                                          + __ROR4__(
                                                              ~(v252 ^ (v253 >> 10) ^ (WORD1(v667)
                                                                                     * (HIWORD(v667) ^ v253))),
                                                              5)));
                                            v255 = v252 ^ (v253 >> 10) ^ (WORD1(v667) * (HIWORD(v667) ^ v253)) ^ (v254 - HIWORD(v667)) ^ 0xAB69605E;
                                            v256 = v254 ^ ((v255 >> 2) + v664 * __ROR4__(v255 ^ HIWORD(v667), 30));
                                            v257 = v255 ^ (__ROR4__(v256, 25) + WORD1(v667) * __ROR4__(v256 - v236, 6));
                                            v258 = v256 ^ (pcchLength * (v257 ^ v664) + __ROR4__(v257, 9));
                                            v259 = v257 ^ (__ROR4__(v258, 25)
                                                         + HIWORD(v667) * __ROR4__(v258 ^ WORD1(v667), 27));
                                            v260 = v236 ^ v258 ^ v259 ^ 0xAB69605E;
                                            v261 = v259 ^ (v664 * (__ROR4__(v260, 3) - WORD1(v667)));
                                            v262 = v260 ^ (pcchLength * __ROR4__(v261 - v236, 1) - __ROR4__(v261, 6));
                                            v263 = v261 ^ (__ROR4__(v262, 18)
                                                         + HIWORD(v667) * __ROR4__(v262 - 1419157410, 29));
                                            v222 = (unsigned __int8 *)v666;
                                            v224 = v262 ^ (unsigned int)(v664 * __ROR4__(v263 - 1419157410, 17)
                                                                       - __ROR4__(v263, 14));
                                            v264 = v263 ^ ((unsigned int)v224 >> 3) ^ (WORD1(v667) * (v224 ^ pcchLength));
                                            v265 = __ROR4__(v264, 30);
                                            v266 = v236 ^ v264;
                                            v235 = v240 ^ v264;
                                            v240 = v243;
                                            v230 = v239 ^ v224 ^ v265 ^ (pcchLength * __ROR4__(v266, 28));
                                            v239 = v241;
                                            v238[3] = v230;
                                            v238[7] = v235;
                                            v238[2] = __ROR4__(v230, 8);
                                            v238[6] = __ROR4__(v235, 8);
                                            v238[1] = __ROR4__(v230, 16);
                                            v238[5] = __ROR4__(v235, 16);
                                            *v238 = __ROR4__(v230, 24);
                                            v238[4] = __ROR4__(v235, 24);
                                            v238 += 8;
                                            --v237;
                                          }
                                          while ( v237 );
                                          v223 = dwBytes;
                                          v88 = (int *)v662;
                                          v78 = (unsigned __int8 *)v665;
                                          v8 = v681;
                                          v182 = v659;
                                          v221 = (DirectUI *)v670;
                                          v220 = (unsigned __int64)v686;
                                        }
                                        for ( jj = 0LL; jj < v220; ++jj )
                                          v223 ^= *((_BYTE *)v221 + jj);
                                        if ( v223 != *(_QWORD *)((char *)lpMem + v220) )
                                        {
                                          DirectUI::HFree(v221, (void *)v224);
                                          goto LABEL_319;
                                        }
                                        *(_QWORD *)&v659 = v182;
                                        LODWORD(dwBytes) = 0;
                                        v662 = v221;
                                        if ( (unsigned int)v220 < 4 )
                                        {
LABEL_354:
                                          v288 = -1073741762;
LABEL_360:
                                          v9 = v288 | 0x10000000;
                                          LODWORD(pcchLength) = v9;
                                          goto LABEL_321;
                                        }
                                        v288 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&v662);
                                        if ( v288 >= 0 )
                                        {
                                          v288 = RtlUIntAdd(0, v289, (int *)&dwBytes);
                                          if ( v288 >= 0 )
                                          {
                                            if ( (int)v686 - (int)dwBytes < v292 )
                                              goto LABEL_358;
                                            LODWORD(v708) = *(_DWORD *)v662;
                                            v288 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v662);
                                            if ( v288 < 0 )
                                              goto LABEL_359;
                                            v288 = RtlUIntAdd(dwBytes, v293, (int *)&dwBytes);
                                            if ( v288 < 0 )
                                              goto LABEL_359;
                                            if ( (int)v686 - (int)dwBytes < (unsigned int)v708 )
                                            {
LABEL_358:
                                              v288 = -1073741762;
                                            }
                                            else
                                            {
                                              v288 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
                                              if ( v288 >= 0 )
                                              {
                                                lpMem = v294;
                                                if ( (char *)v670 + (unsigned int)v686 >= (char *)v662
                                                                                        + (unsigned int)v294 )
                                                {
                                                  v295 = v662;
                                                  if ( (unsigned __int64)v670
                                                     + (unsigned int)v686
                                                     - (unsigned __int64)(unsigned int)v294
                                                     - (_QWORD)v662 < 8 )
                                                  {
                                                    LODWORD(v686) = *(_DWORD *)v670;
                                                    pcchLength = 0LL;
                                                    v681 = 0LL;
                                                    v671 = 0LL;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v662 )
                                                    {
                                                      v288 = RtlULongLongAdd(
                                                               (unsigned __int64)v662,
                                                               (unsigned int)v294,
                                                               (__int64 *)&pcchLength);
                                                      v663 = v297;
                                                      *((_QWORD *)&v659 + 1) = v298;
                                                      *(_QWORD *)&v659 = v182;
                                                      if ( v288 < 0 )
                                                      {
LABEL_389:
                                                        v308 = v679;
LABEL_390:
                                                        if ( v288 < 0 || (_DWORD)v686 == v308 )
                                                          goto LABEL_360;
                                                        goto LABEL_354;
                                                      }
                                                      v299 = pcchLength;
                                                      v300 = v296;
                                                      while ( v300 < v299 )
                                                      {
                                                        v288 = RtlULongLongAdd(v300, 4LL, (__int64 *)&v681);
                                                        if ( v288 < 0 )
                                                          goto LABEL_389;
                                                        if ( (unsigned __int64)v681 > v302 )
                                                          goto LABEL_377;
                                                        v303 = *v301;
                                                        LODWORD(pcchLength) = 0;
                                                        v288 = RtlUIntAdd(4u, v303, (int *)&pcchLength);
                                                        if ( v288 < 0 )
                                                          goto LABEL_360;
                                                        v288 = RtlULongLongAdd(
                                                                 v304,
                                                                 (unsigned int)pcchLength,
                                                                 (__int64 *)&v671);
                                                        if ( v288 < 0 )
                                                          goto LABEL_389;
                                                        v300 = v671;
                                                        if ( v671 > v299 )
                                                          goto LABEL_377;
                                                        LODWORD(dwBytes) = dwBytes + 1;
                                                      }
                                                      if ( v300 != v299 )
                                                      {
LABEL_377:
                                                        v288 = -1073741811;
                                                        goto LABEL_360;
                                                      }
                                                      v295 = v662;
                                                    }
                                                    else
                                                    {
                                                      v288 = 0;
                                                      v663 = v291;
                                                      *((_QWORD *)&v659 + 1) = v290;
                                                      *(_QWORD *)&v659 = v182;
                                                    }
                                                    v305 = 0LL;
                                                    pcchLength = 0LL;
                                                    if ( (_DWORD)v708 )
                                                    {
                                                      v306 = GetProcessHeap();
                                                      v307 = lpMem;
                                                      v305 = HeapAlloc(v306, 8u, (SIZE_T)lpMem);
                                                      pcchLength = (size_t)v305;
                                                      if ( !v305 )
                                                      {
                                                        v288 = -1073741801;
                                                        goto LABEL_360;
                                                      }
                                                      v295 = v662;
                                                      v288 = 0;
                                                    }
                                                    else
                                                    {
                                                      v307 = lpMem;
                                                    }
                                                    if ( v295 )
                                                      memcpy_0(v305, v295, (size_t)v307);
                                                    v668 = (void *)pcchLength;
                                                    v308 = dwBytes;
                                                    v679 = dwBytes;
                                                    goto LABEL_390;
                                                  }
                                                }
                                                v288 = -1073741762;
                                              }
                                            }
                                          }
                                        }
LABEL_359:
                                        *(_QWORD *)&v659 = v182;
                                        *((_QWORD *)&v659 + 1) = v290;
                                        v663 = v291;
                                        goto LABEL_360;
                                      }
LABEL_288:
                                      *((_QWORD *)&v659 + 1) = v190;
                                      v665 = v78;
                                      v662 = v88;
                                      v193 = (unsigned int *)v663;
                                      goto LABEL_289;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_261:
                          v9 = -805306306;
                          LODWORD(pcchLength) = -805306306;
                          *((_QWORD *)&v659 + 1) = v190;
                          goto LABEL_322;
                        }
                      }
                      v9 = -1073741811;
                      LODWORD(pcchLength) = -1073741811;
                      goto LABEL_209;
                    }
                  }
                }
                v144 = -1073741801;
                v163 = (_QWORD *)dwBytes;
                dwBytes = *(_QWORD *)(dwBytes + 8);
                if ( dwBytes )
                {
                  v164 = GetProcessHeap();
                  HeapFree(v164, 0, (LPVOID)dwBytes);
                  v163[1] = 0LL;
                }
                dwBytes = v163[3];
                if ( dwBytes )
                {
                  v165 = GetProcessHeap();
                  HeapFree(v165, 0, (LPVOID)dwBytes);
                  v163[3] = 0LL;
                }
                dwBytes = v163[5];
                if ( dwBytes )
                {
                  v166 = GetProcessHeap();
                  HeapFree(v166, 0, (LPVOID)dwBytes);
                  v163[5] = 0LL;
                }
                v167 = GetProcessHeap();
                HeapFree(v167, 0, v163);
              }
              else
              {
                v144 = -1073741801;
              }
              v145 = (SIZE_T *)v666;
              goto LABEL_159;
            }
            v708 = Src[1];
            for ( kk = 0; kk < v69; ++kk )
            {
              v71 = *v68;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v71, (int *)&dwBytes);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              LODWORD(pcchLength) = RtlULongLongAdd(v72, (unsigned int)dwBytes, (__int64 *)&v708);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_479;
              v68 = (int *)v708;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v676);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_479;
            if ( v73 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              v74 = v676;
              *v73 = 4;
              *v74 = 4;
              goto LABEL_105;
            }
LABEL_78:
            v9 = -1073741789;
            goto LABEL_478;
          }
        }
LABEL_80:
        if ( v9 >= 0 )
          goto LABEL_81;
      }
LABEL_479:
      v5 = v668;
LABEL_480:
      v684 = 0;
      v689 = 0;
      if ( v9 < 0 )
        goto LABEL_483;
LABEL_481:
      if ( (_DWORD)v709 )
      {
        v9 = (int)v709;
        LODWORD(pcchLength) = (_DWORD)v709;
      }
      goto LABEL_483;
    }
  }
  v9 = -1073741801;
LABEL_4:
  LODWORD(pcchLength) = v9;
LABEL_483:
  v345 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v345);
    Src[1] = 0LL;
  }
  if ( v5 )
  {
    v347 = GetProcessHeap();
    HeapFree(v347, 0, v5);
  }
  if ( v8 )
  {
    v348 = GetProcessHeap();
    HeapFree(v348, 0, v8);
  }
  if ( v4 )
  {
    v349 = GetProcessHeap();
    HeapFree(v349, 0, v4);
  }
  if ( v9 >= 0 )
  {
    if ( !v689 )
    {
LABEL_517:
      v2 = v684;
      v1 = v694;
      v697 = (int *)v700;
      v690 = 0LL;
      goto LABEL_854;
    }
    v350 = 0LL;
    v351 = 0LL;
    v660 = 0LL;
    *(_OWORD *)v677 = 0LL;
    v352 = GetProcessHeap();
    v353 = HeapAlloc(v352, 8u, 0xA0uLL);
    v693 = v353;
    v354 = v353;
    if ( !v353 )
    {
      v355 = 0LL;
LABEL_509:
      v371 = (void *)v677[1];
      v677[0] = 0LL;
      if ( v677[1] )
      {
        v372 = GetProcessHeap();
        HeapFree(v372, 0, v371);
        v677[1] = 0LL;
      }
      if ( v351 )
      {
        v373 = GetProcessHeap();
        HeapFree(v373, 0, v351);
      }
      if ( v355 )
      {
        v374 = GetProcessHeap();
        HeapFree(v374, 0, v355);
      }
      if ( v350 )
      {
        v375 = GetProcessHeap();
        HeapFree(v375, 0, v350);
      }
      goto LABEL_517;
    }
    *v353 = xmmword_180724110;
    v353[1] = xmmword_180724120;
    v353[2] = xmmword_180724130;
    v353[3] = xmmword_180724140;
    v353[4] = xmmword_180724150;
    v353[5] = xmmword_180724160;
    v353[6] = xmmword_180724170;
    v353[7] = xmmword_180724180;
    v353[8] = xmmword_180724190;
    v353[9] = xmmword_1807241A0;
    v356 = GetProcessHeap();
    v357 = HeapAlloc(v356, 8u, 8uLL);
    v667 = (unsigned __int64)v357;
    v358 = v357;
    if ( !v357 )
    {
LABEL_507:
      v355 = v354;
LABEL_508:
      v351 = 0LL;
      goto LABEL_509;
    }
    *v357 = qword_180724108;
    Size = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v708) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v708) < 0 )
      goto LABEL_506;
    if ( (int)RtlUIntAdd(0, (int)v708, (int *)&dwBytes) < 0 )
      goto LABEL_506;
    LODWORD(v708) = 0;
    if ( (int)RtlUIntAdd(v359, 160, (int *)&v708) < 0 )
      goto LABEL_506;
    v360 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
    if ( (v362 | v360) < 0 )
      goto LABEL_506;
    LODWORD(v708) = 0;
    if ( (int)RtlUIntAdd(v361, 8, (int *)&v708) < 0 )
      goto LABEL_506;
    v363 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
    if ( (v365 | v363) < 0 )
      goto LABEL_506;
    LODWORD(v708) = 0;
    if ( (int)RtlUIntAdd(v364, 8, (int *)&v708) < 0 )
      goto LABEL_506;
    v366 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
    if ( (v367 | v366) < 0 )
      goto LABEL_506;
    HIDWORD(v677[0]) = dwBytes;
    v368 = dwBytes;
    v369 = GetProcessHeap();
    v370 = HeapAlloc(v369, 8u, v368);
    if ( !v370 )
      goto LABEL_506;
    v677[1] = (size_t)v370;
    LODWORD(v677[0]) = 0;
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    v708 = v370;
    if ( (int)RtlULongLongAdd((unsigned __int64)v370, 4LL, (__int64 *)&v687 + 1) < 0
      || (unsigned __int64)(v376 + 2) > v677[1] + HIDWORD(v677[0]) )
    {
      goto LABEL_506;
    }
    v377 = (_DWORD *)*((_QWORD *)&v687 + 1);
    *v376 = 4;
    *v377 = 4;
    v378 = (int *)v677[1];
    v379 = ++LODWORD(v677[0]);
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( v677[1] )
    {
      v709 = (LPVOID)v677[1];
      for ( mm = 0; ; mm = (_DWORD)v708 + 1 )
      {
        LODWORD(v708) = mm;
        if ( mm >= v379 )
          break;
        v381 = *v378;
        LODWORD(dwBytes) = 0;
        v350 = v358;
        v355 = v354;
        if ( (int)RtlUIntAdd(4u, v381, (int *)&dwBytes) < 0
          || (int)RtlULongLongAdd(v382, (unsigned int)dwBytes, (__int64 *)&v709) < 0 )
        {
          goto LABEL_508;
        }
        v378 = (int *)v709;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v378, 4LL, (__int64 *)&v687 + 1) < 0
        || (unsigned __int64)(v383 + 41) > v677[1] + HIDWORD(v677[0]) )
      {
        goto LABEL_506;
      }
      v384 = (_OWORD *)*((_QWORD *)&v687 + 1);
      *v383 = 160;
      *v384 = *v354;
      v384[1] = v354[1];
      v384[2] = v354[2];
      v384[3] = v354[3];
      v384[4] = v354[4];
      v384[5] = v354[5];
      v384[6] = v354[6];
      v384[7] = v354[7];
      v384[8] = v354[8];
      v384[9] = v354[9];
    }
    else
    {
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v677[0]), dwBytes, (int *)v677 + 1) < 0 )
      {
        goto LABEL_506;
      }
    }
    v385 = (int *)v677[1];
    v386 = ++LODWORD(v677[0]);
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( v677[1] )
    {
      v709 = (LPVOID)v677[1];
      for ( nn = 0; ; nn = (_DWORD)v708 + 1 )
      {
        LODWORD(v708) = nn;
        if ( nn >= v386 )
          break;
        v388 = *v385;
        LODWORD(dwBytes) = 0;
        v350 = v358;
        v355 = v354;
        if ( (int)RtlUIntAdd(4u, v388, (int *)&dwBytes) < 0
          || (int)RtlULongLongAdd(v389, (unsigned int)dwBytes, (__int64 *)&v709) < 0 )
        {
          goto LABEL_508;
        }
        v385 = (int *)v709;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v385, 4LL, (__int64 *)&v687 + 1) < 0
        || (unsigned __int64)(v390 + 3) > v677[1] + HIDWORD(v677[0]) )
      {
        goto LABEL_506;
      }
      v391 = (_QWORD *)*((_QWORD *)&v687 + 1);
      *v390 = 8;
      *v391 = *v358;
    }
    else
    {
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v677[0]), dwBytes, (int *)v677 + 1) < 0 )
      {
        goto LABEL_506;
      }
    }
    v392 = (int *)v677[1];
    v393 = ++LODWORD(v677[0]);
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( v677[1] )
    {
      v709 = (LPVOID)v677[1];
      for ( i1 = 0; ; i1 = (_DWORD)v708 + 1 )
      {
        LODWORD(v708) = i1;
        if ( i1 >= v393 )
          break;
        v395 = *v392;
        LODWORD(dwBytes) = 0;
        v350 = v358;
        v355 = v354;
        if ( (int)RtlUIntAdd(4u, v395, (int *)&dwBytes) < 0
          || (int)RtlULongLongAdd(v396, (unsigned int)dwBytes, (__int64 *)&v709) < 0 )
        {
          goto LABEL_508;
        }
        v392 = (int *)v709;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v392, 4LL, (__int64 *)&v687 + 1) < 0
        || (unsigned __int64)(v397 + 3) > v677[1] + HIDWORD(v677[0]) )
      {
        goto LABEL_506;
      }
      v398 = (SIZE_T *)*((_QWORD *)&v687 + 1);
      v399 = Size;
      *v397 = 8;
      *v398 = v399;
    }
    else
    {
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes) < 0
        || (int)RtlUIntAdd(HIDWORD(v677[0]), dwBytes, (int *)v677 + 1) < 0 )
      {
        goto LABEL_506;
      }
    }
    ++LODWORD(v677[0]);
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes) >= 0 )
    {
      LODWORD(v708) = dwBytes;
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(v400, 8, (int *)&dwBytes) >= 0 && (int)RtlUIntAdd(v401, dwBytes, (int *)&v708) >= 0 )
      {
        v402 = (int)v708;
        v403 = 0LL;
        v670 = 0LL;
        Size = __rdtsc();
        v682 = 8;
        LODWORD(v709) = 0;
        v404 = RtlUIntAdd(8u, SHIDWORD(v677[0]), (int *)&v682);
        if ( v404 < 0 )
        {
          LODWORD(v708) = v402;
          goto LABEL_567;
        }
        v406 = (v682 + 7) & 0xFFFFFFF8;
        if ( v406 >= v682 )
        {
          v682 = (v682 + 7) & 0xFFFFFFF8;
          v407 = v406;
          v408 = GetProcessHeap();
          v409 = HeapAlloc(v408, 8u, v407);
          v680 = (SIZE_T)v409;
          if ( v409 )
          {
            v666 = (SIZE_T)v409;
            *v409 = v677[0];
            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v409, 4LL, (__int64 *)&v666);
            if ( (dwBytes & 0x80000000) != 0LL
              || (v411 = v666,
                  *(_DWORD *)v666 = HIDWORD(v677[0]),
                  LODWORD(dwBytes) = RtlULongLongAdd(v411, v410, (__int64 *)&v666),
                  (dwBytes & 0x80000000) != 0LL) )
            {
              LODWORD(v708) = v402;
              v413 = GetProcessHeap();
              HeapFree(v413, 0, (LPVOID)v680);
              v403 = (unsigned __int8 *)v670;
              v404 = dwBytes;
              v405 = (unsigned int)v670;
            }
            else
            {
              *(_QWORD *)(v682 + v412 - 8) = Size;
              memcpy_0((void *)v666, (const void *)v677[1], HIDWORD(v677[0]));
              v403 = (unsigned __int8 *)v680;
              v405 = v682;
              v404 = dwBytes;
              v670 = (LPVOID)v680;
              LODWORD(v709) = v682;
            }
LABEL_567:
            v679 = 0;
            v414 = 0LL;
            v663 = 0LL;
            v415 = 0LL;
            v661 = 0LL;
            v416 = v404 | 0x10000000;
            v662 = 0LL;
            v672 = 0LL;
            if ( v416 < 0 )
            {
LABEL_644:
              v483 = v416;
              goto LABEL_645;
            }
            if ( !v403 )
            {
              v350 = (void *)v667;
              goto LABEL_507;
            }
            if ( !v405
              || (v668 = (void *)v405, v690 = v405 + 8LL, (v671 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v690)) == 0) )
            {
              v483 = -805306367;
              goto LABEL_646;
            }
            v417 = 0;
            v418 = 0LL;
            v666 = 0LL;
            LOBYTE(dwBytes) = 0;
            if ( (_DWORD)v709 )
            {
              do
                v417 ^= v403[v418++];
              while ( v418 < (unsigned __int64)v668 );
              LOBYTE(dwBytes) = v417;
            }
            v665 = (void *)0xC81ECB17B1B54A58LL;
            lpMem = (LPVOID)v671;
            v419 = v403;
            v420 = (unsigned __int8)v668 & 7;
            if ( ((unsigned __int8)v668 & 7) != 0 )
            {
              v421 = 0;
              v422 = 0;
              v673 = 0;
              LODWORD(v709) = 0;
              do
              {
                v423 = *v419++;
                v674 = 8 * v422;
                if ( v422 >= 4 )
                {
                  v424 = (unsigned int)v709;
                  v421 |= v423 << (56 - v674);
                }
                else
                {
                  v424 = (v423 << (24 - v674)) | (unsigned int)v709;
                  LODWORD(v709) = v424;
                }
                ++v422;
              }
              while ( (int)v422 < v420 );
              v673 = v421;
              v664 = 0;
              v425 = v424 ^ 0xB17A307A;
              v426 = v421 ^ 0x42F6B18D;
              v427 = v424 ^ 0xB17A307A;
              v428 = v421 ^ 0x42F6B18D;
              if ( ((unsigned __int8)v668 & 7) != 0 )
              {
                v429 = lpMem;
                do
                {
                  Size = (SIZE_T)(v429 + 1);
                  if ( (unsigned int)v664 >= 4 )
                  {
                    v428 = __ROR4__(v428, 24);
                    v430 = v428;
                  }
                  else
                  {
                    v427 = __ROR4__(v427, 24);
                    v430 = v427;
                  }
                  ++v664;
                  *v429 = v430;
                  v429 = (_BYTE *)Size;
                }
                while ( v664 < v420 );
                lpMem = (LPVOID)Size;
              }
              if ( (unsigned int)v420 <= 4 )
              {
                v431 = 0;
                if ( (unsigned int)v420 < 4 )
                  v425 = v425 >> (32 - 8 * v420) << (32 - 8 * v420);
              }
              else
              {
                v431 = v426 >> (64 - 8 * v420) << (64 - 8 * v420);
              }
            }
            else
            {
              v425 = 0;
              v431 = -1;
              LODWORD(v709) = 0;
              v673 = 0;
            }
            v432 = (char *)v668;
            Size = (unsigned __int64)v668 >> 3;
            if ( (unsigned __int64)v668 >> 3 )
            {
              v433 = lpMem;
              v434 = Size;
              v435 = v673;
              v436 = (int)v709;
              v437 = WORD2(v665);
              v674 = WORD1(v665);
              LODWORD(v686) = HIWORD(v665);
              do
              {
                v438 = v419[3] | ((v419[2] | (((*v419 << 8) | v419[1]) << 8)) << 8);
                v439 = v419[7] | ((v419[6] | ((v419[5] | (v419[4] << 8)) << 8)) << 8);
                v709 = v419 + 8;
                v440 = v425 ^ v438 ^ ((v431 ^ v439) - 19032);
                v441 = __ROR4__(v440, 15);
                v442 = HIDWORD(v665) ^ v440;
                v443 = v431 ^ v439 ^ (__ROR4__(v442, 7) + WORD1(v665) * v441);
                v444 = v442 ^ (v437 * __ROR4__(v443 - 1313519016, 9) - __ROR4__(v443, 10));
                v445 = v443 ^ (__ROR4__(v444, 27) + HIWORD(v665) * __ROR4__(v437 ^ v444, 28));
                v446 = HIDWORD(v665);
                v447 = v444 ^ (HIDWORD(v665) - (v445 ^ 0xB1B54A58));
                v448 = v445 ^ (WORD1(v665) * (v447 - 19032) - (v447 >> 6));
                v449 = v447 ^ (19032 * (v437 ^ __ROR4__(v448, 15)));
                v450 = v448 ^ (v437 * (HIWORD(v665) + __ROR4__(~v449, 3)));
                v451 = v449 ^ (v450 - 19032 - HIDWORD(v665));
                v452 = v450 ^ (v674 * ((unsigned int)v686 ^ v451)) ^ __ROR4__(v451, 10);
                v453 = v451 ^ __ROR4__(v452, 3) ^ (v437 * __ROR4__(v452 ^ 0x4A58, 26));
                v454 = v452 ^ (19032 * (__ROR4__(v453, 15) - HIWORD(v665)));
                v455 = v453 ^ (19032 * (v454 ^ HIWORD(v665))) ^ ((v454 ^ (v454 >> 14)) >> 1) ^ (19032
                                                                                              * __ROR4__(
                                                                                                  v454 - v437,
                                                                                                  29));
                v456 = v454 ^ (WORD1(v665) * (v455 - v437) - (v455 >> 13));
                v457 = v455 ^ __ROR4__(v456, 11) ^ (v437 * __ROR4__(-1313519016 - v456, 9));
                v458 = v456 ^ (v457 + 1313519016 - HIWORD(v665));
                v459 = v457 ^ (19032 * (v674 ^ v458) - __ROR4__(v458, 7));
                v460 = v458 ^ (WORD1(v665) * __ROR4__(v459 ^ HIWORD(v665), 28) - __ROR4__(v459, 16));
                v461 = v459 ^ (__ROR4__(v460, 4) + v437 * __ROR4__(-1313519016 - v460, 10));
                v462 = v460 ^ __ROR4__(v461, 9) ^ (HIWORD(v665) * __ROR4__(v461 + 1313519016, 4));
                v463 = v461 ^ (19032 * __ROR4__(HIDWORD(v665) ^ v462, 24) - __ROR4__(v462, 30));
                v464 = v462 ^ (WORD1(v665) * __ROR4__(HIDWORD(v665) - v463, 11) - __ROR4__(v463, 12));
                v465 = v463 ^ (v464 >> 8) ^ (v437 * (WORD1(v665) ^ v464));
                v425 = v436 ^ v465;
                v433[3] = v436 ^ v465;
                v466 = v446 ^ v465 ^ v464 ^ 0xB1B54A58;
                v419 = (unsigned __int8 *)v709;
                v431 = v435 ^ v466;
                v433[7] = v431;
                LOBYTE(v449) = __ROR4__(v436 ^ v465, 8);
                v436 = v438;
                v433[2] = v449;
                v435 = v439;
                v433[6] = __ROR4__(v431, 8);
                v433[1] = __ROR4__(v425, 16);
                v433[5] = __ROR4__(v431, 16);
                *v433 = __ROR4__(v425, 24);
                v433[4] = __ROR4__(v431, 24);
                v433 += 8;
                --v434;
              }
              while ( v434 );
              v415 = (unsigned int *)v662;
              v417 = dwBytes;
              v414 = (unsigned int *)v662;
              v9 = pcchLength;
              v354 = v693;
              v403 = (unsigned __int8 *)v670;
              v432 = (char *)v668;
            }
            *(_QWORD *)&v432[v671] = v417;
            v467 = GetProcessHeap();
            v468 = HeapAlloc(v467, 8u, 0x30uLL);
            if ( !v468 )
            {
              LODWORD(dwBytes) = -1073741801;
LABEL_599:
              v469 = (LPVOID *)v666;
              goto LABEL_600;
            }
            *(_DWORD *)v468 = v690;
            v484 = GetProcessHeap();
            v485 = HeapAlloc(v484, 8u, (unsigned int)v690);
            if ( !v485 )
              goto LABEL_619;
            *((_QWORD *)v468 + 1) = v485;
            memcpy_0(v485, (const void *)v671, (unsigned int)v690);
            *((_DWORD *)v468 + 4) = 160;
            v486 = GetProcessHeap();
            v487 = HeapAlloc(v486, 8u, 0xA0uLL);
            if ( !v487 )
              goto LABEL_619;
            *((_QWORD *)v468 + 3) = v487;
            *v487 = xmmword_1807241B0;
            v487[1] = xmmword_1807241C0;
            v487[2] = xmmword_1807241D0;
            v487[3] = xmmword_1807241E0;
            v487[4] = xmmword_1807241F0;
            v487[5] = xmmword_180724200;
            v487[6] = xmmword_180724210;
            v487[7] = xmmword_180724220;
            v487[8] = xmmword_180724230;
            v487[9] = xmmword_180724240;
            *((_DWORD *)v468 + 8) = 8;
            v488 = GetProcessHeap();
            v489 = HeapAlloc(v488, 8u, 8uLL);
            if ( v489 )
            {
              *((_QWORD *)v468 + 5) = v489;
              *v489 = qword_180724250;
              LODWORD(dwBytes) = 0;
              v495 = (SIZE_T)v468;
            }
            else
            {
LABEL_619:
              v490 = (void *)*((_QWORD *)v468 + 1);
              LODWORD(dwBytes) = -1073741801;
              v709 = v490;
              if ( v490 )
              {
                v491 = GetProcessHeap();
                HeapFree(v491, 0, v709);
                *((_QWORD *)v468 + 1) = 0LL;
              }
              v709 = (LPVOID)*((_QWORD *)v468 + 3);
              if ( v709 )
              {
                v492 = GetProcessHeap();
                HeapFree(v492, 0, v709);
                *((_QWORD *)v468 + 3) = 0LL;
              }
              v709 = (LPVOID)*((_QWORD *)v468 + 5);
              if ( v709 )
              {
                v493 = GetProcessHeap();
                HeapFree(v493, 0, v709);
                *((_QWORD *)v468 + 5) = 0LL;
              }
              v494 = GetProcessHeap();
              HeapFree(v494, 0, v468);
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_599;
              v495 = v666;
            }
            v414 = (unsigned int *)v495;
            v469 = 0LL;
LABEL_600:
            v470 = GetProcessHeap();
            HeapFree(v470, 0, (LPVOID)v671);
            if ( v469 )
            {
              v709 = v469[1];
              if ( v709 )
              {
                v471 = GetProcessHeap();
                HeapFree(v471, 0, v709);
                v469[1] = 0LL;
              }
              v709 = v469[3];
              if ( v709 )
              {
                v472 = GetProcessHeap();
                HeapFree(v472, 0, v709);
                v469[3] = 0LL;
              }
              v709 = v469[5];
              if ( v709 )
              {
                v473 = GetProcessHeap();
                HeapFree(v473, 0, v709);
                v469[5] = 0LL;
              }
              v474 = GetProcessHeap();
              HeapFree(v474, 0, v469);
            }
            v475 = dwBytes | 0x10000000;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_838;
            v476 = *v414;
            LODWORD(v709) = 0;
            LODWORD(dwBytes) = 4;
            v477 = RtlUIntAdd(4u, v476, (int *)&dwBytes);
            if ( v477 >= 0 )
            {
              v477 = RtlUIntAdd(dwBytes, v478, (int *)&dwBytes);
              if ( v477 >= 0 )
              {
                v477 = RtlUIntAdd(dwBytes, v414[4], (int *)&dwBytes);
                if ( v477 >= 0 )
                {
                  v477 = RtlUIntAdd(dwBytes, v479, (int *)&dwBytes);
                  if ( v477 >= 0 )
                  {
                    v477 = RtlUIntAdd(dwBytes, v414[8], (int *)&dwBytes);
                    if ( v477 >= 0 )
                    {
                      v480 = dwBytes;
                      v481 = GetProcessHeap();
                      v680 = (SIZE_T)HeapAlloc(v481, 8u, v480);
                      v482 = (void *)v680;
                      if ( !v680 )
                      {
LABEL_615:
                        v483 = -805306345;
                        goto LABEL_645;
                      }
                      *(_DWORD *)v680 = *v414;
                      v662 = v482;
                      v477 = RtlULongLongAdd((unsigned __int64)v482, 4LL, (__int64 *)&v662);
                      if ( v477 < 0 )
                        goto LABEL_636;
                      memcpy_0(v662, *((const void **)v414 + 1), *v414);
                      v477 = RtlULongLongAdd((unsigned __int64)v662, *v414, (__int64 *)&v662);
                      if ( v477 < 0 )
                        goto LABEL_636;
                      v496 = v662;
                      *(_DWORD *)v662 = v414[4];
                      v477 = RtlULongLongAdd((unsigned __int64)v496, 4LL, (__int64 *)&v662);
                      if ( v477 < 0
                        || (memcpy_0(v662, *((const void **)v414 + 3), v414[4]),
                            v477 = RtlULongLongAdd((unsigned __int64)v662, v414[4], (__int64 *)&v662),
                            v477 < 0)
                        || (v497 = v662,
                            *(_DWORD *)v662 = v414[8],
                            v477 = RtlULongLongAdd((unsigned __int64)v497, 4LL, (__int64 *)&v662),
                            v477 < 0) )
                      {
LABEL_636:
                        v498 = (int)v708;
                      }
                      else
                      {
                        memcpy_0(v662, *((const void **)v414 + 5), v414[8]);
                        v477 = RtlULongLongAdd((unsigned __int64)v662, v414[8], (__int64 *)&v662);
                        v498 = (int)v708;
                        if ( v477 >= 0 )
                        {
                          v661 = (void *)v680;
                          LODWORD(v709) = dwBytes;
LABEL_639:
                          v500 = v477 | 0x10000000;
                          if ( v500 < 0 )
                          {
                            v483 = v500;
                            goto LABEL_645;
                          }
                          v691 = 8;
                          v501 = RtlUIntAdd(8u, v498, (int *)&v691) | 0x10000000;
                          if ( v501 < 0 )
                          {
LABEL_643:
                            v416 = v501;
                            goto LABEL_644;
                          }
                          v502 = ((unsigned __int64)v691 + 7) >> 3;
                          if ( 8 * (int)v502 < v691 )
                          {
                            v501 = -1073741675;
                            goto LABEL_643;
                          }
                          v695 = 8 * v502;
                          v501 = RtlUIntAdd(8 * (int)v502, 8, &v695);
                          if ( v501 < 0 )
                            goto LABEL_643;
                          v528 = (int *)v677[1];
                          v661 = v526;
                          v670 = v403;
                          v688 = v414;
                          if ( !v677[1] )
                            goto LABEL_679;
                          v688 = v414;
                          v670 = v403;
                          v661 = v526;
                          LODWORD(v709) = v527;
                          if ( LODWORD(v677[0]) <= 1 )
                            goto LABEL_679;
                          v532 = 0;
                          dwBytes = v677[1];
                          v533 = 4LL;
                          while ( !v532 )
                          {
                            v529 = RtlULongLongAdd((unsigned __int64)v528, v533, (__int64 *)&dwBytes);
                            if ( v529 < 0 )
                              goto LABEL_680;
                            v529 = RtlULongLongAdd(dwBytes, v534, (__int64 *)&dwBytes);
                            if ( v529 < 0 )
                              goto LABEL_680;
                            v528 = (int *)dwBytes;
                            v532 = 1;
                          }
                          v535 = *v528;
                          v529 = RtlULongLongAdd((unsigned __int64)v528, v533, (__int64 *)&dwBytes);
                          if ( v529 < 0 )
                            goto LABEL_680;
                          v536 = v677[1];
                          if ( v677[1] && LODWORD(v677[0]) > 2 )
                          {
                            dwBytes = v677[1];
                            for ( i2 = 0; i2 < 2; i2 = v539 + 1 )
                            {
                              v529 = RtlULongLongAdd(v536, 4LL, (__int64 *)&dwBytes);
                              if ( v529 < 0 )
                                goto LABEL_680;
                              v529 = RtlULongLongAdd(dwBytes, v538, (__int64 *)&dwBytes);
                              if ( v529 < 0 )
                                goto LABEL_680;
                              v536 = dwBytes;
                            }
                            v529 = RtlULongLongAdd(v536, 4LL, (__int64 *)&dwBytes);
                            if ( v529 >= 0 )
                            {
                              LODWORD(dwBytes) = v540;
                              v416 = RtlUIntAdd(v540, v695, (int *)&dwBytes);
                              if ( v416 < 0
                                || (v416 = RtlUIntAdd(dwBytes, v541, (int *)&dwBytes), v416 < 0)
                                || (v416 = RtlUIntAdd(dwBytes, v535, (int *)&dwBytes), v416 < 0)
                                || (v416 = RtlUIntAdd(dwBytes, v542, (int *)&dwBytes), v416 < 0)
                                || (v416 = RtlUIntAdd(dwBytes, v543, (int *)&dwBytes), v416 < 0) )
                              {
                                LODWORD(dwBytes) = 0;
                                goto LABEL_644;
                              }
                              if ( (unsigned int)dwBytes > 0x400000 )
                              {
                                v416 = -2147418113;
                                goto LABEL_644;
                              }
                              v530 = dwBytes;
                              v531 = GetProcessHeap();
                              v415 = (unsigned int *)HeapAlloc(v531, 8u, v530);
                              if ( v415 )
                              {
                                hModule = 0LL;
                                v701 = 0LL;
                                v702 = 0LL;
                                if ( !v661 )
                                {
                                  LODWORD(dwBytes) = -2147024809;
LABEL_840:
                                  v483 = dwBytes;
                                  goto LABEL_645;
                                }
                                LODWORD(v702) = (_DWORD)v709;
                                *(_QWORD *)((char *)&v702 + 4) = (unsigned int)dwBytes;
                                *(_QWORD *)&v701 = v661;
                                *((_QWORD *)&v701 + 1) = v415;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v546 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v544 = ((__int64 (__fastcall *)(__int64, __int128 *))v546)(134LL, &v701) | 0x10000000;
                                  if ( v544 >= 0 )
                                  {
                                    v547 = DWORD1(v702);
LABEL_719:
                                    LODWORD(dwBytes) = 0;
                                    v668 = v415;
                                    if ( v547 < 4 )
                                    {
LABEL_720:
                                      v483 = -805306306;
                                      goto LABEL_645;
                                    }
                                    v548 = RtlULongLongAdd((unsigned __int64)v415, 4LL, (__int64 *)&v668);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    v548 = RtlUIntAdd(0, v549, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                    {
                                      v567 = v550;
                                      goto LABEL_764;
                                    }
                                    v552 = *v415;
                                    LODWORD(v709) = v552;
                                    if ( v551 - (int)dwBytes < (unsigned int)v552 )
                                      goto LABEL_720;
                                    v681 = v668;
                                    v680 = v552;
                                    v548 = RtlULongLongAdd((unsigned __int64)v668, (unsigned int)v552, (__int64 *)&v668);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    v548 = RtlUIntAdd(dwBytes, v553, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    if ( (unsigned int)(v554 - dwBytes) < 4 )
                                      goto LABEL_720;
                                    LODWORD(v708) = *(_DWORD *)v668;
                                    v548 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&v668);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    v548 = RtlUIntAdd(dwBytes, v555, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    if ( v556 - (int)dwBytes < (unsigned int)v557 )
                                      goto LABEL_720;
                                    lpMem = v668;
                                    v671 = v557;
                                    v548 = RtlULongLongAdd((unsigned __int64)v668, (unsigned int)v557, (__int64 *)&v668);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    v548 = RtlUIntAdd(dwBytes, v558, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    if ( (unsigned int)(v559 - dwBytes) < 4 )
                                      goto LABEL_720;
                                    LODWORD(v686) = *(_DWORD *)v668;
                                    v548 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&v668);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    v548 = RtlUIntAdd(dwBytes, v560, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                      goto LABEL_763;
                                    if ( v561 - (int)dwBytes < v562 )
                                      goto LABEL_720;
                                    v548 = RtlUIntAdd(dwBytes, v562, (int *)&dwBytes);
                                    if ( v548 < 0 )
                                    {
LABEL_763:
                                      v567 = (unsigned int *)v663;
                                      goto LABEL_764;
                                    }
                                    if ( v563 != (_DWORD)dwBytes
                                      || (unsigned int)(v552 + v564 + (_DWORD)v708) + 12LL != v563 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v565 = GetProcessHeap();
                                    v566 = HeapAlloc(v565, 8u, 0x30uLL);
                                    v665 = v566;
                                    if ( !v566 )
                                      goto LABEL_615;
                                    v567 = 0LL;
                                    v663 = 0LL;
                                    if ( v681 )
                                    {
                                      *v566 = (_DWORD)v709;
                                      v568 = GetProcessHeap();
                                      v569 = HeapAlloc(v568, 8u, v680);
                                      if ( !v569 )
                                        goto LABEL_750;
                                      *((_QWORD *)v665 + 1) = v569;
                                      memcpy_0(v569, v681, v680);
                                      v566 = v665;
                                    }
                                    else
                                    {
                                      *v566 = 0;
                                      *((_QWORD *)v566 + 1) = 0LL;
                                    }
                                    if ( lpMem )
                                    {
                                      v566[4] = (_DWORD)v708;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, v671);
                                      if ( !v571 )
                                        goto LABEL_750;
                                      *((_QWORD *)v665 + 3) = v571;
                                      memcpy_0(v571, lpMem, v671);
                                      v566 = v665;
                                    }
                                    else
                                    {
                                      v566[4] = 0;
                                      *((_QWORD *)v566 + 3) = 0LL;
                                    }
                                    if ( v668 )
                                    {
                                      v572 = (unsigned int)v686;
                                      v566[8] = (_DWORD)v686;
                                      dwBytes = v572;
                                      v573 = GetProcessHeap();
                                      v574 = HeapAlloc(v573, 8u, dwBytes);
                                      if ( !v574 )
                                      {
LABEL_750:
                                        v575 = v665;
                                        LODWORD(dwBytes) = -1073741801;
                                        v662 = v415;
                                        v708 = (LPVOID)*((_QWORD *)v665 + 1);
                                        if ( v708 )
                                        {
                                          v576 = GetProcessHeap();
                                          HeapFree(v576, 0, v708);
                                          v575 = v665;
                                          *((_QWORD *)v665 + 1) = 0LL;
                                        }
                                        v708 = (LPVOID)*((_QWORD *)v575 + 3);
                                        if ( v708 )
                                        {
                                          v577 = GetProcessHeap();
                                          HeapFree(v577, 0, v708);
                                          v575 = v665;
                                          *((_QWORD *)v665 + 3) = 0LL;
                                        }
                                        v708 = (LPVOID)*((_QWORD *)v575 + 5);
                                        if ( v708 )
                                        {
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, v708);
                                          *((_QWORD *)v665 + 5) = 0LL;
                                        }
                                        v579 = GetProcessHeap();
                                        HeapFree(v579, 0, v665);
                                        v548 = dwBytes;
                                        if ( (dwBytes & 0x80000000) != 0LL )
                                        {
                                          v663 = 0LL;
                                          v688 = v414;
                                          v670 = v403;
LABEL_764:
                                          v662 = v415;
LABEL_765:
                                          v475 = v548 | 0x10000000;
                                          if ( v475 < 0 )
                                          {
LABEL_838:
                                            v483 = v475;
                                            goto LABEL_645;
                                          }
                                          if ( !v567 || (lpMem = (LPVOID)*((_QWORD *)v567 + 1)) == 0LL || !*v567 )
                                          {
                                            v483 = -805306355;
LABEL_798:
                                            v672 = 0LL;
                                            goto LABEL_645;
                                          }
                                          v671 = *v567 - 8LL;
                                          v672 = DirectUI::HAlloc((DirectUI *)v671);
                                          v580 = (DirectUI *)v672;
                                          if ( !v672 )
                                          {
LABEL_797:
                                            v483 = -805306367;
                                            goto LABEL_798;
                                          }
                                          v581 = v671;
                                          v582 = 0;
                                          v583 = (unsigned __int8 *)lpMem;
                                          LOBYTE(dwBytes) = 0;
                                          v668 = (void *)0x7F1137FAB69605ELL;
                                          v680 = (SIZE_T)lpMem;
                                          v681 = v672;
                                          v584 = v671 & 7;
                                          if ( (v671 & 7) != 0 )
                                          {
                                            v683 = 0;
                                            LODWORD(v709) = 0;
                                            LODWORD(v708) = 0;
                                            v585 = 0;
                                            v586 = 0;
                                            v587 = 0;
                                            do
                                            {
                                              v588 = *v583;
                                              v589 = 8 * v585;
                                              ++v583;
                                              if ( (unsigned int)v585 >= 4 )
                                                v587 |= v588 << (56 - v589);
                                              else
                                                v586 |= v588 << (24 - v589);
                                              v585 = (_DWORD)v708 + 1;
                                              LODWORD(v708) = v585;
                                            }
                                            while ( v585 < (int)v584 );
                                            v354 = v693;
                                            v590 = v672;
                                            v683 = v587;
                                            v581 = v671;
                                            LODWORD(v709) = v586;
                                            v680 = (SIZE_T)v583;
                                            LODWORD(v708) = 0;
                                            v591 = v586 ^ 0x92F65A5;
                                            v592 = v683 ^ 0x699A899C;
                                            if ( (v671 & 7) != 0 )
                                            {
                                              v593 = (int)v708;
                                              v594 = v586 ^ 0x92F65A5;
                                              v595 = v683 ^ 0x699A899C;
                                              do
                                              {
                                                v708 = v590 + 1;
                                                if ( (unsigned int)v593 >= 4 )
                                                {
                                                  v595 = __ROR4__(v595, 24);
                                                  v596 = v595;
                                                }
                                                else
                                                {
                                                  v594 = __ROR4__(v594, 24);
                                                  v596 = v594;
                                                }
                                                *v590 = v596;
                                                ++v593;
                                                v590 = v708;
                                              }
                                              while ( v593 < (int)v584 );
                                              v354 = v693;
                                              v567 = (unsigned int *)v663;
                                              v681 = v708;
                                              v582 = dwBytes;
                                            }
                                            if ( (unsigned int)v584 <= 4 )
                                            {
                                              v597 = 0;
                                              if ( (unsigned int)v584 < 4 )
                                              {
                                                v584 = (unsigned int)(8 * v584);
                                                v591 = v591 >> (32 - v584) << (32 - v584);
                                              }
                                            }
                                            else
                                            {
                                              v584 = (unsigned int)(8 * v584);
                                              v597 = v592 >> (64 - v584) << (64 - v584);
                                            }
                                          }
                                          else
                                          {
                                            v597 = 0;
                                            LODWORD(v709) = 0;
                                            v591 = 0;
                                          }
                                          if ( v581 >> 3 )
                                          {
                                            v598 = HIDWORD(v668);
                                            v599 = v581 >> 3;
                                            v600 = WORD1(v668);
                                            v601 = (unsigned __int8 *)v680;
                                            v602 = (int)v709;
                                            v603 = WORD2(v668);
                                            LODWORD(v708) = 24670;
                                            v604 = v681;
                                            v664 = WORD2(v668);
                                            do
                                            {
                                              v605 = *v601;
                                              v606 = v601[1];
                                              v607 = v601[4];
                                              v601 += 8;
                                              v608 = *(v601 - 5) | ((*(v601 - 6) | (((v605 << 8) | v606) << 8)) << 8);
                                              v609 = v591 ^ v608;
                                              v610 = *(v601 - 1) | ((*(v601 - 2) | ((*(v601 - 3) | (v607 << 8)) << 8)) << 8);
                                              v611 = v591 ^ v608 ^ v598 ^ v597 ^ v610 ^ 0xAB69605E;
                                              v612 = v609 ^ (__ROR4__(v611, 22) + v603 * __ROR4__(v611 + 1419157410, 27));
                                              v613 = v611 ^ (v600 * __ROR4__(v612 + v598, 9) - __ROR4__(v612, 30));
                                              v614 = v612 ^ ((_DWORD)v708 * (v613 - v603) - (v613 >> 13));
                                              v615 = v613 ^ (HIWORD(v668) * __ROR4__(v600 ^ v614, 26)
                                                           - __ROR4__(v614, 30));
                                              v616 = v614 ^ (v598 - (v615 ^ 0xAB69605E));
                                              v617 = v615 ^ (v600 * (v616 ^ v603)) ^ __ROR4__(v616, 6);
                                              v618 = v616 ^ (__ROR4__(v617, 30)
                                                           + (_DWORD)v708 * __ROR4__(v617 + v598, 15));
                                              v619 = v617 ^ (HIWORD(v668) * __ROR4__(v618 + 1419157410, 14)
                                                           - __ROR4__(v618, 24));
                                              v620 = v618 ^ __ROR4__(v619, 10) ^ (v664 * __ROR4__(v619 ^ 0xAB69605E, 12));
                                              v621 = v620 ^ (HIWORD(v668)
                                                           * ((_DWORD)v708
                                                            + __ROR4__(
                                                                ~(v619 ^ (v620 >> 10) ^ (WORD1(v668)
                                                                                       * (HIWORD(v668) ^ v620))),
                                                                5)));
                                              v622 = v619 ^ (v620 >> 10) ^ (WORD1(v668) * (HIWORD(v668) ^ v620)) ^ (v621 - HIWORD(v668)) ^ 0xAB69605E;
                                              v623 = v621 ^ ((v622 >> 2) + v664 * __ROR4__(v622 ^ HIWORD(v668), 30));
                                              v624 = v622 ^ (__ROR4__(v623, 25) + WORD1(v668) * __ROR4__(v623 - v598, 6));
                                              v625 = v623 ^ ((_DWORD)v708 * (v664 ^ v624) + __ROR4__(v624, 9));
                                              v626 = v624 ^ (__ROR4__(v625, 25)
                                                           + HIWORD(v668) * __ROR4__(WORD1(v668) ^ v625, 27));
                                              v603 = v664;
                                              v627 = v598 ^ v625 ^ v626 ^ 0xAB69605E;
                                              v628 = v626 ^ (v664 * (__ROR4__(v627, 3) - WORD1(v668)));
                                              v629 = v627 ^ ((_DWORD)v708 * __ROR4__(v628 - v598, 1) - __ROR4__(v628, 6));
                                              v630 = v628 ^ (__ROR4__(v629, 18)
                                                           + HIWORD(v668) * __ROR4__(v629 - 1419157410, 29));
                                              v584 = v629 ^ (unsigned int)(v664 * __ROR4__(v630 - 1419157410, 17)
                                                                         - __ROR4__(v630, 14));
                                              v600 = WORD1(v668);
                                              v631 = v630 ^ ((unsigned int)v584 >> 3) ^ (WORD1(v668)
                                                                                       * (v584 ^ (unsigned int)v708));
                                              v597 = v683 ^ v631;
                                              v683 = v610;
                                              v591 = v602 ^ v584 ^ __ROR4__(v631, 30) ^ ((_DWORD)v708
                                                                                       * __ROR4__(v598 ^ v631, 28));
                                              v602 = v608;
                                              v604[3] = v591;
                                              v604[7] = v597;
                                              v604[2] = __ROR4__(v591, 8);
                                              v604[6] = __ROR4__(v597, 8);
                                              v604[1] = __ROR4__(v591, 16);
                                              v604[5] = __ROR4__(v597, 16);
                                              *v604 = __ROR4__(v591, 24);
                                              v604[4] = __ROR4__(v597, 24);
                                              v604 += 8;
                                              --v599;
                                            }
                                            while ( v599 );
                                            v582 = dwBytes;
                                            v9 = pcchLength;
                                            v415 = (unsigned int *)v662;
                                            v354 = v693;
                                            v414 = v688;
                                            v403 = (unsigned __int8 *)v670;
                                            v567 = (unsigned int *)v663;
                                            v580 = (DirectUI *)v672;
                                          }
                                          v632 = v671;
                                          for ( i3 = 0LL; i3 < v671; ++i3 )
                                            v582 ^= *((_BYTE *)v580 + i3);
                                          if ( v582 != *(_QWORD *)((char *)lpMem + v671) )
                                          {
                                            DirectUI::HFree(v580, (void *)v584);
                                            goto LABEL_797;
                                          }
                                          v663 = v567;
                                          LODWORD(dwBytes) = 0;
                                          v666 = (SIZE_T)v580;
                                          if ( (unsigned int)v671 < 4 )
                                          {
LABEL_800:
                                            v634 = -1073741762;
LABEL_837:
                                            v475 = v634 | 0x10000000;
                                            goto LABEL_838;
                                          }
                                          v634 = RtlULongLongAdd((unsigned __int64)v580, 4LL, (__int64 *)&v666);
                                          if ( v634 >= 0 )
                                          {
                                            v634 = RtlUIntAdd(0, v635, (int *)&dwBytes);
                                            if ( v634 >= 0 )
                                            {
                                              if ( v632 - (unsigned int)dwBytes < (unsigned int)v638 )
                                                goto LABEL_835;
                                              LODWORD(v708) = *(_DWORD *)v666;
                                              v634 = RtlULongLongAdd(v666, v638, (__int64 *)&v666);
                                              if ( v634 < 0 )
                                                goto LABEL_836;
                                              v634 = RtlUIntAdd(dwBytes, v639, (int *)&dwBytes);
                                              if ( v634 < 0 )
                                                goto LABEL_836;
                                              if ( v632 - (unsigned int)dwBytes < (unsigned int)v708 )
                                                goto LABEL_835;
                                              v634 = RtlUIntAdd(dwBytes, (int)v708, (int *)&dwBytes);
                                              if ( v634 >= 0 )
                                              {
                                                v641 = v632;
                                                v642 = (int *)v666;
                                                v671 = v640;
                                                if ( (unsigned __int64)v637 + v641 >= v640 + v666
                                                  && (unsigned __int64)v637 + v641 - v666 - v640 < 8 )
                                                {
                                                  LODWORD(v709) = *v637;
                                                  v680 = 0LL;
                                                  v681 = 0LL;
                                                  lpMem = 0LL;
                                                  LODWORD(pcchLength) = 0;
                                                  if ( v666 )
                                                  {
                                                    v634 = RtlULongLongAdd(v666, v640, (__int64 *)&v680);
                                                    LODWORD(dwBytes) = v634;
                                                    v672 = v643;
                                                    v663 = v567;
                                                    v661 = v644;
                                                    if ( v634 < 0 )
                                                    {
LABEL_831:
                                                      v652 = v679;
LABEL_832:
                                                      if ( v634 < 0 || (_DWORD)v709 == v652 )
                                                        goto LABEL_837;
                                                      goto LABEL_800;
                                                    }
                                                    v645 = v680;
                                                    v646 = 4LL;
                                                    while ( (unsigned __int64)v642 < v645 )
                                                    {
                                                      v634 = RtlULongLongAdd(
                                                               (unsigned __int64)v642,
                                                               v646,
                                                               (__int64 *)&v681);
                                                      if ( v634 < 0 )
                                                        goto LABEL_831;
                                                      if ( (unsigned __int64)v681 > v648 )
                                                        goto LABEL_820;
                                                      v649 = *v642;
                                                      LODWORD(dwBytes) = 0;
                                                      v634 = RtlUIntAdd(v647, v649, (int *)&dwBytes);
                                                      if ( v634 < 0 )
                                                        goto LABEL_837;
                                                      v634 = RtlULongLongAdd(
                                                               (unsigned __int64)v642,
                                                               (unsigned int)dwBytes,
                                                               (__int64 *)&lpMem);
                                                      LODWORD(dwBytes) = v634;
                                                      if ( v634 < 0 )
                                                        goto LABEL_831;
                                                      v642 = (int *)lpMem;
                                                      if ( (unsigned __int64)lpMem > v645 )
                                                        goto LABEL_820;
                                                      LODWORD(pcchLength) = pcchLength + 1;
                                                    }
                                                    if ( v642 != (int *)v645 )
                                                    {
LABEL_820:
                                                      v634 = -1073741811;
                                                      goto LABEL_837;
                                                    }
                                                    v642 = (int *)v666;
                                                    v640 = v671;
                                                  }
                                                  else
                                                  {
                                                    v634 = 0;
                                                    v672 = v637;
                                                    LODWORD(dwBytes) = 0;
                                                    v663 = v567;
                                                    v661 = v636;
                                                  }
                                                  v650 = 0LL;
                                                  if ( (_DWORD)v708 )
                                                  {
                                                    v651 = GetProcessHeap();
                                                    v650 = HeapAlloc(v651, 8u, v671);
                                                    if ( !v650 )
                                                    {
                                                      v634 = -1073741801;
                                                      goto LABEL_837;
                                                    }
                                                    v640 = v671;
                                                    v634 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                  }
                                                  if ( v642 )
                                                  {
                                                    memcpy_0(v650, v642, v640);
                                                    v634 = dwBytes;
                                                  }
                                                  v652 = pcchLength;
                                                  v679 = pcchLength;
                                                  v660 = v650;
                                                  goto LABEL_832;
                                                }
LABEL_835:
                                                v634 = -1073741762;
                                              }
                                            }
                                          }
LABEL_836:
                                          v672 = v637;
                                          v661 = v636;
                                          v663 = v567;
                                          goto LABEL_837;
                                        }
LABEL_761:
                                        v567 = (unsigned int *)v663;
                                        goto LABEL_765;
                                      }
                                      *((_QWORD *)v665 + 5) = v574;
                                      memcpy_0(v574, v668, dwBytes);
                                      v566 = v665;
                                    }
                                    else
                                    {
                                      v566[8] = 0;
                                      *((_QWORD *)v566 + 5) = 0LL;
                                    }
                                    v663 = v566;
                                    v548 = 0;
                                    v662 = v415;
                                    goto LABEL_761;
                                  }
                                }
                                else
                                {
                                  v544 = GetLastError();
                                  v545 = v544 < 0;
                                  if ( v544 > 0 )
                                  {
                                    v544 = (unsigned __int16)v544 | 0x80070000;
                                    v545 = v544 < 0;
                                  }
                                  if ( !v545 )
                                  {
                                    LODWORD(dwBytes) = -2147467259;
                                    goto LABEL_840;
                                  }
                                }
                                if ( v544 == -805306333 )
                                {
                                  v483 = -2147024774;
                                  goto LABEL_645;
                                }
                                if ( v544 < 0 )
                                {
                                  LODWORD(dwBytes) = v544;
                                  goto LABEL_840;
                                }
                                v547 = dwBytes;
                                goto LABEL_719;
                              }
                              v483 = -805306345;
                              v415 = 0LL;
LABEL_645:
                              if ( !v403 )
                              {
LABEL_647:
                                if ( v414 )
                                {
                                  v504 = (void *)*((_QWORD *)v414 + 1);
                                  if ( v504 )
                                  {
                                    v505 = GetProcessHeap();
                                    HeapFree(v505, 0, v504);
                                    *((_QWORD *)v414 + 1) = 0LL;
                                  }
                                  v506 = (void *)*((_QWORD *)v414 + 3);
                                  if ( v506 )
                                  {
                                    v507 = GetProcessHeap();
                                    HeapFree(v507, 0, v506);
                                    *((_QWORD *)v414 + 3) = 0LL;
                                  }
                                  v508 = (void *)*((_QWORD *)v414 + 5);
                                  if ( v508 )
                                  {
                                    v509 = GetProcessHeap();
                                    HeapFree(v509, 0, v508);
                                    *((_QWORD *)v414 + 5) = 0LL;
                                  }
                                  v510 = GetProcessHeap();
                                  HeapFree(v510, 0, v414);
                                }
                                if ( v661 )
                                {
                                  v511 = GetProcessHeap();
                                  HeapFree(v511, 0, v661);
                                }
                                if ( v415 )
                                {
                                  v512 = GetProcessHeap();
                                  HeapFree(v512, 0, v415);
                                }
                                v513 = v663;
                                if ( v663 )
                                {
                                  v514 = (void *)*((_QWORD *)v663 + 1);
                                  if ( v514 )
                                  {
                                    v515 = GetProcessHeap();
                                    HeapFree(v515, 0, v514);
                                    v513[1] = 0LL;
                                  }
                                  v516 = (void *)v513[3];
                                  if ( v516 )
                                  {
                                    v517 = GetProcessHeap();
                                    HeapFree(v517, 0, v516);
                                    v513[3] = 0LL;
                                  }
                                  v518 = (void *)v513[5];
                                  if ( v518 )
                                  {
                                    v519 = GetProcessHeap();
                                    HeapFree(v519, 0, v518);
                                    v513[5] = 0LL;
                                  }
                                  v520 = GetProcessHeap();
                                  HeapFree(v520, 0, v513);
                                }
                                v521 = v672;
                                if ( v672 )
                                {
                                  v522 = GetProcessHeap();
                                  HeapFree(v522, 0, v521);
                                }
                                v351 = v660;
                                if ( v483 >= 0 )
                                {
                                  if ( v679 )
                                  {
                                    if ( v660 )
                                    {
                                      dwBytes = (SIZE_T)v660;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v660, 4LL, (__int64 *)&dwBytes) >= 0 )
                                      {
                                        v525 = (int *)dwBytes;
                                        if ( !*v660 )
                                          v525 = 0LL;
                                        if ( *v660 == (_DWORD)v523 && *v525 >= 0 && v524 > 1 )
                                        {
                                          v653 = (SIZE_T)v660;
                                          v654 = 0;
                                          dwBytes = (SIZE_T)v660;
                                          while ( !v654 )
                                          {
                                            if ( (int)RtlULongLongAdd(v653, v523, (__int64 *)&dwBytes) < 0
                                              || (int)RtlULongLongAdd(dwBytes, v655, (__int64 *)&dwBytes) < 0 )
                                            {
                                              goto LABEL_676;
                                            }
                                            v653 = dwBytes;
                                            v654 = v656 + 1;
                                            v523 = 4LL;
                                          }
                                          RtlULongLongAdd(v653, v523, (__int64 *)&dwBytes);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_676:
                                v350 = (void *)v667;
                                v355 = v354;
                                goto LABEL_509;
                              }
LABEL_646:
                              v503 = GetProcessHeap();
                              HeapFree(v503, 0, v403);
                              goto LABEL_647;
                            }
                          }
                          else
                          {
LABEL_679:
                            v529 = -1073741811;
                          }
LABEL_680:
                          v416 = v529;
                          LODWORD(dwBytes) = 0;
                          goto LABEL_644;
                        }
                      }
                      LODWORD(v708) = v498;
                      v499 = GetProcessHeap();
                      HeapFree(v499, 0, (LPVOID)v680);
                    }
                  }
                }
              }
            }
            v498 = (int)v708;
            goto LABEL_639;
          }
        }
      }
    }
LABEL_506:
    v350 = v358;
    goto LABEL_507;
  }
  v2 = (int)v688;
  v1 = (int)v688;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v690);
  if ( v9 >= 0 )
  {
    if ( v2 != 4 )
    {
LABEL_862:
      v9 = -1073418210;
      goto LABEL_866;
    }
    v9 = 0;
    v1 = *v697;
  }
  else
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_862;
    }
  }
LABEL_866:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v697);
  v657 = 0;
  if ( v9 >= 0 )
    v657 = v1;
  return v657 == 1;
}
