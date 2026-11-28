/*
 * XREFs of ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x180226400
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18022C468 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18022C648 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 */

__int64 __fastcall CTryHarderFactory::OnGetTryHarderItems(
        CTryHarderFactory *a1,
        const struct _GUID *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // r14d
  CTryHarderFactory *v7; // r13
  __int64 v8; // r12
  char v9; // bl
  int v10; // esi
  HLOCAL v11; // rax
  int v12; // edi
  unsigned int *v13; // r14
  void *v14; // r13
  HANDLE ProcessHeap; // rax
  unsigned int *v16; // rax
  unsigned int *v17; // r11
  unsigned int *v18; // r15
  size_t v19; // rsi
  HANDLE v20; // rax
  void *v21; // rax
  void *v22; // r12
  unsigned int v23; // r14d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  size_t v38; // rdx
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  int v47; // eax
  int v48; // r10d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ebx
  HANDLE v52; // rax
  LPVOID v53; // rax
  size_t v54; // rdx
  _DWORD *v55; // r9
  _DWORD *v56; // rcx
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  int v63; // eax
  _DWORD *v64; // r9
  void *v65; // rcx
  __int64 v66; // r12
  int v67; // eax
  int *v68; // r9
  int v69; // eax
  __int64 v70; // rcx
  unsigned __int64 v71; // r9
  unsigned int v72; // r10d
  int v73; // r11d
  int v74; // eax
  unsigned int *v75; // r9
  void *v76; // rcx
  int v77; // eax
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  int v83; // eax
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  void *v86; // rbx
  HANDLE v87; // rax
  void *v88; // rbx
  HANDLE v89; // rax
  HANDLE v90; // rax
  HANDLE v91; // rax
  unsigned int *v92; // r14
  void *v93; // r13
  HANDLE v94; // rax
  unsigned int *v95; // rax
  unsigned int *v96; // r15
  size_t v97; // rsi
  HANDLE v98; // rax
  void *v99; // rax
  void *v100; // r12
  unsigned int v101; // r14d
  unsigned int v102; // r9d
  int v103; // eax
  unsigned int v104; // r9d
  int v105; // r10d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // r10d
  int v109; // eax
  int v110; // r10d
  unsigned int v111; // ebx
  HANDLE v112; // rax
  LPVOID v113; // rax
  int v114; // eax
  _DWORD *v115; // r9
  _DWORD *v116; // rdx
  int v117; // r11d
  int v118; // eax
  int v119; // edx
  int v120; // eax
  int v121; // edx
  int v122; // ebx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  _DWORD *v127; // r9
  __int64 v128; // r11
  void *v129; // rcx
  int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  int v134; // r11d
  int v135; // eax
  _DWORD *v136; // r9
  _DWORD *v137; // rcx
  int v138; // eax
  int v139; // edx
  int *v140; // r9
  int v141; // eax
  unsigned __int64 v142; // r9
  unsigned int v143; // r10d
  int v144; // r11d
  int v145; // eax
  _DWORD *v146; // r9
  _DWORD *v147; // rcx
  int v148; // eax
  unsigned int v149; // ecx
  int v150; // r10d
  int v151; // eax
  unsigned int v152; // r10d
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  int v157; // r9d
  int v158; // eax
  int v159; // r9d
  int v160; // eax
  int v161; // r9d
  int v162; // eax
  unsigned __int8 *v163; // r13
  unsigned __int64 v164; // r14
  int v165; // r15d
  unsigned int *v166; // r12
  int v167; // edi
  unsigned int v168; // eax
  unsigned int v169; // ebx
  HANDLE v170; // rax
  char *v171; // rax
  char *v172; // rbx
  __int64 v173; // rdx
  size_t v174; // rcx
  HANDLE v175; // rax
  _QWORD *v176; // rsi
  int v177; // edi
  _BYTE *v178; // rax
  char *v179; // r12
  unsigned __int8 v180; // dl
  unsigned __int64 i; // rcx
  int v182; // edi
  signed int v183; // ebx
  unsigned __int8 *v184; // r9
  _BYTE *v185; // r10
  int v186; // r13d
  signed int v187; // r8d
  int v188; // edi
  char v189; // r11
  int v190; // eax
  int v191; // eax
  unsigned int v192; // edi
  int v193; // eax
  unsigned __int64 v194; // r15
  int v195; // esi
  _BYTE *v196; // r12
  unsigned __int8 *v197; // r14
  int v198; // r11d
  int v199; // r10d
  int v200; // eax
  int v201; // r11d
  int v202; // r10d
  int v203; // edi
  int v204; // ebx
  int v205; // edi
  unsigned int v206; // ebx
  unsigned int v207; // edi
  unsigned int v208; // ebx
  int v209; // edi
  int v210; // ebx
  unsigned int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  unsigned int v214; // ebx
  unsigned int v215; // r9d
  unsigned int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  int v219; // r9d
  int v220; // ebx
  int v221; // r9d
  int v222; // ebx
  int v223; // r9d
  int v224; // ebx
  unsigned int v225; // r9d
  int v226; // ebx
  unsigned int v227; // edi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  _DWORD *v230; // rbx
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _OWORD *v234; // rax
  HANDLE v235; // rax
  _QWORD *v236; // rax
  void *v237; // r14
  HANDLE v238; // rax
  void *v239; // r14
  HANDLE v240; // rax
  void *v241; // r14
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  void *v246; // rbx
  HANDLE v247; // rax
  void *v248; // rbx
  HANDLE v249; // rax
  void *v250; // rbx
  HANDLE v251; // rax
  HANDLE v252; // rax
  const void **v253; // rsi
  int v254; // edi
  unsigned int v255; // eax
  unsigned int v256; // ebx
  HANDLE v257; // rax
  _DWORD *v258; // rax
  void *v259; // rbx
  int v260; // eax
  void *v261; // rcx
  int v262; // eax
  void *v263; // rcx
  int v264; // eax
  HANDLE v265; // rax
  int v266; // ebx
  int v267; // eax
  int v268; // ecx
  unsigned int v269; // eax
  int v270; // eax
  unsigned int v271; // r9d
  unsigned int v272; // ebx
  int v273; // edi
  HANDLE v274; // rax
  unsigned int *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // esi
  int v278; // r10d
  int v279; // r10d
  unsigned int *v280; // rax
  unsigned int *v281; // rcx
  unsigned int v282; // esi
  int v283; // r9d
  int v284; // r10d
  int v285; // r10d
  void *v286; // rax
  int v287; // r11d
  int v288; // eax
  unsigned int v289; // eax
  LPVOID v290; // rdi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v293; // edx
  int v294; // eax
  _QWORD *v295; // rsi
  int v296; // edi
  SIZE_T v297; // r15
  char *v298; // r13
  unsigned int *v299; // r8
  SIZE_T v300; // r12
  unsigned int *v301; // r9
  unsigned int v302; // r8d
  unsigned int *v303; // rcx
  unsigned int v304; // r9d
  SIZE_T v305; // r14
  unsigned int v306; // ecx
  HANDLE v307; // rax
  _QWORD *v308; // rax
  _QWORD *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  void *v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  HANDLE v331; // rax
  int v332; // edi
  unsigned __int8 *v333; // rsi
  unsigned __int64 v334; // r14
  void *v335; // rax
  void *v336; // rdx
  DirectUI *v337; // r15
  unsigned __int8 *v338; // r9
  _BYTE *v339; // r10
  unsigned int v340; // esi
  int v341; // ebx
  int v342; // r8d
  int v343; // r13d
  char v344; // r11
  int v345; // eax
  unsigned int v346; // ebx
  int v347; // eax
  int v348; // eax
  unsigned __int64 v349; // r12
  _BYTE *v350; // r15
  unsigned __int8 *v351; // r14
  int v352; // r11d
  int v353; // r10d
  int v354; // eax
  unsigned int v355; // r11d
  int v356; // esi
  int v357; // r10d
  unsigned int v358; // ebx
  int v359; // esi
  unsigned int v360; // ebx
  int v361; // esi
  int v362; // ebx
  unsigned int v363; // esi
  int v364; // ebx
  int v365; // esi
  int v366; // ebx
  unsigned int v367; // esi
  int v368; // ebx
  int v369; // esi
  unsigned int v370; // ebx
  int v371; // esi
  int v372; // ebx
  int v373; // esi
  int v374; // ebx
  unsigned int v375; // r9d
  unsigned int v376; // ebx
  int v377; // r9d
  int v378; // ebx
  unsigned int v379; // r9d
  unsigned int v380; // ebx
  unsigned int v381; // ecx
  unsigned __int64 j; // rax
  DirectUI *v383; // rbx
  int v384; // esi
  HANDLE v385; // rax
  int v386; // r13d
  int v387; // edx
  int v388; // edi
  __int64 v389; // rdx
  unsigned int v390; // r10d
  SIZE_T v391; // r14
  int v392; // edx
  __int64 v393; // r9
  const void *v394; // rbx
  unsigned int *v395; // r15
  unsigned int v396; // r12d
  void *v397; // r9
  size_t v398; // r11
  int *v399; // r9
  size_t v400; // r11
  int v401; // eax
  unsigned __int64 v402; // r9
  unsigned int v403; // r10d
  HANDLE v404; // rax
  unsigned int *v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // rsi
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  _QWORD *v420; // rsi
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  int v430; // r9d
  int *v431; // rax
  void *v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  _QWORD *v436; // rax
  void *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  void *v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r10d
  void *v446; // rbx
  void *v447; // rcx
  unsigned int v448; // r11d
  int v449; // eax
  int v450; // r9d
  int v451; // r9d
  _DWORD *v452; // rax
  unsigned int *v453; // rcx
  unsigned int v454; // esi
  unsigned int v455; // r10d
  unsigned int v456; // r11d
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  int v460; // ecx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r9
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // ebx
  unsigned int *v471; // r9
  void *v472; // rcx
  int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  int v476; // eax
  _DWORD *v477; // r9
  _QWORD *v478; // rcx
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  size_t v481; // rbx
  unsigned __int64 v482; // r15
  int v483; // r13d
  unsigned int *v484; // r12
  int v485; // esi
  unsigned int v486; // eax
  unsigned int v487; // ebx
  HANDLE v488; // rax
  char *v489; // rax
  char *v490; // rbx
  __int64 v491; // rdx
  void *v492; // rcx
  HANDLE v493; // rax
  int v494; // esi
  _QWORD *v495; // r14
  int v496; // esi
  _BYTE *v497; // rax
  char *v498; // r13
  unsigned __int8 v499; // dl
  unsigned __int64 v500; // rcx
  int v501; // esi
  unsigned __int8 *v502; // r10
  signed int v503; // ebx
  _BYTE *v504; // r9
  signed int v505; // r8d
  int v506; // esi
  int v507; // r12d
  char v508; // r11
  int v509; // eax
  unsigned int v510; // esi
  int v511; // eax
  int v512; // eax
  unsigned __int64 v513; // r12
  int v514; // r14d
  _BYTE *v515; // r15
  int v516; // r13d
  unsigned __int8 *v517; // rdx
  int v518; // r11d
  int v519; // eax
  int v520; // r10d
  int v521; // r10d
  int v522; // esi
  int v523; // ebx
  int v524; // esi
  unsigned int v525; // ebx
  unsigned int v526; // esi
  unsigned int v527; // ebx
  int v528; // esi
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  unsigned int v533; // ebx
  unsigned int v534; // r9d
  unsigned int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  int v543; // ebx
  unsigned int v544; // r9d
  int v545; // ebx
  unsigned int v546; // esi
  HANDLE v547; // rax
  _DWORD *v548; // rax
  _DWORD *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  void *v556; // r15
  HANDLE v557; // rax
  void *v558; // r15
  HANDLE v559; // rax
  void *v560; // r15
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r14
  int v573; // ecx
  int v574; // esi
  unsigned int v575; // eax
  unsigned int v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rax
  void *v579; // rbx
  int v580; // eax
  void *v581; // rcx
  int v582; // eax
  void *v583; // rcx
  int v584; // eax
  HANDLE v585; // rax
  int v586; // ebx
  int v587; // eax
  int v588; // ecx
  unsigned int v589; // eax
  int v590; // eax
  unsigned int v591; // r9d
  unsigned int v592; // ebx
  int v593; // esi
  HANDLE v594; // rax
  unsigned int *v595; // rax
  unsigned int *v596; // rcx
  unsigned int v597; // r14d
  int v598; // r10d
  int v599; // r10d
  unsigned int *v600; // rax
  unsigned int *v601; // rcx
  unsigned int v602; // r14d
  int v603; // r9d
  int v604; // r10d
  int v605; // r10d
  void *v606; // rax
  int v607; // ecx
  int v608; // r11d
  int v609; // eax
  unsigned int v610; // eax
  LPVOID v611; // rsi
  FARPROC v612; // rbx
  signed int v613; // eax
  unsigned int v614; // edx
  int v615; // eax
  _QWORD *v616; // r14
  int v617; // esi
  SIZE_T v618; // r13
  unsigned int *v619; // rcx
  unsigned int *v620; // r9
  SIZE_T v621; // r12
  unsigned int *v622; // rcx
  unsigned int v623; // r9d
  unsigned int *v624; // r10
  unsigned int v625; // r8d
  SIZE_T v626; // r15
  unsigned int v627; // ecx
  HANDLE v628; // rax
  _QWORD *v629; // rax
  _QWORD *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rax
  char *v633; // r13
  HANDLE v634; // rax
  void *v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // rax
  void *v639; // r15
  HANDLE v640; // rax
  void *v641; // r15
  HANDLE v642; // rax
  void *v643; // r15
  HANDLE v644; // rax
  HANDLE v645; // rax
  void *v646; // rbx
  HANDLE v647; // rax
  void *v648; // rbx
  HANDLE v649; // rax
  void *v650; // rbx
  HANDLE v651; // rax
  HANDLE v652; // rax
  DirectUI *v653; // rbx
  int v654; // esi
  unsigned __int8 *v655; // r14
  __int64 v656; // r15
  DirectUI *v657; // r15
  void *v658; // rax
  unsigned __int64 v659; // rdx
  DirectUI *v660; // r12
  unsigned __int8 *v661; // r10
  _BYTE *v662; // r9
  int v663; // r13d
  int v664; // r8d
  int v665; // ebx
  char v666; // r14
  int v667; // eax
  unsigned int v668; // ebx
  unsigned int v669; // r14d
  int v670; // eax
  int v671; // eax
  int v672; // ebx
  unsigned __int64 v673; // rax
  int v674; // esi
  _BYTE *v675; // r12
  unsigned __int8 *v676; // r15
  unsigned __int64 v677; // rdx
  int v678; // r11d
  int v679; // r10d
  int v680; // eax
  int v681; // r11d
  int v682; // r14d
  int v683; // r10d
  unsigned int v684; // ebx
  int v685; // r14d
  unsigned int v686; // ebx
  int v687; // r14d
  int v688; // ebx
  unsigned int v689; // r14d
  int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  unsigned int v693; // r14d
  int v694; // ebx
  int v695; // r14d
  unsigned int v696; // ebx
  int v697; // r14d
  int v698; // ebx
  int v699; // r14d
  int v700; // ebx
  unsigned int v701; // r9d
  unsigned int v702; // ebx
  int v703; // r9d
  int v704; // ebx
  unsigned int v705; // r9d
  unsigned int v706; // ebx
  int v707; // ecx
  unsigned __int64 v708; // rax
  int v709; // r14d
  HANDLE v710; // rax
  int v711; // edx
  int v712; // esi
  __int64 v713; // rdx
  SIZE_T v714; // r15
  int v715; // edx
  __int64 v716; // r9
  void *v717; // rbx
  unsigned int *v718; // r12
  unsigned int v719; // r13d
  char *v720; // r9
  size_t v721; // r11
  int *v722; // r9
  size_t v723; // r11
  int v724; // eax
  unsigned __int64 v725; // r9
  unsigned int v726; // r10d
  HANDLE v727; // rax
  unsigned int *v728; // rax
  void *v729; // r14
  HANDLE v730; // rax
  _QWORD *v731; // r14
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  _QWORD *v743; // r14
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  HANDLE v750; // rax
  void *v751; // rbx
  HANDLE v752; // rax
  unsigned int *v753; // rbx
  int v754; // edx
  unsigned int v755; // r9d
  int v756; // r10d
  int *v757; // rax
  int v758; // r9d
  int v759; // r9d
  _QWORD *v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  void *v763; // rbx
  HANDLE v764; // rax
  HANDLE v765; // rax
  HANDLE v766; // rax
  int v767; // ebx
  CTryHarderFactory *v768; // rcx
  SIZE_T dwBytes; // [rsp+20h] [rbp-E0h] BYREF
  void *v771; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v772; // [rsp+30h] [rbp-D0h]
  void *k; // [rsp+38h] [rbp-C8h] BYREF
  void *v774; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v775; // [rsp+48h] [rbp-B8h]
  size_t v776; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v777; // [rsp+58h] [rbp-A8h] BYREF
  int v778; // [rsp+68h] [rbp-98h]
  int v779; // [rsp+6Ch] [rbp-94h]
  int v780; // [rsp+70h] [rbp-90h]
  int v781; // [rsp+74h] [rbp-8Ch]
  unsigned int v782; // [rsp+78h] [rbp-88h]
  int v783; // [rsp+7Ch] [rbp-84h]
  unsigned int v784; // [rsp+80h] [rbp-80h]
  int v785; // [rsp+84h] [rbp-7Ch]
  __int128 v786; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  void *v788; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v789; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v790; // [rsp+B0h] [rbp-50h]
  unsigned int v791; // [rsp+B4h] [rbp-4Ch]
  int v792; // [rsp+B8h] [rbp-48h]
  void *v793; // [rsp+C0h] [rbp-40h] BYREF
  int v794; // [rsp+C8h] [rbp-38h]
  unsigned int v795; // [rsp+CCh] [rbp-34h] BYREF
  int Instance; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v797; // [rsp+D4h] [rbp-2Ch] BYREF
  char *v798; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v799; // [rsp+E0h] [rbp-20h]
  unsigned int v800; // [rsp+E4h] [rbp-1Ch]
  __int128 v801; // [rsp+E8h] [rbp-18h]
  LPVOID v802; // [rsp+F8h] [rbp-8h]
  int v803; // [rsp+100h] [rbp+0h]
  int v804; // [rsp+104h] [rbp+4h]
  unsigned __int8 *v805; // [rsp+108h] [rbp+8h]
  int v806; // [rsp+110h] [rbp+10h]
  int v807; // [rsp+114h] [rbp+14h]
  int v808; // [rsp+118h] [rbp+18h]
  unsigned int v809; // [rsp+11Ch] [rbp+1Ch]
  int v810; // [rsp+120h] [rbp+20h]
  int v811; // [rsp+124h] [rbp+24h]
  unsigned int v812; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v813; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v814; // [rsp+130h] [rbp+30h]
  LPVOID v815; // [rsp+138h] [rbp+38h]
  unsigned int v816; // [rsp+140h] [rbp+40h]
  LPVOID v817; // [rsp+148h] [rbp+48h]
  int v818; // [rsp+150h] [rbp+50h]
  int v819; // [rsp+154h] [rbp+54h]
  int v820; // [rsp+158h] [rbp+58h]
  unsigned int v821; // [rsp+15Ch] [rbp+5Ch]
  DirectUI *v822; // [rsp+160h] [rbp+60h]
  DirectUI *v823; // [rsp+168h] [rbp+68h]
  __int128 v824; // [rsp+170h] [rbp+70h]
  int v825; // [rsp+180h] [rbp+80h] BYREF
  int v826; // [rsp+188h] [rbp+88h] BYREF
  int v827; // [rsp+190h] [rbp+90h]
  int v828; // [rsp+194h] [rbp+94h]
  unsigned int v829; // [rsp+198h] [rbp+98h] BYREF
  int v830; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v831; // [rsp+1A0h] [rbp+A0h]
  int v832; // [rsp+1A8h] [rbp+A8h] BYREF
  int v833; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v834; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v835; // [rsp+1BCh] [rbp+BCh]
  unsigned int v836; // [rsp+1C0h] [rbp+C0h]
  unsigned int v837; // [rsp+1C4h] [rbp+C4h]
  unsigned int v838; // [rsp+1C8h] [rbp+C8h]
  LPVOID v839; // [rsp+1D0h] [rbp+D0h]
  LPVOID v840; // [rsp+1D8h] [rbp+D8h]
  __int64 v841; // [rsp+1E0h] [rbp+E0h]
  int v842; // [rsp+1E8h] [rbp+E8h]
  int v843; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  int v845; // [rsp+1F8h] [rbp+F8h]
  int v846; // [rsp+1FCh] [rbp+FCh]
  int v847; // [rsp+200h] [rbp+100h]
  int v848; // [rsp+204h] [rbp+104h]
  int v849; // [rsp+208h] [rbp+108h]
  int v850; // [rsp+20Ch] [rbp+10Ch]
  int v851; // [rsp+210h] [rbp+110h]
  LPVOID v852; // [rsp+218h] [rbp+118h]
  int v853; // [rsp+220h] [rbp+120h]
  int *v854; // [rsp+228h] [rbp+128h] BYREF
  int v855; // [rsp+230h] [rbp+130h]
  int v856; // [rsp+234h] [rbp+134h]
  int v857; // [rsp+238h] [rbp+138h]
  unsigned int v858; // [rsp+23Ch] [rbp+13Ch]
  int v859; // [rsp+240h] [rbp+140h]
  int v860; // [rsp+244h] [rbp+144h]
  int v861; // [rsp+248h] [rbp+148h]
  unsigned int v862; // [rsp+24Ch] [rbp+14Ch]
  size_t Size; // [rsp+250h] [rbp+150h]
  DirectUI *v864; // [rsp+258h] [rbp+158h]
  size_t v865; // [rsp+260h] [rbp+160h]
  void *v866; // [rsp+268h] [rbp+168h]
  size_t v867; // [rsp+270h] [rbp+170h]
  _QWORD *v868; // [rsp+278h] [rbp+178h]
  unsigned __int64 v869; // [rsp+280h] [rbp+180h] BYREF
  CTryHarderFactory *v870; // [rsp+288h] [rbp+188h]
  unsigned __int64 v871; // [rsp+290h] [rbp+190h]
  unsigned __int64 v872; // [rsp+298h] [rbp+198h] BYREF
  unsigned __int64 v873; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v874; // [rsp+2A8h] [rbp+1A8h]
  size_t v875; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v876; // [rsp+2B8h] [rbp+1B8h]
  int v877; // [rsp+2C0h] [rbp+1C0h]
  void *v878; // [rsp+2C8h] [rbp+1C8h]
  void *Src; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v880; // [rsp+2D8h] [rbp+1D8h]
  char *v881; // [rsp+2E0h] [rbp+1E0h]
  char *v882; // [rsp+2E8h] [rbp+1E8h]
  __int64 v883; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v884; // [rsp+2F8h] [rbp+1F8h]
  __int64 v885; // [rsp+300h] [rbp+200h]
  __int64 v886; // [rsp+308h] [rbp+208h]
  void *v887; // [rsp+310h] [rbp+210h]
  unsigned int *v888; // [rsp+318h] [rbp+218h]
  int *v889; // [rsp+320h] [rbp+220h]
  __int64 v890; // [rsp+328h] [rbp+228h]
  _DWORD *v891; // [rsp+330h] [rbp+230h]
  unsigned int *v892; // [rsp+338h] [rbp+238h]
  _DWORD *v893; // [rsp+340h] [rbp+240h]
  void *v894; // [rsp+348h] [rbp+248h]
  __int64 v895; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  void *v897; // [rsp+360h] [rbp+260h]
  _DWORD *v898; // [rsp+368h] [rbp+268h]
  void *v899; // [rsp+370h] [rbp+270h]
  unsigned int *v900; // [rsp+378h] [rbp+278h]
  __int64 *v901; // [rsp+380h] [rbp+280h]
  _QWORD *v902; // [rsp+388h] [rbp+288h]
  unsigned int *v903; // [rsp+390h] [rbp+290h]
  void *v904; // [rsp+398h] [rbp+298h]
  HMODULE phModule; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned int v906; // [rsp+3A8h] [rbp+2A8h]
  int v907; // [rsp+3ACh] [rbp+2ACh]
  _QWORD v908[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v909; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v910; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v911[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v912; // [rsp+3E0h] [rbp+2E0h]
  unsigned __int64 v913; // [rsp+3E4h] [rbp+2E4h]
  int *v914; // [rsp+3F0h] [rbp+2F0h]
  __int64 v915; // [rsp+3F8h] [rbp+2F8h]
  _QWORD *v916; // [rsp+400h] [rbp+300h]
  struct IObjectCollection *v917; // [rsp+408h] [rbp+308h] BYREF
  int v918; // [rsp+410h] [rbp+310h]

  v5 = a5;
  v6 = a3;
  v830 = a3;
  v7 = a1;
  v870 = a1;
  v841 = a4;
  v868 = a5;
  v8 = a4;
  *a5 = 0LL;
  v9 = (char)a2;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v917);
  v10 = Instance;
  if ( Instance < 0 )
    return (unsigned int)v10;
  if ( (v9 & 1) == 0 )
    goto LABEL_1043;
  v854 = 0LL;
  v803 = 0;
  v828 = 0;
  v798 = 0LL;
  v820 = 0;
  v835 = 0;
  v11 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v798, v11);
  v866 = v798;
  if ( !v798 )
  {
    v12 = -2147024882;
LABEL_1022:
    v767 = v810;
    goto LABEL_1023;
  }
  v777 = 0uLL;
  v13 = 0LL;
  v801 = 0uLL;
  v14 = 0LL;
  Src = &unk_180713620;
  v827 = 0;
  v804 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v16 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v819 = -1;
  v17 = 0LL;
  v18 = v16;
  v12 = -1073741801;
  if ( !v16 )
    goto LABEL_110;
  memcpy_0(v16, Src, Size);
  v19 = (unsigned int)Size;
  v13 = v18;
  v772 = v18;
  v897 = &unk_1807136C0;
  v865 = 8LL;
  v20 = GetProcessHeap();
  v21 = HeapAlloc(v20, 8u, 8uLL);
  v17 = 0LL;
  v22 = v21;
  if ( !v21 )
    goto LABEL_110;
  memcpy_0(v21, v897, v865);
  v23 = v865;
  v14 = v22;
  k = v22;
  v871 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v24 = RtlUIntAdd(4u, 4, &v771);
  v25 = v792;
  v12 = v24;
  if ( v24 >= 0 )
    v25 = (int)v771;
  v792 = v25;
  if ( v24 < 0 )
    goto LABEL_25;
  v26 = RtlUIntAdd(0, v25, &dwBytes);
  v12 = v26 | 0x10000000;
  if ( v26 < 0 )
    goto LABEL_25;
  v27 = RtlUIntAdd(4u, v19, &v771);
  v12 = v27;
  if ( v27 >= 0 )
    v28 = (int)v771;
  v792 = v28;
  if ( v27 < 0 )
    goto LABEL_25;
  v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
  v12 = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_25;
  v31 = RtlUIntAdd(4u, v23, &v771);
  v12 = v31;
  if ( v31 >= 0 )
    v32 = (int)v771;
  v792 = v32;
  if ( v31 < 0 )
    goto LABEL_25;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v12 = v34 | v33;
  if ( (v34 | v33) < 0 )
    goto LABEL_25;
  v35 = RtlUIntAdd(4u, (int)v17 + 8, &v771);
  v12 = v35;
  if ( v35 >= 0 )
    v36 = (int)v771;
  v792 = v36;
  if ( v35 < 0 || (v37 = RtlUIntAdd(dwBytes, v36, &dwBytes), v12 = v39 | v37, (v39 | v37) < 0) )
  {
LABEL_25:
    v13 = v18;
    goto LABEL_110;
  }
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v38, &pcchLength) < 0 )
  {
    v12 = -1073741762;
    goto LABEL_25;
  }
  v40 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v771);
  v12 = v40;
  if ( v40 >= 0 )
    v41 = (int)v771;
  v792 = v41;
  if ( v40 < 0 )
    goto LABEL_25;
  v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
  v12 = v42 | 0x10000000;
  if ( v42 < 0 )
    goto LABEL_25;
  v43 = RtlUIntAdd(4u, 4, &v771);
  v12 = v43;
  if ( v43 >= 0 )
    v44 = (int)v771;
  v792 = v44;
  if ( v43 < 0 )
    goto LABEL_25;
  v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
  v12 = v46 | v45;
  if ( (v46 | v45) < 0 )
    goto LABEL_25;
  v47 = RtlUIntAdd(4u, 4, &v771);
  v12 = v47;
  if ( v47 >= 0 )
    v48 = (int)v771;
  v792 = v48;
  if ( v47 < 0 )
    goto LABEL_25;
  v49 = RtlUIntAdd(dwBytes, v48, &dwBytes);
  v12 = v50 | v49;
  if ( (v50 | v49) < 0 )
    goto LABEL_25;
  DWORD1(v777) = dwBytes;
  v51 = dwBytes;
  v52 = GetProcessHeap();
  v53 = HeapAlloc(v52, 8u, v51);
  v17 = 0LL;
  if ( !v53 )
  {
    v12 = -1073741801;
    goto LABEL_25;
  }
  *((_QWORD *)&v777 + 1) = v53;
  LODWORD(v777) = 0;
  v832 = 0;
  if ( &v832 )
  {
    v12 = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v788);
    if ( v12 >= 0 )
    {
      if ( v55 + 2 > (_DWORD *)((char *)v55 + DWORD1(v777)) )
      {
LABEL_43:
        v12 = -1073741789;
        goto LABEL_25;
      }
      v56 = v788;
      *v55 = v54;
      *v56 = v832;
      LODWORD(v777) = v777 + 1;
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_25;
  if ( (_DWORD)v19 )
  {
    if ( *((unsigned int **)&v777 + 1) == v17 )
    {
      v57 = RtlUIntAdd(4u, v19, &v771);
      v54 = v816;
      v12 = v57;
      if ( v57 >= 0 )
        v54 = (unsigned int)v771;
      v816 = v54;
      if ( v57 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v777), v54, (_DWORD *)&v777 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v777) = v777 + 1;
          goto LABEL_65;
        }
      }
    }
    else
    {
      v58 = (int *)*((_QWORD *)&v777 + 1);
      v776 = *((_QWORD *)&v777 + 1);
      if ( (_DWORD)v777 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, &v771);
          v12 = v59;
          if ( v59 >= 0 )
            v61 = (unsigned int)v771;
          v816 = v61;
          if ( v59 < 0 )
            break;
          v12 = RtlULongLongAdd(v60, v61, &v776);
          if ( v12 < 0 )
            break;
          v58 = (int *)v776;
          if ( v62 + 1 >= (unsigned int)v777 )
            goto LABEL_60;
        }
      }
      else
      {
LABEL_60:
        v63 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v788);
        v17 = 0LL;
        v12 = v63;
        if ( v63 < 0 )
          goto LABEL_64;
        if ( (unsigned __int64)v64 + v19 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
          goto LABEL_43;
        v65 = v788;
        *v64 = v19;
        memcpy_0(v65, v18, v19);
        LODWORD(v777) = v777 + 1;
      }
      v17 = 0LL;
    }
  }
  else
  {
    v12 = -1073741811;
  }
