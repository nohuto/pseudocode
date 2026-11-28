/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18029AC20
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802F190C (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802F1B20 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        __int64 a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // esi
  __int64 v7; // r13
  char v8; // di
  CTryHarderFactory *v9; // r12
  int Instance; // ebx
  int v11; // ebx
  int v12; // edi
  HLOCAL v13; // rax
  _QWORD *v14; // r12
  _DWORD *v15; // rsi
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
  char *v99; // r11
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
  void *v307; // rdx
  void *v308; // rcx
  size_t v309; // rcx
  void *v310; // r11
  void *v311; // r10
  void *v312; // r11
  size_t v313; // r10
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
  int v324; // r12d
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
  int *v349; // rdx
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
  int v414; // r15d
  unsigned __int8 *v415; // rsi
  int v416; // ecx
  unsigned int v417; // r10d
  unsigned int v418; // eax
  unsigned int v419; // esi
  HANDLE v420; // rax
  _DWORD *v421; // rax
  __int64 v422; // rdx
  size_t v423; // rcx
  __int64 v424; // r10
  HANDLE v425; // rax
  unsigned int *v426; // r13
  unsigned int *v427; // r15
  int v428; // ecx
  size_t v429; // r11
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
  int v444; // r10d
  unsigned __int64 v445; // r15
  unsigned __int8 *v446; // rdi
  _BYTE *v447; // r12
  unsigned int v448; // r13d
  unsigned int v449; // r14d
  int v450; // eax
  int v451; // r8d
  int v452; // ecx
  int v453; // esi
  int v454; // r11d
  int v455; // esi
  int v456; // r11d
  int v457; // edx
  int v458; // r8d
  int v459; // r10d
  int v460; // r8d
  int v461; // r10d
  int v462; // r9d
  int v463; // r8d
  unsigned int v464; // edx
  int v465; // r9d
  int v466; // ecx
  int v467; // edx
  int v468; // r8d
  int v469; // r9d
  int v470; // edx
  unsigned int v471; // r8d
  unsigned int v472; // r9d
  int v473; // edx
  int v474; // r8d
  int v475; // r9d
  int v476; // edx
  int v477; // r8d
  int v478; // r10d
  int v479; // edx
  int v480; // r9d
  int v481; // r8d
  int v482; // edx
  int v483; // r10d
  unsigned int v484; // ecx
  int v485; // edx
  HANDLE v486; // rax
  _QWORD *v487; // rbx
  SIZE_T *v488; // rbx
  HANDLE v489; // rax
  HANDLE v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  int v494; // eax
  int v495; // edx
  int v496; // ebx
  int v497; // r10d
  int v498; // r10d
  unsigned int v499; // ebx
  HANDLE v500; // rax
  void *v501; // rcx
  int v502; // edi
  HANDLE v503; // rax
  void *v504; // rax
  HANDLE v505; // rax
  _OWORD *v506; // rax
  HANDLE v507; // rax
  _QWORD *v508; // rax
  SIZE_T v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  HANDLE v513; // rax
  unsigned int *v514; // rax
  void *v515; // rcx
  void *v516; // rcx
  int v517; // eax
  HANDLE v518; // rax
  int v519; // ebx
  int v520; // eax
  unsigned __int64 v521; // rax
  HANDLE v522; // rax
  void *v523; // rbx
  HANDLE v524; // rax
  void *v525; // rbx
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  HANDLE v529; // rax
  void *v530; // rbx
  HANDLE v531; // rax
  HANDLE v532; // rax
  _QWORD *v533; // rbx
  void *v534; // rsi
  HANDLE v535; // rax
  void *v536; // rsi
  HANDLE v537; // rax
  void *v538; // rsi
  HANDLE v539; // rax
  HANDLE v540; // rax
  void *v541; // rbx
  HANDLE v542; // rax
  __int64 v543; // rdx
  unsigned int v544; // r10d
  int v545; // r11d
  int *v546; // rcx
  void *v547; // r10
  int v548; // r11d
  int *v549; // rcx
  int v550; // eax
  unsigned int v551; // ebx
  HANDLE v552; // rax
  int v553; // ebx
  __int64 v554; // r11
  unsigned int v555; // r10d
  int v556; // ebx
  LPVOID v557; // rcx
  unsigned int m; // r10d
  unsigned int v559; // r11d
  int v560; // r10d
  unsigned int v561; // r11d
  int v562; // r11d
  int v563; // r11d
  int v564; // r10d
  int LastError; // eax
  bool v566; // sf
  FARPROC ProcAddress; // rax
  unsigned int v568; // r10d
  int v569; // eax
  int v570; // edx
  unsigned int *v571; // rcx
  int v572; // r10d
  SIZE_T v573; // rbx
  int v574; // edx
  int v575; // r10d
  int v576; // edx
  int v577; // r10d
  SIZE_T v578; // r11
  int v579; // edx
  int v580; // r10d
  int v581; // edx
  int v582; // r10d
  unsigned int v583; // r11d
  int v584; // r10d
  int v585; // r11d
  HANDLE v586; // rax
  _DWORD *v587; // rax
  unsigned int *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rcx
  HANDLE v591; // rax
  void *v592; // rcx
  SIZE_T v593; // rcx
  HANDLE v594; // rax
  void *v595; // rcx
  _QWORD *v596; // rax
  HANDLE v597; // rax
  HANDLE v598; // rax
  HANDLE v599; // rax
  HANDLE v600; // rax
  DirectUI *v601; // r11
  size_t v602; // rdx
  unsigned __int8 v603; // al
  unsigned __int8 *v604; // r8
  unsigned int v605; // r10d
  int v606; // ecx
  int v607; // edi
  unsigned int v608; // edx
  int v609; // r9d
  char v610; // r12
  _BYTE *v611; // rcx
  unsigned int v612; // r8d
  unsigned int v613; // r9d
  unsigned int v614; // ebx
  int v615; // edi
  int v616; // r12d
  char v617; // al
  int v618; // r9d
  int v619; // r14d
  size_t v620; // r15
  int v621; // r10d
  unsigned __int8 *v622; // r12
  int v623; // r13d
  unsigned int v624; // r11d
  _BYTE *v625; // rax
  int v626; // ecx
  int v627; // esi
  int v628; // ebx
  int v629; // esi
  int v630; // edx
  int v631; // ebx
  unsigned int v632; // r8d
  int v633; // r9d
  unsigned int v634; // edx
  int v635; // r8d
  int v636; // r9d
  unsigned int v637; // edx
  int v638; // r8d
  int v639; // r10d
  int v640; // r11d
  unsigned int v641; // r9d
  int v642; // r8d
  unsigned int v643; // r9d
  int v644; // r10d
  int v645; // r11d
  int v646; // edx
  int v647; // r8d
  unsigned int v648; // r9d
  int v649; // edx
  int v650; // r10d
  int v651; // r8d
  int v652; // ecx
  unsigned int v653; // edi
  size_t n; // rcx
  int v655; // eax
  int v656; // edx
  void *v657; // r10
  _DWORD *v658; // r11
  __int64 v659; // rdx
  int v660; // edx
  size_t v661; // rdx
  __int64 v662; // r8
  int *v663; // rdi
  void *v664; // r11
  void *v665; // r10
  SIZE_T v666; // r11
  __int64 v667; // r10
  unsigned int v668; // r10d
  unsigned __int64 v669; // r11
  int v670; // edx
  void *v671; // rbx
  HANDLE v672; // rax
  unsigned int v673; // ecx
  size_t v674; // rcx
  int v675; // r10d
  __int64 v676; // rbx
  unsigned int v677; // r11d
  int v678; // r10d
  CTryHarderFactory *v679; // rcx
  SIZE_T v681; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int dwBytes_4; // [rsp+3Ch] [rbp-C4h] BYREF
  SIZE_T v684; // [rsp+40h] [rbp-C0h] BYREF
  size_t i1; // [rsp+48h] [rbp-B8h] BYREF
  int v686; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v687; // [rsp+58h] [rbp-A8h]
  void *v688; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v689; // [rsp+68h] [rbp-98h]
  LPVOID v690; // [rsp+70h] [rbp-90h]
  unsigned int v691; // [rsp+78h] [rbp-88h]
  LPVOID v692; // [rsp+80h] [rbp-80h]
  LPVOID v693; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp-68h]
  _DWORD *v696; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v697; // [rsp+A8h] [rbp-58h]
  void *v698; // [rsp+B0h] [rbp-50h]
  void *Src[2]; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T v700; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v701; // [rsp+D0h] [rbp-30h]
  LPVOID v702; // [rsp+D8h] [rbp-28h]
  SIZE_T v703; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v704; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v705; // [rsp+F0h] [rbp-10h]
  unsigned int v706; // [rsp+F8h] [rbp-8h] BYREF
  size_t v707[2]; // [rsp+100h] [rbp+0h] BYREF
  DirectUI *v708; // [rsp+110h] [rbp+10h]
  void *v709; // [rsp+118h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+120h] [rbp+20h]
  int v711; // [rsp+128h] [rbp+28h]
  unsigned int v712; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned int v713; // [rsp+130h] [rbp+30h] BYREF
  __int128 v714; // [rsp+138h] [rbp+38h] BYREF
  int v715; // [rsp+148h] [rbp+48h] BYREF
  void *v716; // [rsp+150h] [rbp+50h] BYREF
  int v717; // [rsp+158h] [rbp+58h]
  unsigned int v718; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v719; // [rsp+160h] [rbp+60h] BYREF
  int v720; // [rsp+164h] [rbp+64h]
  int v721; // [rsp+168h] [rbp+68h] BYREF
  int v722; // [rsp+16Ch] [rbp+6Ch] BYREF
  int *v723; // [rsp+170h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+178h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+80h] BYREF
  void *v726; // [rsp+188h] [rbp+88h]
  _QWORD *v727; // [rsp+190h] [rbp+90h]
  CTryHarderFactory *v728; // [rsp+198h] [rbp+98h]
  __int64 v729; // [rsp+1A0h] [rbp+A0h]
  __int128 v730; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v731; // [rsp+1B8h] [rbp+B8h]
  __int128 v732; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v733; // [rsp+1D8h] [rbp+D8h]
  struct IObjectCollection *v734; // [rsp+210h] [rbp+110h] BYREF

  v5 = a5;
  v6 = a3;
  v715 = a3;
  v729 = a4;
  v7 = a4;
  v728 = (CTryHarderFactory *)a1;
  *a5 = 0LL;
  v8 = (char)a2;
  v734 = 0LL;
  v9 = (CTryHarderFactory *)a1;
  v727 = a5;
  Instance = CEnumerableObjectCollection::CreateInstance(a1, a2, (void **)&v734);
  if ( Instance >= 0 )
  {
    if ( (v8 & 1) == 0 )
    {
LABEL_873:
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v734->lpVtbl->QueryInterface)(
                   v734,
                   v7,
                   v5);
LABEL_874:
      ((void (__fastcall *)(struct IObjectCollection *))v734->lpVtbl->Release)(v734);
      return (unsigned int)Instance;
    }
    v11 = 0;
    v720 = 0;
    LODWORD(v705) = 0;
    v12 = 0;
    v723 = 0LL;
    v716 = 0LL;
    v13 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v716, v13);
    v726 = v716;
    if ( !v716 )
    {
      v19 = -2147024882;
      goto LABEL_856;
    }
    v711 = 0;
    *(_OWORD *)Src = 0LL;
    v717 = 0;
    v14 = 0LL;
    v15 = 0LL;
    v693 = 0LL;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v706 = -1;
    v709 = v17;
    v18 = v17;
    v19 = -1073741801;
    if ( !v17 )
      goto LABEL_5;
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
      goto LABEL_5;
    v14 = v21;
    *v21 = qword_180724108;
    v702 = v21;
    v700 = __rdtsc();
    dwBytes = 0;
    HIDWORD(v681) = 0;
    LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v22 = RtlUIntAdd(0, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v22 | 0x10000000;
    LODWORD(v681) = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_484;
    HIDWORD(v681) = v23;
    LODWORD(v681) = RtlUIntAdd(v24, 160, (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v25 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v25 | 0x10000000;
    LODWORD(v681) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_484;
    HIDWORD(v681) = 0;
    LODWORD(v681) = RtlUIntAdd(v26, 8, (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v27 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v27 | 0x10000000;
    LODWORD(v681) = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_484;
    HIDWORD(v681) = 0;
    LODWORD(v681) = RtlUIntAdd(v28, 8, (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v29 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v29 | 0x10000000;
    LODWORD(v681) = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_484;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v30, &pcchLength) < 0 )
    {
      v19 = -1073741762;
LABEL_5:
      LODWORD(v681) = v19;
      goto LABEL_484;
    }
    HIDWORD(v681) = 0;
    LODWORD(v681) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v31 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v31 | 0x10000000;
    LODWORD(v681) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_484;
    HIDWORD(v681) = 0;
    LODWORD(v681) = RtlUIntAdd(v32, v32, (int *)&v681 + 1);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_484;
    v33 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
    v19 = v33 | 0x10000000;
    LODWORD(v681) = v33 | 0x10000000;
    if ( v33 < 0
      || (HIDWORD(v681) = 0,
          LODWORD(v681) = RtlUIntAdd(v34, v34, (int *)&v681 + 1),
          v19 = v681,
          (v681 & 0x80000000) != 0LL)
      || (v35 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes),
          v19 = v35 | 0x10000000,
          LODWORD(v681) = v35 | 0x10000000,
          v35 < 0) )
    {
LABEL_484:
      v357 = Src[1];
      Src[0] = 0LL;
      if ( Src[1] )
      {
        v358 = GetProcessHeap();
        HeapFree(v358, 0, v357);
        Src[1] = 0LL;
      }
      if ( v15 )
      {
        v359 = GetProcessHeap();
        HeapFree(v359, 0, v15);
      }
      if ( v18 )
      {
        v360 = GetProcessHeap();
        HeapFree(v360, 0, v18);
      }
      if ( v14 )
      {
        v361 = GetProcessHeap();
        HeapFree(v361, 0, v14);
      }
      if ( v19 < 0 )
      {
        v11 = v705;
        v12 = v705;
        goto LABEL_855;
      }
      if ( !v717 )
      {
LABEL_518:
        v11 = v711;
        v12 = v720;
        v723 = (int *)v726;
        v716 = 0LL;
LABEL_855:
        v7 = v729;
        v9 = v728;
        v5 = v727;
        v6 = v715;
LABEL_856:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v716);
        if ( v19 >= 0 )
        {
          if ( v11 == 4 )
          {
            v19 = 0;
            v12 = *v723;
            goto LABEL_868;
          }
        }
        else
        {
          switch ( v19 )
          {
            case -805306316:
              v19 = -1073418222;
LABEL_868:
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v723);
              if ( v19 >= 0 )
              {
                if ( v12 )
                {
                  v715 = 0;
                  Instance = CTryHarderFactory::_AddTryHarderPinnedLibrary(v9, v734, v6, &v715);
                  if ( Instance < 0 )
                    goto LABEL_874;
                  if ( v715 < v6 )
                  {
                    Instance = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v679, v734, v6, v715);
                    if ( Instance < 0 )
                      goto LABEL_874;
                  }
                }
              }
              goto LABEL_873;
            case -805306139:
            case -1073425151:
              v19 = -1073418201;
              goto LABEL_868;
            case -805306306:
              v19 = -1073418200;
              goto LABEL_868;
          }
          if ( v19 != -2147024774 )
            goto LABEL_868;
        }
        v19 = -1073418210;
        goto LABEL_868;
      }
      v362 = 0LL;
      v363 = 0LL;
      v687 = 0LL;
      *(_OWORD *)v707 = 0LL;
      v364 = GetProcessHeap();
      v365 = HeapAlloc(v364, 8u, 0xA0uLL);
      v716 = v365;
      v366 = v365;
      if ( !v365 )
      {
        v367 = 0LL;
LABEL_510:
        v383 = (void *)v707[1];
        v707[0] = 0LL;
        if ( v707[1] )
        {
          v384 = GetProcessHeap();
          HeapFree(v384, 0, v383);
          v707[1] = 0LL;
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
        goto LABEL_518;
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
      v697 = (unsigned __int64)v369;
      v370 = v369;
      if ( !v369 )
      {
LABEL_508:
        v367 = v366;
LABEL_509:
        v363 = v687;
        goto LABEL_510;
      }
      *v369 = qword_180724108;
      Size = __rdtsc();
      LODWORD(v684) = 0;
      HIDWORD(v681) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v681 + 1) < 0 )
        goto LABEL_507;
      if ( (int)RtlUIntAdd(0, SHIDWORD(v681), (int *)&v684) < 0 )
        goto LABEL_507;
      HIDWORD(v681) = 0;
      if ( (int)RtlUIntAdd(v371, 160, (int *)&v681 + 1) < 0 )
        goto LABEL_507;
      v372 = RtlUIntAdd(v684, SHIDWORD(v681), (int *)&v684);
      if ( (v374 | v372) < 0 )
        goto LABEL_507;
      HIDWORD(v681) = 0;
      if ( (int)RtlUIntAdd(v373, 8, (int *)&v681 + 1) < 0 )
        goto LABEL_507;
      v375 = RtlUIntAdd(v684, SHIDWORD(v681), (int *)&v684);
      if ( (v377 | v375) < 0 )
        goto LABEL_507;
      HIDWORD(v681) = 0;
      if ( (int)RtlUIntAdd(v376, 8, (int *)&v681 + 1) < 0 )
        goto LABEL_507;
      v378 = RtlUIntAdd(v684, SHIDWORD(v681), (int *)&v684);
      if ( (v379 | v378) < 0 )
        goto LABEL_507;
      HIDWORD(v707[0]) = v684;
      v380 = v684;
      v381 = GetProcessHeap();
      v382 = HeapAlloc(v381, 8u, v380);
      if ( !v382 )
        goto LABEL_507;
      v707[1] = (size_t)v382;
      LODWORD(v707[0]) = 0;
      *(_QWORD *)((char *)&v714 + 4) = 0LL;
      v700 = (SIZE_T)v382;
      if ( (int)RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&v714 + 1) < 0
        || (unsigned __int64)(v388 + 2) > v707[1] + HIDWORD(v707[0]) )
      {
        goto LABEL_507;
      }
      v389 = (_DWORD *)*((_QWORD *)&v714 + 1);
      *v388 = 4;
      *v389 = 4;
      v390 = (int *)v707[1];
      v391 = ++LODWORD(v707[0]);
      *(_QWORD *)((char *)&v714 + 4) = 0LL;
      if ( v707[1] )
      {
        v700 = v707[1];
        for ( i = 0; ; i = v686 + 1 )
        {
          v686 = i;
          if ( i >= v391 )
            break;
          v393 = *v390;
          HIDWORD(v681) = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v393, (int *)&v681 + 1) < 0
            || (int)RtlULongLongAdd(v394, HIDWORD(v681), (__int64 *)&v700) < 0 )
          {
            goto LABEL_509;
          }
          v390 = (int *)v700;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v390, 4LL, (__int64 *)&v714 + 1) < 0
          || (unsigned __int64)(v395 + 41) > v707[1] + HIDWORD(v707[0]) )
        {
          goto LABEL_507;
        }
        v396 = (_OWORD *)*((_QWORD *)&v714 + 1);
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
        HIDWORD(v681) = 0;
        if ( (int)RtlUIntAdd(4u, 160, (int *)&v681 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v707[0]), SHIDWORD(v681), (int *)v707 + 1) < 0 )
        {
          goto LABEL_507;
        }
      }
      v397 = (int *)v707[1];
      v398 = ++LODWORD(v707[0]);
      *(_QWORD *)((char *)&v714 + 4) = 0LL;
      if ( v707[1] )
      {
        v700 = v707[1];
        for ( j = 0; ; j = v686 + 1 )
        {
          v686 = j;
          if ( j >= v398 )
            break;
          v400 = *v397;
          HIDWORD(v681) = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v400, (int *)&v681 + 1) < 0
            || (int)RtlULongLongAdd(v401, HIDWORD(v681), (__int64 *)&v700) < 0 )
          {
            goto LABEL_509;
          }
          v397 = (int *)v700;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v397, 4LL, (__int64 *)&v714 + 1) < 0
          || (unsigned __int64)(v402 + 3) > v707[1] + HIDWORD(v707[0]) )
        {
          goto LABEL_507;
        }
        v403 = (_QWORD *)*((_QWORD *)&v714 + 1);
        *v402 = 8;
        *v403 = *v370;
      }
      else
      {
        HIDWORD(v681) = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&v681 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v707[0]), SHIDWORD(v681), (int *)v707 + 1) < 0 )
        {
          goto LABEL_507;
        }
      }
      v404 = (int *)v707[1];
      v405 = ++LODWORD(v707[0]);
      *(_QWORD *)((char *)&v714 + 4) = 0LL;
      if ( v707[1] )
      {
        v700 = v707[1];
        for ( k = 0; ; k = v686 + 1 )
        {
          v686 = k;
          if ( k >= v405 )
            break;
          v407 = *v404;
          HIDWORD(v681) = 0;
          v362 = v370;
          v367 = v366;
          if ( (int)RtlUIntAdd(4u, v407, (int *)&v681 + 1) < 0
            || (int)RtlULongLongAdd(v408, HIDWORD(v681), (__int64 *)&v700) < 0 )
          {
            goto LABEL_509;
          }
          v404 = (int *)v700;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&v714 + 1) < 0
          || (unsigned __int64)(v409 + 3) > v707[1] + HIDWORD(v707[0]) )
        {
          goto LABEL_507;
        }
        v410 = (SIZE_T *)*((_QWORD *)&v714 + 1);
        v411 = Size;
        *v409 = 8;
        *v410 = v411;
      }
      else
      {
        HIDWORD(v681) = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&v681 + 1) < 0
          || (int)RtlUIntAdd(HIDWORD(v707[0]), SHIDWORD(v681), (int *)v707 + 1) < 0 )
        {
          goto LABEL_507;
        }
      }
      ++LODWORD(v707[0]);
      HIDWORD(v681) = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v681 + 1) >= 0 )
      {
        v686 = HIDWORD(v681);
        HIDWORD(v681) = 0;
        if ( (int)RtlUIntAdd(v412, 8, (int *)&v681 + 1) >= 0 && (int)RtlUIntAdd(v413, SHIDWORD(v681), &v686) >= 0 )
        {
          v414 = v686;
          v415 = 0LL;
          v701 = 0LL;
          dwBytes = v686;
          Size = __rdtsc();
          v712 = 8;
          LODWORD(v684) = 0;
          v416 = RtlUIntAdd(8u, SHIDWORD(v707[0]), (int *)&v712);
          if ( v416 < 0 )
          {
            dwBytes = v414;
            goto LABEL_568;
          }
          v418 = (v712 + 7) & 0xFFFFFFF8;
          if ( v418 >= v712 )
          {
            v712 = (v712 + 7) & 0xFFFFFFF8;
            v419 = v418;
            v420 = GetProcessHeap();
            v421 = HeapAlloc(v420, 8u, v419);
            v700 = (SIZE_T)v421;
            if ( v421 )
            {
              i1 = (size_t)v421;
              *v421 = v707[0];
              v686 = RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&i1);
              if ( v686 < 0
                || (v423 = i1,
                    *(_DWORD *)i1 = HIDWORD(v707[0]),
                    v686 = RtlULongLongAdd(v423, v422, (__int64 *)&i1),
                    v686 < 0) )
              {
                dwBytes = v414;
                v425 = GetProcessHeap();
                HeapFree(v425, 0, (LPVOID)v700);
                v415 = (unsigned __int8 *)v701;
                v416 = v686;
                v417 = (unsigned int)v701;
              }
              else
              {
                *(_QWORD *)(v712 + v424 - 8) = Size;
                memcpy_0((void *)i1, (const void *)v707[1], HIDWORD(v707[0]));
                v415 = (unsigned __int8 *)v700;
                v417 = v712;
                v416 = v686;
                v701 = (LPVOID)v700;
                LODWORD(v684) = v712;
              }
LABEL_568:
              v691 = 0;
              v426 = 0LL;
              v692 = 0LL;
              v427 = 0LL;
              v690 = 0LL;
              v428 = v416 | 0x10000000;
              v688 = 0LL;
              v702 = 0LL;
              if ( v428 < 0 )
              {
LABEL_645:
                v502 = v428;
                goto LABEL_646;
              }
              if ( !v415 )
              {
                v362 = (void *)v697;
                goto LABEL_508;
              }
              if ( !v417
                || (v698 = (void *)v417,
                    lpMem = (LPVOID)(v417 + 8LL),
                    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)lpMem),
                    (v429 = pcchLength) == 0) )
              {
                v502 = -805306367;
                goto LABEL_647;
              }
              v430 = 0;
              v431 = 0LL;
              v693 = 0LL;
              v689 = 0;
              if ( (_DWORD)v684 )
              {
                do
                  v430 ^= v415[v431++];
                while ( v431 < (unsigned __int64)v698 );
                v689 = v430;
              }
              v705 = 0xC81ECB17B1B54A58uLL;
              v700 = (SIZE_T)v415;
              v709 = (void *)pcchLength;
              v432 = (unsigned __int8)v698 & 7;
              if ( ((unsigned __int8)v698 & 7) != 0 )
              {
                v433 = 0;
                v434 = 0;
                dwBytes_4 = 0;
                v686 = 0;
                v435 = v415;
                do
                {
                  v436 = *v435++;
                  HIDWORD(v681) = 8 * v434;
                  if ( v434 >= 4 )
                  {
                    v437 = v686;
                    v433 |= v436 << (56 - BYTE4(v681));
                  }
                  else
                  {
                    v437 = (v436 << (24 - BYTE4(v681))) | v686;
                    v686 = v437;
                  }
                  ++v434;
                }
                while ( (int)v434 < v432 );
                v700 = (SIZE_T)v435;
                dwBytes_4 = v433;
                LODWORD(v684) = 0;
                v438 = v437 ^ 0xB17A307A;
                v439 = v433 ^ 0x42F6B18D;
                v440 = v437 ^ 0xB17A307A;
                v441 = v439;
                if ( ((unsigned __int8)v698 & 7) != 0 )
                {
                  v442 = (_BYTE *)pcchLength;
                  do
                  {
                    Size = (SIZE_T)(v442 + 1);
                    if ( (unsigned int)v684 >= 4 )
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
                    LODWORD(v684) = v684 + 1;
                    v442 = (_BYTE *)Size;
                  }
                  while ( (int)v684 < v432 );
                  v709 = (void *)Size;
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
                v686 = 0;
                dwBytes_4 = 0;
              }
              if ( (unsigned __int64)v698 >> 3 )
              {
                v445 = (unsigned __int64)v698 >> 3;
                v446 = (unsigned __int8 *)v700;
                v447 = v709;
                v448 = dwBytes_4;
                v704 = WORD1(v705);
                LODWORD(v684) = HIWORD(v705);
                LODWORD(v708) = HIDWORD(v705) ^ 0xB1B54A58;
                v449 = HIDWORD(v705) ^ 0xB1B54A58;
                v450 = v686;
                v451 = 19032;
                HIDWORD(v681) = 19032;
                do
                {
                  v452 = *v446;
                  v453 = v446[1];
                  v454 = v446[4];
                  v446 += 8;
                  v455 = *(v446 - 5) | ((*(v446 - 6) | (((v452 << 8) | v453) << 8)) << 8);
                  v456 = *(v446 - 1) | ((*(v446 - 2) | ((*(v446 - 3) | (v454 << 8)) << 8)) << 8);
                  v457 = v444 ^ v456;
                  v458 = v438 ^ v455 ^ ((v444 ^ v456) - v451);
                  v459 = __ROR4__(v458, 15);
                  v460 = HIDWORD(v705) ^ v458;
                  v461 = v457 ^ (__ROR4__(v460, 7) + WORD1(v705) * v459);
                  v462 = v460 ^ (WORD2(v705) * __ROR4__(v461 - 1313519016, 9) - __ROR4__(v461, 10));
                  v463 = v461 ^ (__ROR4__(v462, 27) + HIWORD(v705) * __ROR4__(WORD2(v705) ^ v462, 28));
                  v464 = v462 ^ (HIDWORD(v705) - (v463 ^ 0xB1B54A58));
                  v465 = v463 ^ (WORD1(v705) * (v464 - HIDWORD(v681)) - (v464 >> 6));
                  v466 = v464 ^ (HIDWORD(v681) * (WORD2(v705) ^ __ROR4__(v465, 15)));
                  v467 = v465 ^ (WORD2(v705) * (v684 + __ROR4__(~v466, 3)));
                  v468 = v466 ^ (v467 - HIDWORD(v681) - HIDWORD(v705));
                  v469 = v467 ^ (v704 * (v684 ^ v468)) ^ __ROR4__(v468, 10);
                  v470 = v468 ^ __ROR4__(v469, 3) ^ (WORD2(v705) * __ROR4__(HIDWORD(v681) ^ v469, 26));
                  v471 = v469 ^ (HIDWORD(v681) * (__ROR4__(v470, 15) - HIWORD(v705)));
                  v472 = v470 ^ ((v471 ^ (v471 >> 14)) >> 1) ^ (HIDWORD(v681) * (v684 ^ v471)) ^ (HIDWORD(v681)
                                                                                                * __ROR4__(
                                                                                                    v471 - WORD2(v705),
                                                                                                    29));
                  v473 = v471 ^ (WORD1(v705) * (v472 - WORD2(v705)) - (v472 >> 13));
                  v474 = v472 ^ __ROR4__(v473, 11) ^ (WORD2(v705) * __ROR4__(-1313519016 - v473, 9));
                  v475 = v473 ^ (v474 + 1313519016 - HIWORD(v705));
                  v476 = v474 ^ (HIDWORD(v681) * (v704 ^ v475) - __ROR4__(v475, 7));
                  v477 = v475 ^ (WORD1(v705) * __ROR4__(HIWORD(v705) ^ v476, 28) - __ROR4__(v476, 16));
                  v478 = v476 ^ (__ROR4__(v477, 4) + WORD2(v705) * __ROR4__(-1313519016 - v477, 10));
                  v479 = v477 ^ __ROR4__(v478, 9) ^ (HIWORD(v705) * __ROR4__(v478 + 1313519016, 4));
                  v480 = v478 ^ (HIDWORD(v681) * __ROR4__(HIDWORD(v705) ^ v479, 24) - __ROR4__(v479, 30));
                  v481 = v479 ^ (WORD1(v705) * __ROR4__(HIDWORD(v705) - v480, 11) - __ROR4__(v480, 12));
                  v482 = WORD2(v705) * (WORD1(v705) ^ v481);
                  v483 = v481 ^ v449;
                  v484 = v481;
                  v451 = HIDWORD(v681);
                  v485 = v480 ^ (v484 >> 8) ^ v482;
                  v438 = v450 ^ v485;
                  v444 = v448 ^ v485 ^ v483;
                  v447[3] = v450 ^ v485;
                  LOBYTE(v484) = __ROR4__(v450 ^ v485, 8);
                  v450 = v455;
                  v447[7] = v444;
                  v448 = v456;
                  v447[2] = v484;
                  v447[6] = __ROR4__(v444, 8);
                  v447[1] = __ROR4__(v438, 16);
                  v447[5] = __ROR4__(v444, 16);
                  *v447 = __ROR4__(v438, 24);
                  v447[4] = __ROR4__(v444, 24);
                  v447 += 8;
                  --v445;
                }
                while ( v445 );
                v427 = (unsigned int *)v688;
                v430 = v689;
                v426 = (unsigned int *)v688;
                v19 = v681;
                v366 = v716;
                v415 = (unsigned __int8 *)v701;
                v429 = pcchLength;
              }
              *(_QWORD *)((char *)v698 + v429) = v430;
              v486 = GetProcessHeap();
              v487 = HeapAlloc(v486, 8u, 0x30uLL);
              if ( !v487 )
              {
                LODWORD(v684) = -1073741801;
LABEL_600:
                v488 = (SIZE_T *)v693;
                goto LABEL_601;
              }
              *(_DWORD *)v487 = (_DWORD)lpMem;
              v503 = GetProcessHeap();
              v504 = HeapAlloc(v503, 8u, (unsigned int)lpMem);
              if ( !v504 )
                goto LABEL_620;
              v487[1] = v504;
              memcpy_0(v504, (const void *)pcchLength, (unsigned int)lpMem);
              *((_DWORD *)v487 + 4) = 160;
              v505 = GetProcessHeap();
              v506 = HeapAlloc(v505, 8u, 0xA0uLL);
              if ( !v506 )
                goto LABEL_620;
              v487[3] = v506;
              *v506 = xmmword_1807241B0;
              v506[1] = xmmword_1807241C0;
              v506[2] = xmmword_1807241D0;
              v506[3] = xmmword_1807241E0;
              v506[4] = xmmword_1807241F0;
              v506[5] = xmmword_180724200;
              v506[6] = xmmword_180724210;
              v506[7] = xmmword_180724220;
              v506[8] = xmmword_180724230;
              v506[9] = xmmword_180724240;
              *((_DWORD *)v487 + 8) = 8;
              v507 = GetProcessHeap();
              v508 = HeapAlloc(v507, 8u, 8uLL);
              if ( v508 )
              {
                v487[5] = v508;
                *v508 = qword_180724250;
                LODWORD(v684) = 0;
                v514 = (unsigned int *)v487;
              }
              else
              {
LABEL_620:
                v509 = v487[1];
                LODWORD(v684) = -1073741801;
                Size = v509;
                if ( v509 )
                {
                  v510 = GetProcessHeap();
                  HeapFree(v510, 0, (LPVOID)Size);
                  v487[1] = 0LL;
                }
                Size = v487[3];
                if ( Size )
                {
                  v511 = GetProcessHeap();
                  HeapFree(v511, 0, (LPVOID)Size);
                  v487[3] = 0LL;
                }
                Size = v487[5];
                if ( Size )
                {
                  v512 = GetProcessHeap();
                  HeapFree(v512, 0, (LPVOID)Size);
                  v487[5] = 0LL;
                }
                v513 = GetProcessHeap();
                HeapFree(v513, 0, v487);
                if ( (v684 & 0x80000000) != 0LL )
                  goto LABEL_600;
                v514 = (unsigned int *)v693;
              }
              v426 = v514;
              v488 = 0LL;
LABEL_601:
              v489 = GetProcessHeap();
              HeapFree(v489, 0, (LPVOID)pcchLength);
              if ( v488 )
              {
                Size = v488[1];
                if ( Size )
                {
                  v490 = GetProcessHeap();
                  HeapFree(v490, 0, (LPVOID)Size);
                  v488[1] = 0LL;
                }
                Size = v488[3];
                if ( Size )
                {
                  v491 = GetProcessHeap();
                  HeapFree(v491, 0, (LPVOID)Size);
                  v488[3] = 0LL;
                }
                Size = v488[5];
                if ( Size )
                {
                  v492 = GetProcessHeap();
                  HeapFree(v492, 0, (LPVOID)Size);
                  v488[5] = 0LL;
                }
                v493 = GetProcessHeap();
                HeapFree(v493, 0, v488);
              }
              v494 = v684 | 0x10000000;
              if ( (v684 & 0x80000000) != 0LL )
                goto LABEL_839;
              v495 = *v426;
              v686 = 0;
              dwBytes_4 = 4;
              v496 = RtlUIntAdd(4u, v495, (int *)&dwBytes_4);
              if ( v496 >= 0 )
              {
                v496 = RtlUIntAdd(dwBytes_4, v497, (int *)&dwBytes_4);
                if ( v496 >= 0 )
                {
                  v496 = RtlUIntAdd(dwBytes_4, v426[4], (int *)&dwBytes_4);
                  if ( v496 >= 0 )
                  {
                    v496 = RtlUIntAdd(dwBytes_4, v498, (int *)&dwBytes_4);
                    if ( v496 >= 0 )
                    {
                      v496 = RtlUIntAdd(dwBytes_4, v426[8], (int *)&dwBytes_4);
                      if ( v496 >= 0 )
                      {
                        v499 = dwBytes_4;
                        v500 = GetProcessHeap();
                        v700 = (SIZE_T)HeapAlloc(v500, 8u, v499);
                        v501 = (void *)v700;
                        if ( !v700 )
                        {
LABEL_616:
                          v502 = -805306345;
                          goto LABEL_646;
                        }
                        *(_DWORD *)v700 = *v426;
                        v688 = v501;
                        v496 = RtlULongLongAdd((unsigned __int64)v501, 4LL, (__int64 *)&v688);
                        if ( v496 < 0 )
                          goto LABEL_637;
                        memcpy_0(v688, *((const void **)v426 + 1), *v426);
                        v496 = RtlULongLongAdd((unsigned __int64)v688, *v426, (__int64 *)&v688);
                        if ( v496 < 0 )
                          goto LABEL_637;
                        v515 = v688;
                        *(_DWORD *)v688 = v426[4];
                        v496 = RtlULongLongAdd((unsigned __int64)v515, 4LL, (__int64 *)&v688);
                        if ( v496 < 0
                          || (memcpy_0(v688, *((const void **)v426 + 3), v426[4]),
                              v496 = RtlULongLongAdd((unsigned __int64)v688, v426[4], (__int64 *)&v688),
                              v496 < 0)
                          || (v516 = v688,
                              *(_DWORD *)v688 = v426[8],
                              v496 = RtlULongLongAdd((unsigned __int64)v516, 4LL, (__int64 *)&v688),
                              v496 < 0) )
                        {
LABEL_637:
                          v517 = dwBytes;
                        }
                        else
                        {
                          memcpy_0(v688, *((const void **)v426 + 5), v426[8]);
                          v496 = RtlULongLongAdd((unsigned __int64)v688, v426[8], (__int64 *)&v688);
                          v517 = dwBytes;
                          if ( v496 >= 0 )
                          {
                            v690 = (LPVOID)v700;
                            v686 = dwBytes_4;
LABEL_640:
                            v519 = v496 | 0x10000000;
                            if ( v519 < 0 )
                            {
                              v502 = v519;
                              goto LABEL_646;
                            }
                            v718 = 8;
                            v520 = RtlUIntAdd(8u, v517, (int *)&v718) | 0x10000000;
                            if ( v520 < 0 )
                            {
LABEL_644:
                              v428 = v520;
                              goto LABEL_645;
                            }
                            v521 = ((unsigned __int64)v718 + 7) >> 3;
                            if ( 8 * (int)v521 < v718 )
                            {
                              v520 = -1073741675;
                              goto LABEL_644;
                            }
                            v721 = 8 * v521;
                            v520 = RtlUIntAdd(8 * (int)v521, 8, &v721);
                            if ( v520 < 0 )
                              goto LABEL_644;
                            v549 = (int *)v707[1];
                            v690 = v547;
                            v701 = v415;
                            i1 = (size_t)v426;
                            if ( !v707[1] )
                              goto LABEL_680;
                            i1 = (size_t)v426;
                            v701 = v415;
                            v690 = v547;
                            v686 = v548;
                            if ( LODWORD(v707[0]) <= 1 )
                              goto LABEL_680;
                            v553 = 0;
                            v693 = (LPVOID)v707[1];
                            v554 = 4LL;
                            while ( !v553 )
                            {
                              v550 = RtlULongLongAdd((unsigned __int64)v549, v554, (__int64 *)&v693);
                              if ( v550 < 0 )
                                goto LABEL_681;
                              v550 = RtlULongLongAdd((unsigned __int64)v693, v555, (__int64 *)&v693);
                              if ( v550 < 0 )
                                goto LABEL_681;
                              v549 = (int *)v693;
                              v553 = 1;
                            }
                            v556 = *v549;
                            v550 = RtlULongLongAdd((unsigned __int64)v549, v554, (__int64 *)&v693);
                            if ( v550 < 0 )
                              goto LABEL_681;
                            v557 = (LPVOID)v707[1];
                            if ( v707[1] && LODWORD(v707[0]) > 2 )
                            {
                              v693 = (LPVOID)v707[1];
                              for ( m = 0; m < 2; m = v560 + 1 )
                              {
                                v550 = RtlULongLongAdd((unsigned __int64)v557, 4LL, (__int64 *)&v693);
                                if ( v550 < 0 )
                                  goto LABEL_681;
                                v550 = RtlULongLongAdd((unsigned __int64)v693, v559, (__int64 *)&v693);
                                if ( v550 < 0 )
                                  goto LABEL_681;
                                v557 = v693;
                              }
                              v550 = RtlULongLongAdd((unsigned __int64)v557, 4LL, (__int64 *)&v693);
                              if ( v550 >= 0 )
                              {
                                LODWORD(v684) = v561;
                                v428 = RtlUIntAdd(v561, v721, (int *)&v684);
                                if ( v428 < 0
                                  || (v428 = RtlUIntAdd(v684, v562, (int *)&v684), v428 < 0)
                                  || (v428 = RtlUIntAdd(v684, v556, (int *)&v684), v428 < 0)
                                  || (v428 = RtlUIntAdd(v684, v563, (int *)&v684), v428 < 0)
                                  || (v428 = RtlUIntAdd(v684, v564, (int *)&v684), v428 < 0) )
                                {
                                  LODWORD(v684) = 0;
                                  goto LABEL_645;
                                }
                                if ( (unsigned int)v684 > 0x400000 )
                                {
                                  v428 = -2147418113;
                                  goto LABEL_645;
                                }
                                v551 = v684;
                                v552 = GetProcessHeap();
                                v427 = (unsigned int *)HeapAlloc(v552, 8u, v551);
                                if ( v427 )
                                {
                                  hModule = 0LL;
                                  v730 = 0LL;
                                  v731 = 0LL;
                                  if ( !v690 )
                                  {
                                    dwBytes = -2147024809;
LABEL_841:
                                    v502 = dwBytes;
                                    goto LABEL_646;
                                  }
                                  LODWORD(v731) = v686;
                                  *(_QWORD *)((char *)&v731 + 4) = (unsigned int)v684;
                                  *(_QWORD *)&v730 = v690;
                                  *((_QWORD *)&v730 + 1) = v427;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    LastError = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v730) | 0x10000000;
                                    if ( LastError >= 0 )
                                    {
                                      v568 = DWORD1(v731);
LABEL_720:
                                      dwBytes = 0;
                                      v693 = v427;
                                      if ( v568 < 4 )
                                      {
LABEL_721:
                                        v502 = -805306306;
                                        goto LABEL_646;
                                      }
                                      v569 = RtlULongLongAdd((unsigned __int64)v427, 4LL, (__int64 *)&v693);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      v569 = RtlUIntAdd(0, v570, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                      {
                                        v588 = v571;
                                        goto LABEL_765;
                                      }
                                      v573 = *v427;
                                      LODWORD(v708) = v573;
                                      if ( v572 - dwBytes < (unsigned int)v573 )
                                        goto LABEL_721;
                                      v709 = v693;
                                      v700 = v573;
                                      v569 = RtlULongLongAdd(
                                               (unsigned __int64)v693,
                                               (unsigned int)v573,
                                               (__int64 *)&v693);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      v569 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      if ( v575 - dwBytes < 4 )
                                        goto LABEL_721;
                                      v704 = *(_DWORD *)v693;
                                      v569 = RtlULongLongAdd((unsigned __int64)v693, 4LL, (__int64 *)&v693);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      v569 = RtlUIntAdd(dwBytes, v576, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      if ( v577 - dwBytes < (unsigned int)v578 )
                                        goto LABEL_721;
                                      pcchLength = (size_t)v693;
                                      v703 = v578;
                                      v569 = RtlULongLongAdd(
                                               (unsigned __int64)v693,
                                               (unsigned int)v578,
                                               (__int64 *)&v693);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      v569 = RtlUIntAdd(dwBytes, v579, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      if ( v580 - dwBytes < 4 )
                                        goto LABEL_721;
                                      HIDWORD(v681) = *(_DWORD *)v693;
                                      v569 = RtlULongLongAdd((unsigned __int64)v693, 4LL, (__int64 *)&v693);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      v569 = RtlUIntAdd(dwBytes, v581, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                        goto LABEL_764;
                                      if ( v582 - dwBytes < v583 )
                                        goto LABEL_721;
                                      v569 = RtlUIntAdd(dwBytes, v583, (int *)&dwBytes);
                                      if ( v569 < 0 )
                                      {
LABEL_764:
                                        v588 = (unsigned int *)v692;
                                        goto LABEL_765;
                                      }
                                      if ( v584 != dwBytes || (unsigned int)v573 + v585 + v704 + 12LL != v584 )
                                        goto LABEL_721;
                                      v586 = GetProcessHeap();
                                      v587 = HeapAlloc(v586, 8u, 0x30uLL);
                                      v698 = v587;
                                      if ( !v587 )
                                        goto LABEL_616;
                                      v588 = 0LL;
                                      v692 = 0LL;
                                      if ( v709 )
                                      {
                                        *v587 = (_DWORD)v708;
                                        v589 = GetProcessHeap();
                                        v590 = HeapAlloc(v589, 8u, v700);
                                        if ( !v590 )
                                          goto LABEL_751;
                                        *((_QWORD *)v698 + 1) = v590;
                                        memcpy_0(v590, v709, v700);
                                        v587 = v698;
                                      }
                                      else
                                      {
                                        *v587 = 0;
                                        *((_QWORD *)v587 + 1) = 0LL;
                                      }
                                      if ( pcchLength )
                                      {
                                        v587[4] = v704;
                                        v591 = GetProcessHeap();
                                        v592 = HeapAlloc(v591, 8u, v703);
                                        if ( !v592 )
                                          goto LABEL_751;
                                        *((_QWORD *)v698 + 3) = v592;
                                        memcpy_0(v592, (const void *)pcchLength, v703);
                                        v587 = v698;
                                      }
                                      else
                                      {
                                        v587[4] = 0;
                                        *((_QWORD *)v587 + 3) = 0LL;
                                      }
                                      if ( v693 )
                                      {
                                        v593 = HIDWORD(v681);
                                        v587[8] = HIDWORD(v681);
                                        v700 = v593;
                                        v594 = GetProcessHeap();
                                        v595 = HeapAlloc(v594, 8u, v700);
                                        if ( !v595 )
                                        {
LABEL_751:
                                          v596 = v698;
                                          v686 = -1073741801;
                                          v688 = v427;
                                          Size = *((_QWORD *)v698 + 1);
                                          if ( Size )
                                          {
                                            v597 = GetProcessHeap();
                                            HeapFree(v597, 0, (LPVOID)Size);
                                            v596 = v698;
                                            *((_QWORD *)v698 + 1) = 0LL;
                                          }
                                          Size = v596[3];
                                          if ( Size )
                                          {
                                            v598 = GetProcessHeap();
                                            HeapFree(v598, 0, (LPVOID)Size);
                                            v596 = v698;
                                            *((_QWORD *)v698 + 3) = 0LL;
                                          }
                                          Size = v596[5];
                                          if ( Size )
                                          {
                                            v599 = GetProcessHeap();
                                            HeapFree(v599, 0, (LPVOID)Size);
                                            *((_QWORD *)v698 + 5) = 0LL;
                                          }
                                          v600 = GetProcessHeap();
                                          HeapFree(v600, 0, v698);
                                          v569 = v686;
                                          if ( v686 < 0 )
                                          {
                                            v692 = 0LL;
                                            i1 = (size_t)v426;
                                            v701 = v415;
LABEL_765:
                                            v688 = v427;
LABEL_766:
                                            v494 = v569 | 0x10000000;
                                            if ( v494 < 0 )
                                            {
LABEL_839:
                                              v502 = v494;
                                              goto LABEL_646;
                                            }
                                            if ( !v588 || (v703 = *((_QWORD *)v588 + 1)) == 0 || !*v588 )
                                            {
                                              v502 = -805306355;
LABEL_799:
                                              v702 = 0LL;
                                              goto LABEL_646;
                                            }
                                            pcchLength = *v588 - 8LL;
                                            v702 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                            v601 = (DirectUI *)v702;
                                            if ( !v702 )
                                            {
LABEL_798:
                                              v502 = -805306367;
                                              goto LABEL_799;
                                            }
                                            v602 = pcchLength;
                                            v603 = 0;
                                            v604 = (unsigned __int8 *)v703;
                                            v689 = 0;
                                            v693 = (LPVOID)0x7F1137FAB69605ELL;
                                            v700 = v703;
                                            v709 = v702;
                                            v605 = pcchLength & 7;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v706 = 0;
                                              v686 = 0;
                                              HIDWORD(v681) = 0;
                                              v606 = 0;
                                              v607 = 0;
                                              v608 = 0;
                                              do
                                              {
                                                v609 = *v604;
                                                v610 = 8 * v606;
                                                ++v604;
                                                if ( (unsigned int)v606 >= 4 )
                                                  v608 |= v609 << (56 - v610);
                                                else
                                                  v607 |= v609 << (24 - v610);
                                                v606 = HIDWORD(v681) + 1;
                                                HIDWORD(v681) = v606;
                                              }
                                              while ( v606 < (int)v605 );
                                              v366 = v716;
                                              v611 = v702;
                                              v706 = v608;
                                              v602 = pcchLength;
                                              v686 = v607;
                                              v700 = (SIZE_T)v604;
                                              LODWORD(v708) = 0;
                                              v612 = v607 ^ 0x92F65A5;
                                              v613 = v706 ^ 0x699A899C;
                                              if ( (pcchLength & 7) != 0 )
                                              {
                                                v614 = (unsigned int)v708;
                                                v615 = v607 ^ 0x92F65A5;
                                                v616 = v706 ^ 0x699A899C;
                                                do
                                                {
                                                  Size = (SIZE_T)(v611 + 1);
                                                  if ( v614 >= 4 )
                                                  {
                                                    v616 = __ROR4__(v616, 24);
                                                    v617 = v616;
                                                  }
                                                  else
                                                  {
                                                    v615 = __ROR4__(v615, 24);
                                                    v617 = v615;
                                                  }
                                                  *v611 = v617;
                                                  ++v614;
                                                  v611 = (_BYTE *)Size;
                                                }
                                                while ( (int)v614 < (int)v605 );
                                                v366 = v716;
                                                v588 = (unsigned int *)v692;
                                                v709 = (void *)Size;
                                                v603 = v689;
                                              }
                                              if ( v605 <= 4 )
                                              {
                                                v618 = 0;
                                                if ( v605 < 4 )
                                                  v612 = v612 >> (32 - 8 * v605) << (32 - 8 * v605);
                                              }
                                              else
                                              {
                                                v618 = v613 >> (64 - 8 * v605) << (64 - 8 * v605);
                                              }
                                            }
                                            else
                                            {
                                              v618 = 0;
                                              v686 = 0;
                                              v612 = 0;
                                            }
                                            if ( v602 >> 3 )
                                            {
                                              v619 = HIDWORD(v693);
                                              v620 = v602 >> 3;
                                              v621 = WORD1(v693);
                                              v622 = (unsigned __int8 *)v700;
                                              v623 = v686;
                                              v624 = WORD2(v693);
                                              LODWORD(v684) = 24670;
                                              v625 = v709;
                                              dwBytes_4 = WORD2(v693);
                                              do
                                              {
                                                v626 = *v622;
                                                v627 = v622[1];
                                                v628 = v622[4];
                                                v622 += 8;
                                                v629 = *(v622 - 5) | ((*(v622 - 6) | (((v626 << 8) | v627) << 8)) << 8);
                                                v630 = v612 ^ v629;
                                                v631 = *(v622 - 1) | ((*(v622 - 2) | ((*(v622 - 3) | (v628 << 8)) << 8)) << 8);
                                                v632 = v612 ^ v629 ^ v619 ^ v618 ^ v631 ^ 0xAB69605E;
                                                v633 = v630 ^ (__ROR4__(v632, 22)
                                                             + v624 * __ROR4__(v632 + 1419157410, 27));
                                                v634 = v632 ^ (v621 * __ROR4__(v633 + v619, 9) - __ROR4__(v633, 30));
                                                v635 = v633 ^ (v684 * (v634 - v624) - (v634 >> 13));
                                                v636 = v634 ^ (HIWORD(v693) * __ROR4__(v621 ^ v635, 26)
                                                             - __ROR4__(v635, 30));
                                                v637 = v635 ^ (v619 - (v636 ^ 0xAB69605E));
                                                v638 = v636 ^ (v621 * (v637 ^ v624)) ^ __ROR4__(v637, 6);
                                                v639 = v637 ^ (__ROR4__(v638, 30) + v684 * __ROR4__(v638 + v619, 15));
                                                v640 = v638 ^ (HIWORD(v693) * __ROR4__(v639 + 1419157410, 14)
                                                             - __ROR4__(v639, 24));
                                                v641 = v639 ^ __ROR4__(v640, 10) ^ (dwBytes_4
                                                                                  * __ROR4__(v640 ^ 0xAB69605E, 12));
                                                v642 = v641 ^ (HIWORD(v693)
                                                             * (v684
                                                              + __ROR4__(
                                                                  ~(v640 ^ (v641 >> 10) ^ (WORD1(v693)
                                                                                         * (HIWORD(v693) ^ v641))),
                                                                  5)));
                                                v643 = v640 ^ (v641 >> 10) ^ (WORD1(v693) * (HIWORD(v693) ^ v641)) ^ (v642 - HIWORD(v693)) ^ 0xAB69605E;
                                                v644 = v642 ^ ((v643 >> 2)
                                                             + dwBytes_4 * __ROR4__(v643 ^ HIWORD(v693), 30));
                                                v645 = v643 ^ (__ROR4__(v644, 25)
                                                             + WORD1(v693) * __ROR4__(v644 - v619, 6));
                                                v646 = v644 ^ (v684 * (dwBytes_4 ^ v645) + __ROR4__(v645, 9));
                                                v647 = v645 ^ (__ROR4__(v646, 25)
                                                             + HIWORD(v693) * __ROR4__(WORD1(v693) ^ v646, 27));
                                                v624 = dwBytes_4;
                                                v648 = v619 ^ v646 ^ v647 ^ 0xAB69605E;
                                                v649 = v647 ^ (dwBytes_4 * (__ROR4__(v648, 3) - WORD1(v693)));
                                                v650 = v648 ^ (v684 * __ROR4__(v649 - v619, 1) - __ROR4__(v649, 6));
                                                v651 = v649 ^ (__ROR4__(v650, 18)
                                                             + HIWORD(v693) * __ROR4__(v650 - 1419157410, 29));
                                                v602 = v650 ^ (dwBytes_4 * __ROR4__(v651 - 1419157410, 17)
                                                             - __ROR4__(v651, 14));
                                                v621 = WORD1(v693);
                                                v652 = v651 ^ ((unsigned int)v602 >> 3) ^ (WORD1(v693) * (v602 ^ v684));
                                                v618 = v706 ^ v652;
                                                v706 = v631;
                                                v612 = v623 ^ v602 ^ __ROR4__(v652, 30) ^ (v684
                                                                                         * __ROR4__(v619 ^ v652, 28));
                                                v623 = v629;
                                                v625[3] = v612;
                                                v625[7] = v618;
                                                v625[2] = __ROR4__(v612, 8);
                                                v625[6] = __ROR4__(v618, 8);
                                                v625[1] = __ROR4__(v612, 16);
                                                v625[5] = __ROR4__(v618, 16);
                                                *v625 = __ROR4__(v612, 24);
                                                v625[4] = __ROR4__(v618, 24);
                                                v625 += 8;
                                                --v620;
                                              }
                                              while ( v620 );
                                              v603 = v689;
                                              v19 = v681;
                                              v427 = (unsigned int *)v688;
                                              v366 = v716;
                                              v426 = (unsigned int *)i1;
                                              v415 = (unsigned __int8 *)v701;
                                              v588 = (unsigned int *)v692;
                                              v601 = (DirectUI *)v702;
                                            }
                                            v653 = pcchLength;
                                            for ( n = 0LL; n < pcchLength; ++n )
                                              v603 ^= *((_BYTE *)v601 + n);
                                            if ( v603 != *(_QWORD *)(pcchLength + v703) )
                                            {
                                              DirectUI::HFree(v601, (void *)v602);
                                              goto LABEL_798;
                                            }
                                            v692 = v588;
                                            v706 = 0;
                                            i1 = (size_t)v601;
                                            if ( (unsigned int)pcchLength < 4 )
                                            {
LABEL_801:
                                              v655 = -1073741762;
LABEL_838:
                                              v494 = v655 | 0x10000000;
                                              goto LABEL_839;
                                            }
                                            v655 = RtlULongLongAdd((unsigned __int64)v601, 4LL, (__int64 *)&i1);
                                            if ( v655 >= 0 )
                                            {
                                              v655 = RtlUIntAdd(0, v656, (int *)&v706);
                                              if ( v655 >= 0 )
                                              {
                                                if ( v653 - v706 < (unsigned int)v659 )
                                                  goto LABEL_836;
                                                v686 = *(_DWORD *)i1;
                                                v655 = RtlULongLongAdd(i1, v659, (__int64 *)&i1);
                                                if ( v655 < 0 )
                                                  goto LABEL_837;
                                                v655 = RtlUIntAdd(v706, v660, (int *)&v706);
                                                if ( v655 < 0 )
                                                  goto LABEL_837;
                                                if ( v653 - v706 < v686 )
                                                  goto LABEL_836;
                                                v655 = RtlUIntAdd(v706, v686, (int *)&v706);
                                                if ( v655 >= 0 )
                                                {
                                                  v662 = v653;
                                                  v663 = (int *)i1;
                                                  pcchLength = v661;
                                                  if ( (unsigned __int64)v658 + v662 >= i1 + v661
                                                    && (unsigned __int64)v658 + v662 - v661 - i1 < 8 )
                                                  {
                                                    LODWORD(v708) = *v658;
                                                    v700 = 0LL;
                                                    v709 = 0LL;
                                                    v703 = 0LL;
                                                    HIDWORD(v681) = 0;
                                                    if ( i1 )
                                                    {
                                                      v655 = RtlULongLongAdd(i1, v661, (__int64 *)&v700);
                                                      dwBytes = v655;
                                                      v702 = v664;
                                                      v692 = v588;
                                                      v690 = v665;
                                                      if ( v655 < 0 )
                                                      {
LABEL_832:
                                                        v673 = v691;
LABEL_833:
                                                        if ( v655 < 0 || (_DWORD)v708 == v673 )
                                                          goto LABEL_838;
                                                        goto LABEL_801;
                                                      }
                                                      v666 = v700;
                                                      v667 = 4LL;
                                                      while ( (unsigned __int64)v663 < v666 )
                                                      {
                                                        v655 = RtlULongLongAdd(
                                                                 (unsigned __int64)v663,
                                                                 v667,
                                                                 (__int64 *)&v709);
                                                        if ( v655 < 0 )
                                                          goto LABEL_832;
                                                        if ( (unsigned __int64)v709 > v669 )
                                                          goto LABEL_821;
                                                        v670 = *v663;
                                                        v704 = 0;
                                                        v655 = RtlUIntAdd(v668, v670, (int *)&v704);
                                                        if ( v655 < 0 )
                                                          goto LABEL_838;
                                                        v655 = RtlULongLongAdd(
                                                                 (unsigned __int64)v663,
                                                                 v704,
                                                                 (__int64 *)&v703);
                                                        dwBytes = v655;
                                                        if ( v655 < 0 )
                                                          goto LABEL_832;
                                                        v663 = (int *)v703;
                                                        if ( v703 > v666 )
                                                          goto LABEL_821;
                                                        ++HIDWORD(v681);
                                                      }
                                                      if ( v663 != (int *)v666 )
                                                      {
LABEL_821:
                                                        v655 = -1073741811;
                                                        goto LABEL_838;
                                                      }
                                                      v663 = (int *)i1;
                                                      v661 = pcchLength;
                                                    }
                                                    else
                                                    {
                                                      v655 = 0;
                                                      v702 = v658;
                                                      dwBytes = 0;
                                                      v692 = v588;
                                                      v690 = v657;
                                                    }
                                                    v671 = 0LL;
                                                    if ( v686 )
                                                    {
                                                      v672 = GetProcessHeap();
                                                      v671 = HeapAlloc(v672, 8u, pcchLength);
                                                      if ( !v671 )
                                                      {
                                                        v655 = -1073741801;
                                                        goto LABEL_838;
                                                      }
                                                      v661 = pcchLength;
                                                      v655 = 0;
                                                      dwBytes = 0;
                                                    }
                                                    if ( v663 )
                                                    {
                                                      memcpy_0(v671, v663, v661);
                                                      v655 = dwBytes;
                                                    }
                                                    v673 = HIDWORD(v681);
                                                    v691 = HIDWORD(v681);
                                                    v687 = v671;
                                                    goto LABEL_833;
                                                  }
LABEL_836:
                                                  v655 = -1073741762;
                                                }
                                              }
                                            }
LABEL_837:
                                            v702 = v658;
                                            v690 = v657;
                                            v692 = v588;
                                            goto LABEL_838;
                                          }
LABEL_762:
                                          v588 = (unsigned int *)v692;
                                          goto LABEL_766;
                                        }
                                        *((_QWORD *)v698 + 5) = v595;
                                        memcpy_0(v595, v693, v700);
                                        v587 = v698;
                                      }
                                      else
                                      {
                                        v587[8] = 0;
                                        *((_QWORD *)v587 + 5) = 0LL;
                                      }
                                      v692 = v587;
                                      v569 = 0;
                                      v688 = v427;
                                      goto LABEL_762;
                                    }
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v566 = LastError < 0;
                                    if ( LastError > 0 )
                                    {
                                      LastError = (unsigned __int16)LastError | 0x80070000;
                                      v566 = LastError < 0;
                                    }
                                    if ( !v566 )
                                    {
                                      dwBytes = -2147467259;
                                      goto LABEL_841;
                                    }
                                  }
                                  if ( LastError == -805306333 )
                                  {
                                    v502 = -2147024774;
                                    goto LABEL_646;
                                  }
                                  if ( LastError < 0 )
                                  {
                                    dwBytes = LastError;
                                    goto LABEL_841;
                                  }
                                  v568 = v684;
                                  goto LABEL_720;
                                }
                                v502 = -805306345;
                                v427 = 0LL;
LABEL_646:
                                if ( !v415 )
                                {
LABEL_648:
                                  if ( v426 )
                                  {
                                    v523 = (void *)*((_QWORD *)v426 + 1);
                                    if ( v523 )
                                    {
                                      v524 = GetProcessHeap();
                                      HeapFree(v524, 0, v523);
                                      *((_QWORD *)v426 + 1) = 0LL;
                                    }
                                    v525 = (void *)*((_QWORD *)v426 + 3);
                                    if ( v525 )
                                    {
                                      v526 = GetProcessHeap();
                                      HeapFree(v526, 0, v525);
                                      *((_QWORD *)v426 + 3) = 0LL;
                                    }
                                    v527 = (void *)*((_QWORD *)v426 + 5);
                                    if ( v527 )
                                    {
                                      v528 = GetProcessHeap();
                                      HeapFree(v528, 0, v527);
                                      *((_QWORD *)v426 + 5) = 0LL;
                                    }
                                    v529 = GetProcessHeap();
                                    HeapFree(v529, 0, v426);
                                  }
                                  v530 = v690;
                                  if ( v690 )
                                  {
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v530);
                                  }
                                  if ( v427 )
                                  {
                                    v532 = GetProcessHeap();
                                    HeapFree(v532, 0, v427);
                                  }
                                  v533 = v692;
                                  if ( v692 )
                                  {
                                    v534 = (void *)*((_QWORD *)v692 + 1);
                                    if ( v534 )
                                    {
                                      v535 = GetProcessHeap();
                                      HeapFree(v535, 0, v534);
                                      v533[1] = 0LL;
                                    }
                                    v536 = (void *)v533[3];
                                    if ( v536 )
                                    {
                                      v537 = GetProcessHeap();
                                      HeapFree(v537, 0, v536);
                                      v533[3] = 0LL;
                                    }
                                    v538 = (void *)v533[5];
                                    if ( v538 )
                                    {
                                      v539 = GetProcessHeap();
                                      HeapFree(v539, 0, v538);
                                      v533[5] = 0LL;
                                    }
                                    v540 = GetProcessHeap();
                                    HeapFree(v540, 0, v533);
                                  }
                                  v541 = v702;
                                  if ( v702 )
                                  {
                                    v542 = GetProcessHeap();
                                    HeapFree(v542, 0, v541);
                                  }
                                  v363 = v687;
                                  if ( v502 >= 0 )
                                  {
                                    if ( v691 )
                                    {
                                      if ( v687 )
                                      {
                                        v700 = (SIZE_T)v687;
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v687, 4LL, (__int64 *)&v700) >= 0 )
                                        {
                                          v546 = (int *)v700;
                                          if ( !*v363 )
                                            v546 = 0LL;
                                          if ( *v363 == v545 && *v546 >= 0 && v544 > 1 )
                                          {
                                            v674 = (size_t)v363;
                                            v675 = 0;
                                            i1 = (size_t)v363;
                                            v676 = v543;
                                            while ( !v675 )
                                            {
                                              if ( (int)RtlULongLongAdd(v674, v676, (__int64 *)&i1) < 0
                                                || (int)RtlULongLongAdd(i1, v677, (__int64 *)&i1) < 0 )
                                              {
                                                goto LABEL_677;
                                              }
                                              v674 = i1;
                                              v675 = v678 + 1;
                                            }
                                            RtlULongLongAdd(v674, v676, (__int64 *)&i1);
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_677:
                                  v362 = (void *)v697;
                                  v367 = v366;
                                  goto LABEL_510;
                                }
LABEL_647:
                                v522 = GetProcessHeap();
                                HeapFree(v522, 0, v415);
                                goto LABEL_648;
                              }
                            }
                            else
                            {
LABEL_680:
                              v550 = -1073741811;
                            }
LABEL_681:
                            v428 = v550;
                            LODWORD(v684) = 0;
                            goto LABEL_645;
                          }
                        }
                        dwBytes = v517;
                        v518 = GetProcessHeap();
                        HeapFree(v518, 0, (LPVOID)v700);
                      }
                    }
                  }
                }
              }
              v517 = dwBytes;
              goto LABEL_640;
            }
          }
        }
      }
LABEL_507:
      v362 = v370;
      goto LABEL_508;
    }
    HIDWORD(Src[0]) = dwBytes;
    v36 = dwBytes;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, v36);
    if ( !v38 )
    {
      v19 = -1073741801;
      LODWORD(v681) = -1073741801;
LABEL_25:
      v15 = v693;
      goto LABEL_484;
    }
    Src[1] = v38;
    LODWORD(v684) = 0;
    LODWORD(v696) = 0;
    LODWORD(Src[0]) = 0;
    Size = 0LL;
    pcchLength = (size_t)v38;
    LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v38, 4LL, (__int64 *)&v696);
    v19 = v681;
    if ( (v681 & 0x80000000) != 0LL )
      goto LABEL_480;
    if ( v38 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_79;
    v39 = v696;
    *v38 = 4;
    v40 = 0;
    *v39 = 0;
    v41 = (int *)Src[1];
    v42 = LODWORD(Src[0]) + 1;
    LODWORD(v696) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( ii = 0; ii < v42; ++ii )
      {
        v44 = *v41;
        HIDWORD(v681) = 0;
        LODWORD(v681) = RtlUIntAdd(4u, v44, (int *)&v681 + 1);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        LODWORD(v681) = RtlULongLongAdd(v45, HIDWORD(v681), (__int64 *)&pcchLength);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        v41 = (int *)pcchLength;
      }
      LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v696);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      if ( v46 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_79;
      v47 = v696;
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
      HIDWORD(v681) = 0;
      LODWORD(v681) = RtlUIntAdd(4u, 160, (int *)&v681 + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      LODWORD(v681) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
    }
    v48 = (int *)Src[1];
    v49 = LODWORD(Src[0]) + 1;
    LODWORD(v696) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( jj = 0; jj < v49; ++jj )
      {
        v51 = *v48;
        HIDWORD(v681) = 0;
        LODWORD(v681) = RtlUIntAdd(4u, v51, (int *)&v681 + 1);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        LODWORD(v681) = RtlULongLongAdd(v52, HIDWORD(v681), (__int64 *)&pcchLength);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        v48 = (int *)pcchLength;
      }
      LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v696);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      if ( v53 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_79;
      v54 = v696;
      *v53 = 8;
      *v54 = *v14;
    }
    else
    {
      HIDWORD(v681) = 0;
      LODWORD(v681) = RtlUIntAdd(4u, 8, (int *)&v681 + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      LODWORD(v681) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
    }
    v55 = (int *)Src[1];
    v56 = LODWORD(Src[0]) + 1;
    LODWORD(v696) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( kk = 0; kk < v56; ++kk )
      {
        v59 = *v55;
        HIDWORD(v681) = 0;
        LODWORD(v681) = RtlUIntAdd(4u, v59, (int *)&v681 + 1);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        LODWORD(v681) = RtlULongLongAdd(v60, HIDWORD(v681), (__int64 *)&pcchLength);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        v55 = (int *)pcchLength;
      }
      LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v696);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_79;
      v62 = (SIZE_T *)v696;
      v63 = v700;
      *v61 = 8;
      *v62 = v63;
    }
    else
    {
      HIDWORD(v681) = 0;
      LODWORD(v681) = RtlUIntAdd(4u, 8, (int *)&v681 + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
      LODWORD(v681) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
      v19 = v681;
      if ( (v681 & 0x80000000) != 0LL )
        goto LABEL_480;
    }
    i1 = 0LL;
    ++LODWORD(Src[0]);
    if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v57, &i1) < 0 )
    {
      v19 = -1073741762;
LABEL_479:
      LODWORD(v681) = v19;
      goto LABEL_480;
    }
    LODWORD(v681) = RtlULongLongAdd(i1, 1LL, (__int64 *)&i1);
    v19 = v681;
    if ( (v681 & 0x80000000) == 0LL )
    {
      LODWORD(v696) = 0;
      Size = 0LL;
      v65 = (unsigned int)(2 * i1);
      if ( !(_DWORD)v65 )
      {
        v19 = -1073741811;
        goto LABEL_479;
      }
      v66 = (int *)Src[1];
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        while ( v40 < v64 )
        {
          v68 = *v66;
          HIDWORD(v681) = 0;
          LODWORD(v681) = RtlUIntAdd(4u, v68, (int *)&v681 + 1);
          v19 = v681;
          if ( (v681 & 0x80000000) != 0LL )
            goto LABEL_480;
          LODWORD(v681) = RtlULongLongAdd(v69, HIDWORD(v681), (__int64 *)&pcchLength);
          v19 = v681;
          if ( (v681 & 0x80000000) != 0LL )
            goto LABEL_81;
          v66 = (int *)pcchLength;
          ++v40;
        }
        LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v696);
        v19 = v681;
        if ( (v681 & 0x80000000) == 0LL )
        {
          if ( (char *)v70 + v65 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            goto LABEL_79;
          v71 = v696;
          *v70 = v65;
          memcpy_0(v71, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v65);
          v64 = (unsigned int)Src[0];
          goto LABEL_71;
        }
      }
      else
      {
        HIDWORD(v681) = 0;
        LODWORD(v681) = RtlUIntAdd(4u, v65, (int *)&v681 + 1);
        v19 = v681;
        if ( (v681 & 0x80000000) != 0LL )
          goto LABEL_480;
        v67 = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
        v64 = (unsigned int)Src[0];
        v19 = v67;
        LODWORD(v681) = v67;
        if ( v67 >= 0 )
        {
LABEL_71:
          LODWORD(Src[0]) = ++v64;
LABEL_82:
          v72 = (int *)Src[1];
          LODWORD(v696) = 0;
          Size = 0LL;
          if ( Src[1] )
          {
            pcchLength = (size_t)Src[1];
            for ( mm = 0; mm < v64; ++mm )
            {
              v74 = *v72;
              HIDWORD(v681) = 0;
              LODWORD(v681) = RtlUIntAdd(4u, v74, (int *)&v681 + 1);
              v19 = v681;
              if ( (v681 & 0x80000000) != 0LL )
                goto LABEL_480;
              LODWORD(v681) = RtlULongLongAdd(v75, HIDWORD(v681), (__int64 *)&pcchLength);
              v19 = v681;
              if ( (v681 & 0x80000000) != 0LL )
                goto LABEL_480;
              v72 = (int *)pcchLength;
            }
            LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v72, 4LL, (__int64 *)&v696);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            if ( v76 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_79;
            v77 = v696;
            *v76 = 4;
            *v77 = 0;
          }
          else
          {
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
          }
          v78 = (int *)Src[1];
          v79 = LODWORD(Src[0]) + 1;
          LODWORD(v696) = 0;
          ++LODWORD(Src[0]);
          Size = 0LL;
          if ( !Src[1] )
          {
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v681), (int *)Src + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
LABEL_106:
            ++LODWORD(Src[0]);
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            dwBytes_4 = HIDWORD(v681);
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(v85, 8, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(v86, SHIDWORD(v681), (int *)&dwBytes_4);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(dwBytes_4, SHIDWORD(v681), (int *)&dwBytes_4);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(dwBytes_4, SHIDWORD(v681), (int *)&dwBytes_4);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(dwBytes_4, SHIDWORD(v681), (int *)&dwBytes_4);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, 4, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlUIntAdd(dwBytes_4, SHIDWORD(v681), (int *)&dwBytes_4);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            v87 = dwBytes_4;
            v88 = 0LL;
            v698 = 0LL;
            dwBytes = dwBytes_4;
            v703 = __rdtsc();
            v89 = 0;
            v713 = 8;
            v90 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v713);
            if ( v90 < 0 )
            {
              dwBytes = v87;
            }
            else
            {
              v91 = (v713 + 7) & 0xFFFFFFF8;
              if ( v91 < v713 )
              {
                v19 = -805306219;
LABEL_122:
                LODWORD(v681) = v19;
LABEL_123:
                v14 = v702;
                goto LABEL_25;
              }
              v713 = (v713 + 7) & 0xFFFFFFF8;
              v92 = v91;
              v93 = GetProcessHeap();
              v94 = HeapAlloc(v93, 8u, v92);
              if ( !v94 )
              {
                v19 = -805306345;
                goto LABEL_122;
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
                *(_QWORD *)((char *)v94 + v713 - 8) = v703;
                memcpy_0((void *)i1, Src[1], HIDWORD(Src[0]));
                v88 = (unsigned __int8 *)v94;
                v698 = v94;
                v89 = v713;
              }
            }
            v98 = 0LL;
            v686 = 0;
            v688 = 0LL;
            v19 = v90 | 0x10000000;
            v687 = 0LL;
            LODWORD(v681) = v19;
            v690 = 0LL;
            v692 = 0LL;
            v701 = 0LL;
            if ( v19 < 0 )
            {
LABEL_323:
              if ( !v88 )
              {
LABEL_325:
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
                v287 = v687;
                if ( v687 )
                {
                  v288 = GetProcessHeap();
                  HeapFree(v288, 0, v287);
                }
                v289 = v690;
                if ( v690 )
                {
                  v290 = GetProcessHeap();
                  HeapFree(v290, 0, v289);
                }
                v291 = v692;
                if ( v692 )
                {
                  v292 = (void *)*((_QWORD *)v692 + 1);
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
                v299 = v701;
                if ( v701 )
                {
                  v300 = GetProcessHeap();
                  HeapFree(v300, 0, v299);
                }
                if ( v19 < 0 )
                  goto LABEL_123;
                v15 = v693;
                if ( !v686 )
                  goto LABEL_349;
                if ( !v693 )
                  goto LABEL_399;
                v709 = v693;
                LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v693, 4LL, (__int64 *)&v709);
                v19 = v681;
                if ( (v681 & 0x80000000) != 0LL )
                {
LABEL_406:
                  v14 = v702;
                  goto LABEL_481;
                }
                v323 = (int *)v709;
                if ( !*v15 )
                  v323 = 0LL;
                if ( *v15 != 4 )
                  goto LABEL_404;
                v19 = *v323;
                LODWORD(v681) = v19;
                if ( v19 == -805306333 )
                {
                  v324 = -2147024774;
                  LODWORD(v684) = -2147024774;
                }
                else
                {
                  LODWORD(v684) = v19;
                  v324 = v19;
                  if ( v19 != -2147024774 && v19 < 0 )
                    goto LABEL_351;
                }
                if ( v322 != 6 )
                  goto LABEL_349;
                i1 = v321;
                for ( nn = 0; !nn; nn = v327 + 1 )
                {
                  LODWORD(v681) = RtlULongLongAdd(v321, 4LL, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_421;
                  LODWORD(v681) = RtlULongLongAdd(i1, v326, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_421;
                  v321 = i1;
                }
                LODWORD(v681) = RtlULongLongAdd(v321, 4LL, (__int64 *)&i1);
                v19 = v681;
                if ( (v681 & 0x80000000) != 0LL )
                {
LABEL_421:
                  if ( v19 < 0 )
                    goto LABEL_406;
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
                  goto LABEL_404;
                LODWORD(v684) = v324;
                if ( !v15 )
                {
LABEL_399:
                  v19 = -1073741811;
LABEL_405:
                  LODWORD(v681) = v19;
                  goto LABEL_406;
                }
                v330 = *v329;
                v331 = (size_t)v15;
                i1 = (size_t)v15;
                v332 = 0;
                Size = v330;
                while ( v332 < 2 )
                {
                  LODWORD(v681) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_434;
                  LODWORD(v681) = RtlULongLongAdd(i1, v333, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_434;
                  v331 = i1;
                  v332 = v334 + 1;
                }
                LODWORD(v681) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                v19 = v681;
                if ( (v681 & 0x80000000) != 0LL )
                {
LABEL_434:
                  if ( v19 < 0 )
                    goto LABEL_406;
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
LABEL_404:
                  v19 = -1073741789;
                  goto LABEL_405;
                }
                LODWORD(v684) = v324;
                v337 = *v336;
                v338 = (size_t)v15;
                for ( i1 = (size_t)v15; ; v338 = i1 )
                {
                  v339 = RtlULongLongAdd(v338, 4LL, (__int64 *)&i1);
                  LODWORD(v681) = v339;
                  v19 = v339;
                  if ( v342 >= 3 )
                    break;
                  if ( v339 < 0 )
                    goto LABEL_406;
                  LODWORD(v681) = RtlULongLongAdd(i1, v341, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_406;
                }
                if ( v339 < 0 )
                  goto LABEL_406;
                if ( v341 )
                  v343 = (const void *)i1;
                else
                  v343 = 0LL;
                v344 = (size_t)v15;
                v345 = 0;
                i1 = (size_t)v15;
                while ( v345 < (unsigned int)v340 )
                {
                  LODWORD(v681) = RtlULongLongAdd(v344, v340, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_455;
                  LODWORD(v681) = RtlULongLongAdd(i1, *v346, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) != 0LL )
                    goto LABEL_455;
                  v344 = i1;
                  v345 = v347 + 1;
                  v340 = 4LL;
                }
                LODWORD(v681) = RtlULongLongAdd(v344, v340, (__int64 *)&i1);
                v19 = v681;
                if ( (v681 & 0x80000000) != 0LL )
                {
LABEL_455:
                  if ( v19 < 0 )
                    goto LABEL_459;
                  v349 = 0LL;
                  v348 = 0;
                }
                else
                {
                  v349 = (int *)i1;
                  if ( !v348 )
                    v349 = 0LL;
                }
                if ( v348 == 4 )
                {
                  v350 = (size_t)v15;
                  v704 = *v349;
                  v351 = 0;
                  i1 = (size_t)v15;
                  while ( v351 < 5 )
                  {
                    v19 = RtlULongLongAdd(v350, 4LL, (__int64 *)&i1);
                    if ( v19 < 0 )
                      goto LABEL_469;
                    v19 = RtlULongLongAdd(i1, *v352, (__int64 *)&i1);
                    if ( v19 < 0 )
                      goto LABEL_469;
                    v350 = i1;
                    v351 = v354 + 1;
                  }
                  LODWORD(v681) = RtlULongLongAdd(v350, 4LL, (__int64 *)&i1);
                  v19 = v681;
                  if ( (v681 & 0x80000000) == 0LL )
                  {
                    v356 = (int *)i1;
                    if ( !v355 )
                      v356 = 0LL;
                    goto LABEL_471;
                  }
LABEL_469:
                  LODWORD(v681) = v19;
                  if ( v19 < 0 )
                    goto LABEL_351;
                  v356 = 0LL;
                  v355 = 0;
LABEL_471:
                  if ( v355 != 4 )
                  {
                    v19 = -1073741789;
                    goto LABEL_350;
                  }
                  if ( v700 == Size )
                  {
                    v717 = *v356;
                    if ( v704 <= 4 && (unsigned int)v353 <= 4 )
                    {
                      memcpy_0(v726, v343, v353);
                      v14 = v702;
                      v711 = v337;
LABEL_482:
                      if ( (_DWORD)v684 )
                      {
                        v19 = v684;
                        LODWORD(v681) = v684;
                      }
                      goto LABEL_484;
                    }
                    v19 = -2147024774;
                    v711 = v337;
                    goto LABEL_350;
                  }
LABEL_349:
                  v19 = -1073425151;
LABEL_350:
                  LODWORD(v681) = v19;
LABEL_351:
                  v14 = v702;
                  goto LABEL_484;
                }
                v19 = -1073741789;
                LODWORD(v681) = -1073741789;
LABEL_459:
                v14 = v702;
                v711 = 0;
                v717 = 0;
                goto LABEL_484;
              }
              goto LABEL_324;
            }
            if ( !v88 )
            {
              v19 = -805306355;
              goto LABEL_122;
            }
            if ( !v89
              || (v703 = v89, Size = v89 + 8LL, lpMem = DirectUI::HAlloc((DirectUI *)Size), (v99 = (char *)lpMem) == 0LL) )
            {
              v19 = -805306367;
              goto LABEL_397;
            }
            v100 = 0;
            v101 = 0LL;
            i1 = 0LL;
            v689 = 0;
            do
              v100 ^= v88[v101++];
            while ( v101 < v89 );
            v689 = v100;
            v697 = 0xC81ECB17B1B54A58uLL;
            pcchLength = (size_t)lpMem;
            v102 = v88;
            v103 = v89 & 7;
            if ( (v89 & 7) != 0 )
            {
              v104 = 0;
              v105 = 0;
              v106 = 0;
              v691 = 0;
              dwBytes_4 = 0;
              if ( v103 )
              {
                do
                {
                  v107 = *v102++;
                  HIDWORD(v681) = 8 * v106;
                  if ( v106 >= 4 )
                    v104 |= v107 << (56 - BYTE4(v681));
                  else
                    v105 |= v107 << (24 - BYTE4(v681));
                  ++v106;
                }
                while ( (int)v106 < v103 );
                dwBytes_4 = v105;
                v691 = v104;
              }
              v108 = v105 ^ 0xB17A307A;
              v109 = v104 ^ 0x42F6B18D;
              v110 = 0;
              v111 = v108;
              v112 = v109;
              if ( v103 )
              {
                v113 = lpMem;
                do
                {
                  pcchLength = (size_t)(v113 + 1);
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
                  v113 = (_BYTE *)pcchLength;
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
              dwBytes_4 = 0;
              v691 = 0;
            }
            *(_QWORD *)&v714 = v703 >> 3;
            if ( v703 >> 3 )
            {
              v116 = (_BYTE *)pcchLength;
              v117 = v714;
              v118 = v691;
              v119 = dwBytes_4;
              LODWORD(v708) = WORD1(v697);
              v120 = 19032;
              HIDWORD(v681) = HIWORD(v697);
              v121 = HIDWORD(v697) ^ 0xB1B54A58;
              LODWORD(v681) = 19032;
              do
              {
                v122 = v102[3] | ((v102[2] | ((v102[1] | (*v102 << 8)) << 8)) << 8);
                v123 = v102[7] | ((v102[6] | ((v102[5] | (v102[4] << 8)) << 8)) << 8);
                *(_QWORD *)&v714 = v102 + 8;
                v124 = v115 ^ v123;
                v125 = (v115 ^ v123) - v120;
                v126 = __ROR4__(v108 ^ v122 ^ v125, 15);
                v127 = v108 ^ v122 ^ HIDWORD(v697) ^ v125;
                v128 = v124 ^ (__ROR4__(v127, 7) + WORD1(v697) * v126);
                v129 = v127 ^ (WORD2(v697) * __ROR4__(v128 - 1313519016, 9) - __ROR4__(v128, 10));
                v130 = v128 ^ (__ROR4__(v129, 27) + HIWORD(v697) * __ROR4__(v129 ^ WORD2(v697), 28));
                v131 = v129 ^ (HIDWORD(v697) - (v130 ^ 0xB1B54A58));
                v132 = v130 ^ (WORD1(v697) * (v131 - v681) - (v131 >> 6));
                v133 = v131 ^ (v681 * (WORD2(v697) ^ __ROR4__(v132, 15)));
                v134 = v132 ^ (WORD2(v697) * (HIDWORD(v681) + __ROR4__(~v133, 3)));
                v135 = v133 ^ (v134 - v681 - HIDWORD(v697));
                v136 = v134 ^ ((_DWORD)v708 * (v135 ^ HIWORD(v697))) ^ __ROR4__(v135, 10);
                v137 = v135 ^ __ROR4__(v136, 3) ^ (WORD2(v697) * __ROR4__(v136 ^ v681, 26));
                v138 = v136 ^ (v681 * (__ROR4__(v137, 15) - HIWORD(v697)));
                v139 = v137 ^ ((v138 ^ (v138 >> 14)) >> 1) ^ (v681 * (HIDWORD(v681) ^ v138)) ^ (v681
                                                                                              * __ROR4__(
                                                                                                  v138 - WORD2(v697),
                                                                                                  29));
                v140 = v138 ^ (WORD1(v697) * (v139 - WORD2(v697)) - (v139 >> 13));
                v141 = v139 ^ __ROR4__(v140, 11) ^ (WORD2(v697) * __ROR4__(-1313519016 - v140, 9));
                v142 = v140 ^ (v141 + 1313519016 - HIWORD(v697));
                v143 = v141 ^ (v681 * (v142 ^ WORD1(v697)) - __ROR4__(v142, 7));
                v144 = v142 ^ (WORD1(v697) * __ROR4__(v143 ^ HIWORD(v697), 28) - __ROR4__(v143, 16));
                v145 = v143 ^ (__ROR4__(v144, 4) + WORD2(v697) * __ROR4__(-1313519016 - v144, 10));
                v146 = v144 ^ __ROR4__(v145, 9) ^ (HIWORD(v697) * __ROR4__(v145 + 1313519016, 4));
                v147 = v145 ^ (v681 * __ROR4__(v146 ^ HIDWORD(v697), 24) - __ROR4__(v146, 30));
                v148 = v146 ^ (WORD1(v697) * __ROR4__(HIDWORD(v697) - v147, 11) - __ROR4__(v147, 12));
                v149 = v119;
                v119 = v122;
                v102 = (unsigned __int8 *)v714;
                v150 = v147 ^ (v148 >> 8) ^ (WORD2(v697) * (v148 ^ WORD1(v697)));
                v108 = v150 ^ v149;
                v116[3] = v108;
                v151 = v148 ^ v118 ^ v121;
                v120 = v681;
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
              v100 = v689;
              v98 = (int *)v688;
              v88 = (unsigned __int8 *)v698;
              v18 = v709;
              v99 = (char *)lpMem;
            }
            *(_QWORD *)&v99[v703] = v100;
            v152 = GetProcessHeap();
            v153 = HeapAlloc(v152, 8u, 0x30uLL);
            *(_QWORD *)&v714 = v153;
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
                memcpy_0(v169, lpMem, v167);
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
LABEL_161:
                    v157 = GetProcessHeap();
                    HeapFree(v157, 0, lpMem);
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
                    LODWORD(v681) = v19;
                    if ( v19 < 0 )
                      goto LABEL_324;
                    v162 = *v98;
                    v681 = 4LL;
                    v163 = RtlUIntAdd(4u, v162, (int *)&v681);
                    if ( v163 >= 0 )
                    {
                      v163 = RtlUIntAdd(v681, 4, (int *)&v681);
                      if ( v163 >= 0 )
                      {
                        v163 = RtlUIntAdd(v681, v98[4], (int *)&v681);
                        if ( v163 >= 0 )
                        {
                          v163 = RtlUIntAdd(v681, 4, (int *)&v681);
                          if ( v163 >= 0 )
                          {
                            v163 = RtlUIntAdd(v681, v98[8], (int *)&v681);
                            if ( v163 >= 0 )
                            {
                              v164 = v681;
                              v165 = GetProcessHeap();
                              v703 = (SIZE_T)HeapAlloc(v165, 8u, v164);
                              v166 = v703;
                              if ( !v703 )
                              {
                                v19 = -805306345;
LABEL_397:
                                LODWORD(v681) = v19;
                                goto LABEL_324;
                              }
                              v179 = *v98;
                              v688 = (void *)v703;
                              *(_DWORD *)v703 = v179;
                              v163 = RtlULongLongAdd(v166, 4LL, (__int64 *)&v688);
                              if ( v163 < 0 )
                                goto LABEL_195;
                              memcpy_0(v688, *((const void **)v98 + 1), (unsigned int)*v98);
                              v163 = RtlULongLongAdd((unsigned __int64)v688, (unsigned int)*v98, (__int64 *)&v688);
                              if ( v163 < 0 )
                                goto LABEL_195;
                              v180 = v688;
                              *(_DWORD *)v688 = v98[4];
                              v163 = RtlULongLongAdd((unsigned __int64)v180, 4LL, (__int64 *)&v688);
                              if ( v163 < 0
                                || (memcpy_0(v688, *((const void **)v98 + 3), (unsigned int)v98[4]),
                                    v163 = RtlULongLongAdd(
                                             (unsigned __int64)v688,
                                             (unsigned int)v98[4],
                                             (__int64 *)&v688),
                                    v163 < 0)
                                || (v181 = v688,
                                    *(_DWORD *)v688 = v98[8],
                                    v163 = RtlULongLongAdd((unsigned __int64)v181, 4LL, (__int64 *)&v688),
                                    v163 < 0)
                                || (memcpy_0(v688, *((const void **)v98 + 5), (unsigned int)v98[8]),
                                    v163 = RtlULongLongAdd(
                                             (unsigned __int64)v688,
                                             (unsigned int)v98[8],
                                             (__int64 *)&v688),
                                    v163 < 0) )
                              {
LABEL_195:
                                v182 = GetProcessHeap();
                                HeapFree(v182, 0, (LPVOID)v703);
                              }
                              else
                              {
                                v687 = (LPVOID)v703;
                                HIDWORD(v681) = v681;
                              }
                            }
                          }
                        }
                      }
                    }
                    v19 = v163 | 0x10000000;
                    LODWORD(v681) = v19;
                    if ( v19 < 0 )
                      goto LABEL_324;
                    v719 = 8;
                    v183 = RtlUIntAdd(8u, dwBytes, (int *)&v719);
                    v19 = v183 | 0x10000000;
                    LODWORD(v681) = v183 | 0x10000000;
                    if ( v183 < 0 )
                      goto LABEL_324;
                    v184 = ((unsigned __int64)v719 + 7) >> 3;
                    if ( 8 * (int)v184 < v719 )
                    {
                      v19 = -1073741675;
                      goto LABEL_397;
                    }
                    v722 = 8 * v184;
                    LODWORD(v681) = RtlUIntAdd(8 * (int)v184, 8, &v722);
                    v19 = v681;
                    if ( (v681 & 0x80000000) != 0LL )
                    {
LABEL_324:
                      v279 = GetProcessHeap();
                      HeapFree(v279, 0, v88);
                      goto LABEL_325;
                    }
                    if ( Src[1] && LODWORD(Src[0]) > 1 )
                    {
                      v186 = Src[1];
                      v187 = 0;
                      i1 = (size_t)Src[1];
                      while ( !v187 )
                      {
                        LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&i1);
                        v19 = v681;
                        if ( (v681 & 0x80000000) != 0LL )
                          goto LABEL_211;
                        LODWORD(v681) = RtlULongLongAdd(i1, *v188, (__int64 *)&i1);
                        v19 = v681;
                        if ( (v681 & 0x80000000) != 0LL )
                          goto LABEL_211;
                        v186 = (_DWORD *)i1;
                        v187 = 1;
                      }
                      LODWORD(v708) = *v186;
                      LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&i1);
                      v19 = v681;
                      if ( (v681 & 0x80000000) != 0LL )
                        goto LABEL_211;
                      if ( v189 && LODWORD(Src[0]) > 2 )
                      {
                        i1 = v189;
                        for ( i2 = 0; i2 < 2; ++i2 )
                        {
                          LODWORD(v681) = RtlULongLongAdd(v189, 4LL, (__int64 *)&i1);
                          v19 = v681;
                          if ( (v681 & 0x80000000) != 0LL )
                            goto LABEL_211;
                          LODWORD(v681) = RtlULongLongAdd(i1, *v195, (__int64 *)&i1);
                          v19 = v681;
                          if ( (v681 & 0x80000000) != 0LL )
                            goto LABEL_211;
                          v189 = i1;
                        }
                        LODWORD(v681) = RtlULongLongAdd(v189, 4LL, (__int64 *)&i1);
                        v19 = v681;
                        if ( (v681 & 0x80000000) == 0LL )
                        {
                          dwBytes_4 = 4;
                          LODWORD(v681) = RtlUIntAdd(4u, v722, (int *)&dwBytes_4);
                          v19 = v681;
                          if ( (v681 & 0x80000000) != 0LL )
                            goto LABEL_228;
                          LODWORD(v681) = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4);
                          v19 = v681;
                          if ( (v681 & 0x80000000) != 0LL
                            || (LODWORD(v681) = RtlUIntAdd(dwBytes_4, (int)v708, (int *)&dwBytes_4),
                                v19 = v681,
                                (v681 & 0x80000000) != 0LL)
                            || (LODWORD(v681) = RtlUIntAdd(dwBytes_4, 4, (int *)&dwBytes_4),
                                v19 = v681,
                                (v681 & 0x80000000) != 0LL)
                            || (LODWORD(v681) = RtlUIntAdd(dwBytes_4, *v196, (int *)&dwBytes_4),
                                v19 = v681,
                                (v681 & 0x80000000) != 0LL) )
                          {
LABEL_228:
                            v190 = 0;
                            v691 = 0;
                            if ( v19 < 0 )
                            {
LABEL_231:
                              v687 = v185;
                              goto LABEL_324;
                            }
                          }
                          else
                          {
                            v190 = dwBytes_4;
                            v691 = dwBytes_4;
                          }
                          if ( v190 > 0x400000 )
                          {
                            v19 = -2147418113;
                            LODWORD(v681) = -2147418113;
                            goto LABEL_231;
                          }
                          goto LABEL_212;
                        }
LABEL_211:
                        v190 = 0;
                        v691 = 0;
                        if ( v19 < 0 )
                          goto LABEL_324;
LABEL_212:
                        v687 = v185;
                        v191 = v190;
                        v192 = GetProcessHeap();
                        v690 = HeapAlloc(v192, 8u, v191);
                        if ( !v690 )
                        {
                          v19 = -805306345;
                          LODWORD(v681) = -805306345;
                          v690 = 0LL;
                          goto LABEL_324;
                        }
                        v193 = v687;
                        phModule = 0LL;
                        v732 = 0LL;
                        v733 = 0LL;
                        if ( !v687 )
                        {
                          v19 = -2147024809;
LABEL_266:
                          LODWORD(v681) = v19;
LABEL_267:
                          v687 = v193;
                          goto LABEL_324;
                        }
                        LODWORD(v733) = HIDWORD(v681);
                        *(_QWORD *)((char *)&v733 + 4) = v691;
                        *(_QWORD *)&v732 = v687;
                        *((_QWORD *)&v732 + 1) = v690;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v198 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v199 = ((__int64 (__fastcall *)(__int64, __int128 *))v198)(134LL, &v732);
                          v19 = v199 | 0x10000000;
                          LODWORD(v681) = v199 | 0x10000000;
                          if ( v199 >= 0 )
                          {
                            v200 = DWORD1(v733);
                            goto LABEL_244;
                          }
                        }
                        else
                        {
                          v197 = GetLastError();
                          LODWORD(v681) = v197;
                          v19 = v197;
                          if ( v197 > 0 )
                          {
                            v19 = (unsigned __int16)v197 | 0x80070000;
                            LODWORD(v681) = v19;
                          }
                          if ( v19 >= 0 )
                          {
                            v19 = -2147467259;
                            goto LABEL_266;
                          }
                        }
                        if ( v19 == -805306333 )
                        {
                          v19 = -2147024774;
                          goto LABEL_397;
                        }
                        if ( v19 < 0 )
                          goto LABEL_267;
                        v200 = v691;
LABEL_244:
                        v201 = (unsigned int *)v690;
                        dwBytes = 0;
                        v688 = v690;
                        if ( v200 >= 4 )
                        {
                          v203 = RtlULongLongAdd((unsigned __int64)v690, 4LL, (__int64 *)&v688);
                          if ( v203 < 0 )
                            goto LABEL_290;
                          v203 = RtlUIntAdd(0, v202, (int *)&dwBytes);
                          if ( v203 < 0 )
                          {
                            v690 = v201;
                            goto LABEL_289;
                          }
                          v206 = *v201;
                          dwBytes_4 = v206;
                          if ( v205 - dwBytes >= (unsigned int)v206 )
                          {
                            v703 = v206;
                            pcchLength = (size_t)v688;
                            v203 = RtlULongLongAdd((unsigned __int64)v688, (unsigned int)v206, (__int64 *)&v688);
                            if ( v203 < 0 )
                              goto LABEL_290;
                            v203 = RtlUIntAdd(dwBytes, v207, (int *)&dwBytes);
                            if ( v203 < 0 )
                              goto LABEL_290;
                            if ( v208 - dwBytes >= 4 )
                            {
                              v691 = *(_DWORD *)v688;
                              v203 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v688);
                              if ( v203 < 0 )
                                goto LABEL_290;
                              v203 = RtlUIntAdd(dwBytes, v209, (int *)&dwBytes);
                              if ( v203 < 0 )
                                goto LABEL_290;
                              if ( v210 - dwBytes >= v691 )
                              {
                                lpMem = (LPVOID)v691;
                                v698 = v688;
                                v203 = RtlULongLongAdd((unsigned __int64)v688, v691, (__int64 *)&v688);
                                if ( v203 < 0 )
                                  goto LABEL_290;
                                v203 = RtlUIntAdd(dwBytes, v691, (int *)&dwBytes);
                                if ( v203 < 0 )
                                  goto LABEL_290;
                                if ( v211 - dwBytes >= 4 )
                                {
                                  HIDWORD(v681) = *(_DWORD *)v688;
                                  v203 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v688);
                                  if ( v203 < 0 )
                                    goto LABEL_290;
                                  v203 = RtlUIntAdd(dwBytes, v212, (int *)&dwBytes);
                                  if ( v203 < 0 )
                                    goto LABEL_290;
                                  if ( v213 - dwBytes >= HIDWORD(v681) )
                                  {
                                    v203 = RtlUIntAdd(dwBytes, SHIDWORD(v681), (int *)&dwBytes);
                                    if ( v203 >= 0 )
                                    {
                                      if ( v215 != dwBytes || dwBytes_4 + v214 + v691 + 12LL != v215 )
                                        goto LABEL_263;
                                      v216 = GetProcessHeap();
                                      v217 = (unsigned int *)HeapAlloc(v216, 8u, 0x30uLL);
                                      i1 = (size_t)v217;
                                      v218 = v217;
                                      if ( !v217 )
                                      {
                                        v19 = -805306345;
                                        goto LABEL_266;
                                      }
                                      v692 = 0LL;
                                      if ( pcchLength )
                                      {
                                        *v217 = dwBytes_4;
                                        v219 = GetProcessHeap();
                                        v220 = HeapAlloc(v219, 8u, v703);
                                        if ( !v220 )
                                          goto LABEL_278;
                                        *((_QWORD *)v218 + 1) = v220;
                                        memcpy_0(v220, (const void *)pcchLength, v703);
                                      }
                                      else
                                      {
                                        *v217 = 0;
                                        *((_QWORD *)v217 + 1) = 0LL;
                                      }
                                      if ( !v698 )
                                      {
                                        v218[4] = 0;
                                        *((_QWORD *)v218 + 3) = 0LL;
                                        goto LABEL_276;
                                      }
                                      v218[4] = v691;
                                      v221 = GetProcessHeap();
                                      v222 = HeapAlloc(v221, 8u, (SIZE_T)lpMem);
                                      if ( v222 )
                                      {
                                        *((_QWORD *)v218 + 3) = v222;
                                        memcpy_0(v222, v698, (size_t)lpMem);
LABEL_276:
                                        if ( v688 )
                                        {
                                          v223 = HIDWORD(v681);
                                          v218[8] = HIDWORD(v681);
                                          v703 = v223;
                                          v224 = GetProcessHeap();
                                          v225 = HeapAlloc(v224, 8u, v703);
                                          if ( !v225 )
                                            goto LABEL_278;
                                          *((_QWORD *)v218 + 5) = v225;
                                          memcpy_0(v225, v688, v703);
                                        }
                                        else
                                        {
                                          v218[8] = 0;
                                          *((_QWORD *)v218 + 5) = 0LL;
                                        }
                                        v204 = v218;
                                        v692 = v218;
                                        v203 = 0;
LABEL_289:
                                        v687 = v193;
                                        v698 = v88;
                                        v688 = v98;
                                        goto LABEL_291;
                                      }
LABEL_278:
                                      v203 = -1073741801;
                                      v226 = i1;
                                      v688 = v98;
                                      v698 = v88;
                                      v687 = v193;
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
                                      v692 = 0LL;
                                      v688 = v98;
                                      v698 = v88;
                                      v687 = v193;
LABEL_291:
                                      v19 = v203 | 0x10000000;
                                      LODWORD(v681) = v19;
                                      if ( v19 < 0 )
                                        goto LABEL_324;
                                      if ( !v204 || (pcchLength = *((_QWORD *)v204 + 1)) == 0 || !*v204 )
                                      {
                                        v19 = -805306355;
LABEL_322:
                                        LODWORD(v681) = v19;
                                        v701 = 0LL;
                                        goto LABEL_323;
                                      }
                                      v231 = *v204 - 8LL;
                                      v708 = (DirectUI *)v231;
                                      v701 = DirectUI::HAlloc((DirectUI *)v231);
                                      v232 = (DirectUI *)v701;
                                      if ( !v701 )
                                      {
LABEL_321:
                                        v19 = -805306367;
                                        goto LABEL_322;
                                      }
                                      v233 = (unsigned __int8 *)pcchLength;
                                      v234 = 0;
                                      v689 = 0;
                                      v697 = 0x7F1137FAB69605ELL;
                                      i1 = pcchLength;
                                      v703 = (SIZE_T)v701;
                                      v235 = v231 & 7;
                                      if ( (v231 & 7) != 0 )
                                      {
                                        v236 = 0;
                                        dwBytes = 0;
                                        LODWORD(v681) = 0;
                                        v237 = 0;
                                        do
                                        {
                                          v238 = *v233++;
                                          HIDWORD(v681) = 8 * v236;
                                          if ( (unsigned int)v236 >= 4 )
                                          {
                                            v239 = (v238 << (56 - BYTE4(v681))) | dwBytes;
                                            dwBytes = v239;
                                          }
                                          else
                                          {
                                            v239 = dwBytes;
                                            v237 |= v238 << (24 - BYTE4(v681));
                                          }
                                          ++v236;
                                        }
                                        while ( v236 < (int)v235 );
                                        LODWORD(v681) = v237;
                                        i1 = (size_t)v233;
                                        v691 = 0;
                                        v240 = v239 ^ 0x699A899C;
                                        v241 = v237 ^ 0x92F65A5;
                                        v242 = v237 ^ 0x92F65A5;
                                        v243 = v240;
                                        if ( (v231 & 7) != 0 )
                                        {
                                          v244 = v701;
                                          do
                                          {
                                            Size = (SIZE_T)(v244 + 1);
                                            if ( v691 >= 4 )
                                            {
                                              v243 = __ROR4__(v243, 24);
                                              v245 = v243;
                                            }
                                            else
                                            {
                                              v242 = __ROR4__(v242, 24);
                                              v245 = v242;
                                            }
                                            ++v691;
                                            *v244 = v245;
                                            v244 = (_BYTE *)Size;
                                          }
                                          while ( (int)v691 < (int)v235 );
                                          v703 = Size;
                                        }
                                        if ( (unsigned int)v235 <= 4 )
                                        {
                                          v246 = 0;
                                          if ( (unsigned int)v235 < 4 )
                                          {
                                            v235 = (unsigned int)(32 - 8 * v235);
                                            v241 = v241 >> v235 << v235;
                                          }
                                        }
                                        else
                                        {
                                          v235 = (unsigned int)(64 - 8 * v235);
                                          v246 = v240 >> v235 << v235;
                                        }
                                        v233 = (unsigned __int8 *)i1;
                                      }
                                      else
                                      {
                                        v246 = 0;
                                        LODWORD(v681) = 0;
                                        v241 = 0;
                                        dwBytes = -1;
                                      }
                                      if ( v231 >> 3 )
                                      {
                                        v247 = HIDWORD(v697);
                                        v248 = v231 >> 3;
                                        v249 = (_BYTE *)v703;
                                        v250 = v681;
                                        v691 = WORD2(v697);
                                        dwBytes_4 = 24670;
                                        v251 = dwBytes;
                                        do
                                        {
                                          v252 = v233[3] | ((v233[2] | ((v233[1] | (*v233 << 8)) << 8)) << 8);
                                          v253 = v241 ^ v252;
                                          v254 = v233[7] | ((v233[6] | ((v233[5] | (v233[4] << 8)) << 8)) << 8);
                                          i1 = (size_t)(v233 + 8);
                                          v255 = v246 ^ v254 ^ v247 ^ v241 ^ v252 ^ 0xAB69605E;
                                          v256 = v253 ^ (__ROR4__(v255, 22) + v691 * __ROR4__(v255 + 1419157410, 27));
                                          v257 = v255 ^ (WORD1(v697) * __ROR4__(v247 + v256, 9) - __ROR4__(v256, 30));
                                          v258 = v256 ^ (dwBytes_4 * (v257 - v691) - (v257 >> 13));
                                          v259 = v257 ^ (HIWORD(v697) * __ROR4__(WORD1(v697) ^ v258, 26)
                                                       - __ROR4__(v258, 30));
                                          v260 = v258 ^ (v247 - (v259 ^ 0xAB69605E));
                                          v261 = v259 ^ (WORD1(v697) * (v260 ^ v691)) ^ __ROR4__(v260, 6);
                                          v262 = v260 ^ (__ROR4__(v261, 30) + dwBytes_4 * __ROR4__(v247 + v261, 15));
                                          v263 = v261 ^ (HIWORD(v697) * __ROR4__(v262 + 1419157410, 14)
                                                       - __ROR4__(v262, 24));
                                          v264 = v262 ^ __ROR4__(v263, 10) ^ (v691 * __ROR4__(v263 ^ 0xAB69605E, 12));
                                          v265 = v264 ^ (HIWORD(v697)
                                                       * (dwBytes_4
                                                        + __ROR4__(
                                                            ~(v263 ^ (v264 >> 10) ^ (WORD1(v697) * (v264 ^ HIWORD(v697)))),
                                                            5)));
                                          v266 = v263 ^ (v264 >> 10) ^ (WORD1(v697) * (v264 ^ HIWORD(v697))) ^ (v265 - HIWORD(v697)) ^ 0xAB69605E;
                                          v267 = v265 ^ ((v266 >> 2) + v691 * __ROR4__(v266 ^ HIWORD(v697), 30));
                                          v268 = v266 ^ (__ROR4__(v267, 25) + WORD1(v697) * __ROR4__(v267 - v247, 6));
                                          v269 = v267 ^ (dwBytes_4 * (v268 ^ v691) + __ROR4__(v268, 9));
                                          v270 = v268 ^ (__ROR4__(v269, 25)
                                                       + HIWORD(v697) * __ROR4__(v269 ^ WORD1(v697), 27));
                                          v271 = v247 ^ v269 ^ v270 ^ 0xAB69605E;
                                          v272 = v270 ^ (v691 * (__ROR4__(v271, 3) - WORD1(v697)));
                                          v273 = v271 ^ (dwBytes_4 * __ROR4__(v272 - v247, 1) - __ROR4__(v272, 6));
                                          v274 = v272 ^ (__ROR4__(v273, 18)
                                                       + HIWORD(v697) * __ROR4__(v273 - 1419157410, 29));
                                          v233 = (unsigned __int8 *)i1;
                                          v235 = v273 ^ (v691 * __ROR4__(v274 - 1419157410, 17) - __ROR4__(v274, 14));
                                          v275 = v274 ^ ((unsigned int)v235 >> 3) ^ (WORD1(v697) * (v235 ^ dwBytes_4));
                                          v276 = __ROR4__(v275, 30);
                                          v277 = v247 ^ v275;
                                          v246 = v251 ^ v275;
                                          v251 = v254;
                                          v241 = v250 ^ v235 ^ v276 ^ (dwBytes_4 * __ROR4__(v277, 28));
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
                                        v234 = v689;
                                        v98 = (int *)v688;
                                        v88 = (unsigned __int8 *)v698;
                                        v18 = v709;
                                        v193 = v687;
                                        v232 = (DirectUI *)v701;
                                        v231 = (unsigned __int64)v708;
                                      }
                                      for ( i3 = 0LL; i3 < v231; ++i3 )
                                        v234 ^= *((_BYTE *)v232 + i3);
                                      if ( v234 != *(_QWORD *)(v231 + pcchLength) )
                                      {
                                        DirectUI::HFree(v232, (void *)v235);
                                        goto LABEL_321;
                                      }
                                      v687 = v193;
                                      dwBytes_4 = 0;
                                      v688 = v232;
                                      if ( (unsigned int)v231 < 4 )
                                      {
LABEL_356:
                                        v301 = -1073741762;
LABEL_362:
                                        v19 = v301 | 0x10000000;
                                        LODWORD(v681) = v19;
                                        goto LABEL_323;
                                      }
                                      v301 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (__int64 *)&v688);
                                      if ( v301 >= 0 )
                                      {
                                        v301 = RtlUIntAdd(0, v302, (int *)&dwBytes_4);
                                        if ( v301 >= 0 )
                                        {
                                          if ( (unsigned int)v708 - dwBytes_4 < (unsigned int)v305 )
                                            goto LABEL_360;
                                          dwBytes = *(_DWORD *)v688;
                                          v301 = RtlULongLongAdd((unsigned __int64)v688, v305, (__int64 *)&v688);
                                          if ( v301 < 0 )
                                            goto LABEL_361;
                                          v301 = RtlUIntAdd(dwBytes_4, v306, (int *)&dwBytes_4);
                                          if ( v301 < 0 )
                                            goto LABEL_361;
                                          if ( (unsigned int)v708 - dwBytes_4 < dwBytes )
                                          {
LABEL_360:
                                            v301 = -1073741762;
                                          }
                                          else
                                          {
                                            v301 = RtlUIntAdd(dwBytes_4, dwBytes, (int *)&dwBytes_4);
                                            if ( v301 >= 0 )
                                            {
                                              lpMem = v307;
                                              if ( (char *)((unsigned __int64)v701 + (unsigned int)v708) >= (char *)v688 + (unsigned __int64)v307 )
                                              {
                                                v308 = v688;
                                                if ( (unsigned __int64)(unsigned int)v708
                                                   + (_BYTE *)v701
                                                   - (_BYTE *)v688
                                                   - (_QWORD)v307 < 8 )
                                                {
                                                  LODWORD(v708) = *(_DWORD *)v701;
                                                  v709 = 0LL;
                                                  v703 = 0LL;
                                                  pcchLength = 0LL;
                                                  v691 = 0;
                                                  if ( v688 )
                                                  {
                                                    v301 = RtlULongLongAdd(
                                                             (unsigned __int64)v688,
                                                             (__int64)v307,
                                                             (__int64 *)&v709);
                                                    v692 = v310;
                                                    v690 = v311;
                                                    v687 = v193;
                                                    if ( v301 < 0 )
                                                    {
LABEL_390:
                                                      v320 = v686;
LABEL_391:
                                                      if ( v301 < 0 || (_DWORD)v708 == v320 )
                                                        goto LABEL_362;
                                                      goto LABEL_356;
                                                    }
                                                    v312 = v709;
                                                    v313 = v309;
                                                    while ( v313 < (unsigned __int64)v312 )
                                                    {
                                                      v301 = RtlULongLongAdd(v313, 4LL, (__int64 *)&v703);
                                                      if ( v301 < 0 )
                                                        goto LABEL_390;
                                                      if ( v703 > v315 )
                                                        goto LABEL_379;
                                                      v316 = *v314;
                                                      HIDWORD(v681) = 0;
                                                      v301 = RtlUIntAdd(4u, v316, (int *)&v681 + 1);
                                                      if ( v301 < 0 )
                                                        goto LABEL_362;
                                                      v301 = RtlULongLongAdd(
                                                               v317,
                                                               HIDWORD(v681),
                                                               (__int64 *)&pcchLength);
                                                      if ( v301 < 0 )
                                                        goto LABEL_390;
                                                      v313 = pcchLength;
                                                      if ( pcchLength > (unsigned __int64)v312 )
                                                        goto LABEL_379;
                                                      ++v691;
                                                    }
                                                    if ( (void *)v313 != v312 )
                                                    {
LABEL_379:
                                                      v301 = -1073741811;
                                                      goto LABEL_362;
                                                    }
                                                    v308 = v688;
                                                    v307 = lpMem;
                                                  }
                                                  else
                                                  {
                                                    v301 = 0;
                                                    v692 = v304;
                                                    v690 = v303;
                                                    v687 = v193;
                                                  }
                                                  v318 = 0LL;
                                                  if ( dwBytes )
                                                  {
                                                    v319 = GetProcessHeap();
                                                    v318 = HeapAlloc(v319, 8u, (SIZE_T)lpMem);
                                                    if ( !v318 )
                                                    {
                                                      v301 = -1073741801;
                                                      goto LABEL_362;
                                                    }
                                                    v308 = v688;
                                                    v301 = 0;
                                                    v307 = lpMem;
                                                  }
                                                  if ( v308 )
                                                    memcpy_0(v318, v308, (size_t)v307);
                                                  v320 = v691;
                                                  v686 = v691;
                                                  v693 = v318;
                                                  goto LABEL_391;
                                                }
                                              }
                                              v301 = -1073741762;
                                            }
                                          }
                                        }
                                      }
LABEL_361:
                                      v687 = v193;
                                      v690 = v303;
                                      v692 = v304;
                                      goto LABEL_362;
                                    }
LABEL_290:
                                    v690 = v201;
                                    v687 = v193;
                                    v698 = v88;
                                    v688 = v98;
                                    v204 = (unsigned int *)v692;
                                    goto LABEL_291;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_263:
                        v19 = -805306306;
                        v687 = v193;
                        LODWORD(v681) = -805306306;
                        v690 = v201;
                        goto LABEL_324;
                      }
                    }
                    v19 = -1073741811;
                    LODWORD(v681) = -1073741811;
                    goto LABEL_211;
                  }
                }
              }
              v155 = -1073741801;
              v174 = (_QWORD *)v714;
              Size = *(_QWORD *)(v714 + 8);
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
            goto LABEL_161;
          }
          pcchLength = (size_t)Src[1];
          for ( i4 = 0; i4 < v79; ++i4 )
          {
            v81 = *v78;
            HIDWORD(v681) = 0;
            LODWORD(v681) = RtlUIntAdd(4u, v81, (int *)&v681 + 1);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            LODWORD(v681) = RtlULongLongAdd(v82, HIDWORD(v681), (__int64 *)&pcchLength);
            v19 = v681;
            if ( (v681 & 0x80000000) != 0LL )
              goto LABEL_480;
            v78 = (int *)pcchLength;
          }
          LODWORD(v681) = RtlULongLongAdd((unsigned __int64)v78, 4LL, (__int64 *)&v696);
          v19 = v681;
          if ( (v681 & 0x80000000) != 0LL )
            goto LABEL_480;
          if ( v83 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
            v84 = v696;
            *v83 = 4;
            *v84 = 4;
            goto LABEL_106;
          }
LABEL_79:
          v19 = -1073741789;
          goto LABEL_479;
        }
      }
LABEL_81:
      if ( v19 >= 0 )
        goto LABEL_82;
    }
LABEL_480:
    v15 = v693;
LABEL_481:
    v711 = 0;
    v717 = 0;
    if ( v19 < 0 )
      goto LABEL_484;
    goto LABEL_482;
  }
  return (unsigned int)Instance;
}
