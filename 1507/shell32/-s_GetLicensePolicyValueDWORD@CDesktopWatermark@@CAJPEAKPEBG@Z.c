/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180488AA8
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800399B8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180497830 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18049794C (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r14
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r15
  size_t v12; // rsi
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // r12
  unsigned int v16; // r14d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r9d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // eax
  size_t v34; // rdx
  int v35; // r9d
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // ebx
  HANDLE v51; // rax
  LPVOID v52; // rax
  size_t v53; // rdx
  void *v54; // rbx
  _DWORD *v55; // r9
  _DWORD *v56; // rcx
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  unsigned __int64 v60; // r9
  unsigned int v61; // r10d
  int v62; // r11d
  _DWORD *v63; // r9
  void *v64; // rcx
  __int64 v65; // r12
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  unsigned int *v73; // r9
  void *v74; // rcx
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  void *v82; // rbx
  char *v83; // r11
  HANDLE v84; // rax
  void *v85; // rbx
  HANDLE v86; // rax
  HANDLE v87; // rax
  HANDLE v88; // rax
  void *v89; // r14
  void *v90; // r13
  HANDLE v91; // rax
  void *v92; // rax
  void *v93; // r15
  size_t v94; // rsi
  HANDLE v95; // rax
  void *v96; // rax
  void *v97; // r12
  unsigned int v98; // r14d
  unsigned int v99; // r9d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // r10d
  int v103; // eax
  unsigned int v104; // r9d
  int v105; // r10d
  int v106; // eax
  int v107; // r10d
  unsigned int v108; // ebx
  HANDLE v109; // rax
  LPVOID v110; // rax
  int v111; // eax
  _DWORD *v112; // r9
  _DWORD *v113; // rdx
  _QWORD *v114; // rax
  int v115; // eax
  int v116; // edx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int v124; // eax
  int v125; // edx
  int *v126; // r9
  int v127; // eax
  unsigned __int64 v128; // r9
  unsigned int v129; // r10d
  int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rcx
  int v133; // eax
  int v134; // edx
  int *v135; // r9
  int v136; // eax
  unsigned __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // r11d
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  unsigned __int8 *v157; // r13
  unsigned __int64 v158; // r14
  int v159; // r15d
  unsigned int *v160; // r12
  int v161; // edi
  unsigned int v162; // eax
  unsigned int v163; // ebx
  HANDLE v164; // rax
  char *v165; // rax
  char *v166; // rbx
  __int64 v167; // rdx
  size_t v168; // rcx
  HANDLE v169; // rax
  _QWORD *v170; // rsi
  int v171; // edi
  char *v172; // r12
  unsigned __int8 v173; // al
  unsigned __int64 k; // rcx
  int v175; // edi
  unsigned __int8 *v176; // r9
  _BYTE *v177; // r10
  int v178; // r13d
  int v179; // r8d
  int v180; // edi
  int v181; // ebx
  char v182; // r11
  int v183; // edx
  int v184; // ecx
  unsigned int v185; // edi
  int v186; // edx
  unsigned __int64 v187; // r15
  int v188; // esi
  _BYTE *v189; // r12
  unsigned __int8 *v190; // r14
  int v191; // r11d
  int v192; // r10d
  int v193; // ecx
  int v194; // r11d
  int v195; // r10d
  int v196; // edi
  unsigned int v197; // ebx
  int v198; // edi
  unsigned int v199; // ebx
  unsigned int v200; // edi
  unsigned int v201; // ebx
  int v202; // edi
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  unsigned int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  unsigned int v218; // r9d
  int v219; // ebx
  unsigned int v220; // edi
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // rsi
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rax
  void *v250; // rbx
  void *v251; // rcx
  void *v252; // rcx
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  char *v257; // r13
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  void *v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  void *v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // edi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  LPVOID v277; // rdi
  FARPROC v278; // rbx
  signed int v279; // eax
  unsigned int v280; // edx
  int v281; // eax
  _QWORD *v282; // rsi
  int v283; // edi
  SIZE_T v284; // r15
  unsigned int *v285; // r8
  SIZE_T v286; // r12
  unsigned int *v287; // r9
  unsigned int v288; // r8d
  unsigned int *v289; // rcx
  unsigned int v290; // r9d
  SIZE_T v291; // r14
  unsigned int v292; // ecx
  HANDLE v293; // rax
  _QWORD *v294; // rbx
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  int v317; // edi
  unsigned __int8 *v318; // rsi
  unsigned __int64 v319; // r14
  unsigned __int64 v320; // rdx
  DirectUI *v321; // r15
  unsigned __int8 v322; // al
  unsigned __int8 *v323; // r9
  _BYTE *v324; // r10
  int v325; // r8d
  int v326; // esi
  int v327; // ebx
  char v328; // r11
  int v329; // edx
  unsigned int v330; // esi
  unsigned int v331; // ebx
  int v332; // ecx
  int v333; // ebx
  unsigned __int64 v334; // r12
  int v335; // eax
  _BYTE *v336; // r15
  unsigned __int8 *v337; // r14
  int v338; // r11d
  int v339; // r10d
  int v340; // ecx
  int v341; // r11d
  int v342; // esi
  int v343; // r10d
  unsigned int v344; // ebx
  int v345; // esi
  unsigned int v346; // ebx
  int v347; // esi
  int v348; // ebx
  unsigned int v349; // esi
  int v350; // ebx
  int v351; // esi
  int v352; // ebx
  unsigned int v353; // esi
  int v354; // ebx
  int v355; // esi
  unsigned int v356; // ebx
  int v357; // esi
  int v358; // ebx
  int v359; // esi
  int v360; // ebx
  unsigned int v361; // r9d
  unsigned int v362; // ebx
  int v363; // r9d
  int v364; // ebx
  unsigned int v365; // r9d
  unsigned int v366; // ebx
  unsigned __int64 m; // rcx
  DirectUI *v368; // rbx
  int v369; // esi
  HANDLE v370; // rax
  int v371; // r13d
  int v372; // edx
  int v373; // edi
  __int64 v374; // rdx
  unsigned int v375; // r11d
  SIZE_T v376; // r14
  int v377; // edx
  __int64 v378; // r9
  unsigned int v379; // r10d
  const void *v380; // rbx
  unsigned __int64 v381; // r15
  unsigned int v382; // r12d
  void *v383; // r9
  size_t v384; // r11
  int *v385; // r9
  size_t v386; // r11
  int v387; // eax
  unsigned __int64 v388; // r9
  unsigned int v389; // r10d
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  _QWORD *v393; // rsi
  void *v394; // rbx
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  _QWORD *v405; // rsi
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  int v415; // r9d
  int *v416; // rax
  void *v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r9d
  _QWORD *v421; // rax
  void *v422; // rcx
  unsigned int v423; // r10d
  int v424; // r9d
  int v425; // r9d
  _DWORD *v426; // rax
  void *v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int v430; // r10d
  void *v431; // r11
  unsigned int *v432; // rcx
  unsigned int v433; // ebx
  int v434; // r9d
  int v435; // r9d
  unsigned int *v436; // rax
  unsigned int v437; // ebx
  unsigned int *v438; // rcx
  unsigned int v439; // esi
  unsigned int v440; // r10d
  const void *v441; // r11
  int v442; // r9d
  int v443; // r9d
  _DWORD *v444; // rax
  int v445; // ecx
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  _DWORD *v450; // r9
  void *v451; // rcx
  int *v452; // r9
  unsigned __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  unsigned int *v456; // r9
  void *v457; // rcx
  int *v458; // r9
  unsigned __int64 v459; // r9
  int v460; // r10d
  int v461; // eax
  _DWORD *v462; // r9
  _QWORD *v463; // rcx
  unsigned int v464; // ecx
  unsigned int v465; // r9d
  size_t v466; // rbx
  unsigned __int64 v467; // r15
  int v468; // r13d
  unsigned int *v469; // r12
  int v470; // esi
  unsigned int v471; // eax
  unsigned int v472; // ebx
  HANDLE v473; // rax
  char *v474; // rax
  char *v475; // rbx
  __int64 v476; // rdx
  void *v477; // rcx
  HANDLE v478; // rax
  int v479; // esi
  _QWORD *v480; // r14
  int v481; // esi
  void *v482; // rax
  _BYTE *v483; // r12
  unsigned __int8 v484; // al
  unsigned __int64 v485; // rcx
  int v486; // esi
  unsigned __int8 *v487; // r10
  signed int v488; // ebx
  _BYTE *v489; // r9
  signed int v490; // r8d
  int v491; // esi
  int v492; // r13d
  char v493; // r11
  int v494; // edx
  unsigned int v495; // esi
  int v496; // ecx
  int v497; // edx
  unsigned __int64 v498; // r13
  int v499; // r14d
  _BYTE *v500; // r15
  int v501; // r12d
  unsigned __int8 *v502; // rax
  int v503; // r11d
  int v504; // ecx
  int v505; // r10d
  int v506; // r10d
  int v507; // esi
  int v508; // ebx
  int v509; // esi
  unsigned int v510; // ebx
  unsigned int v511; // esi
  unsigned int v512; // ebx
  int v513; // esi
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  unsigned int v531; // esi
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r15
  HANDLE v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  const void **v557; // r14
  int v558; // ecx
  int v559; // esi
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  int v565; // eax
  void *v566; // rcx
  int v567; // eax
  void *v568; // rcx
  int v569; // eax
  HANDLE v570; // rax
  int v571; // ebx
  int v572; // eax
  int v573; // ecx
  unsigned int v574; // eax
  int v575; // eax
  unsigned int v576; // r9d
  unsigned int v577; // ebx
  int v578; // esi
  HANDLE v579; // rax
  unsigned int *v580; // rax
  unsigned int *v581; // rcx
  unsigned int v582; // r14d
  int v583; // r10d
  int v584; // r10d
  char *v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r14d
  int v588; // r9d
  int v589; // r10d
  int v590; // r10d
  void *v591; // rax
  int v592; // ecx
  int v593; // r11d
  int v594; // eax
  unsigned int v595; // eax
  LPVOID v596; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v599; // edx
  int v600; // eax
  _QWORD *v601; // r14
  int v602; // esi
  SIZE_T v603; // r13
  unsigned int *v604; // rcx
  unsigned int *v605; // r9
  SIZE_T v606; // r12
  unsigned int *v607; // rcx
  unsigned int v608; // r9d
  unsigned int *v609; // r10
  unsigned int v610; // r8d
  SIZE_T v611; // r15
  unsigned int v612; // ecx
  HANDLE v613; // rax
  _QWORD *v614; // rax
  _QWORD *v615; // rbx
  HANDLE v616; // rax
  void *v617; // rax
  char *v618; // r13
  HANDLE v619; // rax
  void *v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  void *v623; // rax
  void *v624; // r15
  HANDLE v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  HANDLE v637; // rax
  DirectUI *v638; // rbx
  int v639; // esi
  unsigned __int8 *v640; // r14
  __int64 v641; // r12
  unsigned __int64 v642; // r12
  DirectUI *v643; // rax
  unsigned __int64 v644; // rdx
  DirectUI *v645; // r15
  unsigned __int8 v646; // al
  unsigned __int8 *v647; // r10
  DirectUI *v648; // r9
  int v649; // r13d
  int v650; // r8d
  int v651; // ebx
  char v652; // r14
  int v653; // edx
  unsigned int v654; // ebx
  unsigned int v655; // r14d
  int v656; // ecx
  int v657; // ebx
  unsigned __int64 v658; // rcx
  int v659; // esi
  _BYTE *v660; // r15
  unsigned __int8 *v661; // r12
  unsigned __int64 v662; // rax
  int v663; // r11d
  int v664; // r10d
  int v665; // ecx
  int v666; // r11d
  int v667; // r14d
  int v668; // r10d
  unsigned int v669; // ebx
  int v670; // r14d
  unsigned int v671; // ebx
  int v672; // r14d
  int v673; // ebx
  unsigned int v674; // r14d
  int v675; // ebx
  int v676; // r14d
  int v677; // ebx
  unsigned int v678; // r14d
  int v679; // ebx
  int v680; // r14d
  unsigned int v681; // ebx
  int v682; // r14d
  int v683; // ebx
  int v684; // r14d
  int v685; // ebx
  unsigned int v686; // r9d
  unsigned int v687; // ebx
  int v688; // r9d
  int v689; // ebx
  unsigned int v690; // r9d
  unsigned int v691; // ebx
  unsigned __int64 j; // rcx
  int v693; // r14d
  HANDLE v694; // rax
  int v695; // edx
  int v696; // esi
  __int64 v697; // rdx
  SIZE_T v698; // r15
  int v699; // edx
  __int64 v700; // r9
  void *v701; // rbx
  char *v702; // r12
  unsigned int v703; // r13d
  char *v704; // r9
  size_t v705; // r11
  int *v706; // r9
  size_t v707; // r11
  int v708; // eax
  unsigned __int64 v709; // r9
  unsigned int v710; // r10d
  HANDLE v711; // rax
  char *v712; // rax
  void *v713; // r14
  HANDLE v714; // rax
  _QWORD *v715; // r14
  void *v716; // rbx
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  _QWORD *v727; // r14
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  unsigned int *v737; // rbx
  int v738; // edx
  unsigned int v739; // r9d
  int v740; // r10d
  int *v741; // rax
  int v742; // r9d
  int v743; // r9d
  _QWORD *v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  HANDLE v750; // rax
  int v751; // ebx
  SIZE_T dwBytes; // [rsp+20h] [rbp-E0h] BYREF
  void *i; // [rsp+28h] [rbp-D8h] BYREF
  void *v755; // [rsp+30h] [rbp-D0h] BYREF
  void *v756; // [rsp+38h] [rbp-C8h]
  void *v757; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v758; // [rsp+48h] [rbp-B8h]
  size_t v759; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v760; // [rsp+58h] [rbp-A8h] BYREF
  int v761; // [rsp+68h] [rbp-98h]
  int v762; // [rsp+6Ch] [rbp-94h]
  int v763; // [rsp+70h] [rbp-90h]
  int v764; // [rsp+74h] [rbp-8Ch]
  unsigned int v765; // [rsp+78h] [rbp-88h]
  unsigned int v766; // [rsp+7Ch] [rbp-84h]
  unsigned int v767; // [rsp+80h] [rbp-80h]
  int v768; // [rsp+84h] [rbp-7Ch]
  __int128 v769; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+98h] [rbp-68h] BYREF
  void *v771; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v772; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v773; // [rsp+B0h] [rbp-50h]
  unsigned int v774; // [rsp+B4h] [rbp-4Ch]
  int v775; // [rsp+B8h] [rbp-48h]
  void *v776; // [rsp+C0h] [rbp-40h] BYREF
  int v777; // [rsp+C8h] [rbp-38h]
  unsigned int v778; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v779; // [rsp+D0h] [rbp-30h] BYREF
  char *v780; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v781; // [rsp+E0h] [rbp-20h]
  __int128 v782; // [rsp+E8h] [rbp-18h]
  LPVOID v783; // [rsp+F8h] [rbp-8h]
  unsigned int v784; // [rsp+100h] [rbp+0h]
  int v785; // [rsp+104h] [rbp+4h]
  unsigned __int8 *v786; // [rsp+108h] [rbp+8h]
  int v787; // [rsp+110h] [rbp+10h]
  int v788; // [rsp+114h] [rbp+14h]
  unsigned int v789; // [rsp+118h] [rbp+18h]
  int v790; // [rsp+11Ch] [rbp+1Ch]
  int v791; // [rsp+120h] [rbp+20h]
  unsigned int v792; // [rsp+124h] [rbp+24h]
  unsigned int v793; // [rsp+128h] [rbp+28h]
  int v794; // [rsp+12Ch] [rbp+2Ch]
  int v795; // [rsp+130h] [rbp+30h]
  LPVOID v796; // [rsp+138h] [rbp+38h]
  int v797; // [rsp+140h] [rbp+40h]
  LPVOID v798; // [rsp+148h] [rbp+48h]
  int v799; // [rsp+150h] [rbp+50h]
  unsigned int v800; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v801; // [rsp+158h] [rbp+58h] BYREF
  int v802; // [rsp+15Ch] [rbp+5Ch]
  DirectUI *v803; // [rsp+160h] [rbp+60h]
  DirectUI *v804; // [rsp+168h] [rbp+68h]
  __int128 v805; // [rsp+170h] [rbp+70h]
  int v806; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v807; // [rsp+188h] [rbp+88h]
  int v808; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v809; // [rsp+198h] [rbp+98h] BYREF
  int v810; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v811; // [rsp+1A0h] [rbp+A0h]
  int v812; // [rsp+1A8h] [rbp+A8h] BYREF
  int v813; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v814; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v815; // [rsp+1BCh] [rbp+BCh]
  unsigned int v816; // [rsp+1C0h] [rbp+C0h]
  int v817; // [rsp+1C4h] [rbp+C4h]
  unsigned int v818; // [rsp+1C8h] [rbp+C8h]
  unsigned int *v819; // [rsp+1D0h] [rbp+D0h]
  LPVOID v820; // [rsp+1D8h] [rbp+D8h]
  LPVOID v821; // [rsp+1E0h] [rbp+E0h]
  unsigned int v822; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v823; // [rsp+1F0h] [rbp+F0h] BYREF
  int v824; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v826; // [rsp+208h] [rbp+108h]
  int v827; // [rsp+20Ch] [rbp+10Ch]
  int v828; // [rsp+210h] [rbp+110h]
  int v829; // [rsp+214h] [rbp+114h]
  int v830; // [rsp+218h] [rbp+118h]
  int v831; // [rsp+21Ch] [rbp+11Ch]
  int v832; // [rsp+220h] [rbp+120h]
  LPVOID v833; // [rsp+228h] [rbp+128h]
  int v834; // [rsp+230h] [rbp+130h]
  int v835; // [rsp+234h] [rbp+134h]
  unsigned int v836; // [rsp+238h] [rbp+138h]
  int v837; // [rsp+23Ch] [rbp+13Ch]
  int v838; // [rsp+240h] [rbp+140h]
  unsigned int v839; // [rsp+244h] [rbp+144h]
  int v840; // [rsp+248h] [rbp+148h]
  int v841; // [rsp+24Ch] [rbp+14Ch]
  int v842; // [rsp+250h] [rbp+150h]
  size_t Size; // [rsp+258h] [rbp+158h]
  unsigned __int64 v844; // [rsp+260h] [rbp+160h]
  size_t v845; // [rsp+268h] [rbp+168h]
  unsigned __int64 v846; // [rsp+270h] [rbp+170h]
  size_t v847; // [rsp+278h] [rbp+178h]
  void *v848; // [rsp+280h] [rbp+180h]
  unsigned __int64 v849; // [rsp+288h] [rbp+188h] BYREF
  unsigned __int64 v850; // [rsp+290h] [rbp+190h] BYREF
  size_t v851; // [rsp+298h] [rbp+198h]
  unsigned __int64 v852; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v853; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v854; // [rsp+2B0h] [rbp+1B0h]
  int v855; // [rsp+2B8h] [rbp+1B8h]
  void *v856; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v857; // [rsp+2C8h] [rbp+1C8h]
  char *v858; // [rsp+2D0h] [rbp+1D0h]
  char *v859; // [rsp+2D8h] [rbp+1D8h]
  __int64 v860; // [rsp+2E0h] [rbp+1E0h]
  __int64 *v861; // [rsp+2E8h] [rbp+1E8h]
  __int64 v862; // [rsp+2F0h] [rbp+1F0h]
  __int64 v863; // [rsp+2F8h] [rbp+1F8h]
  void *v864; // [rsp+300h] [rbp+200h]
  char *v865; // [rsp+308h] [rbp+208h]
  int *v866; // [rsp+310h] [rbp+210h]
  __int64 v867; // [rsp+318h] [rbp+218h]
  _DWORD *v868; // [rsp+320h] [rbp+220h]
  char *v869; // [rsp+328h] [rbp+228h]
  unsigned int *v870; // [rsp+330h] [rbp+230h]
  void *v871; // [rsp+338h] [rbp+238h]
  __int64 v872; // [rsp+340h] [rbp+240h]
  HMODULE hModule; // [rsp+348h] [rbp+248h] BYREF
  void *v874; // [rsp+350h] [rbp+250h]
  void *v875; // [rsp+358h] [rbp+258h]
  _DWORD *v876; // [rsp+360h] [rbp+260h]
  void *v877; // [rsp+368h] [rbp+268h]
  HMODULE phModule; // [rsp+370h] [rbp+270h] BYREF
  __int64 *v879; // [rsp+378h] [rbp+278h]
  void *v880; // [rsp+380h] [rbp+280h]
  _OWORD *v881; // [rsp+388h] [rbp+288h]
  _QWORD *v882; // [rsp+390h] [rbp+290h]
  int v883; // [rsp+398h] [rbp+298h]
  void *Src; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v885; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v886[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v887; // [rsp+3C0h] [rbp+2C0h]
  unsigned __int64 v888; // [rsp+3C4h] [rbp+2C4h]
  _QWORD v889[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v890; // [rsp+3E0h] [rbp+2E0h]
  unsigned __int64 v891; // [rsp+3E4h] [rbp+2E4h]
  int *v892; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v893; // [rsp+3F8h] [rbp+2F8h]
  __int64 v894; // [rsp+400h] [rbp+300h]
  unsigned int v895; // [rsp+408h] [rbp+308h]

  v819 = a1;
  v895 = 0;
  v823 = 0LL;
  v3 = a1;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_1030;
  }
  v810 = 0;
  v780 = 0LL;
  v795 = 0;
  v807 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v780, v5);
  v848 = v780;
  if ( v780 )
  {
    v760 = 0uLL;
    v7 = 0LL;
    v782 = 0uLL;
    v8 = 0LL;
    Src = &unk_180713620;
    v817 = 0;
    v785 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v802 = -1;
    v6 = -1073741801;
    v11 = v10;
    if ( !v10 )
    {
LABEL_105:
      v82 = (void *)*((_QWORD *)&v760 + 1);
      v83 = 0LL;
      *(_QWORD *)&v760 = 0LL;
      if ( *((_QWORD *)&v760 + 1) )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v82);
        v83 = 0LL;
        *((_QWORD *)&v760 + 1) = 0LL;
      }
      v85 = (void *)*((_QWORD *)&v782 + 1);
      *(_QWORD *)&v782 = 0LL;
      if ( *((_QWORD *)&v782 + 1) )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v85);
        v83 = 0LL;
        *((_QWORD *)&v782 + 1) = 0LL;
      }
      if ( v7 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v7);
        v83 = 0LL;
      }
      if ( v8 )
      {
        v88 = GetProcessHeap();
        HeapFree(v88, 0, v8);
        v83 = 0LL;
      }
      if ( v6 < 0 )
        goto LABEL_1015;
      if ( !v795 )
      {
LABEL_1014:
        v751 = v810;
        v885 = v807;
        v823 = (unsigned int *)v848;
        v780 = v83;
        goto LABEL_1016;
      }
      v769 = 0uLL;
      v89 = 0LL;
      v90 = 0LL;
      v805 = 0uLL;
      v791 = 0;
      v875 = &unk_180713620;
      v847 = 160LL;
      v91 = GetProcessHeap();
      v92 = HeapAlloc(v91, 8u, 0xA0uLL);
      v83 = 0LL;
      v93 = v92;
      if ( !v92 )
        goto LABEL_1006;
      memcpy_0(v92, v875, v847);
      v94 = (unsigned int)v847;
      v89 = v93;
      v756 = v93;
      v851 = 8LL;
      v856 = &unk_1807136C0;
      v95 = GetProcessHeap();
      v96 = HeapAlloc(v95, 8u, 8uLL);
      v83 = 0LL;
      v97 = v96;
      if ( !v96 )
      {
LABEL_1006:
        v745 = (void *)*((_QWORD *)&v769 + 1);
        *(_QWORD *)&v769 = 0LL;
        if ( *((_QWORD *)&v769 + 1) )
        {
          v746 = GetProcessHeap();
          HeapFree(v746, 0, v745);
          v83 = 0LL;
          *((_QWORD *)&v769 + 1) = 0LL;
        }
        v747 = (void *)*((_QWORD *)&v805 + 1);
        *(_QWORD *)&v805 = 0LL;
        if ( *((_QWORD *)&v805 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v83 = 0LL;
          *((_QWORD *)&v805 + 1) = 0LL;
        }
        if ( v89 )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v89);
          v83 = 0LL;
        }
        if ( v90 )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v90);
          v83 = 0LL;
        }
        goto LABEL_1014;
      }
      memcpy_0(v96, v856, v851);
      v98 = v851;
      v90 = v97;
      v757 = v97;
      v857 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v755) < 0 )
        goto LABEL_1005;
      v790 = (int)v755;
      if ( (int)RtlUIntAdd(0, (int)v755, &dwBytes) < 0 )
        goto LABEL_1005;
      if ( (int)RtlUIntAdd(v99, v94, &v755) < 0 )
        goto LABEL_1005;
      v790 = (int)v755;
      v100 = RtlUIntAdd(dwBytes, (int)v755, &dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_1005;
      if ( (int)RtlUIntAdd(v101, v98, &v755) < 0 )
        goto LABEL_1005;
      v790 = (int)v755;
      v103 = RtlUIntAdd(dwBytes, (int)v755, &dwBytes);
      if ( (v105 | v103) < 0 )
        goto LABEL_1005;
      if ( (int)RtlUIntAdd(v104, (int)v83 + 8, &v755) < 0 )
        goto LABEL_1005;
      v790 = (int)v755;
      v106 = RtlUIntAdd(dwBytes, (int)v755, &dwBytes);
      if ( (v107 | v106) < 0 )
        goto LABEL_1005;
      DWORD1(v769) = dwBytes;
      v108 = dwBytes;
      v109 = GetProcessHeap();
      v110 = HeapAlloc(v109, 8u, v108);
      v83 = 0LL;
      if ( !v110 )
        goto LABEL_1005;
      *((_QWORD *)&v769 + 1) = v110;
      LODWORD(v769) = 0;
      v808 = 4;
      if ( &v808 )
      {
        v111 = RtlULongLongAdd((unsigned __int64)v110, 4LL, &v771);
        if ( v111 < 0 || v112 + 2 > (_DWORD *)((char *)v112 + DWORD1(v769)) )
          goto LABEL_1005;
        v113 = v771;
        *v112 = 4;
        *v113 = v808;
        LODWORD(v769) = v769 + 1;
      }
      else
      {
        v111 = -1073741811;
      }
      if ( v111 < 0 )
        goto LABEL_1005;
      if ( (_DWORD)v94 )
      {
        if ( *((char **)&v769 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4u, v94, &v755) < 0 )
            goto LABEL_1005;
          v832 = (int)v755;
          if ( (int)RtlUIntAdd(DWORD1(v769), (int)v755, (_DWORD *)&v769 + 1) < 0 )
            goto LABEL_1005;
          LODWORD(v769) = v769 + 1;
          goto LABEL_644;
        }
        v446 = (int *)*((_QWORD *)&v769 + 1);
        v772 = (LPVOID)*((_QWORD *)&v769 + 1);
        if ( (unsigned int)v769 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4u, *v446, &v755) >= 0 )
          {
            v832 = (int)v755;
            if ( (int)RtlULongLongAdd(v447, (unsigned int)v755, &v772) < 0 )
              break;
            v446 = (int *)v772;
            if ( v448 + 1 >= (unsigned int)v769 )
              goto LABEL_639;
          }
          goto LABEL_1005;
        }