LABEL_64:
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_65:
  if ( !v23 )
  {
    v12 = -1073741811;
    goto LABEL_83;
  }
  if ( *((unsigned int **)&v777 + 1) != v17 )
  {
    v68 = (int *)*((_QWORD *)&v777 + 1);
    v776 = *((_QWORD *)&v777 + 1);
    if ( (_DWORD)v777 )
    {
      while ( 1 )
      {
        v69 = RtlUIntAdd(4u, *v68, &v771);
        v12 = v69;
        if ( v69 >= 0 )
          v72 = (unsigned int)v771;
        v809 = v72;
        if ( v69 < 0 )
          break;
        v12 = RtlULongLongAdd(v71, v72, &v776);
        if ( v12 < 0 )
          goto LABEL_82;
        v68 = (int *)v776;
        if ( v73 + 1 >= (unsigned int)v777 )
          goto LABEL_79;
      }
      v17 = 0LL;
      v66 = v70;
      goto LABEL_87;
    }
LABEL_79:
    v74 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v788);
    v17 = 0LL;
    v12 = v74;
    if ( v74 < 0 )
    {
      v66 = v54;
      goto LABEL_87;
    }
    if ( (unsigned __int64)v75 + v23 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
      goto LABEL_43;
    v76 = v788;
    *v75 = v23;
    memcpy_0(v76, v22, v23);
    LODWORD(v777) = v777 + 1;
LABEL_82:
    v17 = 0LL;
LABEL_83:
    v66 = 4LL;
    goto LABEL_87;
  }
  v66 = 4LL;
  v67 = RtlUIntAdd(4u, v23, &v771);
  v54 = v809;
  v12 = v67;
  if ( v67 >= 0 )
    v54 = (unsigned int)v771;
  v809 = v54;
  if ( v67 >= 0 )
  {
    v12 = RtlUIntAdd(DWORD1(v777), v54, (_DWORD *)&v777 + 1);
    if ( v12 >= 0 )
    {
      LODWORD(v777) = v777 + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_88:
  v872 = v871;
  if ( &v872 )
  {
    if ( *((unsigned int **)&v777 + 1) == v17 )
    {
      v77 = RtlUIntAdd(v66, 8, &v771);
      v54 = v821;
      v12 = v77;
      if ( v77 >= 0 )
        v54 = (unsigned int)v771;
      v821 = v54;
      if ( v77 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v777), v54, (_DWORD *)&v777 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v777) = v777 + 1;
          goto LABEL_107;
        }
      }
    }
    else
    {
      v78 = (int *)*((_QWORD *)&v777 + 1);
      v776 = *((_QWORD *)&v777 + 1);
      if ( (_DWORD)v777 )
      {
        while ( 1 )
        {
          v79 = RtlUIntAdd(v66, *v78, &v771);
          v12 = v79;
          if ( v79 >= 0 )
            v81 = (unsigned int)v771;
          v821 = v81;
          if ( v79 < 0 )
            break;
          v12 = RtlULongLongAdd(v80, v81, &v776);
          if ( v12 < 0 )
            break;
          v78 = (int *)v776;
          if ( v82 + 1 >= (unsigned int)v777 )
            goto LABEL_101;
        }
        v17 = 0LL;
      }
      else
      {
LABEL_101:
        v83 = RtlULongLongAdd((unsigned __int64)v78, v66, &v788);
        v17 = 0LL;
        v12 = v83;
        if ( v83 >= 0 )
        {
          if ( (unsigned __int64)(v84 + 3) > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
            goto LABEL_43;
          v85 = v788;
          *v84 = 8;
          *v85 = v872;
          LODWORD(v777) = v777 + 1;
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_25;
LABEL_107:
  if ( StringCchLengthW(L"shell32-license-GroupPolicy-TryHarderPinned", v54, &v776) < 0 )
  {
    v12 = -1073741762;
    goto LABEL_109;
  }
  v12 = RtlULongLongAdd(v776, 1LL, &v776);
  if ( v12 >= 0 )
  {
    v117 = 2 * v776;
    if ( L"shell32-license-GroupPolicy-TryHarderPinned" )
    {
      if ( !v117 )
        goto LABEL_138;
    }
    else if ( v117 )
    {
LABEL_138:
      v12 = -1073741811;
LABEL_139:
      v17 = 0LL;
      goto LABEL_140;
    }
    if ( *((_QWORD *)&v777 + 1) )
    {
      v122 = 0;
      v123 = (int *)*((_QWORD *)&v777 + 1);
      v776 = *((_QWORD *)&v777 + 1);
      if ( (_DWORD)v777 )
      {
        while ( 1 )
        {
          v124 = RtlUIntAdd(v66, *v123, &v771);
          v12 = v124;
          if ( v124 >= 0 )
            v126 = (unsigned int)v771;
          v808 = v126;
          if ( v124 < 0 )
            break;
          v12 = RtlULongLongAdd(v125, v126, &v776);
          if ( v12 < 0 )
            break;
          v123 = (int *)v776;
          if ( ++v122 >= (unsigned int)v777 )
            goto LABEL_161;
        }
      }
      else
      {
LABEL_161:
        v12 = RtlULongLongAdd((unsigned __int64)v123, v66, &v788);
        if ( v12 >= 0 )
        {
          if ( (unsigned __int64)v127 + v128 + 4 <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
          {
            v129 = v788;
            *v127 = v128;
            memcpy_0(v129, L"shell32-license-GroupPolicy-TryHarderPinned", (unsigned int)v128);
            LODWORD(v777) = v777 + 1;
          }
          else
          {
            v12 = -1073741789;
          }
        }
      }
      goto LABEL_139;
    }
    v120 = RtlUIntAdd(v66, v117, &v771);
    v121 = v808;
    v17 = 0LL;
    v12 = v120;
    if ( v120 >= 0 )
      v121 = (int)v771;
    v808 = v121;
    if ( v120 >= 0 )
    {
      v12 = RtlUIntAdd(DWORD1(v777), v121, (_DWORD *)&v777 + 1);
      if ( v12 >= 0 )
      {
        LODWORD(v777) = v777 + 1;
        v12 = (int)v17;
      }
    }
  }
LABEL_140:
  if ( v12 < 0 )
    goto LABEL_109;
  v825 = v820;
  if ( &v825 )
  {
    if ( *((unsigned int **)&v777 + 1) == v17 )
    {
      v118 = RtlUIntAdd(v66, v66, &v771);
      v119 = v807;
      v12 = v118;
      if ( v118 >= 0 )
        v119 = (int)v771;
      v807 = v119;
      if ( v118 >= 0 )
      {
        v12 = RtlUIntAdd(DWORD1(v777), v119, (_DWORD *)&v777 + 1);
        if ( v12 >= 0 )
        {
          LODWORD(v777) = v777 + 1;
          goto LABEL_178;
        }
      }
    }
    else
    {
      v130 = (int *)*((_QWORD *)&v777 + 1);
      v776 = *((_QWORD *)&v777 + 1);
      if ( (_DWORD)v777 )
      {
        while ( 1 )
        {
          v131 = RtlUIntAdd(v66, *v130, &v771);
          v12 = v131;
          if ( v131 >= 0 )
            v133 = (unsigned int)v771;
          v807 = v133;
          if ( v131 < 0 )
            break;
          v12 = RtlULongLongAdd(v132, v133, &v776);
          if ( v12 < 0 )
            break;
          v130 = (int *)v776;
          if ( v134 + 1 >= (unsigned int)v777 )
            goto LABEL_171;
        }
        v17 = 0LL;
      }
      else
      {
LABEL_171:
        v135 = RtlULongLongAdd((unsigned __int64)v130, v66, &v788);
        v17 = 0LL;
        v12 = v135;
        if ( v135 >= 0 )
        {
          if ( (unsigned __int64)(v136 + 2) > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
            goto LABEL_173;
          v137 = v788;
          *v136 = v66;
          *v137 = v825;
          LODWORD(v777) = v777 + 1;
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v12 < 0 )
    goto LABEL_109;
LABEL_178:
  v833 = v66;
  if ( !&v833 )
  {
    v12 = -1073741811;
    goto LABEL_196;
  }
  if ( *((unsigned int **)&v777 + 1) != v17 )
  {
    v140 = (int *)*((_QWORD *)&v777 + 1);
    v776 = *((_QWORD *)&v777 + 1);
    if ( (_DWORD)v777 )
    {
      while ( 1 )
      {
        v141 = RtlUIntAdd(v66, *v140, &v771);
        v12 = v141;
        if ( v141 >= 0 )
          v143 = (unsigned int)v771;
        v818 = v143;
        if ( v141 < 0 )
          break;
        v12 = RtlULongLongAdd(v142, v143, &v776);
        if ( v12 < 0 )
          break;
        v140 = (int *)v776;
        if ( v144 + 1 >= (unsigned int)v777 )
          goto LABEL_191;
      }
      v17 = 0LL;
      goto LABEL_196;
    }
LABEL_191:
    v145 = RtlULongLongAdd((unsigned __int64)v140, v66, &v788);
    v17 = 0LL;
    v12 = v145;
    if ( v145 < 0 )
    {
LABEL_196:
      if ( v12 < 0 )
        goto LABEL_109;
      goto LABEL_197;
    }
    if ( (unsigned __int64)(v146 + 2) <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
    {
      v147 = v788;
      *v146 = v66;
      *v147 = v833;
      LODWORD(v777) = v777 + 1;
      goto LABEL_196;
    }
LABEL_173:
    v12 = -1073741789;
    goto LABEL_109;
  }
  v138 = RtlUIntAdd(v66, v66, &v771);
  v139 = v818;
  v12 = v138;
  if ( v138 >= 0 )
    v139 = (int)v771;
  v818 = v139;
  if ( v138 < 0 )
    goto LABEL_196;
  v12 = RtlUIntAdd(DWORD1(v777), v139, (_DWORD *)&v777 + 1);
  if ( v12 < 0 )
    goto LABEL_196;
  LODWORD(v777) = v777 + 1;
LABEL_197:
  v148 = RtlUIntAdd(v66, v66, &v771);
  v150 = v794;
  v12 = v148;
  if ( v148 >= 0 )
    v150 = (int)v771;
  v794 = v150;
  if ( v148 < 0 )
    goto LABEL_222;
  LODWORD(dwBytes) = v150;
  v151 = RtlUIntAdd(v149, 8, &v771);
  v153 = v152;
  v12 = v151;
  if ( v151 >= 0 )
    v153 = (int)v771;
  v794 = v153;
  if ( v151 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(v152, v153, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v154 = RtlUIntAdd(v66, v66, &v771);
  v12 = v154;
  if ( v154 >= 0 )
    v155 = (int)v771;
  v794 = v155;
  if ( v154 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v155, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v156 = RtlUIntAdd(v66, v66, &v771);
  v12 = v156;
  if ( v156 >= 0 )
    v157 = (int)v771;
  v794 = v157;
  if ( v156 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v157, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v158 = RtlUIntAdd(v66, v66, &v771);
  v12 = v158;
  if ( v158 >= 0 )
    v159 = (int)v771;
  v794 = v159;
  if ( v158 < 0 )
    goto LABEL_222;
  v12 = RtlUIntAdd(dwBytes, v159, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_222;
  v160 = RtlUIntAdd(v66, v66, &v771);
  v12 = v160;
  if ( v160 >= 0 )
    v161 = (int)v771;
  v794 = v161;
  if ( v160 < 0 )
  {
LABEL_222:
    v162 = Instance;
  }
  else
  {
    v12 = RtlUIntAdd(dwBytes, v161, &dwBytes);
    v162 = Instance;
    if ( v12 >= 0 )
      v162 = dwBytes;
  }
  LODWORD(v793) = v162;
  if ( v12 < 0 )
    goto LABEL_109;
  v163 = (unsigned __int8 *)v17;
  pcchLength = (size_t)v17;
  v164 = (unsigned int)v17;
  v165 = (int)v17;
  v840 = v17;
  v166 = v17;
  v815 = v17;
  LODWORD(v805) = (_DWORD)v17;
  v802 = v17;
  v791 = (unsigned int)v17;
  v817 = v17;
  v789 = v17;
  v800 = (unsigned int)v17;
  v874 = __rdtsc();
  v797 = 8;
  v167 = RtlUIntAdd(8u, SDWORD1(v777), &v797);
  if ( v167 >= 0 )
  {
    v168 = (v797 + 7) & 0xFFFFFFF8;
    if ( v168 >= v797 )
    {
      v797 = (v797 + 7) & 0xFFFFFFF8;
      v169 = v168;
      v170 = GetProcessHeap();
      v171 = (char *)HeapAlloc(v170, 8u, v169);
      v17 = 0LL;
      v172 = v171;
      if ( v171 )
      {
        v776 = (size_t)v171;
        *(_DWORD *)v171 = v777;
        v167 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v776);
        if ( v167 >= 0 )
        {
          v174 = v776;
          *(_DWORD *)v776 = DWORD1(v777);
          v167 = RtlULongLongAdd(v174, v173, &v776);
          if ( v167 >= 0 )
          {
            *(_QWORD *)&v172[v797 - 8] = v874;
            memcpy_0((void *)v776, *((const void **)&v777 + 1), DWORD1(v777));
            v164 = v797;
            v17 = 0LL;
            v163 = (unsigned __int8 *)v172;
            pcchLength = (size_t)v172;
            v172 = 0LL;
          }
        }
        if ( v172 )
        {
          v175 = GetProcessHeap();
          HeapFree(v175, 0, v172);
          v17 = 0LL;
        }
      }
      else
      {
        v167 = -1073741801;
      }
    }
    else
    {
      v167 = -1073741675;
    }
  }
  v12 = v167 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v901 = (__int64 *)v17;
  v176 = v17;
  v883 = (__int64)v17;
  v903 = v17;
  v885 = (__int64)v17;
  lpMem = v17;
  v881 = (char *)v17;
  v776 = (size_t)v17;
  if ( v163 )
  {
    v774 = (void *)v164;
    if ( v164 && (v178 = DirectUI::HAlloc((DirectUI *)(v164 + 8)), v17 = 0LL, v771 = v178, (v179 = v178) != 0LL) )
    {
      v180 = 0;
      for ( i = 0LL; i < v164; ++i )
        v180 ^= v163[i];
      v182 = -1;
      LODWORD(dwBytes) = 0;
      v781 = -1;
      v183 = 0;
      v184 = v163;
      v785 = 0;
      v185 = v178;
      v186 = 0;
      v187 = v164 & 7;
      if ( (v164 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v188 = 0;
        v189 = 56;
        do
        {
          v190 = *v184;
          if ( v183 >= 4 )
            v186 |= v190 << v189;
          else
            v188 |= v190 << (v189 - 32);
          ++v184;
          ++v183;
          v189 -= 8;
        }
        while ( v183 < v187 );
        LODWORD(dwBytes) = v188;
        v191 = 0;
        v183 = v188 ^ 0xE0E72D5C;
        v192 = v186 ^ 0x90DDC3B0;
        v785 = v183;
        v781 = v186 ^ 0x90DDC3B0;
        if ( (v164 & 7) != 0 )
        {
          do
          {
            if ( v191 >= 4 )
            {
              v192 = __ROL4__(v192, 8);
              *v185 = v192;
            }
            else
            {
              v183 = __ROL4__(v183, 8);
              *v185 = v183;
            }
            ++v185;
            ++v191;
          }
          while ( v191 < v187 );
          v183 = v785;
          v192 = v781;
        }
        v193 = v187 - 4;
        if ( v187 - 4 <= 0 )
        {
          v781 = 0;
          v182 = 0;
          if ( v193 < 0 )
          {
            v183 = (unsigned int)v183 >> (-8 * v193) << (-8 * v193);
            v785 = v183;
          }
        }
        else
        {
          v182 = v192 >> (8 * (4 - v193)) << (8 * (4 - v193));
          v781 = v182;
        }
      }
      v194 = v164 >> 3;
      if ( v164 >> 3 )
      {
        v195 = dwBytes;
        v196 = v185 + 7;
        v197 = v184 + 2;
        do
        {
          v198 = *(v197 - 1) | (*(v197 - 2) << 8);
          v199 = v197[2] << 8;
          v200 = *v197;
          v197 += 8;
          v201 = *(v197 - 7) | ((v200 | (v198 << 8)) << 8);
          v202 = *(v197 - 3) | ((*(v197 - 4) | ((*(v197 - 5) | v199) << 8)) << 8);
          v203 = v202 ^ v182;
          v204 = v201 ^ (__ROR4__(v203, 5) + 18333 * __ROL4__(-1972736996 - v203, 11)) ^ v183;
          v205 = (47098 * (v204 ^ 0x479D)) ^ __ROR4__(v204, 1) ^ v203;
          v206 = __ROR4__(v205, 1) ^ (27676 * __ROL4__(v205 ^ 0x8A6A, 2)) ^ v204;
          v207 = (35434 * __ROL4__(v206 ^ 0xB7FA479D, 5) - (v206 >> 8)) ^ v205;
          v208 = (v207 >> 1) ^ (18333 * (v207 ^ 0x8A6A)) ^ v206;
          v209 = (v208 >> 2) ^ (47098 * __ROL4__(v208 - 18333, 5)) ^ v207;
          v210 = (__ROL4__(v209, 14) + 27676 * __ROL4__(v209 ^ 0xB7FA, 1)) ^ v208;
          v211 = v209 ^ (v210 - 35434) ^ 0xB7FA479D;
          v212 = (47098 * (__ROR4__(v211, 8) - 18333)) ^ v210;
          v213 = v212 ^ v211 ^ 0x3D902B81;
          v214 = __ROR4__(v213, 9) ^ (27676 * __ROR4__(-1208334435 - v213, 4)) ^ v212;
          v215 = ((v214 >> 13) + 35434 * __ROL4__(v214 ^ 0x479D, 6)) ^ v213;
          v216 = (v215 >> 15) ^ (18333 * __ROL4__(v215 - 27676, 3)) ^ (v215 + 1972718663) ^ v214;
          v217 = (47098 * (v216 - 27676) - (v216 >> 13)) ^ v215;
          v218 = __ROR4__(v217, 11) ^ (27676 * __ROR4__(-1208334435 - v217, 9)) ^ v216;
          v219 = (v218 + 1208299001) ^ v217;
          v220 = (18333 * (v219 ^ 0xB7FA) - __ROR4__(v219, 7)) ^ v218;
          v221 = (47098 * __ROL4__(v220 ^ 0x8A6A, 4) - __ROR4__(v220, 16)) ^ v219;
          v222 = (__ROR4__(v221, 4) + 27676 * __ROR4__(-1208334435 - v221, 10)) ^ v220;
          v223 = __ROR4__(v222, 9) ^ (35434 * __ROR4__(v222 + 1208334435, 4)) ^ v221;
          v224 = (18333 * __ROL4__(v223 ^ 0x8A6A6C1C, 8) - __ROL4__(v223, 2)) ^ v222;
          v225 = (47098 * __ROR4__(-1972736996 - v224, 11) - __ROR4__(v224, 12)) ^ v223;
          v226 = (v225 >> 8) ^ (27676 * (v225 ^ 0xB7FA)) ^ v224;
          v785 = v195 ^ v226;
          v195 = v201;
          v781 = v186 ^ v226 ^ v225 ^ 0x3D902B81;
          v186 = v202;
          *(v196 - 4) = v785;
          v785 = __ROR4__(v785, 8);
          *v196 = v781;
          v196 += 8;
          v781 = __ROR4__(v781, 8);
          *(v196 - 13) = v785;
          v785 = __ROR4__(v785, 8);
          *(v196 - 9) = v781;
          v781 = __ROR4__(v781, 8);
          *(v196 - 14) = v785;
          v785 = __ROR4__(v785, 8);
          *(v196 - 10) = v781;
          v781 = __ROR4__(v781, 8);
          *(v196 - 15) = v785;
          *(v196 - 11) = v781;
          v183 = __ROR4__(v785, 8);
          v182 = __ROR4__(v781, 8);
          v785 = v183;
          v781 = v182;
          --v194;
        }
        while ( v194 );
        v176 = (_QWORD *)v776;
        v164 = (unsigned __int64)v774;
        v179 = (char *)v771;
      }
      v227 = v164 + 8;
      *(_QWORD *)&v179[v164] = v180;
      lpMem = v179;
      v881 = (char *)(v164 + 8);
      v901 = &qword_180713770;
      v883 = 8LL;
      v903 = (unsigned int *)xmmword_1807136D0;
      v885 = 160LL;
      v228 = GetProcessHeap();
      v229 = HeapAlloc(v228, 8u, 0x30uLL);
      v17 = 0LL;
      v230 = v229;
      if ( v229 )
      {
        *v229 = v227;
        v231 = GetProcessHeap();
        v232 = HeapAlloc(v231, 8u, v227);
        v17 = 0LL;
        if ( !v232 )
          goto LABEL_264;
        *((_QWORD *)v230 + 1) = v232;
        memcpy_0(v232, v179, v227);
        v230[4] = 160;
        v233 = GetProcessHeap();
        v234 = HeapAlloc(v233, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v234 )
          goto LABEL_264;
        *((_QWORD *)v230 + 3) = v234;
        *v234 = xmmword_1807136D0[0];
        v234[1] = xmmword_1807136D0[1];
        v234[2] = xmmword_1807136D0[2];
        v234[3] = xmmword_1807136D0[3];
        v234[4] = xmmword_1807136D0[4];
        v234[5] = xmmword_1807136D0[5];
        v234[6] = xmmword_1807136D0[6];
        v234[7] = xmmword_1807136D0[7];
        v234[8] = xmmword_1807136D0[8];
        v234[9] = xmmword_1807136D0[9];
        v230[8] = 8;
        v235 = GetProcessHeap();
        v236 = HeapAlloc(v235, 8u, 8uLL);
        v17 = 0LL;
        if ( v236 )
        {
          *((_QWORD *)v230 + 5) = v236;
          v176 = v230;
          *v236 = qword_180713770;
          v177 = 0;
          v230 = 0LL;
        }
        else
        {
LABEL_264:
          v177 = -1073741801;
        }
        if ( v230 )
        {
          v237 = (void *)*((_QWORD *)v230 + 1);
          if ( v237 )
          {
            v238 = GetProcessHeap();
            HeapFree(v238, 0, v237);
            *((_QWORD *)v230 + 1) = 0LL;
          }
          v239 = (void *)*((_QWORD *)v230 + 3);
          if ( v239 )
          {
            v240 = GetProcessHeap();
            HeapFree(v240, 0, v239);
            *((_QWORD *)v230 + 3) = 0LL;
          }
          v241 = (void *)*((_QWORD *)v230 + 5);
          if ( v241 )
          {
            v242 = GetProcessHeap();
            HeapFree(v242, 0, v241);
            *((_QWORD *)v230 + 5) = 0LL;
          }
          v243 = GetProcessHeap();
          HeapFree(v243, 0, v230);
          v17 = 0LL;
        }
      }
      else
      {
        v177 = -1073741801;
      }
      v165 = (int)v805;
      if ( v177 >= 0 )
      {
        v840 = v176;
        v176 = 0LL;
      }
    }
    else
    {
      v177 = -1073741823;
    }
    v244 = lpMem;
    if ( lpMem )
    {
      v245 = GetProcessHeap();
      HeapFree(v245, 0, v244);
      v17 = 0LL;
      lpMem = 0LL;
    }
    if ( v176 )
    {
      v246 = (void *)v176[1];
      if ( v246 )
      {
        v247 = GetProcessHeap();
        HeapFree(v247, 0, v246);
        v176[1] = 0LL;
      }
      v248 = (void *)v176[3];
      if ( v248 )
      {
        v249 = GetProcessHeap();
        HeapFree(v249, 0, v248);
        v176[3] = 0LL;
      }
      v250 = (void *)v176[5];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v176[5] = 0LL;
      }
      v252 = GetProcessHeap();
      HeapFree(v252, 0, v176);
      v17 = 0LL;
    }
    v166 = (unsigned int *)v802;
  }
  else
  {
    v177 = -1073741811;
  }
  v12 = v177 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v253 = (const void **)v840;
  LODWORD(dwBytes) = 4;
  v254 = RtlUIntAdd(4u, *(_DWORD *)v840, &dwBytes);
  if ( v254 < 0
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 4), &dwBytes), v254 < 0)
    || (v254 = RtlUIntAdd(dwBytes, 4, &dwBytes), v254 < 0) )
  {
    v255 = v806;
  }
  else
  {
    v254 = RtlUIntAdd(dwBytes, *((_DWORD *)v253 + 8), &dwBytes);
    v255 = v806;
    if ( v254 >= 0 )
      v255 = dwBytes;
    v806 = v255;
  }
  if ( v254 >= 0 )
  {
    v256 = v255;
    v257 = GetProcessHeap();
    v258 = HeapAlloc(v257, 8u, v256);
    v17 = 0LL;
    v259 = v258;
    if ( v258 )
    {
      v771 = v258;
      *v258 = *(_DWORD *)v253;
      v254 = RtlULongLongAdd((unsigned __int64)v258, 4LL, &v771);
      if ( v254 >= 0 )
      {
        memcpy_0(v771, v253[1], *(unsigned int *)v253);
        v260 = RtlULongLongAdd((unsigned __int64)v771, *(unsigned int *)v253, &v771);
        v17 = 0LL;
        v254 = v260;
        if ( v260 >= 0 )
        {
          v261 = v771;
          *(_DWORD *)v771 = *((_DWORD *)v253 + 4);
          v254 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &v771);
          if ( v254 >= 0 )
          {
            memcpy_0(v771, v253[3], *((unsigned int *)v253 + 4));
            v262 = RtlULongLongAdd((unsigned __int64)v771, *((unsigned int *)v253 + 4), &v771);
            v17 = 0LL;
            v254 = v262;
            if ( v262 >= 0 )
            {
              v263 = v771;
              *(_DWORD *)v771 = *((_DWORD *)v253 + 8);
              v254 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &v771);
              if ( v254 >= 0 )
              {
                memcpy_0(v771, v253[5], *((unsigned int *)v253 + 8));
                v264 = RtlULongLongAdd((unsigned __int64)v771, *((unsigned int *)v253 + 8), &v771);
                v17 = 0LL;
                v254 = v264;
                if ( v264 >= 0 )
                {
                  v165 = v806;
                  v815 = v259;
                  v259 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v259 )
      {
        v265 = GetProcessHeap();
        HeapFree(v265, 0, v259);
        v17 = 0LL;
      }
    }
    else
    {
      v254 = -1073741801;
    }
  }
  v12 = v254 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_508;
  v900 = v17;
  v266 = 0;
  v860 = (int)v17;
  v842 = 0;
  v887 = 0LL;
  v812 = 8;
  v267 = RtlUIntAdd(8u, (int)v793, &v812);
  v12 = v267 | 0x10000000;
  if ( v267 < 0 )
    goto LABEL_321;
  v269 = (v812 + 7) & 0xFFFFFFF8;
  if ( v269 >= v812 )
  {
    v834 = (v812 + 7) & 0xFFFFFFF8;
    v270 = RtlUIntAdd(v269, v268, &v834);
    v271 = v836;
    v12 = v270;
    if ( v270 >= 0 )
      v271 = v834;
    v836 = v271;
  }
  else
  {
    v12 = -1073741675;
  }
  if ( v12 < 0 )
    goto LABEL_321;
  if ( !*((_QWORD *)&v777 + 1) || (unsigned int)v777 <= 1 )
    goto LABEL_320;
  v276 = (unsigned int *)*((_QWORD *)&v777 + 1);
  v774 = (void *)*((_QWORD *)&v777 + 1);
  while ( 1 )
  {
    v277 = *v276;
    v12 = RtlULongLongAdd((unsigned __int64)v276, 4LL, &v774);
    if ( v12 < 0 )
      break;
    v12 = RtlULongLongAdd((unsigned __int64)v774, v277, &v774);
    if ( v12 < 0 )
      break;
    v276 = (unsigned int *)v774;
    if ( v278 != -1 )
    {
      v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
      if ( v12 >= 0 )
      {
        v280 = (unsigned int *)v774;
        v860 = v279;
        if ( !v279 )
          v280 = 0LL;
        v900 = v280;
      }
      break;
    }
  }
  if ( v12 < 0 )
    goto LABEL_321;
  if ( (unsigned int)v777 <= 2 )
  {
LABEL_320:
    v12 = -1073741811;
LABEL_321:
    v17 = 0LL;
    goto LABEL_322;
  }
  v281 = (unsigned int *)*((_QWORD *)&v777 + 1);
  v774 = (void *)*((_QWORD *)&v777 + 1);
  while ( 1 )
  {
    v282 = *v281;
    v12 = RtlULongLongAdd((unsigned __int64)v281, 4LL, &v774);
    if ( v12 < 0 )
      break;
    v12 = RtlULongLongAdd((unsigned __int64)v774, v282, &v774);
    if ( v12 < 0 )
      break;
    v281 = (unsigned int *)v774;
    if ( (unsigned int)(v284 + 1) >= 2 )
    {
      v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
      if ( v12 >= 0 )
      {
        v286 = v774;
        v266 = v285;
        if ( !v285 )
          v286 = 0LL;
        v842 = v285;
        v887 = v286;
      }
      break;
    }
  }
  if ( v12 < 0 )
    goto LABEL_321;
  LODWORD(dwBytes) = 4;
  v12 = RtlUIntAdd(4u, v283, &dwBytes);
  if ( v12 < 0 || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0) )
  {
    v17 = 0LL;
LABEL_353:
    v289 = v838;
    goto LABEL_354;
  }
  v288 = RtlUIntAdd(dwBytes, v287, &dwBytes);
  v17 = 0LL;
  v12 = v288;
  if ( v288 < 0 )
    goto LABEL_353;
  v12 = RtlUIntAdd(dwBytes, 4, &dwBytes);
  if ( v12 < 0 )
    goto LABEL_353;
  v12 = RtlUIntAdd(dwBytes, v266, &dwBytes);
  v289 = v838;
  if ( v12 >= 0 )
    v289 = dwBytes;
  v838 = v289;
LABEL_354:
  if ( v12 >= 0 )
  {
    if ( v289 > 0x400000 )
    {
      v12 = -2147418113;
      goto LABEL_508;
    }
    v791 = v289;
LABEL_322:
    if ( v12 < 0 )
      goto LABEL_508;
    v272 = v791;
    v273 = (int)v17;
    v274 = GetProcessHeap();
    v275 = (unsigned int *)HeapAlloc(v274, 8u, v272);
    v17 = 0LL;
    if ( v275 )
    {
      v166 = v275;
      v802 = v275;
    }
    else
    {
      v273 = -1073741801;
    }
    v12 = v273 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_508;
    v290 = v815;
    if ( !v815 || !v166 )
    {
      v12 = -2147024809;
      goto LABEL_508;
    }
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v913 = v791;
      v911[0] = v290;
      v912 = v165;
      v911[1] = v166;
      v294 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v911);
      v293 = v791;
      v17 = 0LL;
      v12 = v294 | 0x10000000;
      if ( v294 >= 0 )
        v293 = v913;
      v791 = v293;
    }
    else
    {
      LastError = GetLastError();
      v17 = 0LL;
      v12 = LastError;
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      if ( v12 >= 0 )
        v12 = -2147467259;
      v293 = v791;
    }
    if ( v12 == -805306333 )
    {
      v12 = -2147024774;
      goto LABEL_508;
    }
    if ( v12 < 0 )
      goto LABEL_508;
    v295 = 0LL;
    if ( v293 < 4 )
      goto LABEL_377;
    v297 = *v166;
    v298 = (char *)(v166 + 1);
    if ( v166 + 1 >= v166 )
    {
      if ( v293 - 4 < (unsigned int)v297 )
        goto LABEL_377;
      v299 = (unsigned int *)&v298[v297];
      if ( &v298[v297] >= v298 && (unsigned int)v297 < 0xFFFFFFFC )
      {
        if ( v293 - ((_DWORD)v297 + 4) < 4 )
          goto LABEL_377;
        v300 = *v299;
        v301 = v299 + 1;
        v774 = v299 + 1;
        if ( v299 + 1 >= v299 )
        {
          v302 = v297 + 8;
          if ( (int)v297 + 8 >= (unsigned int)(v297 + 4) )
          {
            if ( v293 - v302 < (unsigned int)v300 )
              goto LABEL_377;
            v303 = (unsigned int *)((char *)v301 + v300);
            if ( (unsigned int *)((char *)v301 + v300) >= v301 )
            {
              v304 = v300 + v302;
              if ( (unsigned int)v300 + v302 >= v302 )
              {
                if ( v293 - v304 < 4 )
                  goto LABEL_377;
                v305 = *v303;
                v793 = v303 + 1;
                if ( v303 + 1 >= v303 )
                {
                  v306 = v304 + 4;
                  if ( v304 + 4 >= v304 )
                  {
                    if ( v293 - v306 < (unsigned int)v305 )
                      goto LABEL_377;
                    if ( (unsigned int)v305 + v306 >= v306 )
                    {
                      if ( v293 == (_DWORD)v305 + v306 && (unsigned int)(v297 + v305 + v300) + 12LL == v293 )
                      {
                        v307 = GetProcessHeap();
                        v308 = HeapAlloc(v307, 8u, 0x30uLL);
                        v17 = 0LL;
                        v309 = v308;
                        if ( !v308 )
                        {
                          v296 = -1073741801;
LABEL_419:
                          if ( v296 >= 0 )
                          {
                            v817 = v295;
                            v295 = 0LL;
                          }
                          if ( v295 )
                          {
                            v325 = (void *)v295[1];
                            if ( v325 )
                            {
                              v326 = GetProcessHeap();
                              HeapFree(v326, 0, v325);
                              v295[1] = 0LL;
                            }
                            v327 = (void *)v295[3];
                            if ( v327 )
                            {
                              v328 = GetProcessHeap();
                              HeapFree(v328, 0, v327);
                              v295[3] = 0LL;
                            }
                            v329 = (void *)v295[5];
                            if ( v329 )
                            {
                              v330 = GetProcessHeap();
                              HeapFree(v330, 0, v329);
                              v295[5] = 0LL;
                            }
                            v331 = GetProcessHeap();
                            HeapFree(v331, 0, v295);
                            v17 = 0LL;
                          }
LABEL_430:
                          v12 = v296 | 0x10000000;
                          if ( v12 < 0 )
                            goto LABEL_508;
                          v822 = 0LL;
                          v332 = 0;
                          v876 = 0LL;
                          if ( !v817
                            || (v333 = (unsigned __int8 *)*((_QWORD *)v817 + 1), (v793 = v333) == 0LL)
                            || !*(_DWORD *)v817 )
                          {
                            v332 = -1073741811;
                            goto LABEL_471;
                          }
                          v334 = *(unsigned int *)v817 - 8LL;
                          v776 = v334;
                          v335 = DirectUI::HAlloc((DirectUI *)v334);
                          v17 = 0LL;
                          v774 = v335;
                          v337 = (DirectUI *)v335;
                          if ( !v335 )
                          {
                            v383 = v822;
                            goto LABEL_468;
                          }
                          v783 = 0;
                          LODWORD(dwBytes) = 0;
                          LOBYTE(v336) = 0;
                          v775 = 0;
                          v338 = v333;
                          v339 = v335;
                          v340 = 0;
                          v341 = 0;
                          v342 = v334 & 7;
                          if ( (v334 & 7) != 0 )
                          {
                            v778 = -1;
                            v343 = 0;
                            v344 = 56;
                            do
                            {
                              v345 = *v338;
                              if ( v341 >= 4 )
                                v343 |= v345 << v344;
                              else
                                v340 |= v345 << (v344 - 32);
                              ++v338;
                              ++v341;
                              v344 -= 8;
                            }
                            while ( v341 < v342 );
                            LODWORD(dwBytes) = v340;
                            v17 = 0LL;
                            v340 ^= 0x9612A092;
                            v346 = v343 ^ 0xEDC2E29B;
                            v783 = v340;
                            v778 = v343 ^ 0xEDC2E29B;
                            v347 = 0;
                            if ( (v334 & 7) != 0 )
                            {
                              do
                              {
                                if ( v347 >= 4 )
                                {
                                  v346 = __ROL4__(v346, 8);
                                  *v339 = v346;
                                }
                                else
                                {
                                  v340 = __ROL4__(v340, 8);
                                  *v339 = v340;
                                }
                                ++v339;
                                ++v347;
                              }
                              while ( v347 < v342 );
                              v340 = v783;
                              v346 = v778;
                            }
                            v348 = v342 - 4;
                            if ( v342 - 4 <= 0 )
                            {
                              v341 = 0;
                              v778 = 0;
                              if ( v348 < 0 )
                              {
                                v340 = v340 >> (-8 * v348) << (-8 * v348);
                                v783 = v340;
                              }
LABEL_454:
                              v349 = v334 >> 3;
                              if ( v334 >> 3 )
                              {
                                LODWORD(v336) = dwBytes;
                                v350 = v339 + 7;
                                v351 = v338 + 2;
                                do
                                {
                                  v352 = *(v351 - 1) | (*(v351 - 2) << 8);
                                  v353 = v351[2] << 8;
                                  v354 = *v351;
                                  v351 += 8;
                                  v355 = *(v351 - 7) | ((v354 | (v352 << 8)) << 8);
                                  v356 = v355 ^ v340;
                                  v357 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v353) << 8)) << 8);
                                  v358 = v356 ^ v357 ^ v341 ^ 0xA1FA10AF;
                                  v359 = (__ROL4__(v358, 10) + 3869 * __ROL4__(v358 + 1510006862, 5)) ^ v356;
                                  v360 = (42495 * __ROR4__(v359 + 67440413, 9) - __ROL4__(v359, 2)) ^ v358;
                                  v361 = (8114 * (v360 - 3869) - (v360 >> 13)) ^ v359;
                                  v362 = (1029 * __ROL4__(v361 ^ 0xA5FF, 6) - __ROL4__(v361, 2)) ^ v360;
                                  v363 = (67440413 - (v362 ^ 0xA5FF1FB2)) ^ v361;
                                  v364 = (42495 * (v363 ^ 0xF1D)) ^ __ROR4__(v363, 6) ^ v362;
                                  v365 = (__ROL4__(v364, 2) + 8114 * __ROR4__(v364 + 67440413, 15)) ^ v363;
                                  v366 = (1029 * __ROR4__(v365 + 1510006862, 14) - __ROL4__(v365, 8)) ^ v364;
                                  v367 = __ROR4__(v366, 10) ^ (3869 * __ROR4__(v366 ^ 0xA5FF1FB2, 12)) ^ v365;
                                  v368 = (v367 >> 10) ^ (42495 * (v367 ^ 0x405)) ^ v366;
                                  v369 = (1029 * (__ROR4__(~v368, 5) + 8114)) ^ v367;
                                  v370 = v369 ^ v368 ^ 0xA1FA10AF;
                                  v371 = (__ROR4__(v370, 16) + 3869 * __ROL4__(v370 - 1510006862, 13)) ^ v369;
                                  v372 = (42495 * __ROR4__(v371 - 67440413, 6) - __ROR4__(v371, 4)) ^ v370;
                                  v373 = (8114 * __ROR4__(67440413 - v372, 8) - __ROR4__(v372, 10)) ^ v371;
                                  v374 = (1029 * (v373 ^ 0x1FB2) + __ROR4__(v373, 11)) ^ v372;
                                  v375 = v373 ^ (v374 - 3869) ^ 0xA5FF1FB2;
                                  v376 = (42495 * (v373 ^ (v374 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v375, 7) ^ v374;
                                  v377 = ((v376 >> 5) + 8114 * (v376 ^ 0xA5FF)) ^ v375;
                                  v378 = (1029 * (v377 ^ 0xF1D) - __ROR4__(v377, 11)) ^ v376;
                                  v379 = (__ROL4__(v378, 2) + 3869 * __ROR4__(v378 + 1510006862, 9)) ^ v377;
                                  v380 = (v379 >> 14) ^ (42495 * (v379 ^ 0xF1D)) ^ v378;
                                  v778 = v343 ^ v380;
                                  v343 = v357;
                                  v381 = (unsigned int)v336 ^ (8114 * __ROL4__(v380 ^ 0x4050F1D, 5) - (v380 >> 2));
                                  v336 = (void *)v355;
                                  v783 = v381 ^ v379;
                                  *(v350 - 4) = v381 ^ v379;
                                  v783 = __ROR4__(v783, 8);
                                  *v350 = v778;
                                  v350 += 8;
                                  v778 = __ROR4__(v778, 8);
                                  *(v350 - 13) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v350 - 9) = v778;
                                  v778 = __ROR4__(v778, 8);
                                  *(v350 - 14) = v783;
                                  v783 = __ROR4__(v783, 8);
                                  *(v350 - 10) = v778;
                                  v778 = __ROR4__(v778, 8);
                                  *(v350 - 15) = v783;
                                  *(v350 - 11) = v778;
                                  v340 = __ROR4__(v783, 8);
                                  v341 = __ROR4__(v778, 8);
                                  v783 = v340;
                                  v778 = v341;
                                  --v349;
                                }
                                while ( v349 );
                                LOBYTE(v336) = v775;
                                v17 = 0LL;
                                v334 = v776;
                                v337 = (DirectUI *)v774;
                              }
                              for ( j = 0LL; j < v334; ++j )
                                LOBYTE(v336) = *((_BYTE *)v337 + j) ^ (unsigned __int8)v336;
                              if ( (unsigned __int8)v336 == *(_QWORD *)((char *)v793 + v334) )
                              {
                                v383 = v337;
                                v876 = v334;
                                v822 = v337;
                                v337 = 0LL;
                                v384 = 0;
                              }
                              else
                              {
                                v383 = v822;
                                v384 = -1073425151;
                              }
                              if ( v337 )
                              {
                                DirectUI::HFree(v337, v336);
                                v383 = v822;
                                v17 = 0LL;
                              }
                              if ( v384 >= 0 )
                              {
                                v789 = v383;
                                v383 = 0LL;
                                v822 = 0LL;
                                v800 = v876;
                                goto LABEL_469;
                              }
LABEL_468:
                              v332 = -1073741823;
LABEL_469:
                              if ( v383 )
                              {
                                v385 = GetProcessHeap();
                                HeapFree(v385, 0, v383);
                                v17 = 0LL;
                                v822 = 0LL;
                              }
LABEL_471:
                              v12 = v332 | 0x10000000;
                              if ( v12 < 0 )
                                goto LABEL_508;
                              LODWORD(dwBytes) = 0;
                              v776 = (size_t)v789;
                              if ( v800 >= 4 )
                              {
                                v386 = *(_DWORD *)v789;
                                v388 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v776);
                                if ( v388 < 0 )
                                  goto LABEL_507;
                                v388 = RtlUIntAdd(0, v387, &dwBytes);
                                if ( v388 < 0 )
                                  goto LABEL_507;
                                if ( v800 - (unsigned int)dwBytes >= v390 )
                                {
                                  v391 = *(unsigned int *)v776;
                                  v388 = RtlULongLongAdd(v776, v389, &v776);
                                  if ( v388 < 0 )
                                    goto LABEL_507;
                                  v388 = RtlUIntAdd(dwBytes, v392, &dwBytes);
                                  if ( v388 < 0 )
                                    goto LABEL_507;
                                  if ( v800 - (unsigned int)dwBytes >= (unsigned int)v391 )
                                  {
                                    v388 = RtlUIntAdd(dwBytes, v391, &dwBytes);
                                    if ( v388 < 0 )
                                      goto LABEL_507;
                                    v394 = (const void *)v776;
                                    if ( v393 + (unsigned __int64)v800 >= v391 + v776 && v800 + v393 - v391 - v776 < 8 )
                                    {
                                      v395 = v17;
                                      v388 = (int)v17;
                                      v396 = (unsigned int)v17;
                                      if ( !v776 )
                                      {
LABEL_495:
                                        if ( (_DWORD)v391 )
                                        {
                                          v404 = GetProcessHeap();
                                          v405 = (unsigned int *)HeapAlloc(v404, 8u, v391);
                                          v17 = 0LL;
                                          v395 = v405;
                                          if ( !v405 )
                                          {
                                            v388 = -1073741801;
                                            goto LABEL_504;
                                          }
                                          v388 = 0;
                                        }
                                        if ( v394 )
                                        {
                                          memcpy_0(v395, v394, v391);
                                          v17 = 0LL;
                                        }
                                        *((_QWORD *)&v801 + 1) = v395;
                                        *(_QWORD *)&v801 = __PAIR64__(v391, v396);
LABEL_504:
                                        if ( v388 < 0 || v386 == (_DWORD)v801 )
                                          goto LABEL_507;
                                        goto LABEL_506;
                                      }
                                      v388 = RtlULongLongAdd(v776, (unsigned int)v391, &v776);
                                      if ( v388 < 0 )
                                        goto LABEL_504;
                                      v398 = v776;
                                      if ( (unsigned __int64)v394 < v776 )
                                      {
                                        while ( 1 )
                                        {
                                          v388 = RtlULongLongAdd((unsigned __int64)v397, 4LL, &v776);
                                          if ( v388 < 0 )
                                            break;
                                          if ( v776 > v400 )
                                            goto LABEL_498;
                                          v401 = RtlUIntAdd(4u, *v399, &v771);
                                          v388 = v401;
                                          if ( v401 >= 0 )
                                            v403 = (unsigned int)v771;
                                          v862 = v403;
                                          if ( v401 < 0 )
                                            break;
                                          v388 = RtlULongLongAdd(v402, v403, &v774);
                                          if ( v388 < 0 )
                                            break;
                                          v397 = v774;
                                          if ( (unsigned __int64)v774 > v398 )
                                            goto LABEL_498;
                                          ++v396;
                                          if ( (unsigned __int64)v774 >= v398 )
                                            goto LABEL_493;
                                        }
                                        v17 = 0LL;
                                        goto LABEL_504;
                                      }
LABEL_493:
                                      if ( v397 == (void *)v398 )
                                      {
                                        v17 = 0LL;
                                        goto LABEL_495;
                                      }
LABEL_498:
                                      v388 = -1073741811;
                                      v17 = 0LL;
LABEL_507:
                                      v12 = v388 | 0x10000000;
                                      goto LABEL_508;
                                    }
                                  }
                                }
                              }
LABEL_506:
                              v388 = -1073741762;
                              goto LABEL_507;
                            }
                            v341 = v346 >> (8 * (4 - v348)) << (8 * (4 - v348));
                          }
                          else
                          {
                            v343 = -1;
                          }
                          v778 = v341;
                          goto LABEL_454;
                        }
                        v296 = 0;
                        if ( v298 )
                        {
                          *(_DWORD *)v308 = v297;
                          v310 = GetProcessHeap();
                          v311 = HeapAlloc(v310, 8u, v297);
                          v17 = 0LL;
                          if ( !v311 )
                          {
LABEL_399:
                            v296 = -1073741801;
                            goto LABEL_411;
                          }
                          v309[1] = v311;
                          memcpy_0(v311, v298, v297);
                          v17 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v308 = 0;
                          v308[1] = 0LL;
                        }
                        v312 = v774;
                        if ( v774 )
                        {
                          *((_DWORD *)v309 + 4) = v300;
                          v313 = GetProcessHeap();
                          v314 = HeapAlloc(v313, 8u, v300);
                          v17 = 0LL;
                          if ( !v314 )
                            goto LABEL_399;
                          v309[3] = v314;
                          v296 = 0;
                          memcpy_0(v314, v312, v300);
                          v17 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v309 + 4) = 0;
                          v309[3] = 0LL;
                        }
                        v315 = v793;
                        if ( v793 )
                        {
                          *((_DWORD *)v309 + 8) = v305;
                          v316 = GetProcessHeap();
                          v317 = HeapAlloc(v316, 8u, v305);
                          v17 = 0LL;
                          if ( !v317 )
                            goto LABEL_399;
                          v309[5] = v317;
                          v296 = 0;
                          memcpy_0(v317, v315, v305);
                          v17 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v309 + 8) = 0;
                          v309[5] = 0LL;
                        }
                        v295 = v309;
                        v309 = 0LL;
LABEL_411:
                        if ( v309 )
                        {
                          v318 = (void *)v309[1];
                          if ( v318 )
                          {
                            v319 = GetProcessHeap();
                            HeapFree(v319, 0, v318);
                            v309[1] = 0LL;
                          }
                          v320 = (void *)v309[3];
                          if ( v320 )
                          {
                            v321 = GetProcessHeap();
                            HeapFree(v321, 0, v320);
                            v309[3] = 0LL;
                          }
                          v322 = (void *)v309[5];
                          if ( v322 )
                          {
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, v322);
                            v309[5] = 0LL;
                          }
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, v309);
                          v17 = 0LL;
                        }
                        goto LABEL_419;
                      }
LABEL_377:
                      v296 = -1073741762;
                      goto LABEL_430;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v296 = -1073741675;
    goto LABEL_430;
  }
LABEL_508:
  v406 = (void *)pcchLength;
  if ( pcchLength )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v406);
    v17 = 0LL;
  }
  v408 = v840;
  if ( v840 )
  {
    v409 = (void *)*((_QWORD *)v840 + 1);
    if ( v409 )
    {
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v409);
      v408[1] = 0LL;
    }
    v411 = (void *)v408[3];
    if ( v411 )
    {
      v412 = GetProcessHeap();
      HeapFree(v412, 0, v411);
      v408[3] = 0LL;
    }
    v413 = (void *)v408[5];
    if ( v413 )
    {
      v414 = GetProcessHeap();
      HeapFree(v414, 0, v413);
      v408[5] = 0LL;
    }
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v408);
    v17 = 0LL;
    v840 = 0LL;
  }
  v416 = v815;
  if ( v815 )
  {
    v417 = GetProcessHeap();
    HeapFree(v417, 0, v416);
    v17 = 0LL;
  }
  v418 = v802;
  if ( v802 )
  {
    v419 = GetProcessHeap();
    HeapFree(v419, 0, v418);
    v17 = 0LL;
  }
  v420 = v817;
  if ( v817 )
  {
    v421 = (void *)*((_QWORD *)v817 + 1);
    if ( v421 )
    {
      v422 = GetProcessHeap();
      HeapFree(v422, 0, v421);
      v420[1] = 0LL;
    }
    v423 = (void *)v420[3];
    if ( v423 )
    {
      v424 = GetProcessHeap();
      HeapFree(v424, 0, v423);
      v420[3] = 0LL;
    }
    v425 = (void *)v420[5];
    if ( v425 )
    {
      v426 = GetProcessHeap();
      HeapFree(v426, 0, v425);
      v420[5] = 0LL;
    }
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v420);
    v17 = 0LL;
  }
  v428 = v789;
  if ( v789 )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v428);
    v17 = 0LL;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( !(_DWORD)v801 )
    goto LABEL_534;
  if ( *((unsigned int **)&v801 + 1) == v17 || (unsigned int)v801 <= (unsigned int)v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v801 + 1);
    v12 = RtlULongLongAdd(*((unsigned __int64 *)&v801 + 1), 4LL, &pcchLength);
    if ( v12 < 0 )
    {
      v430 = v853;
      v431 = v889;
    }
    else
    {
      v431 = (int *)pcchLength;
      v853 = v430;
      if ( !v430 )
        v431 = (int *)v17;
      v889 = v431;
    }
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v430 != 4 )
      goto LABEL_546;
    v804 = *v431;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  v12 = v804;
  if ( v804 == -805306333 )
    v12 = -2147024774;
  v804 = v12;
  if ( v12 != -2147024774 && v12 < 0 )
    goto LABEL_535;
  if ( (_DWORD)v801 != 6 )
  {
LABEL_534:
    v12 = -1073425151;
    goto LABEL_535;
  }
  if ( *((unsigned int **)&v801 + 1) == v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    v432 = (void *)*((_QWORD *)&v801 + 1);
    v774 = (void *)*((_QWORD *)&v801 + 1);
    do
    {
      v12 = RtlULongLongAdd((unsigned __int64)v432, 4LL, &v774);
      if ( v12 < 0 )
        goto LABEL_564;
      v12 = RtlULongLongAdd((unsigned __int64)v774, v433, &v774);
      if ( v12 < 0 )
        goto LABEL_564;
      v432 = v774;
    }
    while ( v434 == -1 );
    v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
    if ( v12 < 0 )
    {
LABEL_564:
      v435 = v856;
      v436 = v902;
      goto LABEL_565;
    }
    v436 = v774;
    v856 = v435;
    if ( !v435 )
      v436 = v17;
    v902 = v436;
LABEL_565:
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v435 != 8 )
      goto LABEL_546;
    v895 = *v436;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v801 + 1) == v17 )
  {
    v12 = -1073741811;
  }
  else
  {
    v437 = (void *)*((_QWORD *)&v801 + 1);
    v774 = (void *)*((_QWORD *)&v801 + 1);
    do
    {
      v12 = RtlULongLongAdd((unsigned __int64)v437, 4LL, &v774);
      if ( v12 < 0 )
        goto LABEL_579;
      v12 = RtlULongLongAdd((unsigned __int64)v774, v438, &v774);
      if ( v12 < 0 )
        goto LABEL_579;
      v437 = v774;
    }
    while ( (unsigned int)(v439 + 1) < 2 );
    v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
    if ( v12 < 0 )
    {
LABEL_579:
      v440 = v845;
      v441 = v891;
      goto LABEL_580;
    }
    v441 = v774;
    v845 = v440;
    if ( !v440 )
      v441 = v17;
    v891 = v441;
LABEL_580:
    if ( v12 < 0 )
      goto LABEL_535;
    if ( v440 != 4 )
      goto LABEL_546;
    v859 = *v441;
  }
  if ( v12 < 0 )
    goto LABEL_535;
  if ( *((unsigned int **)&v801 + 1) == v17 )
  {
    v12 = -1073741811;
    goto LABEL_535;
  }
  v442 = (void *)*((_QWORD *)&v801 + 1);
  v774 = (void *)*((_QWORD *)&v801 + 1);
  do
  {
    v12 = RtlULongLongAdd((unsigned __int64)v442, 4LL, &v774);
    if ( v12 < 0 )
      goto LABEL_594;
    v12 = RtlULongLongAdd((unsigned __int64)v774, v443, &v774);
    if ( v12 < 0 )
      goto LABEL_594;
    v442 = v774;
  }
  while ( (unsigned int)(v444 + 1) < 3 );
  v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
  if ( v12 < 0 )
  {
LABEL_594:
    v446 = v904;
    goto LABEL_595;
  }
  v446 = v774;
  v861 = v445;
  if ( !v445 )
    v446 = v17;
  v904 = v446;
LABEL_595:
  if ( v12 < 0 )
    goto LABEL_535;
  v447 = (void *)*((_QWORD *)&v801 + 1);
  v774 = (void *)*((_QWORD *)&v801 + 1);
  do
  {
    v12 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v774);
    if ( v12 < 0 )
    {
      v17 = 0LL;
      goto LABEL_605;
    }
    v449 = RtlULongLongAdd((unsigned __int64)v774, v448, &v774);
    v17 = 0LL;
    v12 = v449;
    if ( v449 < 0 )
      goto LABEL_605;
    v447 = v774;
  }
  while ( (unsigned int)(v450 + 1) < 4 );
  v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
  if ( v12 < 0 )
  {
LABEL_605:
    v451 = v847;
    v452 = v893;
    goto LABEL_606;
  }
  v452 = v774;
  v847 = v451;
  if ( !v451 )
    v452 = v17;
  v893 = v452;
LABEL_606:
  if ( v12 < 0 )
  {
LABEL_609:
    if ( v12 >= 0 )
    {
      v453 = (unsigned int *)*((_QWORD *)&v801 + 1);
      v774 = (void *)*((_QWORD *)&v801 + 1);
      do
      {
        v454 = *v453;
        v12 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v774);
        if ( v12 < 0 )
          goto LABEL_618;
        v12 = RtlULongLongAdd((unsigned __int64)v774, v454, &v774);
        if ( v12 < 0 )
          goto LABEL_618;
        v453 = (unsigned int *)v774;
      }
      while ( (unsigned int)(v457 + 1) < 5 );
      v12 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
      if ( v12 < 0 )
      {
LABEL_618:
        v458 = v849;
        v459 = v898;
        goto LABEL_619;
      }
      v459 = v774;
      v849 = v458;
      if ( !v458 )
        v459 = 0LL;
      v898 = v459;
LABEL_619:
      if ( v12 < 0 )
      {
        v460 = v827;
      }
      else
      {
        if ( v458 != 4 )
        {
          v12 = -1073741789;
          goto LABEL_622;
        }
        v460 = *v459;
        v827 = *v459;
      }
      if ( v12 >= 0 )
      {
        if ( v871 == v895 )
        {
          v828 = v859;
          v835 = v456;
          v820 = v460;
          if ( v456 <= 4 && v455 <= 4 )
          {
            memcpy_0(v866, v446, v455);
            v17 = 0LL;
            if ( v804 )
              v12 = v804;
            goto LABEL_535;
          }
          v12 = -2147024774;
        }
        else
        {
          v12 = -1073425151;
        }
      }
    }
LABEL_622:
    v14 = k;
    v17 = 0LL;
    goto LABEL_109;
  }
  if ( v451 == 4 )
  {
    v855 = *v452;
    goto LABEL_609;
  }
LABEL_546:
  v12 = -1073741789;
LABEL_535:
  v14 = k;
LABEL_109:
  v13 = v772;
LABEL_110:
  v86 = (void *)*((_QWORD *)&v777 + 1);
  *(_QWORD *)&v777 = 0LL;
  if ( *((_QWORD *)&v777 + 1) )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v86);
    v17 = 0LL;
    *((_QWORD *)&v777 + 1) = 0LL;
  }
  v88 = (void *)*((_QWORD *)&v801 + 1);
  *(_QWORD *)&v801 = 0LL;
  if ( *((_QWORD *)&v801 + 1) )
  {
    v89 = GetProcessHeap();
    HeapFree(v89, 0, v88);
    v17 = 0LL;
    *((_QWORD *)&v801 + 1) = 0LL;
  }
  if ( v13 )
  {
    v90 = GetProcessHeap();
    HeapFree(v90, 0, v13);
    v17 = 0LL;
  }
  if ( v14 )
  {
    v91 = GetProcessHeap();
    HeapFree(v91, 0, v14);
    v17 = 0LL;
  }
  if ( v12 < 0 )
  {
    v6 = v830;
    v5 = v868;
    v7 = v870;
    goto LABEL_1022;
  }
  if ( v820 == (_DWORD)v17 )
    goto LABEL_1020;
  LODWORD(v786) = (_DWORD)v17;
  *(_QWORD *)((char *)&v786 + 4) = 0LL;
  v92 = v17;
  HIDWORD(v786) = 0;
  v93 = v17;
  *(_QWORD *)((char *)&v824 + 4) = 0LL;
  HIDWORD(v824) = 0;
  LODWORD(v824) = (_DWORD)v17;
  v810 = (int)v17;
  v899 = &unk_180713620;
  v867 = 160LL;
  v94 = GetProcessHeap();
  v95 = (unsigned int *)HeapAlloc(v94, 8u, 0xA0uLL);
  v17 = 0LL;
  v96 = v95;
  if ( !v95 )
    goto LABEL_1012;
  memcpy_0(v95, v899, v867);
  v97 = (unsigned int)v867;
  v92 = v96;
  v772 = v96;
  v878 = &unk_1807136C0;
  v875 = 8LL;
  v98 = GetProcessHeap();
  v99 = HeapAlloc(v98, 8u, 8uLL);
  v17 = 0LL;
  v100 = v99;
  if ( !v99 )
    goto LABEL_1012;
  memcpy_0(v99, v878, v875);
  v101 = v875;
  v93 = v100;
  v774 = v100;
  v880 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v771) < 0 )
    goto LABEL_1011;
  v814 = (int)v771;
  if ( (int)RtlUIntAdd(0, (int)v771, &dwBytes) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v102, v97, &v771) < 0 )
    goto LABEL_1011;
  v814 = (int)v771;
  v103 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
  if ( (v105 | v103) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v104, v101, &v771) < 0 )
    goto LABEL_1011;
  v814 = (int)v771;
  v106 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
  if ( (v108 | v106) < 0 )
    goto LABEL_1011;
  if ( (int)RtlUIntAdd(v107, (int)v17 + 8, &v771) < 0 )
    goto LABEL_1011;
  v814 = (int)v771;
  v109 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
  if ( (v110 | v109) < 0 )
    goto LABEL_1011;
  DWORD1(v786) = dwBytes;
  v111 = dwBytes;
  v112 = GetProcessHeap();
  v113 = HeapAlloc(v112, 8u, v111);
  v17 = 0LL;
  if ( !v113 )
    goto LABEL_1011;
  *((_QWORD *)&v786 + 1) = v113;
  LODWORD(v786) = 0;
  v826 = 4;
  if ( &v826 )
  {
    v114 = RtlULongLongAdd((unsigned __int64)v113, 4LL, &v788);
    if ( v114 >= 0 && v115 + 2 <= (_DWORD *)((char *)v115 + DWORD1(v786)) )
    {
      v116 = v788;
      *v115 = 4;
      *v116 = v826;
      LODWORD(v786) = v786 + 1;
      goto LABEL_635;
    }
    goto LABEL_1011;
  }
  v114 = -1073741811;
LABEL_635:
  if ( v114 < 0 )
  {
LABEL_1011:
    v92 = v96;
    goto LABEL_1012;
  }
  if ( !(_DWORD)v97 )
  {
    v464 = -1073741811;
LABEL_649:
    if ( v464 < 0 )
      goto LABEL_1011;
    goto LABEL_650;
  }
  if ( *((unsigned int **)&v786 + 1) != v17 )
  {
    v461 = (int *)*((_QWORD *)&v786 + 1);
    v789 = (LPVOID)*((_QWORD *)&v786 + 1);
    if ( (unsigned int)v786 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v461, &v771) >= 0 )
      {
        v851 = (int)v771;
        if ( (int)RtlULongLongAdd(v462, (unsigned int)v771, &v789) < 0 )
          break;
        v461 = (int *)v789;
        if ( v463 + 1 >= (unsigned int)v786 )
          goto LABEL_645;
      }
      goto LABEL_1011;
    }
LABEL_645:
    v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v788);
    if ( v464 < 0 || (unsigned __int64)v465 + v97 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
      goto LABEL_1011;
    v466 = v788;
    *v465 = v97;
    memcpy_0(v466, v96, v97);
    LODWORD(v786) = v786 + 1;
    v17 = 0LL;
    goto LABEL_649;
  }
  if ( (int)RtlUIntAdd(4u, v97, &v771) < 0 )
    goto LABEL_1011;
  v851 = (int)v771;
  if ( (int)RtlUIntAdd(DWORD1(v786), (int)v771, (_DWORD *)&v786 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v786) = v786 + 1;
LABEL_650:
  if ( !v101 )
  {
    v470 = -1073741811;
LABEL_663:
    if ( v470 < 0 )
      goto LABEL_1011;
    goto LABEL_664;
  }
  if ( *((unsigned int **)&v786 + 1) != v17 )
  {
    v467 = (int *)*((_QWORD *)&v786 + 1);
    v789 = (LPVOID)*((_QWORD *)&v786 + 1);
    if ( (unsigned int)v786 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v467, &v771) >= 0 )
      {
        v857 = (int)v771;
        if ( (int)RtlULongLongAdd(v468, (unsigned int)v771, &v789) < 0 )
          break;
        v467 = (int *)v789;
        if ( v469 + 1 >= (unsigned int)v786 )
          goto LABEL_659;
      }
      goto LABEL_1011;
    }