LABEL_639:
        v449 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v771);
        if ( v449 < 0 || (unsigned __int64)v450 + v94 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
          goto LABEL_1005;
        v451 = v771;
        *v450 = v94;
        memcpy_0(v451, v93, v94);
        LODWORD(v769) = v769 + 1;
        v83 = 0LL;
      }
      else
      {
        v449 = -1073741811;
      }
      if ( v449 < 0 )
        goto LABEL_1005;
LABEL_644:
      if ( v98 )
      {
        if ( *((char **)&v769 + 1) == v83 )
        {
          if ( (int)RtlUIntAdd(4u, v98, &v755) < 0 )
            goto LABEL_1005;
          v838 = (int)v755;
          if ( (int)RtlUIntAdd(DWORD1(v769), (int)v755, (_DWORD *)&v769 + 1) < 0 )
            goto LABEL_1005;
          LODWORD(v769) = v769 + 1;
LABEL_658:
          v849 = v857;
          if ( !&v849 )
          {
            v461 = -1073741811;
LABEL_671:
            if ( v461 >= 0 )
              goto LABEL_672;
            goto LABEL_1005;
          }
          if ( *((char **)&v769 + 1) == v83 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v755) >= 0 )
            {
              v834 = (int)v755;
              if ( (int)RtlUIntAdd(DWORD1(v769), (int)v755, (_DWORD *)&v769 + 1) >= 0 )
              {
                LODWORD(v769) = v769 + 1;
LABEL_672:
                if ( (int)RtlUIntAdd(4u, 4, &v755) >= 0 )
                {
                  v827 = (int)v755;
                  if ( (int)RtlUIntAdd(v464, 8, &v776) >= 0 )
                  {
                    v827 = (int)v776;
                    if ( (int)RtlUIntAdd(v465, (int)v776, &v755) >= 0 )
                    {
                      v466 = (size_t)v83;
                      v467 = (unsigned int)v83;
                      v759 = (size_t)v83;
                      v468 = (int)v83;
                      v821 = v83;
                      v469 = (unsigned int *)v83;
                      v772 = v83;
                      LODWORD(v776) = (_DWORD)v83;
                      v783 = v83;
                      v773 = (unsigned int)v83;
                      v798 = v83;
                      v796 = v83;
                      v784 = (unsigned int)v83;
                      v844 = __rdtsc();
                      v778 = 8;
                      v470 = RtlUIntAdd(8u, SDWORD1(v769), &v778);
                      if ( v470 >= 0 )
                      {
                        v471 = (v778 + 7) & 0xFFFFFFF8;
                        if ( v471 >= v778 )
                        {
                          v778 = (v778 + 7) & 0xFFFFFFF8;
                          v472 = v471;
                          v473 = GetProcessHeap();
                          v474 = (char *)HeapAlloc(v473, 8u, v472);
                          v83 = 0LL;
                          v475 = v474;
                          if ( v474 )
                          {
                            i = v474;
                            *(_DWORD *)v474 = v769;
                            v470 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &i);
                            if ( v470 >= 0 )
                            {
                              v477 = i;
                              *(_DWORD *)i = DWORD1(v769);
                              v470 = RtlULongLongAdd((unsigned __int64)v477, v476, &i);
                              if ( v470 >= 0 )
                              {
                                *(_QWORD *)&v475[v778 - 8] = v844;
                                memcpy_0(i, *((const void **)&v769 + 1), DWORD1(v769));
                                v467 = v778;
                                v83 = 0LL;
                                v759 = (size_t)v475;
                                v475 = 0LL;
                              }
                            }
                            if ( v475 )
                            {
                              v478 = GetProcessHeap();
                              HeapFree(v478, 0, v475);
                              v83 = 0LL;
                            }
                            v466 = v759;
                          }
                          else
                          {
                            v470 = -1073741801;
                            v466 = (size_t)v469;
                          }
                        }
                        else
                        {
                          v470 = -1073741675;
                        }
                      }
                      v479 = v470 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_961;
                      v861 = (__int64 *)v83;
                      v480 = v83;
                      v863 = (__int64)v83;
                      v865 = v83;
                      v867 = (__int64)v83;
                      v833 = v83;
                      v859 = v83;
                      pcchLength = (size_t)v83;
                      if ( v466 )
                      {
                        v780 = (char *)v467;
                        if ( v467
                          && (v482 = DirectUI::HAlloc((DirectUI *)(v467 + 8)), v83 = 0LL, i = v482, (v483 = v482) != 0LL) )
                        {
                          v484 = 0;
                          v485 = 0LL;
                          v758 = 0;
                          do
                          {
                            v484 ^= *(_BYTE *)(v485 + v466);
                            ++v485;
                          }
                          while ( v485 < v467 );
                          v758 = v484;
                          v486 = -1;
                          LODWORD(dwBytes) = 0;
                          v487 = (unsigned __int8 *)v466;
                          v763 = -1;
                          LODWORD(v786) = 0;
                          v488 = 0;
                          v489 = v483;
                          v767 = 0;
                          v490 = v467 & 7;
                          if ( (v467 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v491 = 0;
                            LODWORD(v786) = 0;
                            v492 = 0;
                            v493 = 56;
                            do
                            {
                              v494 = *v487;
                              if ( v488 >= 4 )
                                v491 |= v494 << v493;
                              else
                                v492 |= v494 << (v493 - 32);
                              ++v487;
                              ++v488;
                              v493 -= 8;
                            }
                            while ( v488 < v490 );
                            LODWORD(v786) = v492;
                            LODWORD(dwBytes) = v491;
                            v495 = v491 ^ 0x90DDC3B0;
                            v488 = v492 ^ 0xE0E72D5C;
                            v763 = v495;
                            v767 = v492 ^ 0xE0E72D5C;
                            v496 = 0;
                            if ( (v467 & 7) != 0 )
                            {
                              do
                              {
                                if ( v496 >= 4 )
                                {
                                  v495 = __ROL4__(v495, 8);
                                  *v489 = v495;
                                }
                                else
                                {
                                  v488 = __ROL4__(v488, 8);
                                  *v489 = v488;
                                }
                                ++v489;
                                ++v496;
                              }
                              while ( v496 < v490 );
                              v488 = v767;
                              v495 = v763;
                            }
                            v497 = v490 - 4;
                            if ( v490 - 4 <= 0 )
                            {
                              v763 = 0;
                              v486 = 0;
                              if ( v497 < 0 )
                              {
                                v488 = (unsigned int)v488 >> (-8 * v497) << (-8 * v497);
                                v767 = v488;
                              }
                            }
                            else
                            {
                              v486 = v495 >> (8 * (4 - v497)) << (8 * (4 - v497));
                              v763 = v486;
                            }
                          }
                          v498 = v467 >> 3;
                          if ( v467 >> 3 )
                          {
                            v499 = dwBytes;
                            v500 = v489 + 7;
                            v501 = (int)v786;
                            v502 = v487 + 2;
                            do
                            {
                              v503 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                              v504 = v502[5];
                              v505 = (v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8;
                              v502 += 8;
                              v506 = v504 | v505;
                              v507 = v506 ^ v486;
                              v508 = v503 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v488;
                              v509 = (47098 * (v508 ^ 0x479D)) ^ __ROR4__(v508, 1) ^ v507;
                              v510 = __ROR4__(v509, 1) ^ (27676 * __ROL4__(v509 ^ 0x8A6A, 2)) ^ v508;
                              v511 = (35434 * __ROL4__(v510 ^ 0xB7FA479D, 5) - (v510 >> 8)) ^ v509;
                              v512 = (v511 >> 1) ^ (18333 * (v511 ^ 0x8A6A)) ^ v510;
                              v513 = (v512 >> 2) ^ (47098 * __ROL4__(v512 - 18333, 5)) ^ v511;
                              v514 = (__ROL4__(v513, 14) + 27676 * __ROL4__(v513 ^ 0xB7FA, 1)) ^ v512;
                              v515 = v513 ^ (v514 - 35434) ^ 0xB7FA479D;
                              v516 = (47098 * (__ROR4__(v515, 8) - 18333)) ^ v514;
                              v517 = v516 ^ v515 ^ 0x3D902B81;
                              v518 = __ROR4__(v517, 9) ^ (27676 * __ROR4__(-1208334435 - v517, 4)) ^ v516;
                              v519 = ((v518 >> 13) + 35434 * __ROL4__(v518 ^ 0x479D, 6)) ^ v517;
                              v520 = (v519 >> 15) ^ (18333 * __ROL4__(v519 - 27676, 3)) ^ (v519 + 1972718663) ^ v518;
                              v521 = (47098 * (v520 - 27676) - (v520 >> 13)) ^ v519;
                              v522 = __ROR4__(v521, 11) ^ (27676 * __ROR4__(-1208334435 - v521, 9)) ^ v520;
                              v523 = (v522 + 1208299001) ^ v521;
                              v524 = (18333 * (v523 ^ 0xB7FA) - __ROR4__(v523, 7)) ^ v522;
                              v525 = (47098 * __ROL4__(v524 ^ 0x8A6A, 4) - __ROR4__(v524, 16)) ^ v523;
                              v526 = (__ROR4__(v525, 4) + 27676 * __ROR4__(-1208334435 - v525, 10)) ^ v524;
                              v527 = __ROR4__(v526, 9) ^ (35434 * __ROR4__(v526 + 1208334435, 4)) ^ v525;
                              v528 = (18333 * __ROL4__(v527 ^ 0x8A6A6C1C, 8) - __ROL4__(v527, 2)) ^ v526;
                              v529 = (47098 * __ROR4__(-1972736996 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                              v530 = (v529 >> 8) ^ (27676 * (v529 ^ 0xB7FA)) ^ v528;
                              v767 = v501 ^ v530;
                              v501 = v503;
                              v763 = v499 ^ v530 ^ v529 ^ 0x3D902B81;
                              v499 = v506;
                              *(v500 - 4) = v767;
                              v767 = __ROR4__(v767, 8);
                              *v500 = v763;
                              v500 += 8;
                              v763 = __ROR4__(v763, 8);
                              *(v500 - 13) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v500 - 9) = v763;
                              v763 = __ROR4__(v763, 8);
                              *(v500 - 14) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v500 - 10) = v763;
                              v763 = __ROR4__(v763, 8);
                              *(v500 - 15) = v767;
                              *(v500 - 11) = v763;
                              v488 = __ROR4__(v767, 8);
                              v486 = __ROR4__(v763, 8);
                              v767 = v488;
                              v763 = v486;
                              --v498;
                            }
                            while ( v498 );
                            v484 = v758;
                            v480 = (_QWORD *)pcchLength;
                            v467 = (unsigned __int64)v780;
                            v483 = i;
                          }
                          v531 = v467 + 8;
                          *(_QWORD *)&v483[v467] = v484;
                          v833 = v483;
                          v859 = (char *)(v467 + 8);
                          v861 = &qword_180713770;
                          v863 = 8LL;
                          v867 = 160LL;
                          v865 = (char *)xmmword_1807136D0;
                          v532 = GetProcessHeap();
                          v533 = HeapAlloc(v532, 8u, 0x30uLL);
                          v83 = 0LL;
                          v534 = v533;
                          if ( v533 )
                          {
                            *v533 = v531;
                            v535 = GetProcessHeap();
                            v536 = HeapAlloc(v535, 8u, v531);
                            v83 = 0LL;
                            if ( !v536 )
                              goto LABEL_716;
                            *((_QWORD *)v534 + 1) = v536;
                            memcpy_0(v536, v483, v531);
                            v534[4] = 160;
                            v537 = GetProcessHeap();
                            v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                            v83 = 0LL;
                            if ( !v538 )
                              goto LABEL_716;
                            *((_QWORD *)v534 + 3) = v538;
                            *v538 = xmmword_1807136D0[0];
                            v538[1] = xmmword_1807136D0[1];
                            v538[2] = xmmword_1807136D0[2];
                            v538[3] = xmmword_1807136D0[3];
                            v538[4] = xmmword_1807136D0[4];
                            v538[5] = xmmword_1807136D0[5];
                            v538[6] = xmmword_1807136D0[6];
                            v538[7] = xmmword_1807136D0[7];
                            v538[8] = xmmword_1807136D0[8];
                            v538[9] = xmmword_1807136D0[9];
                            v534[8] = 8;
                            v539 = GetProcessHeap();
                            v540 = HeapAlloc(v539, 8u, 8uLL);
                            v83 = 0LL;
                            if ( v540 )
                            {
                              *((_QWORD *)v534 + 5) = v540;
                              v480 = v534;
                              *v540 = qword_180713770;
                              v481 = 0;
                              v534 = 0LL;
                            }
                            else
                            {
LABEL_716:
                              v481 = -1073741801;
                            }
                            if ( v534 )
                            {
                              v541 = (void *)*((_QWORD *)v534 + 1);
                              if ( v541 )
                              {
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, v541);
                                *((_QWORD *)v534 + 1) = 0LL;
                              }
                              v543 = (void *)*((_QWORD *)v534 + 3);
                              if ( v543 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, v543);
                                *((_QWORD *)v534 + 3) = 0LL;
                              }
                              v545 = (void *)*((_QWORD *)v534 + 5);
                              if ( v545 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, v545);
                                *((_QWORD *)v534 + 5) = 0LL;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v534);
                              v83 = 0LL;
                            }
                          }
                          else
                          {
                            v481 = -1073741801;
                          }
                          v468 = (int)v776;
                          if ( v481 >= 0 )
                          {
                            v821 = v480;
                            v480 = 0LL;
                          }
                        }
                        else
                        {
                          v481 = -1073741823;
                        }
                        v548 = v833;
                        if ( v833 )
                        {
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v548);
                          v83 = 0LL;
                          v833 = 0LL;
                        }
                        if ( v480 )
                        {
                          v550 = (void *)v480[1];
                          if ( v550 )
                          {
                            v551 = GetProcessHeap();
                            HeapFree(v551, 0, v550);
                            v480[1] = 0LL;
                          }
                          v552 = (void *)v480[3];
                          if ( v552 )
                          {
                            v553 = GetProcessHeap();
                            HeapFree(v553, 0, v552);
                            v480[3] = 0LL;
                          }
                          v554 = (void *)v480[5];
                          if ( v554 )
                          {
                            v555 = GetProcessHeap();
                            HeapFree(v555, 0, v554);
                            v480[5] = 0LL;
                          }
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v480);
                          v83 = 0LL;
                        }
                        v469 = (unsigned int *)v783;
                      }
                      else
                      {
                        v481 = -1073741811;
                      }
                      v479 = v481 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_961;
                      v557 = (const void **)v821;
                      LODWORD(dwBytes) = 4;
                      v559 = RtlUIntAdd(4u, *(_DWORD *)v821, &dwBytes);
                      if ( v559 < 0
                        || (v559 = RtlUIntAdd(dwBytes, v558, &dwBytes), v559 < 0)
                        || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v559 < 0)
                        || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0) )
                      {
                        v560 = v794;
                      }
                      else
                      {
                        v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
                        v560 = v794;
                        if ( v559 >= 0 )
                          v560 = dwBytes;
                        v794 = v560;
                      }
                      if ( v559 >= 0 )
                      {
                        v561 = v560;
                        v562 = GetProcessHeap();
                        v563 = HeapAlloc(v562, 8u, v561);
                        v83 = 0LL;
                        v564 = v563;
                        if ( v563 )
                        {
                          i = v563;
                          *v563 = *(_DWORD *)v557;
                          v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &i);
                          if ( v559 >= 0 )
                          {
                            memcpy_0(i, v557[1], *(unsigned int *)v557);
                            v565 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v557, &i);
                            v83 = 0LL;
                            v559 = v565;
                            if ( v565 >= 0 )
                            {
                              v566 = i;
                              *(_DWORD *)i = *((_DWORD *)v557 + 4);
                              v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &i);
                              if ( v559 >= 0 )
                              {
                                memcpy_0(i, v557[3], *((unsigned int *)v557 + 4));
                                v567 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v557 + 4), &i);
                                v83 = 0LL;
                                v559 = v567;
                                if ( v567 >= 0 )
                                {
                                  v568 = i;
                                  *(_DWORD *)i = *((_DWORD *)v557 + 8);
                                  v559 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &i);
                                  if ( v559 >= 0 )
                                  {
                                    memcpy_0(i, v557[5], *((unsigned int *)v557 + 8));
                                    v569 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v557 + 8), &i);
                                    v83 = 0LL;
                                    v559 = v569;
                                    if ( v569 >= 0 )
                                    {
                                      v468 = v794;
                                      v772 = v564;
                                      v564 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v564 )
                          {
                            v570 = GetProcessHeap();
                            HeapFree(v570, 0, v564);
                            v83 = 0LL;
                          }
                        }
                        else
                        {
                          v559 = -1073741801;
                        }
                      }
                      v479 = v559 | 0x10000000;
                      if ( v479 < 0 )
                        goto LABEL_961;
                      v869 = v83;
                      v571 = 0;
                      v829 = (int)v83;
                      v831 = 0;
                      v871 = 0LL;
                      v800 = 8;
                      v572 = RtlUIntAdd(8u, (int)v755, &v800);
                      v479 = v572 | 0x10000000;
                      if ( v572 < 0 )
                        goto LABEL_773;
                      v574 = (v800 + 7) & 0xFFFFFFF8;
                      if ( v574 >= v800 )
                      {
                        v809 = (v800 + 7) & 0xFFFFFFF8;
                        v575 = RtlUIntAdd(v574, v573, &v809);
                        v576 = v811;
                        v479 = v575;
                        if ( v575 >= 0 )
                          v576 = v809;
                        v811 = v576;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                      if ( v479 < 0 )
                        goto LABEL_773;
                      if ( !*((_QWORD *)&v769 + 1) || (unsigned int)v769 <= 1 )
                        goto LABEL_772;
                      v581 = (unsigned int *)*((_QWORD *)&v769 + 1);
                      i = (void *)*((_QWORD *)&v769 + 1);
                      while ( 1 )
                      {
                        v582 = *v581;
                        v479 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &i);
                        if ( v479 < 0 )
                          break;
                        v479 = RtlULongLongAdd((unsigned __int64)i, v582, &i);
                        if ( v479 < 0 )
                          break;
                        v581 = (unsigned int *)i;
                        if ( v583 != -1 )
                        {
                          v479 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v479 >= 0 )
                          {
                            v585 = (char *)i;
                            v829 = v584;
                            if ( !v584 )
                              v585 = 0LL;
                            v869 = v585;
                          }
                          break;
                        }
                      }
                      if ( v479 < 0 )
                        goto LABEL_773;
                      if ( (unsigned int)v769 > 2 )
                      {
                        v586 = (unsigned int *)*((_QWORD *)&v769 + 1);
                        i = (void *)*((_QWORD *)&v769 + 1);
                        while ( 1 )
                        {
                          v587 = *v586;
                          v479 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &i);
                          if ( v479 < 0 )
                            break;
                          v479 = RtlULongLongAdd((unsigned __int64)i, v587, &i);
                          if ( v479 < 0 )
                            break;
                          v586 = (unsigned int *)i;
                          if ( (unsigned int)(v589 + 1) >= 2 )
                          {
                            v479 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v479 >= 0 )
                            {
                              v591 = i;
                              v571 = v590;
                              if ( !v590 )
                                v591 = 0LL;
                              v831 = v590;
                              v871 = v591;
                            }
                            break;
                          }
                        }
                        if ( v479 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v479 = RtlUIntAdd(4u, v588, &dwBytes);
                          if ( v479 < 0 || (v479 = RtlUIntAdd(dwBytes, v592, &dwBytes), v479 < 0) )
                          {
                            v83 = 0LL;
                          }
                          else
                          {
                            v594 = RtlUIntAdd(dwBytes, v593, &dwBytes);
                            v83 = 0LL;
                            v479 = v594;
                            if ( v594 >= 0 )
                            {
                              v479 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v479 >= 0 )
                              {
                                v479 = RtlUIntAdd(dwBytes, v571, &dwBytes);
                                v595 = v815;
                                if ( v479 >= 0 )
                                  v595 = dwBytes;
                                v815 = v595;
                                goto LABEL_806;
                              }
                            }
                          }
                          v595 = v815;