LABEL_659:
    v470 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v788);
    if ( v470 < 0 || (unsigned __int64)v471 + v101 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
      goto LABEL_1011;
    v472 = v788;
    *v471 = v101;
    memcpy_0(v472, v100, v101);
    LODWORD(v786) = v786 + 1;
    v17 = 0LL;
    goto LABEL_663;
  }
  if ( (int)RtlUIntAdd(4u, v101, &v771) < 0 )
    goto LABEL_1011;
  v857 = (int)v771;
  if ( (int)RtlUIntAdd(DWORD1(v786), (int)v771, (_DWORD *)&v786 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v786) = v786 + 1;
LABEL_664:
  v869 = v880;
  if ( !&v869 )
  {
    v476 = -1073741811;
LABEL_677:
    if ( v476 < 0 )
      goto LABEL_1011;
    goto LABEL_678;
  }
  if ( *((unsigned int **)&v786 + 1) != v17 )
  {
    v473 = (int *)*((_QWORD *)&v786 + 1);
    v789 = (LPVOID)*((_QWORD *)&v786 + 1);
    if ( (unsigned int)v786 > (unsigned int)v17 )
    {
      while ( (int)RtlUIntAdd(4u, *v473, &v771) >= 0 )
      {
        v843 = (int)v771;
        if ( (int)RtlULongLongAdd(v474, (unsigned int)v771, &v789) < 0 )
          break;
        v473 = (int *)v789;
        if ( v475 + 1 >= (unsigned int)v786 )
          goto LABEL_673;
      }
      goto LABEL_1011;
    }
LABEL_673:
    v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v788);
    if ( v476 < 0 || (unsigned __int64)(v477 + 3) > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
      goto LABEL_1011;
    v478 = v788;
    *v477 = 8;
    *v478 = v869;
    LODWORD(v786) = v786 + 1;
    goto LABEL_677;
  }
  if ( (int)RtlUIntAdd(4u, 8, &v771) < 0 )
    goto LABEL_1011;
  v843 = (int)v771;
  if ( (int)RtlUIntAdd(DWORD1(v786), (int)v771, (_DWORD *)&v786 + 1) < 0 )
    goto LABEL_1011;
  LODWORD(v786) = v786 + 1;
LABEL_678:
  if ( (int)RtlUIntAdd(4u, 4, &v771) < 0 )
    goto LABEL_1011;
  v846 = (int)v771;
  if ( (int)RtlUIntAdd(v479, 8, &v793) < 0 )
    goto LABEL_1011;
  v846 = (int)v793;
  if ( (int)RtlUIntAdd(v480, (int)v793, &v771) < 0 )
    goto LABEL_1011;
  v481 = (size_t)v17;
  v482 = (unsigned int)v17;
  v776 = (size_t)v17;
  v483 = (int)v17;
  v839 = v17;
  v484 = v17;
  v789 = v17;
  LODWORD(v793) = (_DWORD)v17;
  v802 = v17;
  v790 = (unsigned int)v17;
  v817 = v17;
  v815 = v17;
  v799 = (unsigned int)v17;
  v873 = __rdtsc();
  v795 = 8;
  v485 = RtlUIntAdd(8u, SDWORD1(v786), &v795);
  if ( v485 >= 0 )
  {
    v486 = (v795 + 7) & 0xFFFFFFF8;
    if ( v486 >= v795 )
    {
      v795 = (v795 + 7) & 0xFFFFFFF8;
      v487 = v486;
      v488 = GetProcessHeap();
      v489 = (char *)HeapAlloc(v488, 8u, v487);
      v17 = 0LL;
      v490 = v489;
      if ( v489 )
      {
        k = v489;
        *(_DWORD *)v489 = v786;
        v485 = RtlULongLongAdd((unsigned __int64)v489, 4LL, &k);
        if ( v485 >= 0 )
        {
          v492 = k;
          *(_DWORD *)k = DWORD1(v786);
          v485 = RtlULongLongAdd((unsigned __int64)v492, v491, &k);
          if ( v485 >= 0 )
          {
            *(_QWORD *)&v490[v795 - 8] = v873;
            memcpy_0(k, *((const void **)&v786 + 1), DWORD1(v786));
            v482 = v795;
            v17 = 0LL;
            v776 = (size_t)v490;
            v490 = 0LL;
          }
        }
        if ( v490 )
        {
          v493 = GetProcessHeap();
          HeapFree(v493, 0, v490);
          v17 = 0LL;
        }
        v481 = v776;
      }
      else
      {
        v485 = -1073741801;
        v481 = (size_t)v484;
      }
    }
    else
    {
      v485 = -1073741675;
    }
  }
  v494 = v485 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  v884 = (__int64 *)v17;
  v495 = v17;
  v886 = (__int64)v17;
  v888 = v17;
  v890 = (__int64)v17;
  v852 = v17;
  v882 = (char *)v17;
  pcchLength = (size_t)v17;
  if ( v481 )
  {
    v798 = (char *)v482;
    if ( v482 && (v497 = DirectUI::HAlloc((DirectUI *)(v482 + 8)), v17 = 0LL, k = v497, (v498 = v497) != 0LL) )
    {
      v499 = 0;
      v500 = 0LL;
      v775 = 0;
      do
      {
        v499 ^= *(_BYTE *)(v500 + v481);
        ++v500;
      }
      while ( v500 < v482 );
      v775 = v499;
      v501 = -1;
      LODWORD(dwBytes) = 0;
      v502 = (unsigned __int8 *)v481;
      v780 = -1;
      LODWORD(v805) = 0;
      v503 = 0;
      v504 = v497;
      v784 = 0;
      v505 = v482 & 7;
      if ( (v482 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v506 = 0;
        LODWORD(v805) = 0;
        v507 = 0;
        v508 = 56;
        do
        {
          v509 = *v502;
          if ( v503 >= 4 )
            v506 |= v509 << v508;
          else
            v507 |= v509 << (v508 - 32);
          ++v502;
          ++v503;
          v508 -= 8;
        }
        while ( v503 < v505 );
        LODWORD(v805) = v507;
        LODWORD(dwBytes) = v506;
        v510 = v506 ^ 0x90DDC3B0;
        v503 = v507 ^ 0xE0E72D5C;
        v780 = v510;
        v784 = v507 ^ 0xE0E72D5C;
        v511 = 0;
        if ( (v482 & 7) != 0 )
        {
          do
          {
            if ( v511 >= 4 )
            {
              v510 = __ROL4__(v510, 8);
              *v504 = v510;
            }
            else
            {
              v503 = __ROL4__(v503, 8);
              *v504 = v503;
            }
            ++v504;
            ++v511;
          }
          while ( v511 < v505 );
          v503 = v784;
          v510 = v780;
        }
        v512 = v505 - 4;
        if ( v505 - 4 <= 0 )
        {
          v780 = 0;
          v501 = 0;
          if ( v512 < 0 )
          {
            v503 = (unsigned int)v503 >> (-8 * v512) << (-8 * v512);
            v784 = v503;
          }
        }
        else
        {
          v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
          v780 = v501;
        }
      }
      v513 = v482 >> 3;
      if ( v482 >> 3 )
      {
        v514 = dwBytes;
        v515 = v504 + 7;
        v516 = (int)v805;
        v517 = v502 + 2;
        do
        {
          v518 = v517[1] | ((*v517 | ((*(v517 - 1) | (*(v517 - 2) << 8)) << 8)) << 8);
          v519 = v517[5];
          v520 = (v517[4] | ((v517[3] | (v517[2] << 8)) << 8)) << 8;
          v517 += 8;
          v521 = v519 | v520;
          v522 = v521 ^ v501;
          v523 = v518 ^ (__ROR4__(v522, 5) + 18333 * __ROL4__(-1972736996 - v522, 11)) ^ v503;
          v524 = (47098 * (v523 ^ 0x479D)) ^ __ROR4__(v523, 1) ^ v522;
          v525 = __ROR4__(v524, 1) ^ (27676 * __ROL4__(v524 ^ 0x8A6A, 2)) ^ v523;
          v526 = (35434 * __ROL4__(v525 ^ 0xB7FA479D, 5) - (v525 >> 8)) ^ v524;
          v527 = (v526 >> 1) ^ (18333 * (v526 ^ 0x8A6A)) ^ v525;
          v528 = (v527 >> 2) ^ (47098 * __ROL4__(v527 - 18333, 5)) ^ v526;
          v529 = (__ROL4__(v528, 14) + 27676 * __ROL4__(v528 ^ 0xB7FA, 1)) ^ v527;
          v530 = v528 ^ (v529 - 35434) ^ 0xB7FA479D;
          v531 = (47098 * (__ROR4__(v530, 8) - 18333)) ^ v529;
          v532 = v531 ^ v530 ^ 0x3D902B81;
          v533 = __ROR4__(v532, 9) ^ (27676 * __ROR4__(-1208334435 - v532, 4)) ^ v531;
          v534 = ((v533 >> 13) + 35434 * __ROL4__(v533 ^ 0x479D, 6)) ^ v532;
          v535 = (v534 >> 15) ^ (18333 * __ROL4__(v534 - 27676, 3)) ^ (v534 + 1972718663) ^ v533;
          v536 = (47098 * (v535 - 27676) - (v535 >> 13)) ^ v534;
          v537 = __ROR4__(v536, 11) ^ (27676 * __ROR4__(-1208334435 - v536, 9)) ^ v535;
          v538 = (v537 + 1208299001) ^ v536;
          v539 = (18333 * (v538 ^ 0xB7FA) - __ROR4__(v538, 7)) ^ v537;
          v540 = (47098 * __ROL4__(v539 ^ 0x8A6A, 4) - __ROR4__(v539, 16)) ^ v538;
          v541 = (__ROR4__(v540, 4) + 27676 * __ROR4__(-1208334435 - v540, 10)) ^ v539;
          v542 = __ROR4__(v541, 9) ^ (35434 * __ROR4__(v541 + 1208334435, 4)) ^ v540;
          v543 = (18333 * __ROL4__(v542 ^ 0x8A6A6C1C, 8) - __ROL4__(v542, 2)) ^ v541;
          v544 = (47098 * __ROR4__(-1972736996 - v543, 11) - __ROR4__(v543, 12)) ^ v542;
          v545 = (v544 >> 8) ^ (27676 * (v544 ^ 0xB7FA)) ^ v543;
          v784 = v516 ^ v545;
          v516 = v518;
          v780 = v514 ^ v545 ^ v544 ^ 0x3D902B81;
          v514 = v521;
          *(v515 - 4) = v784;
          v784 = __ROR4__(v784, 8);
          *v515 = v780;
          v515 += 8;
          v780 = __ROR4__(v780, 8);
          *(v515 - 13) = v784;
          v784 = __ROR4__(v784, 8);
          *(v515 - 9) = v780;
          v780 = __ROR4__(v780, 8);
          *(v515 - 14) = v784;
          v784 = __ROR4__(v784, 8);
          *(v515 - 10) = v780;
          v780 = __ROR4__(v780, 8);
          *(v515 - 15) = v784;
          *(v515 - 11) = v780;
          v503 = __ROR4__(v784, 8);
          v501 = __ROR4__(v780, 8);
          v784 = v503;
          v780 = v501;
          --v513;
        }
        while ( v513 );
        v499 = v775;
        v495 = (_QWORD *)pcchLength;
        v482 = (unsigned __int64)v798;
        v498 = (char *)k;
      }
      v546 = v482 + 8;
      *(_QWORD *)&v498[v482] = v499;
      v852 = v498;
      v882 = (char *)(v482 + 8);
      v884 = &qword_180713770;
      v886 = 8LL;
      v890 = 160LL;
      v888 = (unsigned int *)xmmword_1807136D0;
      v547 = GetProcessHeap();
      v548 = HeapAlloc(v547, 8u, 0x30uLL);
      v17 = 0LL;
      v549 = v548;
      if ( v548 )
      {
        *v548 = v546;
        v550 = GetProcessHeap();
        v551 = HeapAlloc(v550, 8u, v546);
        v17 = 0LL;
        if ( !v551 )
          goto LABEL_722;
        *((_QWORD *)v549 + 1) = v551;
        memcpy_0(v551, v498, v546);
        v549[4] = 160;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, 0xA0uLL);
        v17 = 0LL;
        if ( !v553 )
          goto LABEL_722;
        *((_QWORD *)v549 + 3) = v553;
        *v553 = xmmword_1807136D0[0];
        v553[1] = xmmword_1807136D0[1];
        v553[2] = xmmword_1807136D0[2];
        v553[3] = xmmword_1807136D0[3];
        v553[4] = xmmword_1807136D0[4];
        v553[5] = xmmword_1807136D0[5];
        v553[6] = xmmword_1807136D0[6];
        v553[7] = xmmword_1807136D0[7];
        v553[8] = xmmword_1807136D0[8];
        v553[9] = xmmword_1807136D0[9];
        v549[8] = 8;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 8uLL);
        v17 = 0LL;
        if ( v555 )
        {
          *((_QWORD *)v549 + 5) = v555;
          v495 = v549;
          *v555 = qword_180713770;
          v496 = 0;
          v549 = 0LL;
        }
        else
        {
LABEL_722:
          v496 = -1073741801;
        }
        if ( v549 )
        {
          v556 = (void *)*((_QWORD *)v549 + 1);
          if ( v556 )
          {
            v557 = GetProcessHeap();
            HeapFree(v557, 0, v556);
            *((_QWORD *)v549 + 1) = 0LL;
          }
          v558 = (void *)*((_QWORD *)v549 + 3);
          if ( v558 )
          {
            v559 = GetProcessHeap();
            HeapFree(v559, 0, v558);
            *((_QWORD *)v549 + 3) = 0LL;
          }
          v560 = (void *)*((_QWORD *)v549 + 5);
          if ( v560 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, v560);
            *((_QWORD *)v549 + 5) = 0LL;
          }
          v562 = GetProcessHeap();
          HeapFree(v562, 0, v549);
          v17 = 0LL;
        }
      }
      else
      {
        v496 = -1073741801;
      }
      v484 = (unsigned int *)v802;
      if ( v496 >= 0 )
      {
        v839 = v495;
        v495 = 0LL;
      }
    }
    else
    {
      v496 = -1073741823;
    }
    v563 = v852;
    if ( v852 )
    {
      v564 = GetProcessHeap();
      HeapFree(v564, 0, v563);
      v17 = 0LL;
      v852 = 0LL;
    }
    if ( v495 )
    {
      v565 = (void *)v495[1];
      if ( v565 )
      {
        v566 = GetProcessHeap();
        HeapFree(v566, 0, v565);
        v495[1] = 0LL;
      }
      v567 = (void *)v495[3];
      if ( v567 )
      {
        v568 = GetProcessHeap();
        HeapFree(v568, 0, v567);
        v495[3] = 0LL;
      }
      v569 = (void *)v495[5];
      if ( v569 )
      {
        v570 = GetProcessHeap();
        HeapFree(v570, 0, v569);
        v495[5] = 0LL;
      }
      v571 = GetProcessHeap();
      HeapFree(v571, 0, v495);
      v17 = 0LL;
    }
    v483 = (int)v793;
  }
  else
  {
    v496 = -1073741811;
  }
  v494 = v496 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  v572 = (const void **)v839;
  LODWORD(dwBytes) = 4;
  v574 = RtlUIntAdd(4u, *(_DWORD *)v839, &dwBytes);
  if ( v574 < 0
    || (v574 = RtlUIntAdd(dwBytes, v573, &dwBytes), v574 < 0)
    || (v574 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), &dwBytes), v574 < 0)
    || (v574 = RtlUIntAdd(dwBytes, 4, &dwBytes), v574 < 0) )
  {
    v575 = v811;
  }
  else
  {
    v574 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), &dwBytes);
    v575 = v811;
    if ( v574 >= 0 )
      v575 = dwBytes;
    v811 = v575;
  }
  if ( v574 >= 0 )
  {
    v576 = v575;
    v577 = GetProcessHeap();
    v578 = HeapAlloc(v577, 8u, v576);
    v17 = 0LL;
    v579 = v578;
    if ( v578 )
    {
      k = v578;
      *v578 = *(_DWORD *)v572;
      v574 = RtlULongLongAdd((unsigned __int64)v578, 4LL, &k);
      if ( v574 >= 0 )
      {
        memcpy_0(k, v572[1], *(unsigned int *)v572);
        v580 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v572, &k);
        v17 = 0LL;
        v574 = v580;
        if ( v580 >= 0 )
        {
          v581 = k;
          *(_DWORD *)k = *((_DWORD *)v572 + 4);
          v574 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &k);
          if ( v574 >= 0 )
          {
            memcpy_0(k, v572[3], *((unsigned int *)v572 + 4));
            v582 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v572 + 4), &k);
            v17 = 0LL;
            v574 = v582;
            if ( v582 >= 0 )
            {
              v583 = k;
              *(_DWORD *)k = *((_DWORD *)v572 + 8);
              v574 = RtlULongLongAdd((unsigned __int64)v583, 4LL, &k);
              if ( v574 >= 0 )
              {
                memcpy_0(k, v572[5], *((unsigned int *)v572 + 8));
                v584 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v572 + 8), &k);
                v17 = 0LL;
                v574 = v584;
                if ( v584 >= 0 )
                {
                  v483 = v811;
                  v789 = v579;
                  v579 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v579 )
      {
        v585 = GetProcessHeap();
        HeapFree(v585, 0, v579);
        v17 = 0LL;
      }
    }
    else
    {
      v574 = -1073741801;
    }
  }
  v494 = v574 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  v892 = v17;
  v586 = 0;
  v848 = (int)v17;
  v850 = 0;
  v894 = 0LL;
  v813 = 8;
  v587 = RtlUIntAdd(8u, (int)v771, &v813);
  v494 = v587 | 0x10000000;
  if ( v587 < 0 )
    goto LABEL_779;
  v589 = (v813 + 7) & 0xFFFFFFF8;
  if ( v589 >= v813 )
  {
    v829 = (v813 + 7) & 0xFFFFFFF8;
    v590 = RtlUIntAdd(v589, v588, &v829);
    v591 = v837;
    v494 = v590;
    if ( v590 >= 0 )
      v591 = v829;
    v837 = v591;
  }
  else
  {
    v494 = -1073741675;
  }
  if ( v494 < 0 )
  {
LABEL_779:
    v17 = 0LL;
    goto LABEL_780;
  }
  if ( !*((_QWORD *)&v786 + 1) || (unsigned int)v786 <= 1 )
    goto LABEL_778;
  v596 = (unsigned int *)*((_QWORD *)&v786 + 1);
  k = (void *)*((_QWORD *)&v786 + 1);
  while ( 1 )
  {
    v597 = *v596;
    v494 = RtlULongLongAdd((unsigned __int64)v596, 4LL, &k);
    if ( v494 < 0 )
      break;
    v494 = RtlULongLongAdd((unsigned __int64)k, v597, &k);
    if ( v494 < 0 )
      break;
    v596 = (unsigned int *)k;
    if ( v598 != -1 )
    {
      v494 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
      if ( v494 >= 0 )
      {
        v600 = (unsigned int *)k;
        v848 = v599;
        if ( !v599 )
          v600 = 0LL;
        v892 = v600;
      }
      break;
    }
  }
  if ( v494 < 0 )
    goto LABEL_779;
  if ( (unsigned int)v786 <= 2 )
  {
LABEL_778:
    v494 = -1073741811;
    goto LABEL_779;
  }
  v601 = (unsigned int *)*((_QWORD *)&v786 + 1);
  k = (void *)*((_QWORD *)&v786 + 1);
  while ( 1 )
  {
    v602 = *v601;
    v494 = RtlULongLongAdd((unsigned __int64)v601, 4LL, &k);
    if ( v494 < 0 )
      break;
    v494 = RtlULongLongAdd((unsigned __int64)k, v602, &k);
    if ( v494 < 0 )
      break;
    v601 = (unsigned int *)k;
    if ( (unsigned int)(v604 + 1) >= 2 )
    {
      v494 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
      if ( v494 >= 0 )
      {
        v606 = k;
        v586 = v605;
        if ( !v605 )
          v606 = 0LL;
        v850 = v605;
        v894 = v606;
      }
      break;
    }
  }
  if ( v494 < 0 )
    goto LABEL_779;
  LODWORD(dwBytes) = 4;
  v494 = RtlUIntAdd(4u, v603, &dwBytes);
  if ( v494 < 0 || (v494 = RtlUIntAdd(dwBytes, v607, &dwBytes), v494 < 0) )
  {
    v17 = 0LL;
LABEL_811:
    v610 = v831;
    goto LABEL_812;
  }
  v609 = RtlUIntAdd(dwBytes, v608, &dwBytes);
  v17 = 0LL;
  v494 = v609;
  if ( v609 < 0 )
    goto LABEL_811;
  v494 = RtlUIntAdd(dwBytes, 4, &dwBytes);
  if ( v494 < 0 )
    goto LABEL_811;
  v494 = RtlUIntAdd(dwBytes, v586, &dwBytes);
  v610 = v831;
  if ( v494 >= 0 )
    v610 = dwBytes;
  v831 = v610;
LABEL_812:
  if ( v494 < 0 )
    goto LABEL_967;
  if ( v610 > 0x400000 )
  {
    v494 = -2147418113;
    goto LABEL_967;
  }
  v790 = v610;
LABEL_780:
  if ( v494 < 0 )
    goto LABEL_967;
  v592 = v790;
  v593 = (int)v17;
  v594 = GetProcessHeap();
  v595 = (unsigned int *)HeapAlloc(v594, 8u, v592);
  v17 = 0LL;
  if ( v595 )
  {
    v484 = v595;
    v802 = v595;
  }
  else
  {
    v593 = -1073741801;
  }
  v494 = v593 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  v611 = v789;
  if ( !v789 || !v484 )
  {
    v494 = -2147024809;
    goto LABEL_967;
  }
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v612 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v910 = v790;
    v908[0] = v611;
    v909 = v483;
    v908[1] = v484;
    v615 = ((__int64 (__fastcall *)(__int64, _QWORD *))v612)(134LL, v908);
    v614 = v790;
    v17 = 0LL;
    v494 = v615 | 0x10000000;
    if ( v615 >= 0 )
      v614 = v910;
    v790 = v614;
  }
  else
  {
    v613 = GetLastError();
    v17 = 0LL;
    v494 = v613;
    if ( v613 > 0 )
      v494 = (unsigned __int16)v613 | 0x80070000;
    if ( v494 >= 0 )
      v494 = -2147467259;
    v614 = v790;
  }
  if ( v494 == -805306333 )
  {
    v494 = -2147024774;
    goto LABEL_967;
  }
  if ( v494 < 0 )
    goto LABEL_967;
  v616 = 0LL;
  if ( v614 < 4 )
    goto LABEL_835;
  v618 = *v484;
  v619 = v484 + 1;
  if ( v484 + 1 < v484 )
    goto LABEL_887;
  if ( v614 - 4 < (unsigned int)v618 )
    goto LABEL_835;
  v620 = (unsigned int *)((char *)v619 + v618);
  v798 = (char *)v619 + v618;
  if ( (unsigned int *)((char *)v619 + v618) < v619 || (unsigned int)v618 >= 0xFFFFFFFC )
    goto LABEL_887;
  if ( v614 - ((_DWORD)v618 + 4) < 4 )
    goto LABEL_835;
  v621 = *v620;
  v622 = v620 + 1;
  if ( v620 + 1 < v620 )
    goto LABEL_887;
  v623 = v618 + 8;
  if ( (int)v618 + 8 < (unsigned int)(v618 + 4) )
    goto LABEL_887;
  if ( v614 - v623 < (unsigned int)v621 )
    goto LABEL_835;
  v624 = (unsigned int *)((char *)v622 + v621);
  if ( (unsigned int *)((char *)v622 + v621) < v622 )
    goto LABEL_887;
  v625 = v621 + v623;
  if ( (unsigned int)v621 + v623 < v623 )
    goto LABEL_887;
  if ( v614 - v625 < 4 )
    goto LABEL_835;
  v626 = *v624;
  v771 = v624 + 1;
  if ( v624 + 1 < v624 )
    goto LABEL_887;
  v627 = v625 + 4;
  if ( v625 + 4 < v625 )
    goto LABEL_887;
  if ( v614 - v627 < (unsigned int)v626 )
  {
LABEL_835:
    v617 = -1073741762;
    goto LABEL_888;
  }
  if ( (unsigned int)v626 + v627 < v627 )
  {
LABEL_887:
    v617 = -1073741675;
    goto LABEL_888;
  }
  if ( v614 != (_DWORD)v626 + v627 || (unsigned int)(v618 + v626 + v621) + 12LL != v614 )
    goto LABEL_835;
  v628 = GetProcessHeap();
  v629 = HeapAlloc(v628, 8u, 0x30uLL);
  v17 = 0LL;
  v630 = v629;
  if ( !v629 )
  {
    v617 = -1073741801;
    goto LABEL_877;
  }
  v617 = 0;
  if ( v802 == (LPVOID)-4LL )
  {
    *(_DWORD *)v629 = 0;
    v629[1] = 0LL;
  }
  else
  {
    *(_DWORD *)v629 = v618;
    v631 = GetProcessHeap();
    v632 = HeapAlloc(v631, 8u, v618);
    v17 = 0LL;
    if ( !v632 )
      goto LABEL_857;
    v630[1] = v632;
    memcpy_0(v632, (char *)v802 + 4, v618);
    v17 = 0LL;
  }
  v633 = v798 + 4;
  if ( v798 == (char *)-4LL )
  {
    *((_DWORD *)v630 + 4) = 0;
    v630[3] = 0LL;
LABEL_864:
    v636 = v771;
    if ( v771 )
    {
      *((_DWORD *)v630 + 8) = v626;
      v637 = GetProcessHeap();
      v638 = HeapAlloc(v637, 8u, v626);
      v17 = 0LL;
      if ( !v638 )
        goto LABEL_857;
      v630[5] = v638;
      v617 = 0;
      memcpy_0(v638, v636, v626);
      v17 = 0LL;
    }
    else
    {
      *((_DWORD *)v630 + 8) = 0;
      v630[5] = 0LL;
    }
    v616 = v630;
    v630 = 0LL;
  }
  else
  {
    *((_DWORD *)v630 + 4) = v621;
    v634 = GetProcessHeap();
    v635 = HeapAlloc(v634, 8u, v621);
    v17 = 0LL;
    if ( v635 )
    {
      v630[3] = v635;
      v617 = 0;
      memcpy_0(v635, v633, v621);
      v17 = 0LL;
      goto LABEL_864;
    }
LABEL_857:
    v617 = -1073741801;
  }
  if ( v630 )
  {
    v639 = (void *)v630[1];
    if ( v639 )
    {
      v640 = GetProcessHeap();
      HeapFree(v640, 0, v639);
      v630[1] = 0LL;
    }
    v641 = (void *)v630[3];
    if ( v641 )
    {
      v642 = GetProcessHeap();
      HeapFree(v642, 0, v641);
      v630[3] = 0LL;
    }
    v643 = (void *)v630[5];
    if ( v643 )
    {
      v644 = GetProcessHeap();
      HeapFree(v644, 0, v643);
      v630[5] = 0LL;
    }
    v645 = GetProcessHeap();
    HeapFree(v645, 0, v630);
    v17 = 0LL;
  }