LABEL_806:
                          if ( v479 < 0 )
                          {
LABEL_961:
                            v713 = (void *)v759;
                            if ( v759 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                              v83 = 0LL;
                            }
                            v715 = v821;
                            if ( v821 )
                            {
                              v716 = (void *)*((_QWORD *)v821 + 1);
                              if ( v716 )
                              {
                                v717 = GetProcessHeap();
                                HeapFree(v717, 0, v716);
                                v715[1] = 0LL;
                              }
                              v718 = (void *)v715[3];
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v715[3] = 0LL;
                              }
                              v720 = (void *)v715[5];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v715[5] = 0LL;
                              }
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v715);
                              v83 = 0LL;
                              v821 = 0LL;
                            }
                            v723 = v772;
                            if ( v772 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v83 = 0LL;
                            }
                            v725 = v783;
                            if ( v783 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v83 = 0LL;
                            }
                            v727 = v798;
                            if ( v798 )
                            {
                              v728 = (void *)*((_QWORD *)v798 + 1);
                              if ( v728 )
                              {
                                v729 = GetProcessHeap();
                                HeapFree(v729, 0, v728);
                                v727[1] = 0LL;
                              }
                              v730 = (void *)v727[3];
                              if ( v730 )
                              {
                                v731 = GetProcessHeap();
                                HeapFree(v731, 0, v730);
                                v727[3] = 0LL;
                              }
                              v732 = (void *)v727[5];
                              if ( v732 )
                              {
                                v733 = GetProcessHeap();
                                HeapFree(v733, 0, v732);
                                v727[5] = 0LL;
                              }
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v727);
                              v83 = 0LL;
                            }
                            v735 = v796;
                            if ( v796 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v83 = 0LL;
                            }
                            if ( v479 >= 0 )
                            {
                              if ( (_DWORD)v805 )
                              {
                                v737 = (unsigned int *)*((_QWORD *)&v805 + 1);
                                if ( *((_QWORD *)&v805 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v805 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v805 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v741 = (int *)pcchLength;
                                    v855 = v740;
                                    if ( !v740 )
                                      v741 = (int *)v83;
                                    v892 = v741;
                                    if ( v740 == v738 )
                                    {
                                      v791 = *v741;
                                      if ( v791 >= 0 && v739 > 1 )
                                      {
                                        for ( i = v737;
                                              (int)RtlULongLongAdd((unsigned __int64)v737, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v737, &i) >= 0;
                                              v737 = (unsigned int *)i )
                                        {
                                          if ( v742 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v744 = i;
                                              v883 = v743;
                                              if ( !v743 )
                                                v744 = v83;
                                              v893 = v744;
                                              if ( v743 == 8 )
                                                v894 = *v744;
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
                            v89 = v756;
                            v90 = v757;
                            goto LABEL_1006;
                          }
                          if ( v595 > 0x400000 )
                          {
                            v479 = -2147418113;
                            goto LABEL_961;
                          }
                          v773 = v595;
LABEL_774:
                          if ( v479 < 0 )
                            goto LABEL_961;
                          v577 = v773;
                          v578 = (int)v83;
                          v579 = GetProcessHeap();
                          v580 = (unsigned int *)HeapAlloc(v579, 8u, v577);
                          v83 = 0LL;
                          if ( v580 )
                          {
                            v469 = v580;
                            v783 = v580;
                          }
                          else
                          {
                            v578 = -1073741801;
                          }
                          v479 = v578 | 0x10000000;
                          if ( v479 < 0 )
                            goto LABEL_961;
                          v596 = v772;
                          if ( !v772 || !v469 )
                          {
                            v479 = -2147024809;
                            goto LABEL_961;
                          }
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v888 = v773;
                            v886[0] = v596;
                            v887 = v468;
                            v886[1] = v469;
                            v600 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v886);
                            v599 = v773;
                            v83 = 0LL;
                            v479 = v600 | 0x10000000;
                            if ( v600 >= 0 )
                              v599 = v888;
                            v773 = v599;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v83 = 0LL;
                            v479 = LastError;
                            if ( LastError > 0 )
                              v479 = (unsigned __int16)LastError | 0x80070000;
                            if ( v479 >= 0 )
                              v479 = -2147467259;
                            v599 = v773;
                          }
                          if ( v479 == -805306333 )
                          {
                            v479 = -2147024774;
                            goto LABEL_961;
                          }
                          if ( v479 < 0 )
                            goto LABEL_961;
                          v601 = 0LL;
                          if ( v599 < 4 )
                            goto LABEL_829;
                          v603 = *v469;
                          v604 = v469 + 1;
                          if ( v469 + 1 >= v469 )
                          {
                            if ( v599 - 4 < (unsigned int)v603 )
                              goto LABEL_829;
                            v605 = (unsigned int *)((char *)v604 + v603);
                            v780 = (char *)v604 + v603;
                            if ( (unsigned int *)((char *)v604 + v603) >= v604 && (unsigned int)v603 < 0xFFFFFFFC )
                            {
                              if ( v599 - ((_DWORD)v603 + 4) < 4 )
                                goto LABEL_829;
                              v606 = *v605;
                              v607 = v605 + 1;
                              if ( v605 + 1 >= v605 )
                              {
                                v608 = v603 + 8;
                                if ( (int)v603 + 8 >= (unsigned int)(v603 + 4) )
                                {
                                  if ( v599 - v608 < (unsigned int)v606 )
                                    goto LABEL_829;
                                  v609 = (unsigned int *)((char *)v607 + v606);
                                  if ( (unsigned int *)((char *)v607 + v606) >= v607 )
                                  {
                                    v610 = v606 + v608;
                                    if ( (unsigned int)v606 + v608 >= v608 )
                                    {
                                      if ( v599 - v610 < 4 )
                                        goto LABEL_829;
                                      v611 = *v609;
                                      v755 = v609 + 1;
                                      if ( v609 + 1 >= v609 )
                                      {
                                        v612 = v610 + 4;
                                        if ( v610 + 4 >= v610 )
                                        {
                                          if ( v599 - v612 < (unsigned int)v611 )
                                            goto LABEL_829;
                                          if ( (unsigned int)v611 + v612 >= v612 )
                                          {
                                            if ( v599 == (_DWORD)v611 + v612
                                              && (unsigned int)(v603 + v611 + v606) + 12LL == v599 )
                                            {
                                              v613 = GetProcessHeap();
                                              v614 = HeapAlloc(v613, 8u, 0x30uLL);
                                              v83 = 0LL;
                                              v615 = v614;
                                              if ( !v614 )
                                              {
                                                v602 = -1073741801;
LABEL_871:
                                                if ( v602 >= 0 )
                                                {
                                                  v798 = v601;
                                                  v601 = 0LL;
                                                }
                                                if ( v601 )
                                                {
                                                  v631 = (void *)v601[1];
                                                  if ( v631 )
                                                  {
                                                    v632 = GetProcessHeap();
                                                    HeapFree(v632, 0, v631);
                                                    v601[1] = 0LL;
                                                  }
                                                  v633 = (void *)v601[3];
                                                  if ( v633 )
                                                  {
                                                    v634 = GetProcessHeap();
                                                    HeapFree(v634, 0, v633);
                                                    v601[3] = 0LL;
                                                  }
                                                  v635 = (void *)v601[5];
                                                  if ( v635 )
                                                  {
                                                    v636 = GetProcessHeap();
                                                    HeapFree(v636, 0, v635);
                                                    v601[5] = 0LL;
                                                  }
                                                  v637 = GetProcessHeap();
                                                  HeapFree(v637, 0, v601);
                                                  v83 = 0LL;
                                                }
LABEL_882:
                                                v479 = v602 | 0x10000000;
                                                if ( v479 < 0 )
                                                  goto LABEL_961;
                                                v638 = 0LL;
                                                v804 = 0LL;
                                                v639 = 0;
                                                v846 = 0LL;
                                                LODWORD(v755) = 0;
                                                if ( !v798
                                                  || (v640 = (unsigned __int8 *)*((_QWORD *)v798 + 1),
                                                      (v786 = v640) == 0LL)
                                                  || !*(_DWORD *)v798 )
                                                {
                                                  v639 = -1073741811;
                                                  goto LABEL_924;
                                                }
                                                v641 = *(unsigned int *)v798;
                                                LODWORD(v776) = 0;
                                                if ( !v641 )
                                                  goto LABEL_921;
                                                v642 = v641 - 8;
                                                i = (void *)v642;
                                                v643 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v642);
                                                v83 = 0LL;
                                                v780 = (char *)v643;
                                                v645 = v643;
                                                if ( !v643 )
                                                {
                                                  v638 = v804;
                                                  goto LABEL_921;
                                                }
                                                v765 = 0;
                                                v646 = 0;
                                                v647 = v640;
                                                v758 = 0;
                                                v648 = v645;
                                                v649 = 0;
                                                v650 = v642 & 7;
                                                if ( (v642 & 7) != 0 )
                                                {
                                                  v762 = -1;
                                                  v651 = 0;
                                                  v802 = 0;
                                                  v652 = 56;
                                                  do
                                                  {
                                                    v653 = *v647;
                                                    if ( (int)v83 >= 4 )
                                                      v651 |= v653 << v652;
                                                    else
                                                      v649 |= v653 << (v652 - 32);
                                                    ++v647;
                                                    LODWORD(v83) = (_DWORD)v83 + 1;
                                                    v652 -= 8;
                                                  }
                                                  while ( (int)v83 < v650 );
                                                  v802 = v651;
                                                  v654 = v651 ^ 0xEDC2E29B;
                                                  v83 = 0LL;
                                                  v762 = v654;
                                                  v655 = v649 ^ 0x9612A092;
                                                  v656 = 0;
                                                  v765 = v649 ^ 0x9612A092;
                                                  if ( (v642 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v656 >= 4 )
                                                      {
                                                        v654 = __ROL4__(v654, 8);
                                                        *(_BYTE *)v648 = v654;
                                                      }
                                                      else
                                                      {
                                                        v655 = __ROL4__(v655, 8);
                                                        *(_BYTE *)v648 = v655;
                                                      }
                                                      v648 = (DirectUI *)((char *)v648 + 1);
                                                      ++v656;
                                                    }
                                                    while ( v656 < v650 );
                                                    v655 = v765;
                                                    v654 = v762;
                                                  }
                                                  v644 = (unsigned int)(v650 - 4);
                                                  if ( v650 - 4 <= 0 )
                                                  {
                                                    v657 = 0;
                                                    v762 = 0;
                                                    if ( (v644 & 0x80000000) != 0LL )
                                                    {
                                                      v644 = (unsigned int)(-8 * v644);
                                                      v655 = v655 >> v644 << v644;
                                                      v765 = v655;
                                                    }
LABEL_907:
                                                    v658 = v642 >> 3;
                                                    if ( v642 >> 3 )
                                                    {
                                                      v659 = v802;
                                                      v660 = (char *)v648 + 7;
                                                      v661 = v647 + 2;
                                                      v662 = v658;
                                                      do
                                                      {
                                                        v663 = *(v661 - 1) | (*(v661 - 2) << 8);
                                                        v664 = v661[2] << 8;
                                                        v665 = *v661;
                                                        v661 += 8;
                                                        v666 = *(v661 - 7) | ((v665 | (v663 << 8)) << 8);
                                                        v667 = v666 ^ v655;
                                                        v668 = *(v661 - 3) | ((*(v661 - 4) | ((*(v661 - 5) | v664) << 8)) << 8);
                                                        v669 = v667 ^ v668 ^ v657 ^ 0xA1FA10AF;
                                                        v670 = (__ROL4__(v669, 10)
                                                              + 3869 * __ROL4__(v669 + 1510006862, 5)) ^ v667;
                                                        v671 = (42495 * __ROR4__(v670 + 67440413, 9) - __ROL4__(v670, 2)) ^ v669;
                                                        v672 = (8114 * (v671 - 3869) - (v671 >> 13)) ^ v670;
                                                        v673 = (1029 * __ROL4__(v672 ^ 0xA5FF, 6) - __ROL4__(v672, 2)) ^ v671;
                                                        v674 = (67440413 - (v673 ^ 0xA5FF1FB2)) ^ v672;
                                                        v675 = (42495 * (v674 ^ 0xF1D)) ^ __ROR4__(v674, 6) ^ v673;
                                                        v676 = (__ROL4__(v675, 2) + 8114 * __ROR4__(v675 + 67440413, 15)) ^ v674;
                                                        v677 = (1029 * __ROR4__(v676 + 1510006862, 14)
                                                              - __ROL4__(v676, 8)) ^ v675;
                                                        v678 = __ROR4__(v677, 10) ^ (3869
                                                                                   * __ROR4__(v677 ^ 0xA5FF1FB2, 12)) ^ v676;
                                                        v679 = (v678 >> 10) ^ (42495 * (v678 ^ 0x405)) ^ v677;
                                                        v680 = (1029 * (__ROR4__(~v679, 5) + 8114)) ^ v678;
                                                        v681 = v680 ^ v679 ^ 0xA1FA10AF;
                                                        v682 = (__ROR4__(v681, 16)
                                                              + 3869 * __ROL4__(v681 - 1510006862, 13)) ^ v680;
                                                        v683 = (42495 * __ROR4__(v682 - 67440413, 6) - __ROR4__(v682, 4)) ^ v681;
                                                        v684 = (8114 * __ROR4__(67440413 - v683, 8) - __ROR4__(v683, 10)) ^ v682;
                                                        v685 = (1029 * (v684 ^ 0x1FB2) + __ROR4__(v684, 11)) ^ v683;
                                                        v686 = v684 ^ (v685 - 3869) ^ 0xA5FF1FB2;
                                                        v687 = (42495 * (v684 ^ (v685 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v686, 7) ^ v685;
                                                        v688 = ((v687 >> 5) + 8114 * (v687 ^ 0xA5FF)) ^ v686;
                                                        v689 = (1029 * (v688 ^ 0xF1D) - __ROR4__(v688, 11)) ^ v687;
                                                        v690 = (__ROL4__(v689, 2) + 3869
                                                                                  * __ROR4__(v689 + 1510006862, 9)) ^ v688;
                                                        v691 = (v690 >> 14) ^ (42495 * (v690 ^ 0xF1D)) ^ v689;
                                                        v762 = v659 ^ v691;
                                                        v659 = v668;
                                                        v644 = v649 ^ (8114 * __ROL4__(v691 ^ 0x4050F1D, 5) - (v691 >> 2));
                                                        v649 = v666;
                                                        v765 = v644 ^ v690;
                                                        *(v660 - 4) = v644 ^ v690;
                                                        v765 = __ROR4__(v765, 8);
                                                        *v660 = v762;
                                                        v660 += 8;
                                                        v762 = __ROR4__(v762, 8);
                                                        *(v660 - 13) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v660 - 9) = v762;
                                                        v762 = __ROR4__(v762, 8);
                                                        *(v660 - 14) = v765;
                                                        v765 = __ROR4__(v765, 8);
                                                        *(v660 - 10) = v762;
                                                        v762 = __ROR4__(v762, 8);
                                                        *(v660 - 15) = v765;
                                                        *(v660 - 11) = v762;
                                                        v655 = __ROR4__(v765, 8);
                                                        v657 = __ROR4__(v762, 8);
                                                        v765 = v655;
                                                        v762 = v657;
                                                        --v662;
                                                      }
                                                      while ( v662 );
                                                      v646 = v758;
                                                      v83 = 0LL;
                                                      v639 = (int)v755;
                                                      v645 = (DirectUI *)v780;
                                                      v642 = (unsigned __int64)i;
                                                    }
                                                    for ( j = 0LL; j < v642; ++j )
                                                      v646 ^= *((_BYTE *)v645 + j);
                                                    if ( v646 == *(_QWORD *)&v786[v642] )
                                                    {
                                                      v693 = (int)v776;
                                                      v638 = v645;
                                                      v804 = v645;
                                                      v645 = 0LL;
                                                      v846 = v642;
                                                    }
                                                    else
                                                    {
                                                      v638 = v804;
                                                      v693 = -1073425151;
                                                    }
                                                    if ( v645 )
                                                    {
                                                      DirectUI::HFree(v645, (void *)v644);
                                                      v638 = v804;
                                                      v83 = 0LL;
                                                    }
                                                    if ( v693 >= 0 )
                                                    {
                                                      v796 = v638;
                                                      v638 = 0LL;
                                                      v804 = 0LL;
                                                      v784 = v846;
                                                      goto LABEL_922;
                                                    }
LABEL_921:
                                                    v639 = -1073741823;
LABEL_922:
                                                    if ( v638 )
                                                    {
                                                      v694 = GetProcessHeap();
                                                      HeapFree(v694, 0, v638);
                                                      v83 = 0LL;
                                                      v804 = 0LL;
                                                    }
LABEL_924:
                                                    v479 = v639 | 0x10000000;
                                                    if ( v479 < 0 )
                                                      goto LABEL_961;
                                                    i = v796;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v784 >= 4 )
                                                    {
                                                      LODWORD(v776) = *(_DWORD *)v796;
                                                      v696 = RtlULongLongAdd((unsigned __int64)v796, 4LL, &i);
                                                      if ( v696 < 0 )
                                                        goto LABEL_960;
                                                      v696 = RtlUIntAdd(0, v695, &dwBytes);
                                                      if ( v696 < 0 )
                                                        goto LABEL_960;
                                                      if ( v784 - (unsigned int)dwBytes >= (unsigned int)v697 )
                                                      {
                                                        v698 = *(unsigned int *)i;
                                                        v696 = RtlULongLongAdd((unsigned __int64)i, v697, &i);
                                                        if ( v696 < 0 )
                                                          goto LABEL_960;
                                                        v696 = RtlUIntAdd(dwBytes, v699, &dwBytes);
                                                        if ( v696 < 0 )
                                                          goto LABEL_960;
                                                        if ( v784 - (unsigned int)dwBytes >= (unsigned int)v698 )
                                                        {
                                                          v696 = RtlUIntAdd(dwBytes, v698, &dwBytes);
                                                          if ( v696 < 0 )
                                                            goto LABEL_960;
                                                          v701 = i;
                                                          if ( v700 + (unsigned __int64)v784 >= (unsigned __int64)i
                                                                                              + v698
                                                            && v784 + v700 - v698 - (unsigned __int64)i < 8 )
                                                          {
                                                            v702 = v83;
                                                            v696 = (int)v83;
                                                            v703 = (unsigned int)v83;
                                                            if ( !i )
                                                            {
LABEL_948:
                                                              if ( (_DWORD)v698 )
                                                              {
                                                                v711 = GetProcessHeap();
                                                                v712 = (char *)HeapAlloc(v711, 8u, v698);
                                                                v83 = 0LL;
                                                                v702 = v712;
                                                                if ( !v712 )
                                                                {
                                                                  v696 = -1073741801;
                                                                  goto LABEL_957;
                                                                }
                                                                v696 = 0;
                                                              }
                                                              if ( v701 )
                                                              {
                                                                memcpy_0(v702, v701, v698);
                                                                v83 = 0LL;
                                                              }
                                                              *((_QWORD *)&v805 + 1) = v702;
                                                              *(_QWORD *)&v805 = __PAIR64__(v698, v703);
LABEL_957:
                                                              if ( v696 < 0 || (_DWORD)v776 == (_DWORD)v805 )
                                                                goto LABEL_960;
                                                              goto LABEL_959;
                                                            }
                                                            v696 = RtlULongLongAdd(
                                                                     (unsigned __int64)i,
                                                                     (unsigned int)v698,
                                                                     &pcchLength);
                                                            if ( v696 < 0 )
                                                              goto LABEL_957;
                                                            v705 = pcchLength;
                                                            if ( (unsigned __int64)v701 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v696 = RtlULongLongAdd(
                                                                         (unsigned __int64)v704,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v696 < 0 )
                                                                  break;
                                                                if ( pcchLength > v707 )
                                                                  goto LABEL_951;
                                                                v708 = RtlUIntAdd(4u, *v706, &v755);
                                                                v696 = v708;
                                                                if ( v708 >= 0 )
                                                                  v710 = (unsigned int)v755;
                                                                v839 = v710;
                                                                if ( v708 < 0 )
                                                                  break;
                                                                v696 = RtlULongLongAdd(v709, v710, &v780);
                                                                if ( v696 < 0 )
                                                                  break;
                                                                v704 = v780;
                                                                if ( (unsigned __int64)v780 > v705 )
                                                                  goto LABEL_951;
                                                                ++v703;
                                                                if ( (unsigned __int64)v780 >= v705 )
                                                                  goto LABEL_946;
                                                              }
                                                              v83 = 0LL;
                                                              goto LABEL_957;
                                                            }
LABEL_946:
                                                            if ( v704 == (char *)v705 )
                                                            {
                                                              v83 = 0LL;
                                                              goto LABEL_948;
                                                            }
LABEL_951:
                                                            v696 = -1073741811;
                                                            v83 = 0LL;
LABEL_960:
                                                            v479 = v696 | 0x10000000;
                                                            goto LABEL_961;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_959:
                                                    v696 = -1073741762;
                                                    goto LABEL_960;
                                                  }
                                                  v657 = v654 >> (8 * (4 - (v650 - 4))) << (8 * (4 - (v650 - 4)));
                                                }
                                                else
                                                {
                                                  v657 = 0;
                                                  v655 = 0;
                                                }
                                                v762 = v657;
                                                goto LABEL_907;
                                              }
                                              v602 = 0;
                                              if ( v783 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v614 = 0;
                                                v614[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v614 = v603;
                                                v616 = GetProcessHeap();
                                                v617 = HeapAlloc(v616, 8u, v603);
                                                v83 = 0LL;
                                                if ( !v617 )
                                                {
LABEL_851:
                                                  v602 = -1073741801;
                                                  goto LABEL_863;
                                                }
                                                v615[1] = v617;
                                                memcpy_0(v617, (char *)v783 + 4, v603);
                                                v83 = 0LL;
                                              }
                                              v618 = v780 + 4;
                                              if ( v780 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v615 + 4) = 0;
                                                v615[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v615 + 4) = v606;
                                                v619 = GetProcessHeap();
                                                v620 = HeapAlloc(v619, 8u, v606);
                                                v83 = 0LL;
                                                if ( !v620 )
                                                  goto LABEL_851;
                                                v615[3] = v620;
                                                v602 = 0;
                                                memcpy_0(v620, v618, v606);
                                                v83 = 0LL;
                                              }
                                              v621 = v755;
                                              if ( v755 )
                                              {
                                                *((_DWORD *)v615 + 8) = v611;
                                                v622 = GetProcessHeap();
                                                v623 = HeapAlloc(v622, 8u, v611);
                                                v83 = 0LL;
                                                if ( !v623 )
                                                  goto LABEL_851;
                                                v615[5] = v623;
                                                v602 = 0;
                                                memcpy_0(v623, v621, v611);
                                                v83 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v615 + 8) = 0;
                                                v615[5] = 0LL;
                                              }
                                              v601 = v615;
                                              v615 = 0LL;
LABEL_863:
                                              if ( v615 )
                                              {
                                                v624 = (void *)v615[1];
                                                if ( v624 )
                                                {
                                                  v625 = GetProcessHeap();
                                                  HeapFree(v625, 0, v624);
                                                  v615[1] = 0LL;
                                                }
                                                v626 = (void *)v615[3];
                                                if ( v626 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v626);
                                                  v615[3] = 0LL;
                                                }
                                                v628 = (void *)v615[5];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v615[5] = 0LL;
                                                }
                                                v630 = GetProcessHeap();
                                                HeapFree(v630, 0, v615);
                                                v83 = 0LL;
                                              }
                                              goto LABEL_871;
                                            }
LABEL_829:
                                            v602 = -1073741762;
                                            goto LABEL_882;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v602 = -1073741675;
                          goto LABEL_882;
                        }
                      }
                      else
                      {
LABEL_772:
                        v479 = -1073741811;
                      }
LABEL_773:
                      v83 = 0LL;
                      goto LABEL_774;
                    }
                  }
                }
                goto LABEL_1005;
              }
            }
            goto LABEL_1005;
          }
          v458 = (int *)*((_QWORD *)&v769 + 1);
          v772 = (LPVOID)*((_QWORD *)&v769 + 1);
          if ( (unsigned int)v769 > (unsigned int)v83 )
          {
            while ( (int)RtlUIntAdd(4u, *v458, &v755) >= 0 )
            {
              v834 = (int)v755;
              if ( (int)RtlULongLongAdd(v459, (unsigned int)v755, &v772) < 0 )
                break;
              v458 = (int *)v772;
              if ( v460 + 1 >= (unsigned int)v769 )
                goto LABEL_667;
            }
            goto LABEL_1005;
          }
LABEL_667:
          v461 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v771);
          if ( v461 >= 0 && (unsigned __int64)(v462 + 3) <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
          {
            v463 = v771;
            *v462 = 8;
            *v463 = v849;
            LODWORD(v769) = v769 + 1;
            goto LABEL_671;
          }
LABEL_1005:
          v89 = v93;
          goto LABEL_1006;
        }
        v452 = (int *)*((_QWORD *)&v769 + 1);
        v772 = (LPVOID)*((_QWORD *)&v769 + 1);
        if ( (unsigned int)v769 > (unsigned int)v83 )
        {
          while ( (int)RtlUIntAdd(4u, *v452, &v755) >= 0 )
          {
            v838 = (int)v755;
            if ( (int)RtlULongLongAdd(v453, (unsigned int)v755, &v772) < 0 )
              break;
            v452 = (int *)v772;
            if ( v454 + 1 >= (unsigned int)v769 )
              goto LABEL_653;
          }
          goto LABEL_1005;
        }
LABEL_653:
        v455 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v771);
        if ( v455 < 0 || (unsigned __int64)v456 + v98 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
          goto LABEL_1005;
        v457 = v771;
        *v456 = v98;
        memcpy_0(v457, v97, v98);
        LODWORD(v769) = v769 + 1;
        v83 = 0LL;
      }
      else
      {
        v455 = -1073741811;
      }
      if ( v455 < 0 )
        goto LABEL_1005;
      goto LABEL_658;
    }
    memcpy_0(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = v11;
    v756 = v11;
    v845 = 8LL;
    v874 = &unk_1807136C0;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v8 = 0LL;
      goto LABEL_105;
    }
    memcpy_0(v14, v874, v845);
    v16 = v845;
    i = v15;
    v853 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, &v755);
    v18 = v775;
    v6 = v17;
    if ( v17 >= 0 )
      v18 = (int)v755;
    v775 = v18;
    if ( v17 < 0 )
      goto LABEL_26;
    v19 = RtlUIntAdd(0, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_26;
    v21 = RtlUIntAdd(v20, v12, &v755);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)v755;
    v775 = v22;
    if ( v21 < 0 )
      goto LABEL_26;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_26;
    v26 = RtlUIntAdd(v24, v16, &v755);
    v6 = v26;
    if ( v26 >= 0 )
      v27 = (int)v755;
    v775 = v27;
    if ( v26 < 0 )
      goto LABEL_26;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v6 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_26;
    v31 = RtlUIntAdd(v29, v29 + 4, &v755);
    v6 = v31;
    if ( v31 >= 0 )
      v32 = (int)v755;
    v775 = v32;
    if ( v31 < 0 )
      goto LABEL_26;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v6 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_26;
    if ( StringCchLengthW(a2, v34, &pcchLength) < 0 )
    {
      v6 = -1073741762;
LABEL_26:
      v8 = v15;
LABEL_104:
      v7 = v11;
      goto LABEL_105;
    }
    v37 = RtlUIntAdd(v36, 2 * ((int)pcchLength + 1), &v755);
    v6 = v37;
    if ( v37 >= 0 )
      v38 = (int)v755;
    v775 = v38;
    if ( v37 < 0 )
      goto LABEL_26;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v6 = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_26;
    v41 = RtlUIntAdd(v40, v40, &v755);
    v6 = v41;
    if ( v41 >= 0 )
      v42 = (int)v755;
    v775 = v42;
    if ( v41 < 0 )
      goto LABEL_26;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v6 = v45 | v43;
    if ( (v45 | v43) < 0 )
      goto LABEL_26;
    v46 = RtlUIntAdd(v44, v44, &v755);
    v6 = v46;
    if ( v46 >= 0 )
      v47 = (int)v755;
    v775 = v47;
    if ( v46 < 0 )
      goto LABEL_26;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v6 = v49 | v48;
    if ( (v49 | v48) < 0 )
      goto LABEL_26;
    DWORD1(v760) = dwBytes;
    v50 = dwBytes;
    v51 = GetProcessHeap();
    v52 = HeapAlloc(v51, 8u, v50);
    v54 = 0LL;
    if ( !v52 )
    {
      v6 = -1073741801;
      goto LABEL_26;
    }
    *((_QWORD *)&v760 + 1) = v52;
    LODWORD(v760) = 0;
    v806 = 0;
    if ( &v806 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v771);
      if ( v6 >= 0 )
      {
        if ( v55 + 2 > (_DWORD *)((char *)v55 + DWORD1(v760)) )
        {
LABEL_44:
          v6 = -1073741789;
          goto LABEL_26;
        }
        v56 = v771;
        *v55 = v53;
        *v56 = v806;
        LODWORD(v760) = v760 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_26;
    if ( (_DWORD)v12 )
    {
      if ( *((_QWORD *)&v760 + 1) )
      {
        v58 = (int *)*((_QWORD *)&v760 + 1);
        v759 = *((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( 1 )
          {
            v59 = RtlUIntAdd(4u, *v58, &v755);
            v6 = v59;
            if ( v59 >= 0 )
              v61 = (unsigned int)v755;
            v793 = v61;
            if ( v59 < 0 )
              break;
            v6 = RtlULongLongAdd(v60, v61, &v759);
            if ( v6 < 0 )
              break;
            v58 = (int *)v759;
            if ( v62 + 1 >= (unsigned int)v760 )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v6 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v771);
          if ( v6 >= 0 )
          {
            if ( (unsigned __int64)v63 + v12 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
              goto LABEL_44;
            v64 = v771;
            *v63 = v12;
            memcpy_0(v64, v11, v12);
            LODWORD(v760) = v760 + 1;
          }
        }
      }
      else
      {
        v57 = RtlUIntAdd(4u, v12, &v755);
        v53 = v793;
        v6 = v57;
        if ( v57 >= 0 )
          v53 = (unsigned int)v755;
        v793 = v53;
        if ( v57 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v760), v53, (_DWORD *)&v760 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v760) = v760 + 1;
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_26;
LABEL_66:
    if ( v16 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        v65 = 4LL;
        v66 = RtlUIntAdd(4u, v16, &v755);
        v53 = v792;
        v6 = v66;
        if ( v66 >= 0 )
          v53 = (unsigned int)v755;
        v792 = v53;
        if ( v66 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v760), v53, (_DWORD *)&v760 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v760) = v760 + 1;
LABEL_87:
            v850 = v853;
            if ( &v850 )
            {
              if ( *((_QWORD *)&v760 + 1) )
              {
                v76 = (int *)*((_QWORD *)&v760 + 1);
                v759 = *((_QWORD *)&v760 + 1);
                if ( (_DWORD)v760 )
                {
                  while ( 1 )
                  {
                    v77 = RtlUIntAdd(v65, *v76, &v755);
                    v6 = v77;
                    if ( v77 >= 0 )
                      v79 = (unsigned int)v755;
                    v789 = v79;
                    if ( v77 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v78, v79, &v759);
                    if ( v6 < 0 )
                      break;
                    v76 = (int *)v759;
                    if ( v80 + 1 >= (unsigned int)v760 )
                      goto LABEL_100;
                  }
                }
                else
                {
LABEL_100:
                  v6 = RtlULongLongAdd((unsigned __int64)v76, v65, &v771);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v81 + 3) > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                    {
                      v6 = -1073741789;
                      goto LABEL_103;
                    }
                    v114 = v771;
                    *v81 = 8;
                    *v114 = v850;
                    LODWORD(v760) = v760 + 1;
                  }
                }
              }
              else
              {
                v75 = RtlUIntAdd(v65, 8, &v755);
                v53 = v789;
                v6 = v75;
                if ( v75 >= 0 )
                  v53 = (unsigned int)v755;
                v789 = v53;
                if ( v75 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v760), v53, (_DWORD *)&v760 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v760) = v760 + 1;
                    goto LABEL_133;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 >= 0 )
            {
LABEL_133:
              if ( StringCchLengthW(a2, v53, &v759) < 0 )
              {
                v6 = -1073741762;
                goto LABEL_103;
              }
              v6 = RtlULongLongAdd(v759, 1LL, &v759);
              if ( v6 >= 0 )
              {
                if ( 2 * (_DWORD)v759 )
                {
                  if ( *((_QWORD *)&v760 + 1) )
                  {
                    v117 = (int *)*((_QWORD *)&v760 + 1);
                    v759 = *((_QWORD *)&v760 + 1);
                    if ( (_DWORD)v760 )
                    {
                      while ( 1 )
                      {
                        v118 = RtlUIntAdd(v65, *v117, &v755);
                        v6 = v118;
                        if ( v118 >= 0 )
                          v120 = (unsigned int)v755;
                        v788 = v120;
                        if ( v118 < 0 )
                          break;
                        v6 = RtlULongLongAdd(v119, v120, &v759);
                        if ( v6 < 0 )
                          break;
                        v117 = (int *)v759;
                        LODWORD(v54) = (_DWORD)v54 + 1;
                        if ( (unsigned int)v54 >= (unsigned int)v760 )
                          goto LABEL_149;
                      }
                      v54 = 0LL;
                    }
                    else
                    {
LABEL_149:
                      v54 = 0LL;
                      v6 = RtlULongLongAdd((unsigned __int64)v117, v65, &v771);
                      if ( v6 >= 0 )
                      {
                        if ( (unsigned __int64)v121 + v122 + 4 <= *((_QWORD *)&v760 + 1)
                                                                + (unsigned __int64)DWORD1(v760) )
                        {
                          v123 = v771;
                          *v121 = v122;
                          memcpy_0(v123, a2, (unsigned int)v122);
                          LODWORD(v760) = v760 + 1;
                        }
                        else
                        {
                          v6 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v115 = RtlUIntAdd(v65, 2 * (int)v759, &v755);
                    v116 = v788;
                    v6 = v115;
                    if ( v115 >= 0 )
                      v116 = (int)v755;
                    v788 = v116;
                    if ( v115 >= 0 )
                    {
                      v6 = RtlUIntAdd(DWORD1(v760), v116, (_DWORD *)&v760 + 1);
                      if ( v6 >= 0 )
                      {
                        LODWORD(v760) = v760 + 1;
                        v6 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v6 = -1073741811;
                }
              }
              if ( v6 < 0 )
                goto LABEL_103;
              v812 = v795;
              if ( &v812 )
              {
                if ( *((_QWORD *)&v760 + 1) )
                {
                  v126 = (int *)*((_QWORD *)&v760 + 1);
                  v759 = *((_QWORD *)&v760 + 1);
                  if ( (_DWORD)v760 )
                  {
                    while ( 1 )
                    {
                      v127 = RtlUIntAdd(v65, *v126, &v755);
                      v6 = v127;
                      if ( v127 >= 0 )
                        v129 = (unsigned int)v755;
                      v799 = v129;
                      if ( v127 < 0 )
                        break;
                      v6 = RtlULongLongAdd(v128, v129, &v759);
                      if ( v6 < 0 )
                        break;
                      v126 = (int *)v759;
                      if ( v130 + 1 >= (unsigned int)v760 )
                        goto LABEL_169;
                    }
                  }
                  else
                  {
LABEL_169:
                    v6 = RtlULongLongAdd((unsigned __int64)v126, v65, &v771);
                    if ( v6 >= 0 )
                    {
                      if ( (unsigned __int64)(v131 + 2) > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                        goto LABEL_171;
                      v132 = v771;
                      *v131 = v65;
                      *v132 = v812;
                      LODWORD(v760) = v760 + 1;
                    }
                  }
                }
                else
                {
                  v124 = RtlUIntAdd(v65, v65, &v755);
                  v125 = v799;
                  v6 = v124;
                  if ( v124 >= 0 )
                    v125 = (int)v755;
                  v799 = v125;
                  if ( v124 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v760), v125, (_DWORD *)&v760 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v760) = v760 + 1;
LABEL_175:
                      v813 = v65;
                      if ( !&v813 )
                      {
                        v6 = -1073741811;
                        goto LABEL_192;
                      }
                      if ( !*((_QWORD *)&v760 + 1) )
                      {
                        v133 = RtlUIntAdd(v65, v65, &v755);
                        v134 = v797;
                        v6 = v133;
                        if ( v133 >= 0 )
                          v134 = (int)v755;
                        v797 = v134;
                        if ( v133 >= 0 )
                        {
                          v6 = RtlUIntAdd(DWORD1(v760), v134, (_DWORD *)&v760 + 1);
                          if ( v6 >= 0 )
                          {
                            LODWORD(v760) = v760 + 1;
                            goto LABEL_193;
                          }
                        }
LABEL_192:
                        if ( v6 < 0 )
                          goto LABEL_103;
LABEL_193:
                        v142 = RtlUIntAdd(v65, v65, &v755);
                        v144 = v777;
                        v6 = v142;
                        if ( v142 >= 0 )
                          v144 = (int)v755;
                        v777 = v144;
                        if ( v142 < 0 )
                          goto LABEL_218;
                        LODWORD(dwBytes) = v144;
                        v145 = RtlUIntAdd(v143, 8, &v755);
                        v147 = v146;
                        v6 = v145;
                        if ( v145 >= 0 )
                          v147 = (int)v755;
                        v777 = v147;
                        if ( v145 < 0 )
                          goto LABEL_218;
                        v6 = RtlUIntAdd(v146, v147, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_218;
                        v148 = RtlUIntAdd(v65, v65, &v755);
                        v6 = v148;
                        if ( v148 >= 0 )
                          v149 = (int)v755;
                        v777 = v149;
                        if ( v148 < 0 )
                          goto LABEL_218;
                        v6 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_218;
                        v150 = RtlUIntAdd(v65, v65, &v755);
                        v6 = v150;
                        if ( v150 >= 0 )
                          v151 = (int)v755;
                        v777 = v151;
                        if ( v150 < 0 )
                          goto LABEL_218;
                        v6 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_218;
                        v152 = RtlUIntAdd(v65, v65, &v755);
                        v6 = v152;
                        if ( v152 >= 0 )
                          v153 = (int)v755;
                        v777 = v153;
                        if ( v152 < 0 )
                          goto LABEL_218;
                        v6 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                        if ( v6 < 0 )
                          goto LABEL_218;
                        v154 = RtlUIntAdd(v65, v65, &v755);
                        v6 = v154;
                        if ( v154 >= 0 )
                          v155 = (int)v755;
                        v777 = v155;
                        if ( v154 < 0 )
                        {
LABEL_218:
                          v156 = v895;
                        }
                        else
                        {
                          v6 = RtlUIntAdd(dwBytes, v155, &dwBytes);
                          v156 = v895;
                          if ( v6 >= 0 )
                            v156 = dwBytes;
                        }
                        LODWORD(v776) = v156;
                        if ( v6 < 0 )
                          goto LABEL_103;
                        v157 = 0LL;
                        pcchLength = 0LL;
                        v158 = 0LL;
                        v159 = 0;
                        v820 = 0LL;
                        v160 = 0LL;
                        v796 = 0LL;
                        LODWORD(v786) = 0;
                        v783 = 0LL;
                        v774 = 0;
                        v798 = 0LL;
                        v772 = 0LL;
                        v781 = 0;
                        v852 = __rdtsc();
                        v779 = 8;
                        v161 = RtlUIntAdd(8u, SDWORD1(v760), &v779);
                        if ( v161 >= 0 )
                        {
                          v162 = (v779 + 7) & 0xFFFFFFF8;
                          if ( v162 >= v779 )
                          {
                            v779 = (v779 + 7) & 0xFFFFFFF8;
                            v163 = v162;
                            v164 = GetProcessHeap();
                            v165 = (char *)HeapAlloc(v164, 8u, v163);
                            v166 = v165;
                            if ( v165 )
                            {
                              v759 = (size_t)v165;
                              *(_DWORD *)v165 = v760;
                              v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, &v759);
                              if ( v161 >= 0 )
                              {
                                v168 = v759;
                                *(_DWORD *)v759 = DWORD1(v760);
                                v161 = RtlULongLongAdd(v168, v167, &v759);
                                if ( v161 >= 0 )
                                {
                                  *(_QWORD *)&v166[v779 - 8] = v852;
                                  memcpy_0((void *)v759, *((const void **)&v760 + 1), DWORD1(v760));
                                  v158 = v779;
                                  v157 = (unsigned __int8 *)v166;
                                  pcchLength = (size_t)v166;
                                  v166 = 0LL;
                                }
                              }
                              if ( v166 )
                              {
                                v169 = GetProcessHeap();
                                HeapFree(v169, 0, v166);
                              }
                            }
                            else
                            {
                              v161 = -1073741801;
                            }
                            v54 = 0LL;
                          }
                          else
                          {
                            v161 = -1073741675;
                          }
                        }
                        v6 = v161 | 0x10000000;
                        if ( v6 >= 0 )
                        {
                          v879 = 0LL;
                          v170 = 0LL;
                          v860 = 0LL;
                          v881 = 0LL;
                          v862 = 0LL;
                          lpMem = 0LL;
                          v858 = 0LL;
                          v759 = 0LL;
                          if ( v157 )
                          {
                            v757 = (void *)v158;
                            if ( v158 && (v755 = DirectUI::HAlloc((DirectUI *)(v158 + 8)), (v172 = (char *)v755) != 0LL) )
                            {
                              v173 = 0;
                              for ( k = 0LL; k < v158; ++k )
                                v173 ^= v157[k];
                              v768 = 0;
                              v175 = -1;
                              LODWORD(dwBytes) = 0;
                              v764 = -1;
                              v176 = v157;
                              v177 = v755;
                              v178 = 0;
                              v179 = v158 & 7;
                              if ( (v158 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v180 = 0;
                                v181 = 0;
                                v182 = 56;
                                do
                                {
                                  v183 = *v176;
                                  if ( v181 >= 4 )
                                    v178 |= v183 << v182;
                                  else
                                    v180 |= v183 << (v182 - 32);
                                  ++v176;
                                  ++v181;
                                  v182 -= 8;
                                }
                                while ( v181 < v179 );
                                LODWORD(dwBytes) = v180;
                                v184 = 0;
                                LODWORD(v54) = v180 ^ 0xE0E72D5C;
                                v185 = v178 ^ 0x90DDC3B0;
                                v768 = (int)v54;
                                v764 = v178 ^ 0x90DDC3B0;
                                if ( (v158 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v184 >= 4 )
                                    {
                                      v185 = __ROL4__(v185, 8);
                                      *v177 = v185;
                                    }
                                    else
                                    {
                                      LODWORD(v54) = __ROL4__((_DWORD)v54, 8);
                                      *v177 = (_BYTE)v54;
                                    }
                                    ++v177;
                                    ++v184;
                                  }
                                  while ( v184 < v179 );
                                  LODWORD(v54) = v768;
                                  v185 = v764;
                                }
                                v186 = v179 - 4;
                                if ( v179 - 4 <= 0 )
                                {
                                  v764 = 0;
                                  v175 = 0;
                                  if ( v186 < 0 )
                                  {
                                    LODWORD(v54) = (unsigned int)v54 >> (-8 * v186) << (-8 * v186);
                                    v768 = (int)v54;
                                  }
                                }
                                else
                                {
                                  v175 = v185 >> (8 * (4 - v186)) << (8 * (4 - v186));
                                  v764 = v175;
                                }
                              }
                              v187 = v158 >> 3;
                              if ( v158 >> 3 )
                              {
                                v188 = dwBytes;
                                v189 = v177 + 7;
                                v190 = v176 + 2;
                                do
                                {
                                  v191 = *(v190 - 1) | (*(v190 - 2) << 8);
                                  v192 = v190[2] << 8;
                                  v193 = *v190;
                                  v190 += 8;
                                  v194 = *(v190 - 7) | ((v193 | (v191 << 8)) << 8);
                                  v195 = *(v190 - 3) | ((*(v190 - 4) | ((*(v190 - 5) | v192) << 8)) << 8);
                                  v196 = v195 ^ v175;
                                  v197 = v194 ^ (__ROR4__(v196, 5) + 18333 * __ROL4__(-1972736996 - v196, 11)) ^ (unsigned int)v54;
                                  v198 = (47098 * (v197 ^ 0x479D)) ^ __ROR4__(v197, 1) ^ v196;
                                  v199 = __ROR4__(v198, 1) ^ (27676 * __ROL4__(v198 ^ 0x8A6A, 2)) ^ v197;
                                  v200 = (35434 * __ROL4__(v199 ^ 0xB7FA479D, 5) - (v199 >> 8)) ^ v198;
                                  v201 = (v200 >> 1) ^ (18333 * (v200 ^ 0x8A6A)) ^ v199;
                                  v202 = (v201 >> 2) ^ (47098 * __ROL4__(v201 - 18333, 5)) ^ v200;
                                  v203 = (__ROL4__(v202, 14) + 27676 * __ROL4__(v202 ^ 0xB7FA, 1)) ^ v201;
                                  v204 = v202 ^ (v203 - 35434) ^ 0xB7FA479D;
                                  v205 = (47098 * (__ROR4__(v204, 8) - 18333)) ^ v203;
                                  v206 = v205 ^ v204 ^ 0x3D902B81;
                                  v207 = __ROR4__(v206, 9) ^ (27676 * __ROR4__(-1208334435 - v206, 4)) ^ v205;
                                  v208 = ((v207 >> 13) + 35434 * __ROL4__(v207 ^ 0x479D, 6)) ^ v206;
                                  v209 = (v208 >> 15) ^ (18333 * __ROL4__(v208 - 27676, 3)) ^ (v208 + 1972718663) ^ v207;
                                  v210 = (47098 * (v209 - 27676) - (v209 >> 13)) ^ v208;
                                  v211 = __ROR4__(v210, 11) ^ (27676 * __ROR4__(-1208334435 - v210, 9)) ^ v209;
                                  v212 = (v211 + 1208299001) ^ v210;
                                  v213 = (18333 * (v212 ^ 0xB7FA) - __ROR4__(v212, 7)) ^ v211;
                                  v214 = (47098 * __ROL4__(v213 ^ 0x8A6A, 4) - __ROR4__(v213, 16)) ^ v212;
                                  v215 = (__ROR4__(v214, 4) + 27676 * __ROR4__(-1208334435 - v214, 10)) ^ v213;
                                  v216 = __ROR4__(v215, 9) ^ (35434 * __ROR4__(v215 + 1208334435, 4)) ^ v214;
                                  v217 = (18333 * __ROL4__(v216 ^ 0x8A6A6C1C, 8) - __ROL4__(v216, 2)) ^ v215;
                                  v218 = (47098 * __ROR4__(-1972736996 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                                  v219 = (v218 >> 8) ^ (27676 * (v218 ^ 0xB7FA)) ^ v217;
                                  v768 = v188 ^ v219;
                                  v188 = v194;
                                  v764 = v178 ^ v219 ^ v218 ^ 0x3D902B81;
                                  v178 = v195;
                                  *(v189 - 4) = v768;
                                  v768 = __ROR4__(v768, 8);
                                  *v189 = v764;
                                  v189 += 8;
                                  v764 = __ROR4__(v764, 8);
                                  *(v189 - 13) = v768;
                                  v768 = __ROR4__(v768, 8);
                                  *(v189 - 9) = v764;
                                  v764 = __ROR4__(v764, 8);
                                  *(v189 - 14) = v768;
                                  v768 = __ROR4__(v768, 8);
                                  *(v189 - 10) = v764;
                                  v764 = __ROR4__(v764, 8);
                                  *(v189 - 15) = v768;
                                  *(v189 - 11) = v764;
                                  LODWORD(v54) = __ROR4__(v768, 8);
                                  v175 = __ROR4__(v764, 8);
                                  v768 = (int)v54;
                                  v764 = v175;
                                  --v187;
                                }
                                while ( v187 );
                                v170 = (_QWORD *)v759;
                                v158 = (unsigned __int64)v757;
                                v172 = (char *)v755;
                              }
                              v220 = v158 + 8;
                              *(_QWORD *)&v172[v158] = v173;
                              lpMem = v172;
                              v858 = (char *)(v158 + 8);
                              v879 = &qword_180713770;
                              v860 = 8LL;
                              v862 = 160LL;
                              v881 = xmmword_1807136D0;
                              v221 = GetProcessHeap();
                              v222 = HeapAlloc(v221, 8u, 0x30uLL);
                              v223 = v222;
                              if ( v222 )
                              {
                                *v222 = v220;
                                v224 = GetProcessHeap();
                                v225 = HeapAlloc(v224, 8u, v220);
                                if ( !v225 )
                                  goto LABEL_261;
                                *((_QWORD *)v223 + 1) = v225;
                                memcpy_0(v225, v172, v220);
                                v223[4] = 160;
                                v226 = GetProcessHeap();
                                v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                                if ( !v227 )
                                  goto LABEL_261;
                                *((_QWORD *)v223 + 3) = v227;
                                *v227 = xmmword_1807136D0[0];
                                v227[1] = xmmword_1807136D0[1];
                                v227[2] = xmmword_1807136D0[2];
                                v227[3] = xmmword_1807136D0[3];
                                v227[4] = xmmword_1807136D0[4];
                                v227[5] = xmmword_1807136D0[5];
                                v227[6] = xmmword_1807136D0[6];
                                v227[7] = xmmword_1807136D0[7];
                                v227[8] = xmmword_1807136D0[8];
                                v227[9] = xmmword_1807136D0[9];
                                v223[8] = 8;
                                v228 = GetProcessHeap();
                                v229 = HeapAlloc(v228, 8u, 8uLL);
                                if ( v229 )
                                {
                                  *((_QWORD *)v223 + 5) = v229;
                                  v170 = v223;
                                  *v229 = qword_180713770;
                                  v171 = 0;
                                  v223 = 0LL;
                                }
                                else
                                {
LABEL_261:
                                  v171 = -1073741801;
                                }
                                if ( v223 )
                                {
                                  v230 = (void *)*((_QWORD *)v223 + 1);
                                  if ( v230 )
                                  {
                                    v231 = GetProcessHeap();
                                    HeapFree(v231, 0, v230);
                                    *((_QWORD *)v223 + 1) = 0LL;
                                  }
                                  v232 = (void *)*((_QWORD *)v223 + 3);
                                  if ( v232 )
                                  {
                                    v233 = GetProcessHeap();
                                    HeapFree(v233, 0, v232);
                                    *((_QWORD *)v223 + 3) = 0LL;
                                  }
                                  v234 = (void *)*((_QWORD *)v223 + 5);
                                  if ( v234 )
                                  {
                                    v235 = GetProcessHeap();
                                    HeapFree(v235, 0, v234);
                                    *((_QWORD *)v223 + 5) = 0LL;
                                  }
                                  v236 = GetProcessHeap();
                                  HeapFree(v236, 0, v223);
                                }
                              }
                              else
                              {
                                v171 = -1073741801;
                              }
                              if ( v171 >= 0 )
                              {
                                v820 = v170;
                                v170 = 0LL;
                              }
                              v159 = (int)v786;
                            }
                            else
                            {
                              v171 = -1073741823;
                            }
                            v54 = lpMem;
                            if ( lpMem )
                            {
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v54);
                              v54 = 0LL;
                              lpMem = 0LL;
                            }
                            if ( v170 )
                            {
                              v238 = (void *)v170[1];
                              if ( v238 )
                              {
                                v239 = GetProcessHeap();
                                HeapFree(v239, 0, v238);
                                v170[1] = 0LL;
                              }
                              v240 = (void *)v170[3];
                              if ( v240 )
                              {
                                v241 = GetProcessHeap();
                                HeapFree(v241, 0, v240);
                                v170[3] = 0LL;
                              }
                              v54 = (void *)v170[5];
                              if ( v54 )
                              {
                                v242 = GetProcessHeap();
                                HeapFree(v242, 0, v54);
                                v54 = 0LL;
                                v170[5] = 0LL;
                              }
                              v243 = GetProcessHeap();
                              HeapFree(v243, 0, v170);
                            }
                            v160 = (unsigned int *)v783;
                          }
                          else
                          {
                            v171 = -1073741811;
                          }
                          v6 = v171 | 0x10000000;
                          if ( v6 >= 0 )
                          {
                            v244 = (const void **)v820;
                            LODWORD(dwBytes) = 4;
                            v245 = RtlUIntAdd(4u, *(_DWORD *)v820, &dwBytes);
                            if ( v245 < 0
                              || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                              || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                              || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                            {
                              v246 = v787;
                            }
                            else
                            {
                              v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                              v246 = v787;
                              if ( v245 >= 0 )
                                v246 = dwBytes;
                              v787 = v246;
                            }
                            if ( v245 >= 0 )
                            {
                              v247 = v246;
                              v248 = GetProcessHeap();
                              v249 = HeapAlloc(v248, 8u, v247);
                              v250 = v249;
                              if ( v249 )
                              {
                                v755 = v249;
                                *v249 = *(_DWORD *)v244;
                                v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v755);
                                if ( v245 >= 0 )
                                {
                                  memcpy_0(v755, v244[1], *(unsigned int *)v244);
                                  v245 = RtlULongLongAdd((unsigned __int64)v755, *(unsigned int *)v244, &v755);
                                  if ( v245 >= 0 )
                                  {
                                    v251 = v755;
                                    *(_DWORD *)v755 = *((_DWORD *)v244 + 4);
                                    v245 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v755);
                                    if ( v245 >= 0 )
                                    {
                                      memcpy_0(v755, v244[3], *((unsigned int *)v244 + 4));
                                      v245 = RtlULongLongAdd((unsigned __int64)v755, *((unsigned int *)v244 + 4), &v755);
                                      if ( v245 >= 0 )
                                      {
                                        v252 = v755;
                                        *(_DWORD *)v755 = *((_DWORD *)v244 + 8);
                                        v245 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v755);
                                        if ( v245 >= 0 )
                                        {
                                          memcpy_0(v755, v244[5], *((unsigned int *)v244 + 8));
                                          v245 = RtlULongLongAdd(
                                                   (unsigned __int64)v755,
                                                   *((unsigned int *)v244 + 8),
                                                   &v755);
                                          if ( v245 >= 0 )
                                          {
                                            v159 = v787;
                                            v796 = v250;
                                            v250 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v250 )
                                {
                                  v253 = GetProcessHeap();
                                  HeapFree(v253, 0, v250);
                                }
                              }
                              else
                              {
                                v245 = -1073741801;
                              }
                              v54 = 0LL;
                            }
                            v6 = v245 | 0x10000000;
                            if ( v6 >= 0 )
                            {
                              v877 = v54;
                              v826 = (int)v54;
                              v864 = v54;
                              v841 = (int)v54;
                              v801 = 8;
                              v254 = RtlUIntAdd(8u, (int)v776, &v801);
                              v6 = v254 | 0x10000000;
                              if ( v254 < 0 )
                              {
                                LODWORD(v257) = 0;
                              }
                              else
                              {
                                v256 = (v801 + 7) & 0xFFFFFFF8;
                                if ( v256 >= v801 )
                                {
                                  v814 = (v801 + 7) & 0xFFFFFFF8;
                                  v258 = RtlUIntAdd(v256, v255, &v814);
                                  v259 = v816;
                                  LODWORD(v257) = 0;
                                  v6 = v258;
                                  if ( v258 >= 0 )
                                    v259 = v814;
                                  v816 = v259;
                                }
                                else
                                {
                                  v6 = -1073741675;
                                  LODWORD(v257) = 0;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_507;
                                if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                                  goto LABEL_319;
                                v260 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                v757 = (void *)*((_QWORD *)&v760 + 1);
                                while ( 1 )
                                {
                                  v261 = *v260;
                                  v6 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v757);
                                  if ( v6 < 0 )
                                    break;
                                  v6 = RtlULongLongAdd((unsigned __int64)v757, v261, &v757);
                                  if ( v6 < 0 )
                                    break;
                                  v260 = (unsigned int *)v757;
                                  if ( v262 != -1 )
                                  {
                                    v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                                    if ( v6 >= 0 )
                                    {
                                      v264 = v757;
                                      v826 = v263;
                                      if ( !v263 )
                                        v264 = 0LL;
                                      v877 = v264;
                                    }
                                    break;
                                  }
                                }
                                if ( v6 < 0 )
                                  goto LABEL_507;
                                if ( (unsigned int)v760 > 2 )
                                {
                                  v265 = (unsigned int *)*((_QWORD *)&v760 + 1);
                                  v757 = (void *)*((_QWORD *)&v760 + 1);
                                  while ( 1 )
                                  {
                                    v266 = *v265;
                                    v6 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v757);
                                    if ( v6 < 0 )
                                      break;
                                    v6 = RtlULongLongAdd((unsigned __int64)v757, v266, &v757);
                                    if ( v6 < 0 )
                                      break;
                                    v265 = (unsigned int *)v757;
                                    if ( (unsigned int)(v268 + 1) >= 2 )
                                    {
                                      v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                                      if ( v6 >= 0 )
                                      {
                                        v270 = v757;
                                        LODWORD(v54) = v269;
                                        if ( !v269 )
                                          v270 = 0LL;
                                        v841 = v269;
                                        v864 = v270;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_507;
                                  LODWORD(dwBytes) = 4;
                                  v6 = RtlUIntAdd(4u, v267, &dwBytes);
                                  if ( v6 < 0
                                    || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                                    || (v6 = RtlUIntAdd(dwBytes, v271, &dwBytes), v6 < 0)
                                    || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                                  {
                                    v272 = v818;
                                  }
                                  else
                                  {
                                    v6 = RtlUIntAdd(dwBytes, (int)v54, &dwBytes);
                                    v272 = v818;
                                    if ( v6 >= 0 )
                                      v272 = dwBytes;
                                    v818 = v272;
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_507;
                                  if ( v272 > 0x400000 )
                                  {
                                    v6 = -2147418113;
                                    goto LABEL_507;
                                  }
                                  v774 = v272;
                                }
                                else
                                {
LABEL_319:
                                  v6 = -1073741811;
                                }
                              }
                              if ( v6 >= 0 )
                              {
                                v273 = v774;
                                v274 = 0;
                                v275 = GetProcessHeap();
                                v276 = (unsigned int *)HeapAlloc(v275, 8u, v273);
                                if ( v276 )
                                {
                                  v160 = v276;
                                  v783 = v276;
                                }
                                else
                                {
                                  v274 = -1073741801;
                                }
                                v6 = v274 | 0x10000000;
                                if ( v6 >= 0 )
                                {
                                  v277 = v796;
                                  if ( !v796 || !v160 )
                                  {
                                    v6 = -2147024809;
                                    goto LABEL_507;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v278 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v891 = v774;
                                    v889[0] = v277;
                                    v890 = v159;
                                    v889[1] = v160;
                                    v281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v278)(134LL, v889);
                                    v280 = v774;
                                    v6 = v281 | 0x10000000;
                                    if ( v281 >= 0 )
                                      v280 = v891;
                                    v774 = v280;
                                  }
                                  else
                                  {
                                    v279 = GetLastError();
                                    v6 = v279;
                                    if ( v279 > 0 )
                                      v6 = (unsigned __int16)v279 | 0x80070000;
                                    if ( v6 >= 0 )
                                      v6 = -2147467259;
                                    v280 = v774;
                                  }
                                  if ( v6 == -805306333 )
                                  {
                                    v6 = -2147024774;
                                    goto LABEL_507;
                                  }
                                  if ( v6 >= 0 )
                                  {
                                    v282 = 0LL;
                                    if ( v280 < 4 )
                                    {
                                      v283 = -1073741762;
                                      goto LABEL_431;
                                    }
                                    v284 = *v160;
                                    v257 = (char *)(v160 + 1);
                                    if ( v160 + 1 < v160 )
                                      goto LABEL_429;
                                    if ( v280 - 4 < (unsigned int)v284 )
                                    {
LABEL_378:
                                      v283 = -1073741762;
LABEL_430:
                                      LODWORD(v257) = 0;
                                      goto LABEL_431;
                                    }
                                    v285 = (unsigned int *)&v257[v284];
                                    if ( &v257[v284] < v257 || (unsigned int)(v284 + 4) < 4 )
                                      goto LABEL_429;
                                    if ( v280 - ((_DWORD)v284 + 4) < 4 )
                                      goto LABEL_378;
                                    v286 = *v285;
                                    v287 = v285 + 1;
                                    v757 = v285 + 1;
                                    if ( v285 + 1 < v285 )
                                      goto LABEL_429;
                                    v288 = v284 + 8;
                                    if ( (int)v284 + 8 < (unsigned int)(v284 + 4) )
                                      goto LABEL_429;
                                    if ( v280 - v288 < (unsigned int)v286 )
                                      goto LABEL_378;
                                    v289 = (unsigned int *)((char *)v287 + v286);
                                    if ( (unsigned int *)((char *)v287 + v286) < v287 )
                                      goto LABEL_429;
                                    v290 = v286 + v288;
                                    if ( (unsigned int)v286 + v288 < v288 )
                                      goto LABEL_429;
                                    if ( v280 - v290 < 4 )
                                      goto LABEL_378;
                                    v291 = *v289;
                                    v776 = v289 + 1;
                                    if ( v289 + 1 < v289 )
                                      goto LABEL_429;
                                    v292 = v290 + 4;
                                    if ( v290 + 4 < v290 )
                                      goto LABEL_429;
                                    if ( v280 - v292 < (unsigned int)v291 )
                                      goto LABEL_378;
                                    if ( (unsigned int)v291 + v292 < v292 )
                                    {
LABEL_429:
                                      v283 = -1073741675;
                                      goto LABEL_430;
                                    }
                                    if ( v280 != (_DWORD)v291 + v292
                                      || (unsigned int)(v284 + v291 + v286) + 12LL != v280 )
                                    {
                                      goto LABEL_378;
                                    }
                                    v293 = GetProcessHeap();
                                    v294 = HeapAlloc(v293, 8u, 0x30uLL);
                                    if ( !v294 )
                                    {
                                      v283 = -1073741801;
                                      LODWORD(v257) = 0;
LABEL_419:
                                      if ( v283 >= 0 )
                                      {
                                        v798 = v282;
                                        v282 = 0LL;
                                      }
                                      if ( v282 )
                                      {
                                        v310 = (void *)v282[1];
                                        if ( v310 )
                                        {
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v310);
                                          v282[1] = 0LL;
                                        }
                                        v312 = (void *)v282[3];
                                        if ( v312 )
                                        {
                                          v313 = GetProcessHeap();
                                          HeapFree(v313, 0, v312);
                                          v282[3] = 0LL;
                                        }
                                        v314 = (void *)v282[5];
                                        if ( v314 )
                                        {
                                          v315 = GetProcessHeap();
                                          HeapFree(v315, 0, v314);
                                          v282[5] = 0LL;
                                        }
                                        v316 = GetProcessHeap();
                                        HeapFree(v316, 0, v282);
                                      }
LABEL_431:
                                      v6 = v283 | 0x10000000;
                                      if ( v6 < 0 )
                                        goto LABEL_507;
                                      v803 = 0LL;
                                      v317 = 0;
                                      v854 = 0LL;
                                      if ( !v798
                                        || (v318 = (unsigned __int8 *)*((_QWORD *)v798 + 1), (v776 = v318) == 0LL)
                                        || !*(_DWORD *)v798 )
                                      {
                                        v317 = -1073741811;
                                        goto LABEL_472;
                                      }
                                      v319 = *(unsigned int *)v798 - 8LL;
                                      v759 = v319;
                                      v757 = DirectUI::HAlloc((DirectUI *)v319);
                                      v321 = (DirectUI *)v757;
                                      if ( !v757 )
                                      {
                                        v368 = v803;
                                        goto LABEL_469;
                                      }
                                      v322 = 0;
                                      v323 = v318;
                                      v324 = v757;
                                      v325 = v319 & 7;
                                      if ( (v319 & 7) != 0 )
                                      {
                                        v761 = -1;
                                        v766 = 0;
                                        v326 = 0;
                                        LODWORD(dwBytes) = 0;
                                        v327 = 0;
                                        v328 = 56;
                                        do
                                        {
                                          v329 = *v323;
                                          if ( v327 >= 4 )
                                            LODWORD(v257) = (v329 << v328) | (unsigned int)v257;
                                          else
                                            v326 |= v329 << (v328 - 32);
                                          ++v323;
                                          ++v327;
                                          v328 -= 8;
                                        }
                                        while ( v327 < v325 );
                                        LODWORD(dwBytes) = v326;
                                        v330 = v326 ^ 0x9612A092;
                                        v331 = (unsigned int)v257 ^ 0xEDC2E29B;
                                        v766 = v330;
                                        v761 = (unsigned int)v257 ^ 0xEDC2E29B;
                                        v332 = 0;
                                        if ( (v319 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v332 >= 4 )
                                            {
                                              v331 = __ROL4__(v331, 8);
                                              *v324 = v331;
                                            }
                                            else
                                            {
                                              v330 = __ROL4__(v330, 8);
                                              *v324 = v330;
                                            }
                                            ++v324;
                                            ++v332;
                                          }
                                          while ( v332 < v325 );
                                          v330 = v766;
                                          v331 = v761;
                                        }
                                        v320 = (unsigned int)(v325 - 4);
                                        if ( v325 - 4 <= 0 )
                                        {
                                          v333 = 0;
                                          v761 = 0;
                                          if ( (v320 & 0x80000000) != 0LL )
                                          {
                                            v320 = (unsigned int)(-8 * v320);
                                            v330 = v330 >> v320 << v320;
                                            v766 = v330;
                                          }
LABEL_455:
                                          v334 = v319 >> 3;
                                          if ( v319 >> 3 )
                                          {
                                            v335 = dwBytes;
                                            v336 = v324 + 7;
                                            v337 = v323 + 2;
                                            do
                                            {
                                              v338 = *(v337 - 1) | (*(v337 - 2) << 8);
                                              v339 = v337[2] << 8;
                                              v340 = *v337;
                                              v337 += 8;
                                              v341 = *(v337 - 7) | ((v340 | (v338 << 8)) << 8);
                                              v342 = v341 ^ v330;
                                              v343 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v339) << 8)) << 8);
                                              v344 = v342 ^ v343 ^ v333 ^ 0xA1FA10AF;
                                              v345 = (__ROL4__(v344, 10) + 3869 * __ROL4__(v344 + 1510006862, 5)) ^ v342;
                                              v346 = (42495 * __ROR4__(v345 + 67440413, 9) - __ROL4__(v345, 2)) ^ v344;
                                              v347 = (8114 * (v346 - 3869) - (v346 >> 13)) ^ v345;
                                              v348 = (1029 * __ROL4__(v347 ^ 0xA5FF, 6) - __ROL4__(v347, 2)) ^ v346;
                                              v349 = (67440413 - (v348 ^ 0xA5FF1FB2)) ^ v347;
                                              v350 = (42495 * (v349 ^ 0xF1D)) ^ __ROR4__(v349, 6) ^ v348;
                                              v351 = (__ROL4__(v350, 2) + 8114 * __ROR4__(v350 + 67440413, 15)) ^ v349;
                                              v352 = (1029 * __ROR4__(v351 + 1510006862, 14) - __ROL4__(v351, 8)) ^ v350;
                                              v353 = __ROR4__(v352, 10) ^ (3869 * __ROR4__(v352 ^ 0xA5FF1FB2, 12)) ^ v351;
                                              v354 = (v353 >> 10) ^ (42495 * (v353 ^ 0x405)) ^ v352;
                                              v355 = (1029 * (__ROR4__(~v354, 5) + 8114)) ^ v353;
                                              v356 = v355 ^ v354 ^ 0xA1FA10AF;
                                              v357 = (__ROR4__(v356, 16) + 3869 * __ROL4__(v356 - 1510006862, 13)) ^ v355;
                                              v358 = (42495 * __ROR4__(v357 - 67440413, 6) - __ROR4__(v357, 4)) ^ v356;
                                              v359 = (8114 * __ROR4__(67440413 - v358, 8) - __ROR4__(v358, 10)) ^ v357;
                                              v360 = (1029 * (v359 ^ 0x1FB2) + __ROR4__(v359, 11)) ^ v358;
                                              v361 = v359 ^ (v360 - 3869) ^ 0xA5FF1FB2;
                                              v362 = (42495 * (v359 ^ (v360 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v361, 7) ^ v360;
                                              v363 = ((v362 >> 5) + 8114 * (v362 ^ 0xA5FF)) ^ v361;
                                              v364 = (1029 * (v363 ^ 0xF1D) - __ROR4__(v363, 11)) ^ v362;
                                              v365 = (__ROL4__(v364, 2) + 3869 * __ROR4__(v364 + 1510006862, 9)) ^ v363;
                                              v366 = (v365 >> 14) ^ (42495 * (v365 ^ 0xF1D)) ^ v364;
                                              v761 = (unsigned int)v257 ^ v366;
                                              LODWORD(v257) = v343;
                                              v320 = v335 ^ (8114 * __ROL4__(v366 ^ 0x4050F1D, 5) - (v366 >> 2));
                                              v335 = v341;
                                              v766 = v320 ^ v365;
                                              *(v336 - 4) = v320 ^ v365;
                                              v766 = __ROR4__(v766, 8);
                                              *v336 = v761;
                                              v336 += 8;
                                              v761 = __ROR4__(v761, 8);
                                              *(v336 - 13) = v766;
                                              v766 = __ROR4__(v766, 8);
                                              *(v336 - 9) = v761;
                                              v761 = __ROR4__(v761, 8);
                                              *(v336 - 14) = v766;
                                              v766 = __ROR4__(v766, 8);
                                              *(v336 - 10) = v761;
                                              v761 = __ROR4__(v761, 8);
                                              *(v336 - 15) = v766;
                                              *(v336 - 11) = v761;
                                              v330 = __ROR4__(v766, 8);
                                              v333 = __ROR4__(v761, 8);
                                              v766 = v330;
                                              v761 = v333;
                                              --v334;
                                            }
                                            while ( v334 );
                                            v319 = v759;
                                            v322 = 0;
                                            v321 = (DirectUI *)v757;
                                          }
                                          for ( m = 0LL; m < v319; ++m )
                                            v322 ^= *((_BYTE *)v321 + m);
                                          if ( v322 == *(_QWORD *)((char *)v776 + v319) )
                                          {
                                            v368 = v321;
                                            v854 = v319;
                                            v803 = v321;
                                            v321 = 0LL;
                                            v369 = 0;
                                          }
                                          else
                                          {
                                            v368 = v803;
                                            v369 = -1073425151;
                                          }
                                          if ( v321 )
                                          {
                                            DirectUI::HFree(v321, (void *)v320);
                                            v368 = v803;
                                          }
                                          if ( v369 >= 0 )
                                          {
                                            v772 = v368;
                                            v368 = 0LL;
                                            v803 = 0LL;
                                            v781 = v854;
                                            goto LABEL_470;
                                          }
LABEL_469:
                                          v317 = -1073741823;
LABEL_470:
                                          if ( v368 )
                                          {
                                            v370 = GetProcessHeap();
                                            HeapFree(v370, 0, v368);
                                            v803 = 0LL;
                                          }
LABEL_472:
                                          v6 = v317 | 0x10000000;
                                          if ( v6 < 0 )
                                            goto LABEL_507;
                                          LODWORD(dwBytes) = 0;
                                          v759 = (size_t)v772;
                                          if ( v781 >= 4 )
                                          {
                                            v371 = *(_DWORD *)v772;
                                            v373 = RtlULongLongAdd((unsigned __int64)v772, 4LL, &v759);
                                            if ( v373 < 0 )
                                              goto LABEL_506;
                                            v373 = RtlUIntAdd(0, v372, &dwBytes);
                                            if ( v373 < 0 )
                                              goto LABEL_506;
                                            if ( v781 - (unsigned int)dwBytes >= v375 )
                                            {
                                              v376 = *(unsigned int *)v759;
                                              v373 = RtlULongLongAdd(v759, v374, &v759);
                                              if ( v373 < 0 )
                                                goto LABEL_506;
                                              v373 = RtlUIntAdd(dwBytes, v377, &dwBytes);
                                              if ( v373 < 0 )
                                                goto LABEL_506;
                                              if ( v781 - (unsigned int)dwBytes >= (unsigned int)v376 )
                                              {
                                                v373 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                                                if ( v373 < 0 )
                                                  goto LABEL_506;
                                                v380 = (const void *)v759;
                                                if ( v378 + (unsigned __int64)v781 >= v376 + v759
                                                  && v781 + v378 - v376 - v759 < 8 )
                                                {
                                                  v381 = v379;
                                                  v373 = v379;
                                                  v382 = v379;
                                                  if ( !v759 )
                                                    goto LABEL_495;
                                                  v373 = RtlULongLongAdd(v759, (unsigned int)v376, &v759);
                                                  if ( v373 < 0 )
                                                    goto LABEL_503;
                                                  v384 = v759;
                                                  if ( (unsigned __int64)v380 < v759 )
                                                  {
                                                    do
                                                    {
                                                      v373 = RtlULongLongAdd((unsigned __int64)v383, 4LL, &v759);
                                                      if ( v373 < 0 )
                                                        goto LABEL_503;
                                                      if ( v759 > v386 )
                                                        goto LABEL_498;
                                                      v387 = RtlUIntAdd(4u, *v385, &v755);
                                                      v373 = v387;
                                                      if ( v387 >= 0 )
                                                        v389 = (unsigned int)v755;
                                                      v822 = v389;
                                                      if ( v387 < 0 )
                                                        goto LABEL_506;
                                                      v373 = RtlULongLongAdd(v388, v389, &v757);
                                                      if ( v373 < 0 )
                                                        goto LABEL_506;
                                                      v383 = v757;
                                                      if ( (unsigned __int64)v757 > v384 )
                                                        goto LABEL_498;
                                                      ++v382;
                                                    }
                                                    while ( (unsigned __int64)v757 < v384 );
                                                  }
                                                  if ( v383 == (void *)v384 )
                                                  {
LABEL_495:
                                                    if ( (_DWORD)v376 )
                                                    {
                                                      v390 = GetProcessHeap();
                                                      v381 = (unsigned __int64)HeapAlloc(v390, 8u, v376);
                                                      if ( !v381 )
                                                      {
                                                        v373 = -1073741801;
                                                        goto LABEL_503;
                                                      }
                                                      v373 = 0;
                                                    }
                                                    if ( v380 )
                                                      memcpy_0((void *)v381, v380, v376);
                                                    *((_QWORD *)&v782 + 1) = v381;
                                                    *(_QWORD *)&v782 = __PAIR64__(v376, v382);
LABEL_503:
                                                    if ( v373 < 0 || v371 == (_DWORD)v782 )
                                                      goto LABEL_506;
                                                    goto LABEL_505;
                                                  }
LABEL_498:
                                                  v373 = -1073741811;
LABEL_506:
                                                  v6 = v373 | 0x10000000;
                                                  goto LABEL_507;
                                                }
                                              }
                                            }
                                          }
LABEL_505:
                                          v373 = -1073741762;
                                          goto LABEL_506;
                                        }
                                        v333 = v331 >> (8 * (4 - (v325 - 4))) << (8 * (4 - (v325 - 4)));
                                      }
                                      else
                                      {
                                        LODWORD(dwBytes) = 0;
                                        LODWORD(v257) = -1;
                                        v333 = 0;
                                        v766 = 0;
                                        v330 = 0;
                                      }
                                      v761 = v333;
                                      goto LABEL_455;
                                    }
                                    v283 = 0;
                                    if ( v257 )
                                    {
                                      *(_DWORD *)v294 = v284;
                                      v295 = GetProcessHeap();
                                      v296 = HeapAlloc(v295, 8u, v284);
                                      if ( !v296 )
                                      {
                                        v283 = -1073741801;
                                        LODWORD(v257) = 0;
                                        goto LABEL_411;
                                      }
                                      v294[1] = v296;
                                      memcpy_0(v296, v257, v284);
                                      LODWORD(v257) = 0;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v294 = 0;
                                      v294[1] = 0LL;
                                    }
                                    v297 = v757;
                                    if ( v757 )
                                    {
                                      *((_DWORD *)v294 + 4) = v286;
                                      v298 = GetProcessHeap();
                                      v299 = HeapAlloc(v298, 8u, v286);
                                      if ( !v299 )
                                      {
LABEL_403:
                                        v283 = -1073741801;
                                        goto LABEL_411;
                                      }
                                      v294[3] = v299;
                                      v283 = 0;
                                      memcpy_0(v299, v297, v286);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v294 + 4) = 0;
                                      v294[3] = 0LL;
                                    }
                                    v300 = v776;
                                    if ( v776 )
                                    {
                                      *((_DWORD *)v294 + 8) = v291;
                                      v301 = GetProcessHeap();
                                      v302 = HeapAlloc(v301, 8u, v291);
                                      if ( !v302 )
                                        goto LABEL_403;
                                      v294[5] = v302;
                                      v283 = 0;
                                      memcpy_0(v302, v300, v291);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v294 + 8) = 0;
                                      v294[5] = 0LL;
                                    }
                                    v282 = v294;
                                    v294 = 0LL;
LABEL_411:
                                    if ( v294 )
                                    {
                                      v303 = (void *)v294[1];
                                      if ( v303 )
                                      {
                                        v304 = GetProcessHeap();
                                        HeapFree(v304, 0, v303);
                                        v294[1] = 0LL;
                                      }
                                      v305 = (void *)v294[3];
                                      if ( v305 )
                                      {
                                        v306 = GetProcessHeap();
                                        HeapFree(v306, 0, v305);
                                        v294[3] = 0LL;
                                      }
                                      v307 = (void *)v294[5];
                                      if ( v307 )
                                      {
                                        v308 = GetProcessHeap();
                                        HeapFree(v308, 0, v307);
                                        v294[5] = 0LL;
                                      }
                                      v309 = GetProcessHeap();
                                      HeapFree(v309, 0, v294);
                                    }
                                    goto LABEL_419;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_507:
                        v391 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v392 = GetProcessHeap();
                          HeapFree(v392, 0, v391);
                        }
                        v393 = v820;
                        if ( v820 )
                        {
                          v394 = (void *)*((_QWORD *)v820 + 1);
                          if ( v394 )
                          {
                            v395 = GetProcessHeap();
                            HeapFree(v395, 0, v394);
                            v393[1] = 0LL;
                          }
                          v396 = (void *)v393[3];
                          if ( v396 )
                          {
                            v397 = GetProcessHeap();
                            HeapFree(v397, 0, v396);
                            v393[3] = 0LL;
                          }
                          v398 = (void *)v393[5];
                          if ( v398 )
                          {
                            v399 = GetProcessHeap();
                            HeapFree(v399, 0, v398);
                            v393[5] = 0LL;
                          }
                          v400 = GetProcessHeap();
                          HeapFree(v400, 0, v393);
                          v820 = 0LL;
                        }
                        v401 = v796;
                        if ( v796 )
                        {
                          v402 = GetProcessHeap();
                          HeapFree(v402, 0, v401);
                        }
                        v403 = v783;
                        if ( v783 )
                        {
                          v404 = GetProcessHeap();
                          HeapFree(v404, 0, v403);
                        }
                        v405 = v798;
                        if ( v798 )
                        {
                          v406 = (void *)*((_QWORD *)v798 + 1);
                          if ( v406 )
                          {
                            v407 = GetProcessHeap();
                            HeapFree(v407, 0, v406);
                            v405[1] = 0LL;
                          }
                          v408 = (void *)v405[3];
                          if ( v408 )
                          {
                            v409 = GetProcessHeap();
                            HeapFree(v409, 0, v408);
                            v405[3] = 0LL;
                          }
                          v410 = (void *)v405[5];
                          if ( v410 )
                          {
                            v411 = GetProcessHeap();
                            HeapFree(v411, 0, v410);
                            v405[5] = 0LL;
                          }
                          v412 = GetProcessHeap();
                          HeapFree(v412, 0, v405);
                        }
                        v413 = v772;
                        if ( v772 )
                        {
                          v414 = GetProcessHeap();
                          HeapFree(v414, 0, v413);
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        if ( !(_DWORD)v782 )
                        {
LABEL_533:
                          v6 = -1073425151;
LABEL_534:
                          v7 = v756;
                          v8 = i;
                          goto LABEL_105;
                        }
                        if ( *((_QWORD *)&v782 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v782 + 1);
                          v6 = RtlULongLongAdd(*((unsigned __int64 *)&v782 + 1), 4LL, &pcchLength);
                          if ( v6 < 0 )
                          {
                            v415 = v824;
                            v416 = v866;
                          }
                          else
                          {
                            v416 = (int *)pcchLength;
                            v824 = v415;
                            if ( !v415 )
                              v416 = 0LL;
                            v866 = v416;
                          }
                          if ( v6 < 0 )
                            goto LABEL_534;
                          if ( v415 != 4 )
                            goto LABEL_544;
                          v785 = *v416;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        v6 = v785;
                        if ( v785 == -805306333 )
                          v6 = -2147024774;
                        v785 = v6;
                        if ( v6 != -2147024774 && v6 < 0 )
                          goto LABEL_534;
                        if ( (_DWORD)v782 != 6 )
                          goto LABEL_533;
                        if ( *((_QWORD *)&v782 + 1) )
                        {
                          v417 = (void *)*((_QWORD *)&v782 + 1);
                          v757 = (void *)*((_QWORD *)&v782 + 1);
                          do
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v417, 4LL, &v757);
                            if ( v6 < 0 )
                              goto LABEL_562;
                            v6 = RtlULongLongAdd((unsigned __int64)v757, v418, &v757);
                            if ( v6 < 0 )
                              goto LABEL_562;
                            v417 = v757;
                          }
                          while ( v419 == -1 );
                          v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                          if ( v6 < 0 )
                          {
LABEL_562:
                            v420 = v835;
                            v421 = v882;
                            goto LABEL_563;
                          }
                          v421 = v757;
                          v835 = v420;
                          if ( !v420 )
                            v421 = 0LL;
                          v882 = v421;
LABEL_563:
                          if ( v6 < 0 )
                            goto LABEL_534;
                          if ( v420 != 8 )
                            goto LABEL_544;
                          v872 = *v421;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        if ( *((_QWORD *)&v782 + 1) )
                        {
                          v422 = (void *)*((_QWORD *)&v782 + 1);
                          v757 = (void *)*((_QWORD *)&v782 + 1);
                          do
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v422, 4LL, &v757);
                            if ( v6 < 0 )
                              goto LABEL_577;
                            v6 = RtlULongLongAdd((unsigned __int64)v757, v423, &v757);
                            if ( v6 < 0 )
                              goto LABEL_577;
                            v422 = v757;
                          }
                          while ( (unsigned int)(v424 + 1) < 2 );
                          v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                          if ( v6 < 0 )
                          {
LABEL_577:
                            v425 = v837;
                            v426 = v868;
                            goto LABEL_578;
                          }
                          v426 = v757;
                          v837 = v425;
                          if ( !v425 )
                            v426 = 0LL;
                          v868 = v426;
LABEL_578:
                          if ( v6 < 0 )
                            goto LABEL_534;
                          if ( v425 != 4 )
                            goto LABEL_544;
                          v840 = *v426;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        if ( !*((_QWORD *)&v782 + 1) )
                        {
                          v6 = -1073741811;
                          goto LABEL_534;
                        }
                        v427 = (void *)*((_QWORD *)&v782 + 1);
                        v757 = (void *)*((_QWORD *)&v782 + 1);
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v427, 4LL, &v757);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)v757, v428, &v757);
                          if ( v6 < 0 )
                            break;
                          v427 = v757;
                          if ( (unsigned int)(v429 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                            if ( v6 >= 0 )
                            {
                              v431 = v757;
                              v842 = v430;
                              if ( !v430 )
                                v431 = 0LL;
                              v880 = v431;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        v432 = (unsigned int *)*((_QWORD *)&v782 + 1);
                        v757 = (void *)*((_QWORD *)&v782 + 1);
                        do
                        {
                          v433 = *v432;
                          v6 = RtlULongLongAdd((unsigned __int64)v432, 4LL, &v757);
                          if ( v6 < 0 )
                            goto LABEL_601;
                          v6 = RtlULongLongAdd((unsigned __int64)v757, v433, &v757);
                          if ( v6 < 0 )
                            goto LABEL_601;
                          v432 = (unsigned int *)v757;
                        }
                        while ( (unsigned int)(v434 + 1) < 4 );
                        v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                        if ( v6 < 0 )
                        {
LABEL_601:
                          v435 = v828;
                          v436 = v870;
                          goto LABEL_602;
                        }
                        v436 = (unsigned int *)v757;
                        v828 = v435;
                        if ( !v435 )
                          v436 = 0LL;
                        v870 = v436;
LABEL_602:
                        if ( v6 < 0 )
                        {
                          v437 = v836;
                        }
                        else
                        {
                          if ( v435 != 4 )
                            goto LABEL_544;
                          v437 = *v436;
                          v836 = *v436;
                        }
                        if ( v6 < 0 )
                          goto LABEL_534;
                        v438 = (unsigned int *)*((_QWORD *)&v782 + 1);
                        v757 = (void *)*((_QWORD *)&v782 + 1);
                        do
                        {
                          v439 = *v438;
                          v6 = RtlULongLongAdd((unsigned __int64)v438, 4LL, &v757);
                          if ( v6 < 0 )
                            goto LABEL_615;
                          v6 = RtlULongLongAdd((unsigned __int64)v757, v439, &v757);
                          if ( v6 < 0 )
                            goto LABEL_615;
                          v438 = (unsigned int *)v757;
                        }
                        while ( (unsigned int)(v442 + 1) < 5 );
                        v6 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v757);
                        if ( v6 < 0 )
                        {
LABEL_615:
                          v443 = v830;
                          v444 = v876;
                          goto LABEL_616;
                        }
                        v444 = v757;
                        v830 = v443;
                        if ( !v443 )
                          v444 = 0LL;
                        v876 = v444;
LABEL_616:
                        if ( v6 < 0 )
                        {
                          v445 = v817;
                          goto LABEL_620;
                        }
                        if ( v443 == 4 )
                        {
                          v445 = *v444;
                          v817 = *v444;
LABEL_620:
                          if ( v6 < 0 )
                            goto LABEL_534;
                          if ( v853 == v872 )
                          {
                            v810 = v840;
                            v807 = v437;
                            v795 = v445;
                            if ( v437 > 4 || v440 > 4 )
                            {
                              v6 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v848, v441, v440);
                              if ( v785 )
                                v6 = v785;
                            }
                            goto LABEL_534;
                          }
                          goto LABEL_533;
                        }
LABEL_544:
                        v6 = -1073741789;
                        goto LABEL_534;
                      }
                      v135 = (int *)*((_QWORD *)&v760 + 1);
                      v759 = *((_QWORD *)&v760 + 1);
                      if ( (_DWORD)v760 )
                      {
                        do
                        {
                          v136 = RtlUIntAdd(v65, *v135, &v755);
                          v6 = v136;
                          if ( v136 >= 0 )
                            v138 = (unsigned int)v755;
                          v797 = v138;
                          if ( v136 < 0 )
                            goto LABEL_192;
                          v6 = RtlULongLongAdd(v137, v138, &v759);
                          if ( v6 < 0 )
                            goto LABEL_192;
                          v135 = (int *)v759;
                        }
                        while ( v139 + 1 < (unsigned int)v760 );
                      }
                      v6 = RtlULongLongAdd((unsigned __int64)v135, v65, &v771);
                      if ( v6 < 0 )
                        goto LABEL_192;
                      if ( (unsigned __int64)(v140 + 2) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
                      {
                        v141 = v771;
                        *v140 = v65;
                        *v141 = v813;
                        LODWORD(v760) = v760 + 1;
                        goto LABEL_192;
                      }
LABEL_171:
                      v6 = -1073741789;
                      goto LABEL_103;
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
              }
              if ( v6 < 0 )
                goto LABEL_103;
              goto LABEL_175;
            }
LABEL_103:
            v8 = i;
            goto LABEL_104;
          }
        }
LABEL_86:
        if ( v6 < 0 )
          goto LABEL_103;
        goto LABEL_87;
      }
      v67 = (int *)*((_QWORD *)&v760 + 1);
      v759 = *((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &v755);
          v6 = v68;
          if ( v68 >= 0 )
            v71 = (unsigned int)v755;
          v792 = v71;
          if ( v68 < 0 )
            break;
          v6 = RtlULongLongAdd(v70, v71, &v759);
          if ( v6 < 0 )
            goto LABEL_82;
          v67 = (int *)v759;
          if ( v72 + 1 >= (unsigned int)v760 )
            goto LABEL_79;
        }
        v65 = v69;
        goto LABEL_86;
      }
LABEL_79:
      v6 = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v771);
      if ( v6 < 0 )
      {
        v65 = v53;
        goto LABEL_86;
      }
      if ( (unsigned __int64)v73 + v16 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_44;
      v74 = v771;
      *v73 = v16;
      memcpy_0(v74, v15, v16);
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_82:
    v65 = 4LL;
    goto LABEL_86;
  }
  v6 = -2147024882;
LABEL_1015:
  v751 = v791;
LABEL_1016:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v780);
  if ( v6 >= 0 )
  {
    if ( v751 == 4 )
    {
      v4 = 0;
      v895 = *v823;
      goto LABEL_1029;
    }
    goto LABEL_1026;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1019;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1019;
LABEL_1026:
    v4 = -1073418210;
    goto LABEL_1029;
  }
  v6 = -1073418222;
LABEL_1019:
  v4 = v6;
LABEL_1029:
  v3 = v819;
LABEL_1030:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v4 >= 0 )
    *v3 = v895;
  return (unsigned int)v4;
}