LABEL_877:
  if ( v617 >= 0 )
  {
    v817 = v616;
    v616 = 0LL;
  }
  if ( v616 )
  {
    v646 = (void *)v616[1];
    if ( v646 )
    {
      v647 = GetProcessHeap();
      HeapFree(v647, 0, v646);
      v616[1] = 0LL;
    }
    v648 = (void *)v616[3];
    if ( v648 )
    {
      v649 = GetProcessHeap();
      HeapFree(v649, 0, v648);
      v616[3] = 0LL;
    }
    v650 = (void *)v616[5];
    if ( v650 )
    {
      v651 = GetProcessHeap();
      HeapFree(v651, 0, v650);
      v616[5] = 0LL;
    }
    v652 = GetProcessHeap();
    HeapFree(v652, 0, v616);
    v17 = 0LL;
  }
LABEL_888:
  v494 = v617 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  v653 = 0LL;
  v823 = 0LL;
  v654 = 0;
  v864 = 0LL;
  LODWORD(v771) = 0;
  if ( !v817 || (v655 = (unsigned __int8 *)*((_QWORD *)v817 + 1), (v805 = v655) == 0LL) || !*(_DWORD *)v817 )
  {
    v654 = -1073741811;
    goto LABEL_930;
  }
  v656 = *(unsigned int *)v817;
  LODWORD(v793) = 0;
  if ( !v656 )
  {
LABEL_927:
    v654 = -1073741823;
    goto LABEL_928;
  }
  v657 = (DirectUI *)(v656 - 8);
  v798 = (char *)v657;
  v658 = DirectUI::HAlloc(v657);
  v17 = 0LL;
  k = v658;
  v660 = (DirectUI *)v658;
  if ( !v658 )
  {
    v653 = v823;
    goto LABEL_927;
  }
  v782 = 0;
  LOBYTE(v659) = 0;
  v661 = v655;
  v775 = 0;
  v662 = v658;
  v663 = 0;
  v664 = (unsigned __int8)v657 & 7;
  if ( ((unsigned __int8)v657 & 7) != 0 )
  {
    v779 = -1;
    v665 = 0;
    v819 = 0;
    v666 = 56;
    do
    {
      v667 = *v661;
      if ( (int)v17 >= 4 )
        v665 |= v667 << v666;
      else
        v663 |= v667 << (v666 - 32);
      ++v661;
      LODWORD(v17) = (_DWORD)v17 + 1;
      v666 -= 8;
    }
    while ( (int)v17 < v664 );
    v819 = v665;
    v668 = v665 ^ 0xEDC2E29B;
    v17 = 0LL;
    v779 = v668;
    v669 = v663 ^ 0x9612A092;
    v670 = 0;
    v782 = v663 ^ 0x9612A092;
    if ( ((unsigned __int8)v657 & 7) != 0 )
    {
      do
      {
        if ( v670 >= 4 )
        {
          v668 = __ROL4__(v668, 8);
          *v662 = v668;
        }
        else
        {
          v669 = __ROL4__(v669, 8);
          *v662 = v669;
        }
        ++v662;
        ++v670;
      }
      while ( v670 < v664 );
      v669 = v782;
      v668 = v779;
    }
    v671 = v664 - 4;
    if ( v664 - 4 > 0 )
    {
      v672 = v668 >> (8 * (4 - v671)) << (8 * (4 - v671));
      goto LABEL_912;
    }
    v672 = 0;
    v779 = 0;
    if ( v671 < 0 )
    {
      v669 = v669 >> (-8 * v671) << (-8 * v671);
      v782 = v669;
    }
  }
  else
  {
    v672 = 0;
    v669 = 0;
LABEL_912:
    v779 = v672;
  }
  v673 = (unsigned __int64)v657 >> 3;
  if ( (unsigned __int64)v657 >> 3 )
  {
    v674 = v819;
    v675 = v662 + 7;
    v676 = v661 + 2;
    v677 = v673;
    do
    {
      v678 = *(v676 - 1) | (*(v676 - 2) << 8);
      v679 = v676[2] << 8;
      v680 = *v676;
      v676 += 8;
      v681 = *(v676 - 7) | ((v680 | (v678 << 8)) << 8);
      v682 = v681 ^ v669;
      v683 = *(v676 - 3) | ((*(v676 - 4) | ((*(v676 - 5) | v679) << 8)) << 8);
      v684 = v682 ^ v683 ^ v672 ^ 0xA1FA10AF;
      v685 = (__ROL4__(v684, 10) + 3869 * __ROL4__(v684 + 1510006862, 5)) ^ v682;
      v686 = (42495 * __ROR4__(v685 + 67440413, 9) - __ROL4__(v685, 2)) ^ v684;
      v687 = (8114 * (v686 - 3869) - (v686 >> 13)) ^ v685;
      v688 = (1029 * __ROL4__(v687 ^ 0xA5FF, 6) - __ROL4__(v687, 2)) ^ v686;
      v689 = (67440413 - (v688 ^ 0xA5FF1FB2)) ^ v687;
      v690 = (42495 * (v689 ^ 0xF1D)) ^ __ROR4__(v689, 6) ^ v688;
      v691 = (__ROL4__(v690, 2) + 8114 * __ROR4__(v690 + 67440413, 15)) ^ v689;
      v692 = (1029 * __ROR4__(v691 + 1510006862, 14) - __ROL4__(v691, 8)) ^ v690;
      v693 = __ROR4__(v692, 10) ^ (3869 * __ROR4__(v692 ^ 0xA5FF1FB2, 12)) ^ v691;
      v694 = (v693 >> 10) ^ (42495 * (v693 ^ 0x405)) ^ v692;
      v695 = (1029 * (__ROR4__(~v694, 5) + 8114)) ^ v693;
      v696 = v695 ^ v694 ^ 0xA1FA10AF;
      v697 = (__ROR4__(v696, 16) + 3869 * __ROL4__(v696 - 1510006862, 13)) ^ v695;
      v698 = (42495 * __ROR4__(v697 - 67440413, 6) - __ROR4__(v697, 4)) ^ v696;
      v699 = (8114 * __ROR4__(67440413 - v698, 8) - __ROR4__(v698, 10)) ^ v697;
      v700 = (1029 * (v699 ^ 0x1FB2) + __ROR4__(v699, 11)) ^ v698;
      v701 = v699 ^ (v700 - 3869) ^ 0xA5FF1FB2;
      v702 = (42495 * (v699 ^ (v700 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v701, 7) ^ v700;
      v703 = ((v702 >> 5) + 8114 * (v702 ^ 0xA5FF)) ^ v701;
      v704 = (1029 * (v703 ^ 0xF1D) - __ROR4__(v703, 11)) ^ v702;
      v705 = (__ROL4__(v704, 2) + 3869 * __ROR4__(v704 + 1510006862, 9)) ^ v703;
      v706 = (v705 >> 14) ^ (42495 * (v705 ^ 0xF1D)) ^ v704;
      v779 = v674 ^ v706;
      v674 = v683;
      v707 = v663 ^ (8114 * __ROL4__(v706 ^ 0x4050F1D, 5) - (v706 >> 2));
      v663 = v681;
      v782 = v707 ^ v705;
      *(v675 - 4) = v707 ^ v705;
      v782 = __ROR4__(v782, 8);
      *v675 = v779;
      v675 += 8;
      v779 = __ROR4__(v779, 8);
      *(v675 - 13) = v782;
      v782 = __ROR4__(v782, 8);
      *(v675 - 9) = v779;
      v779 = __ROR4__(v779, 8);
      *(v675 - 14) = v782;
      v782 = __ROR4__(v782, 8);
      *(v675 - 10) = v779;
      v779 = __ROR4__(v779, 8);
      *(v675 - 15) = v782;
      *(v675 - 11) = v779;
      v669 = __ROR4__(v782, 8);
      v672 = __ROR4__(v779, 8);
      v782 = v669;
      v779 = v672;
      --v677;
    }
    while ( v677 );
    v659 = v775;
    v17 = 0LL;
    v654 = (int)v771;
    v657 = (DirectUI *)v798;
    v660 = (DirectUI *)k;
  }
  v708 = 0LL;
  if ( v657 )
  {
    do
      LOBYTE(v659) = *((_BYTE *)v660 + v708++) ^ v659;
    while ( v708 < (unsigned __int64)v657 );
  }
  if ( (unsigned __int8)v659 == *(_QWORD *)&v805[(_QWORD)v657] )
  {
    v709 = (int)v793;
    v653 = v660;
    v823 = v660;
    v660 = 0LL;
    v864 = v657;
  }
  else
  {
    v653 = v823;
    v709 = -1073425151;
  }
  if ( v660 )
  {
    DirectUI::HFree(v660, (void *)v659);
    v653 = v823;
    v17 = 0LL;
  }
  if ( v709 < 0 )
    goto LABEL_927;
  v815 = v653;
  v653 = 0LL;
  v823 = 0LL;
  v799 = (unsigned int)v864;
LABEL_928:
  if ( v653 )
  {
    v710 = GetProcessHeap();
    HeapFree(v710, 0, v653);
    v17 = 0LL;
    v823 = 0LL;
  }
LABEL_930:
  v494 = v654 | 0x10000000;
  if ( v494 < 0 )
    goto LABEL_967;
  k = v815;
  LODWORD(dwBytes) = 0;
  if ( v799 < 4 )
    goto LABEL_965;
  LODWORD(v793) = *(_DWORD *)v815;
  v712 = RtlULongLongAdd((unsigned __int64)v815, 4LL, &k);
  if ( v712 < 0 )
    goto LABEL_966;
  v712 = RtlUIntAdd(0, v711, &dwBytes);
  if ( v712 < 0 )
    goto LABEL_966;
  if ( v799 - (unsigned int)dwBytes < (unsigned int)v713 )
    goto LABEL_965;
  v714 = *(unsigned int *)k;
  v712 = RtlULongLongAdd((unsigned __int64)k, v713, &k);
  if ( v712 < 0 )
    goto LABEL_966;
  v712 = RtlUIntAdd(dwBytes, v715, &dwBytes);
  if ( v712 < 0 )
    goto LABEL_966;
  if ( v799 - (unsigned int)dwBytes < (unsigned int)v714 )
    goto LABEL_965;
  v712 = RtlUIntAdd(dwBytes, v714, &dwBytes);
  if ( v712 < 0 )
    goto LABEL_966;
  v717 = k;
  if ( v716 + (unsigned __int64)v799 < (unsigned __int64)k + v714 || v799 + v716 - v714 - (unsigned __int64)k >= 8 )
  {
LABEL_965:
    v712 = -1073741762;
    goto LABEL_966;
  }
  v718 = v17;
  v712 = (int)v17;
  v719 = (unsigned int)v17;
  if ( !k )
  {
LABEL_954:
    if ( (_DWORD)v714 )
    {
      v727 = GetProcessHeap();
      v728 = (unsigned int *)HeapAlloc(v727, 8u, v714);
      v17 = 0LL;
      v718 = v728;
      if ( !v728 )
      {
        v712 = -1073741801;
        goto LABEL_963;
      }
      v712 = 0;
    }
    if ( v717 )
    {
      memcpy_0(v718, v717, v714);
      v17 = 0LL;
    }
    *((_QWORD *)&v824 + 1) = v718;
    *(_QWORD *)&v824 = __PAIR64__(v714, v719);
LABEL_963:
    if ( v712 < 0 || (_DWORD)v793 == (_DWORD)v824 )
      goto LABEL_966;
    goto LABEL_965;
  }
  v712 = RtlULongLongAdd((unsigned __int64)k, (unsigned int)v714, &pcchLength);
  if ( v712 < 0 )
    goto LABEL_963;
  v721 = pcchLength;
  if ( (unsigned __int64)v717 < pcchLength )
  {
    while ( 1 )
    {
      v712 = RtlULongLongAdd((unsigned __int64)v720, 4LL, &pcchLength);
      if ( v712 < 0 )
        break;
      if ( pcchLength > v723 )
        goto LABEL_957;
      v724 = RtlUIntAdd(4u, *v722, &v771);
      v712 = v724;
      if ( v724 >= 0 )
        v726 = (unsigned int)v771;
      v858 = v726;
      if ( v724 < 0 )
        break;
      v712 = RtlULongLongAdd(v725, v726, &v798);
      if ( v712 < 0 )
        break;
      v720 = v798;
      if ( (unsigned __int64)v798 > v721 )
        goto LABEL_957;
      ++v719;
      if ( (unsigned __int64)v798 >= v721 )
        goto LABEL_952;
    }
    v17 = 0LL;
    goto LABEL_963;
  }
LABEL_952:
  if ( v720 == (char *)v721 )
  {
    v17 = 0LL;
    goto LABEL_954;
  }
LABEL_957:
  v712 = -1073741811;
  v17 = 0LL;
LABEL_966:
  v494 = v712 | 0x10000000;
LABEL_967:
  v729 = (void *)v776;
  if ( v776 )
  {
    v730 = GetProcessHeap();
    HeapFree(v730, 0, v729);
    v17 = 0LL;
  }
  v731 = v839;
  if ( v839 )
  {
    v732 = (void *)*((_QWORD *)v839 + 1);
    if ( v732 )
    {
      v733 = GetProcessHeap();
      HeapFree(v733, 0, v732);
      v731[1] = 0LL;
    }
    v734 = (void *)v731[3];
    if ( v734 )
    {
      v735 = GetProcessHeap();
      HeapFree(v735, 0, v734);
      v731[3] = 0LL;
    }
    v736 = (void *)v731[5];
    if ( v736 )
    {
      v737 = GetProcessHeap();
      HeapFree(v737, 0, v736);
      v731[5] = 0LL;
    }
    v738 = GetProcessHeap();
    HeapFree(v738, 0, v731);
    v17 = 0LL;
    v839 = 0LL;
  }
  v739 = v789;
  if ( v789 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v17 = 0LL;
  }
  v741 = v802;
  if ( v802 )
  {
    v742 = GetProcessHeap();
    HeapFree(v742, 0, v741);
    v17 = 0LL;
  }
  v743 = v817;
  if ( v817 )
  {
    v744 = (void *)*((_QWORD *)v817 + 1);
    if ( v744 )
    {
      v745 = GetProcessHeap();
      HeapFree(v745, 0, v744);
      v743[1] = 0LL;
    }
    v746 = (void *)v743[3];
    if ( v746 )
    {
      v747 = GetProcessHeap();
      HeapFree(v747, 0, v746);
      v743[3] = 0LL;
    }
    v748 = (void *)v743[5];
    if ( v748 )
    {
      v749 = GetProcessHeap();
      HeapFree(v749, 0, v748);
      v743[5] = 0LL;
    }
    v750 = GetProcessHeap();
    HeapFree(v750, 0, v743);
    v17 = 0LL;
  }
  v751 = v815;
  if ( v815 )
  {
    v752 = GetProcessHeap();
    HeapFree(v752, 0, v751);
    v17 = 0LL;
  }
  if ( v494 >= 0 )
  {
    if ( (_DWORD)v824 )
    {
      v753 = (unsigned int *)*((_QWORD *)&v824 + 1);
      if ( *((_QWORD *)&v824 + 1) )
      {
        pcchLength = *((_QWORD *)&v824 + 1);
        if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v824 + 1), 4LL, &pcchLength) >= 0 )
        {
          v757 = (int *)pcchLength;
          v877 = v756;
          if ( !v756 )
            v757 = (int *)v17;
          v914 = v757;
          if ( v756 == v754 )
          {
            v810 = *v757;
            if ( v810 >= 0 && v755 > 1 )
            {
              for ( k = v753;
                    (int)RtlULongLongAdd((unsigned __int64)v753, 4LL, &k) >= 0
                 && (int)RtlULongLongAdd((unsigned __int64)k, *v753, &k) >= 0;
                    v753 = (unsigned int *)k )
              {
                if ( v758 != -1 )
                {
                  if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, &k) >= 0 )
                  {
                    v760 = k;
                    v907 = v759;
                    if ( !v759 )
                      v760 = v17;
                    v916 = v760;
                    if ( v759 == 8 )
                      v915 = *v760;
                  }
                  break;
                }
              }
            }
          }
        }
      }
    }
  }
  v92 = v772;
  v93 = v774;
LABEL_1012:
  v761 = (void *)*((_QWORD *)&v786 + 1);
  *(_QWORD *)&v786 = 0LL;
  if ( *((_QWORD *)&v786 + 1) )
  {
    v762 = GetProcessHeap();
    HeapFree(v762, 0, v761);
    v17 = 0LL;
    *((_QWORD *)&v786 + 1) = 0LL;
  }
  v763 = (void *)*((_QWORD *)&v824 + 1);
  *(_QWORD *)&v824 = 0LL;
  if ( *((_QWORD *)&v824 + 1) )
  {
    v764 = GetProcessHeap();
    HeapFree(v764, 0, v763);
    v17 = 0LL;
    *((_QWORD *)&v824 + 1) = 0LL;
  }
  if ( v92 )
  {
    v765 = GetProcessHeap();
    HeapFree(v765, 0, v92);
    v17 = 0LL;
  }
  if ( v93 )
  {
    v766 = GetProcessHeap();
    HeapFree(v766, 0, v93);
    v17 = 0LL;
  }
LABEL_1020:
  v767 = v828;
  v6 = v830;
  v5 = v868;
  v7 = v870;
  v906 = v835;
  v854 = (int *)v866;
  v798 = (char *)v17;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v798);
  if ( v12 >= 0 )
  {
    if ( v767 != 4 )
      goto LABEL_1033;
    v918 = *v854;
  }
  else
  {
    switch ( v12 )
    {
      case -805306316:
        v12 = -1073418222;
        goto LABEL_1026;
      case -805306139:
      case -1073425151:
        v12 = -1073418201;
        break;
      case -805306306:
        v12 = -1073418200;
        goto LABEL_1026;
      case -2147024774:
LABEL_1033:
        v803 = -1073418210;
        break;
      default:
LABEL_1026:
        v803 = v12;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v854);
  if ( v803 < 0 || !v918 )
  {
    v10 = Instance;
    goto LABEL_1042;
  }
  v10 = CTryHarderFactory::_AddTryHarderPinnedLibrary(v7, v917, v6, &Instance);
  if ( v10 >= 0 )
  {
    if ( Instance < v6 )
      v10 = CTryHarderFactory::_AddTryHarderPinnedOpenSearch(v768, v917, v6, Instance);
LABEL_1042:
    v8 = v841;
LABEL_1043:
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64, _QWORD *))v917->lpVtbl->QueryInterface)(
              v917,
              v8,
              v5);
  }
  ((void (__fastcall *)(struct IObjectCollection *))v917->lpVtbl->Release)(v917);
  return (unsigned int)v10;
}
