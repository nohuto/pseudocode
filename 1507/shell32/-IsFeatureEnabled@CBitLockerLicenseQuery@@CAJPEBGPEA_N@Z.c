/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802E1358
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E0F40 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E0FF0 (-Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1802E1234 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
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
 *     WPP_SF_Sl @ 0x1802F61C0 (WPP_SF_Sl.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // rdi
  STRSAFE_PCNZWCH v3; // r12
  char v4; // r14
  int v5; // ebx
  HLOCAL v6; // rax
  int v7; // edi
  wchar_t *v8; // r15
  char *v9; // rsi
  HANDLE ProcessHeap; // rax
  wchar_t *v11; // rax
  char *v12; // r11
  size_t v13; // rsi
  HANDLE v14; // rax
  char *v15; // rax
  char *v16; // r13
  unsigned int v17; // r15d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // ebx
  HANDLE v46; // rax
  LPVOID v47; // rax
  size_t v48; // rdx
  _DWORD *v49; // r9
  _DWORD *v50; // rcx
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  int v57; // eax
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r13
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  int v68; // eax
  unsigned int *v69; // r9
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  char *v86; // r15
  wchar_t *v87; // rsi
  HANDLE v88; // rax
  char *v89; // rax
  char *v90; // r12
  size_t v91; // rsi
  HANDLE v92; // rax
  wchar_t *v93; // rax
  const wchar_t *v94; // r13
  unsigned int v95; // r15d
  unsigned int v96; // r9d
  int v97; // eax
  unsigned int v98; // r9d
  int v99; // r10d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // r10d
  int v103; // eax
  int v104; // r10d
  unsigned int v105; // ebx
  HANDLE v106; // rax
  LPVOID v107; // rax
  int v108; // eax
  _DWORD *v109; // r9
  _DWORD *v110; // rdx
  int v111; // eax
  int v112; // edx
  int v113; // ebx
  int *v114; // r9
  int v115; // eax
  unsigned __int64 v116; // r9
  unsigned int v117; // r10d
  _DWORD *v118; // r9
  __int64 v119; // r11
  void *v120; // rcx
  int v121; // eax
  int v122; // edx
  int *v123; // r9
  int v124; // eax
  unsigned __int64 v125; // r9
  unsigned int v126; // r10d
  int v127; // r11d
  int v128; // eax
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // eax
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  unsigned int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  unsigned int v155; // eax
  unsigned __int8 *v156; // rbx
  unsigned __int64 v157; // r15
  size_t v158; // r13
  unsigned int v159; // r12d
  int v160; // edi
  unsigned int v161; // eax
  unsigned int v162; // ebx
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rbx
  __int64 v166; // rdx
  unsigned __int64 v167; // rcx
  HANDLE v168; // rax
  char *v169; // rsi
  int v170; // edi
  DirectUI *v171; // rax
  DirectUI *v172; // r13
  unsigned __int8 v173; // al
  unsigned __int64 v174; // rcx
  int v175; // edi
  unsigned __int8 *v176; // r9
  signed int v177; // ebx
  DirectUI *v178; // r10
  signed int v179; // r8d
  unsigned int v180; // edi
  int v181; // r12d
  char v182; // r11
  int v183; // edx
  unsigned int v184; // edi
  int v185; // ecx
  int v186; // edx
  unsigned __int64 v187; // r12
  unsigned int v188; // esi
  _BYTE *v189; // r15
  int v190; // r13d
  unsigned __int8 *v191; // rax
  int v192; // r11d
  int v193; // ecx
  int v194; // r10d
  int v195; // r10d
  int v196; // edi
  int v197; // ebx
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
  void *v230; // r15
  HANDLE v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // r15
  HANDLE v235; // rax
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  void *v243; // rbx
  HANDLE v244; // rax
  HANDLE v245; // rax
  const void **v246; // rsi
  int v247; // ecx
  int v248; // edi
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  int v254; // eax
  unsigned __int64 v255; // rcx
  int v256; // eax
  unsigned __int64 v257; // rcx
  int v258; // eax
  HANDLE v259; // rax
  int v260; // ebx
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int v266; // ebx
  int v267; // edi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // r15
  unsigned int *v271; // rcx
  unsigned int v272; // esi
  int v273; // r10d
  int v274; // r10d
  char *v275; // rax
  unsigned int *v276; // rcx
  unsigned int v277; // esi
  int v278; // r9d
  int v279; // r10d
  int v280; // r10d
  __int64 v281; // rax
  int v282; // ecx
  int v283; // r11d
  int v284; // eax
  unsigned int v285; // eax
  signed int v286; // eax
  unsigned int v287; // edx
  FARPROC v288; // rbx
  int v289; // eax
  _QWORD *v290; // rsi
  int v291; // edi
  SIZE_T v292; // r13
  unsigned int *v293; // rcx
  unsigned int *v294; // r8
  SIZE_T v295; // r12
  unsigned int *v296; // r9
  unsigned int v297; // r8d
  unsigned int *v298; // rcx
  unsigned int v299; // r9d
  SIZE_T v300; // r15
  unsigned int v301; // ecx
  HANDLE v302; // rax
  _QWORD *v303; // rax
  _QWORD *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r13
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  void *v312; // rax
  void *v313; // r15
  HANDLE v314; // rax
  void *v315; // r15
  HANDLE v316; // rax
  void *v317; // r15
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  DirectUI *v327; // rbx
  int v328; // edi
  unsigned __int8 *v329; // rsi
  __int64 v330; // r15
  DirectUI *v331; // r15
  void *v332; // rax
  unsigned __int64 v333; // rdx
  DirectUI *v334; // r12
  unsigned __int8 v335; // al
  unsigned __int8 *v336; // r9
  DirectUI *v337; // r10
  unsigned int v338; // esi
  int v339; // ebx
  int v340; // r8d
  unsigned int v341; // r13d
  char v342; // r11
  int v343; // edx
  unsigned int v344; // ebx
  int v345; // ecx
  unsigned __int64 v346; // r13
  unsigned int v347; // eax
  _BYTE *v348; // rdi
  int v349; // r12d
  unsigned __int8 *v350; // r15
  int v351; // r11d
  int v352; // r10d
  int v353; // ecx
  int v354; // r11d
  int v355; // esi
  int v356; // r10d
  unsigned int v357; // ebx
  int v358; // esi
  unsigned int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // esi
  int v363; // ebx
  int v364; // esi
  int v365; // ebx
  unsigned int v366; // esi
  int v367; // ebx
  int v368; // esi
  unsigned int v369; // ebx
  int v370; // esi
  int v371; // ebx
  int v372; // esi
  int v373; // ebx
  unsigned int v374; // r9d
  unsigned int v375; // ebx
  int v376; // r9d
  int v377; // ebx
  unsigned int v378; // r9d
  unsigned int v379; // ebx
  unsigned __int64 v380; // rcx
  int v381; // esi
  HANDLE v382; // rax
  int v383; // edx
  int v384; // edi
  __int64 v385; // rdx
  SIZE_T v386; // r15
  int v387; // edx
  __int64 v388; // r9
  DirectUI *v389; // rbx
  char *v390; // r12
  unsigned int v391; // r13d
  void *v392; // r9
  unsigned __int64 v393; // r11
  int *v394; // r9
  unsigned __int64 v395; // r11
  int v396; // eax
  unsigned __int64 v397; // r9
  unsigned int v398; // r10d
  HANDLE v399; // rax
  char *v400; // rax
  void *v401; // rsi
  HANDLE v402; // rax
  _QWORD *v403; // rsi
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  _QWORD *v415; // rsi
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  int v425; // edx
  int v426; // r9d
  int *v427; // rax
  unsigned __int64 v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  char *v432; // rax
  unsigned __int64 v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  char *v437; // rax
  unsigned __int64 v438; // rcx
  unsigned int v439; // r10d
  int v440; // r9d
  int v441; // r10d
  __int64 v442; // r11
  unsigned int *v443; // rcx
  unsigned int v444; // ebx
  int v445; // r9d
  int v446; // r9d
  unsigned int *v447; // rax
  unsigned int v448; // ebx
  unsigned int *v449; // rcx
  unsigned int v450; // esi
  unsigned int v451; // r10d
  const void *v452; // r11
  int v453; // r9d
  int v454; // r9d
  _DWORD *v455; // rax
  int v456; // ecx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // ebx
  _DWORD *v461; // r9
  void *v462; // rcx
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  int v466; // ebx
  unsigned int *v467; // r9
  void *v468; // rcx
  int *v469; // r9
  unsigned __int64 v470; // r9
  int v471; // r10d
  int v472; // eax
  _DWORD *v473; // r9
  _QWORD *v474; // rcx
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned __int8 *v477; // rbx
  unsigned int v478; // r12d
  unsigned int v479; // r13d
  int v480; // esi
  unsigned int v481; // eax
  unsigned int v482; // ebx
  HANDLE v483; // rax
  char *v484; // rax
  char *v485; // rbx
  __int64 v486; // rdx
  size_t v487; // rcx
  HANDLE v488; // rax
  int v489; // esi
  _QWORD *v490; // r15
  int v491; // esi
  size_t v492; // r13
  _BYTE *v493; // rax
  _BYTE *v494; // r12
  unsigned __int8 v495; // al
  size_t v496; // rcx
  int v497; // esi
  unsigned __int8 *v498; // r10
  signed int v499; // ebx
  _BYTE *v500; // r9
  signed int v501; // r8d
  int v502; // esi
  char v503; // r11
  int v504; // edx
  unsigned int v505; // ecx
  unsigned int v506; // esi
  int v507; // ecx
  int v508; // edx
  size_t v509; // rcx
  int v510; // r12d
  _BYTE *v511; // rax
  unsigned int v512; // r13d
  unsigned __int8 *v513; // rdi
  size_t v514; // r15
  int v515; // r11d
  int v516; // r10d
  int v517; // ecx
  int v518; // r11d
  int v519; // r10d
  int v520; // esi
  int v521; // ebx
  int v522; // esi
  unsigned int v523; // ebx
  unsigned int v524; // esi
  unsigned int v525; // ebx
  int v526; // esi
  int v527; // ebx
  unsigned int v528; // r9d
  int v529; // ebx
  int v530; // r9d
  unsigned int v531; // ebx
  unsigned int v532; // r9d
  unsigned int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  int v540; // r9d
  int v541; // ebx
  unsigned int v542; // r9d
  int v543; // ebx
  unsigned int v544; // esi
  HANDLE v545; // rax
  _DWORD *v546; // rax
  _DWORD *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rax
  HANDLE v550; // rax
  _OWORD *v551; // rax
  HANDLE v552; // rax
  _QWORD *v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  HANDLE v569; // rax
  const void **v570; // r15
  int v571; // ecx
  int v572; // esi
  unsigned int v573; // eax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rax
  void *v577; // rbx
  int v578; // eax
  void *v579; // rcx
  int v580; // eax
  void *v581; // rcx
  int v582; // eax
  HANDLE v583; // rax
  int v584; // ebx
  int v585; // eax
  int v586; // ecx
  unsigned int v587; // eax
  int v588; // eax
  unsigned int v589; // r9d
  unsigned int v590; // ebx
  int v591; // esi
  HANDLE v592; // rax
  unsigned int *v593; // rax
  unsigned int *v594; // r12
  unsigned int *v595; // rcx
  unsigned int v596; // r15d
  int v597; // r10d
  int v598; // r10d
  char *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r15d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  __int64 v605; // rax
  int v606; // ecx
  int v607; // r11d
  int v608; // eax
  unsigned int v609; // eax
  size_t v610; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v613; // edx
  int v614; // eax
  _QWORD *v615; // r15
  int v616; // esi
  SIZE_T v617; // r13
  unsigned int *v618; // rcx
  unsigned int *v619; // r10
  size_t v620; // rcx
  unsigned int *v621; // r8
  unsigned int v622; // r10d
  unsigned int *v623; // r11
  unsigned int v624; // r9d
  SIZE_T v625; // r12
  unsigned int v626; // r8d
  HANDLE v627; // rax
  _QWORD *v628; // rax
  _QWORD *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rax
  const void *v632; // r13
  HANDLE v633; // rax
  void *v634; // rax
  void *v635; // r13
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  void *v640; // r12
  HANDLE v641; // rax
  void *v642; // r12
  HANDLE v643; // rax
  HANDLE v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rbx
  HANDLE v648; // rax
  void *v649; // rbx
  HANDLE v650; // rax
  HANDLE v651; // rax
  DirectUI *v652; // rbx
  unsigned int v653; // esi
  size_t v654; // r15
  __int64 v655; // r12
  DirectUI *v656; // r12
  void *v657; // rax
  unsigned __int64 v658; // rdx
  DirectUI *v659; // r13
  unsigned __int8 v660; // al
  unsigned __int8 *v661; // r10
  DirectUI *v662; // r9
  int v663; // ebx
  int v664; // r8d
  int v665; // r15d
  char v666; // di
  int v667; // edx
  unsigned int v668; // r15d
  unsigned int v669; // ebx
  int v670; // ecx
  unsigned __int64 v671; // rcx
  int v672; // eax
  _BYTE *v673; // r12
  int v674; // edi
  unsigned __int8 *v675; // rsi
  unsigned __int64 v676; // r13
  int v677; // r11d
  int v678; // r10d
  int v679; // ecx
  int v680; // r11d
  int v681; // r15d
  int v682; // r10d
  unsigned int v683; // ebx
  int v684; // r15d
  unsigned int v685; // ebx
  int v686; // r15d
  int v687; // ebx
  unsigned int v688; // r15d
  int v689; // ebx
  int v690; // r15d
  int v691; // ebx
  unsigned int v692; // r15d
  int v693; // ebx
  int v694; // r15d
  unsigned int v695; // ebx
  int v696; // r15d
  int v697; // ebx
  int v698; // r15d
  int v699; // ebx
  unsigned int v700; // r9d
  unsigned int v701; // ebx
  int v702; // r9d
  int v703; // ebx
  unsigned int v704; // r9d
  unsigned int v705; // ebx
  unsigned __int64 v706; // rcx
  int v707; // r15d
  HANDLE v708; // rax
  int v709; // edx
  int v710; // esi
  __int64 v711; // rdx
  SIZE_T v712; // r12
  int v713; // edx
  __int64 v714; // r9
  _BYTE *v715; // rbx
  char *v716; // r13
  unsigned __int64 v717; // r9
  DirectUI *v718; // r11
  int *v719; // r9
  unsigned __int64 v720; // r11
  int v721; // eax
  unsigned __int64 v722; // r9
  unsigned int v723; // r10d
  HANDLE v724; // rax
  char *v725; // rax
  void *v726; // r15
  HANDLE v727; // rax
  _QWORD *v728; // r15
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  _QWORD *v740; // r15
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  unsigned int *v750; // rbx
  int v751; // edx
  unsigned int v752; // r9d
  int v753; // r10d
  int *v754; // rax
  int v755; // r9d
  int v756; // r9d
  char *v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  HANDLE v762; // rax
  HANDLE v763; // rax
  int v764; // ebx
  int v765; // edx
  int v766; // r8d
  int v768; // [rsp+30h] [rbp-D0h]
  int v769; // [rsp+30h] [rbp-D0h]
  unsigned int dwBytes[3]; // [rsp+34h] [rbp-CCh] BYREF
  STRSAFE_PCNZWCH v771; // [rsp+40h] [rbp-C0h]
  char *v772; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v773; // [rsp+50h] [rbp-B0h]
  size_t v774; // [rsp+58h] [rbp-A8h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+60h] [rbp-A0h]
  __int128 v776; // [rsp+68h] [rbp-98h] BYREF
  int v777; // [rsp+78h] [rbp-88h]
  int v778; // [rsp+7Ch] [rbp-84h]
  int v779; // [rsp+80h] [rbp-80h]
  int v780; // [rsp+84h] [rbp-7Ch]
  int v781; // [rsp+88h] [rbp-78h]
  unsigned int v782; // [rsp+8Ch] [rbp-74h]
  unsigned int v783; // [rsp+90h] [rbp-70h]
  void *v784; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v785; // [rsp+A0h] [rbp-60h]
  unsigned int v786; // [rsp+A4h] [rbp-5Ch]
  __int128 v787; // [rsp+A8h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v789; // [rsp+C0h] [rbp-40h]
  unsigned int v790; // [rsp+C4h] [rbp-3Ch]
  DirectUI *v791; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE *v792; // [rsp+D0h] [rbp-30h] BYREF
  void *v793; // [rsp+D8h] [rbp-28h] BYREF
  int v794; // [rsp+E0h] [rbp-20h]
  unsigned int v795; // [rsp+E4h] [rbp-1Ch]
  void *v796; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v797; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v798; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v799; // [rsp+F8h] [rbp-8h]
  __int128 v800; // [rsp+100h] [rbp+0h]
  LPVOID v801; // [rsp+110h] [rbp+10h]
  LPVOID v802; // [rsp+118h] [rbp+18h]
  unsigned int v803; // [rsp+120h] [rbp+20h]
  int v804; // [rsp+124h] [rbp+24h]
  int v805; // [rsp+128h] [rbp+28h]
  LPVOID v806; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v807; // [rsp+138h] [rbp+38h]
  unsigned int v808; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v809; // [rsp+140h] [rbp+40h]
  unsigned int v810; // [rsp+144h] [rbp+44h]
  unsigned int v811; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v812; // [rsp+14Ch] [rbp+4Ch]
  LPVOID v813; // [rsp+150h] [rbp+50h]
  int v814; // [rsp+158h] [rbp+58h]
  int v815; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v816; // [rsp+160h] [rbp+60h]
  unsigned int v817; // [rsp+164h] [rbp+64h] BYREF
  int v818; // [rsp+168h] [rbp+68h]
  int v819; // [rsp+16Ch] [rbp+6Ch]
  int v820; // [rsp+170h] [rbp+70h]
  DirectUI *v821; // [rsp+178h] [rbp+78h]
  DirectUI *v822; // [rsp+180h] [rbp+80h]
  __int128 v823; // [rsp+188h] [rbp+88h]
  int v824; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v825; // [rsp+1A0h] [rbp+A0h] BYREF
  int v826; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v827; // [rsp+1B0h] [rbp+B0h]
  unsigned int v828; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v829; // [rsp+1B8h] [rbp+B8h]
  unsigned int v830; // [rsp+1BCh] [rbp+BCh]
  int v831; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v832; // [rsp+1C8h] [rbp+C8h]
  int v833; // [rsp+1CCh] [rbp+CCh]
  int v834; // [rsp+1D0h] [rbp+D0h]
  unsigned int v835; // [rsp+1D4h] [rbp+D4h]
  int v836; // [rsp+1D8h] [rbp+D8h] BYREF
  bool *v837; // [rsp+1E0h] [rbp+E0h]
  LPVOID v838; // [rsp+1E8h] [rbp+E8h]
  LPVOID v839; // [rsp+1F0h] [rbp+F0h]
  int v840; // [rsp+1F8h] [rbp+F8h]
  LPVOID lpMem; // [rsp+200h] [rbp+100h]
  int v842; // [rsp+208h] [rbp+108h]
  int v843; // [rsp+20Ch] [rbp+10Ch]
  int v844; // [rsp+210h] [rbp+110h]
  int v845; // [rsp+214h] [rbp+114h]
  int v846; // [rsp+218h] [rbp+118h]
  LPVOID v847; // [rsp+220h] [rbp+120h]
  unsigned int v848; // [rsp+228h] [rbp+128h]
  unsigned int *v849; // [rsp+230h] [rbp+130h] BYREF
  unsigned int v850; // [rsp+238h] [rbp+138h]
  int v851; // [rsp+23Ch] [rbp+13Ch]
  int v852; // [rsp+240h] [rbp+140h]
  unsigned int v853; // [rsp+244h] [rbp+144h]
  int v854; // [rsp+248h] [rbp+148h]
  int v855; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v856; // [rsp+250h] [rbp+150h]
  int v857; // [rsp+254h] [rbp+154h]
  unsigned int v858; // [rsp+258h] [rbp+158h]
  unsigned int v859; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v860; // [rsp+260h] [rbp+160h]
  int v861; // [rsp+264h] [rbp+164h]
  size_t v862; // [rsp+268h] [rbp+168h]
  size_t Size; // [rsp+270h] [rbp+170h]
  size_t v864; // [rsp+278h] [rbp+178h]
  unsigned __int64 v865; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v866; // [rsp+288h] [rbp+188h]
  unsigned __int64 v867; // [rsp+290h] [rbp+190h]
  void *v868; // [rsp+298h] [rbp+198h]
  DirectUI *v869; // [rsp+2A0h] [rbp+1A0h]
  DirectUI *v870; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v871; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v872; // [rsp+2B8h] [rbp+1B8h] BYREF
  size_t v873; // [rsp+2C0h] [rbp+1C0h]
  int v874; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 v875; // [rsp+2D0h] [rbp+1D0h]
  int v876; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v877; // [rsp+2E0h] [rbp+1E0h]
  char *v878; // [rsp+2E8h] [rbp+1E8h]
  char *v879; // [rsp+2F0h] [rbp+1F0h]
  __int64 *v880; // [rsp+2F8h] [rbp+1F8h]
  char *v881; // [rsp+300h] [rbp+200h]
  __int64 v882; // [rsp+308h] [rbp+208h]
  HMODULE phModule; // [rsp+310h] [rbp+210h] BYREF
  char *v884; // [rsp+318h] [rbp+218h]
  char *v885; // [rsp+320h] [rbp+220h]
  __int64 v886; // [rsp+328h] [rbp+228h]
  __int64 v887; // [rsp+330h] [rbp+230h]
  char *v888; // [rsp+338h] [rbp+238h]
  _DWORD *v889; // [rsp+340h] [rbp+240h]
  __int64 v890; // [rsp+348h] [rbp+248h]
  void *v891; // [rsp+350h] [rbp+250h]
  HMODULE hModule; // [rsp+358h] [rbp+258h] BYREF
  char *v893; // [rsp+360h] [rbp+260h]
  void *v894; // [rsp+368h] [rbp+268h]
  __int64 v895; // [rsp+370h] [rbp+270h]
  __int64 v896; // [rsp+378h] [rbp+278h]
  int *v897; // [rsp+380h] [rbp+280h]
  __int64 v898; // [rsp+388h] [rbp+288h]
  unsigned int *v899; // [rsp+390h] [rbp+290h]
  __int64 v900; // [rsp+398h] [rbp+298h]
  char *v901; // [rsp+3A0h] [rbp+2A0h]
  void *Src; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v903; // [rsp+3B0h] [rbp+2B0h]
  void *v904; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v905[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v906; // [rsp+3D0h] [rbp+2D0h]
  unsigned __int64 v907; // [rsp+3D4h] [rbp+2D4h]
  _QWORD v908[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned int v909; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int64 v910; // [rsp+3F4h] [rbp+2F4h]
  int *v911; // [rsp+400h] [rbp+300h]
  __int64 v912; // [rsp+408h] [rbp+308h]
  char *v913; // [rsp+410h] [rbp+310h]
  unsigned int v914; // [rsp+418h] [rbp+318h]

  v837 = a2;
  psz = a1;
  v2 = a2;
  v914 = 0;
  LODWORD(v3) = (_DWORD)a1;
  v849 = 0LL;
  v857 = 0;
  v4 = 1;
  if ( a1 )
  {
    v833 = 0;
    v806 = 0LL;
    v814 = 0;
    v829 = 0;
    v6 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v806, v6);
    v868 = v806;
    if ( !v806 )
    {
      v7 = -2147024882;
LABEL_1035:
      v764 = v815;
LABEL_1036:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v806);
      if ( v7 >= 0 )
      {
        if ( v764 == 4 )
        {
          v5 = v857;
          v914 = *v849;
          goto LABEL_1049;
        }
      }
      else
      {
        switch ( v7 )
        {
          case -805306316:
            v7 = -1073418222;
LABEL_1039:
            v5 = v7;
LABEL_1049:
            v2 = v837;
            goto LABEL_1050;
          case -805306139:
          case -1073425151:
            v7 = -1073418201;
            break;
          case -805306306:
            v7 = -1073418200;
            goto LABEL_1039;
        }
        if ( v7 != -2147024774 )
          goto LABEL_1039;
      }
      v5 = -1073418210;
      goto LABEL_1049;
    }
    v776 = 0uLL;
    v8 = 0LL;
    v834 = 0;
    v9 = 0LL;
    v800 = 0uLL;
    v805 = 0;
    Src = &unk_180713620;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v11 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v804 = -1;
    v12 = 0LL;
    v3 = v11;
    v7 = -1073741801;
    if ( !v11 )
    {
      LODWORD(v3) = (_DWORD)psz;
      v768 = -1073741801;
LABEL_117:
      v80 = (void *)*((_QWORD *)&v776 + 1);
      *(_QWORD *)&v776 = 0LL;
      if ( *((_QWORD *)&v776 + 1) )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v80);
        v12 = 0LL;
        *((_QWORD *)&v776 + 1) = 0LL;
      }
      v82 = (void *)*((_QWORD *)&v800 + 1);
      *(_QWORD *)&v800 = 0LL;
      if ( *((_QWORD *)&v800 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v12 = 0LL;
        *((_QWORD *)&v800 + 1) = 0LL;
      }
      if ( v8 )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v8);
        v12 = 0LL;
      }
      if ( v9 )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v9);
        v12 = 0LL;
      }
      if ( v7 < 0 )
        goto LABEL_1035;
      if ( v814 == (_DWORD)v12 )
      {
LABEL_1034:
        v764 = v833;
        LODWORD(v3) = (_DWORD)psz;
        v903 = v829;
        v849 = (unsigned int *)v868;
        v806 = v12;
        goto LABEL_1036;
      }
      v771 = (STRSAFE_PCNZWCH)v12;
      *(_QWORD *)((char *)&v787 + 4) = 0LL;
      v86 = v12;
      HIDWORD(v787) = 0;
      v87 = (wchar_t *)v12;
      *(_QWORD *)((char *)&v823 + 4) = 0LL;
      HIDWORD(v823) = 0;
      LODWORD(v787) = (_DWORD)v12;
      LODWORD(v823) = (_DWORD)v12;
      v815 = (int)v12;
      v891 = &unk_180713620;
      v873 = 160LL;
      v88 = GetProcessHeap();
      v89 = (char *)HeapAlloc(v88, 8u, 0xA0uLL);
      v12 = 0LL;
      v90 = v89;
      if ( !v89 )
      {
LABEL_1026:
        v758 = (void *)*((_QWORD *)&v787 + 1);
        *(_QWORD *)&v787 = 0LL;
        if ( *((_QWORD *)&v787 + 1) )
        {
          v759 = GetProcessHeap();
          HeapFree(v759, 0, v758);
          v12 = 0LL;
          *((_QWORD *)&v787 + 1) = 0LL;
        }
        v760 = (void *)*((_QWORD *)&v823 + 1);
        *(_QWORD *)&v823 = 0LL;
        if ( *((_QWORD *)&v823 + 1) )
        {
          v761 = GetProcessHeap();
          HeapFree(v761, 0, v760);
          v12 = 0LL;
          *((_QWORD *)&v823 + 1) = 0LL;
        }
        if ( v86 )
        {
          v762 = GetProcessHeap();
          HeapFree(v762, 0, v86);
          v12 = 0LL;
        }
        if ( v87 )
        {
          v763 = GetProcessHeap();
          HeapFree(v763, 0, v87);
          v12 = 0LL;
        }
        goto LABEL_1034;
      }
      memcpy_0(v89, v891, v873);
      v91 = (unsigned int)v873;
      v86 = v90;
      v772 = v90;
      v864 = 8LL;
      v894 = &unk_1807136C0;
      v92 = GetProcessHeap();
      v93 = (wchar_t *)HeapAlloc(v92, 8u, 8uLL);
      v12 = 0LL;
      v94 = v93;
      if ( !v93 )
      {
LABEL_1025:
        v87 = (wchar_t *)v771;
        goto LABEL_1026;
      }
      memcpy_0(v93, v894, v864);
      v95 = v864;
      v771 = v94;
      v875 = __rdtsc();
      dwBytes[0] = 0;
      if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v808 = dwBytes[1];
      if ( (int)RtlUIntAdd(0, dwBytes[1], dwBytes) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v96, v91, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v808 = dwBytes[1];
      v97 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v99 | v97) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v98, v95, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v808 = dwBytes[1];
      v100 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_678;
      if ( (int)RtlUIntAdd(v101, (int)v12 + 8, &dwBytes[1]) < 0 )
        goto LABEL_678;
      v808 = dwBytes[1];
      v103 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
      if ( (v104 | v103) < 0 )
        goto LABEL_678;
      DWORD1(v787) = dwBytes[0];
      v105 = dwBytes[0];
      v106 = GetProcessHeap();
      v107 = HeapAlloc(v106, 8u, v105);
      v12 = 0LL;
      if ( !v107 )
        goto LABEL_678;
      *((_QWORD *)&v787 + 1) = v107;
      LODWORD(v787) = 0;
      v836 = 4;
      if ( &v836 )
      {
        v108 = RtlULongLongAdd((unsigned __int64)v107, 4LL, &v793);
        if ( v108 < 0 || v109 + 2 > (_DWORD *)((char *)v109 + DWORD1(v787)) )
          goto LABEL_678;
        v110 = v793;
        *v109 = 4;
        *v110 = v836;
        LODWORD(v787) = v787 + 1;
      }
      else
      {
        v108 = -1073741811;
      }
      if ( v108 < 0 )
        goto LABEL_678;
      if ( (_DWORD)v91 )
      {
        if ( *((char **)&v787 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4u, v91, &dwBytes[1]) < 0 )
            goto LABEL_678;
          v848 = dwBytes[1];
          if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes[1], (_DWORD *)&v787 + 1) < 0 )
            goto LABEL_678;
          LODWORD(v787) = v787 + 1;
          goto LABEL_659;
        }
        v457 = (int *)*((_QWORD *)&v787 + 1);
        pcchLength = *((_QWORD *)&v787 + 1);
        if ( (unsigned int)v787 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4u, *v457, &dwBytes[1]) >= 0 )
          {
            v848 = dwBytes[1];
            if ( (int)RtlULongLongAdd(v458, dwBytes[1], &pcchLength) < 0 )
              break;
            v457 = (int *)pcchLength;
            if ( v459 + 1 >= (unsigned int)v787 )
              goto LABEL_654;
          }
          goto LABEL_678;
        }
LABEL_654:
        v460 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v793);
        if ( v460 < 0 || (unsigned __int64)v461 + v91 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
          goto LABEL_678;
        v462 = v793;
        *v461 = v91;
        memcpy_0(v462, v90, v91);
        LODWORD(v787) = v787 + 1;
        v12 = 0LL;
      }
      else
      {
        v460 = -1073741811;
      }
      if ( v460 < 0 )
        goto LABEL_678;
LABEL_659:
      if ( v95 )
      {
        if ( *((char **)&v787 + 1) == v12 )
        {
          if ( (int)RtlUIntAdd(4u, v95, &dwBytes[1]) < 0 )
            goto LABEL_678;
          v858 = dwBytes[1];
          if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes[1], (_DWORD *)&v787 + 1) < 0 )
            goto LABEL_678;
          LODWORD(v787) = v787 + 1;
LABEL_673:
          v872 = v875;
          if ( !&v872 )
          {
            v472 = -1073741811;
LABEL_687:
            if ( v472 >= 0 )
              goto LABEL_688;
            goto LABEL_678;
          }
          if ( *((char **)&v787 + 1) == v12 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &dwBytes[1]) >= 0 )
            {
              v850 = dwBytes[1];
              if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes[1], (_DWORD *)&v787 + 1) >= 0 )
              {
                LODWORD(v787) = v787 + 1;
LABEL_688:
                if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) >= 0 )
                {
                  v856 = dwBytes[1];
                  if ( (int)RtlUIntAdd(v475, 8, &v784) >= 0 )
                  {
                    v856 = (unsigned int)v784;
                    if ( (int)RtlUIntAdd(v476, (int)v784, &dwBytes[1]) >= 0 )
                    {
                      v477 = (unsigned __int8 *)v12;
                      v838 = v12;
                      v801 = v12;
                      v478 = (unsigned int)v12;
                      pcchLength = (size_t)v12;
                      v479 = (unsigned int)v12;
                      LODWORD(v784) = (_DWORD)v12;
                      v802 = v12;
                      v789 = (unsigned int)v12;
                      v813 = v12;
                      v806 = v12;
                      v799 = (unsigned int)v12;
                      v866 = __rdtsc();
                      v798 = 8;
                      v480 = RtlUIntAdd(8u, SDWORD1(v787), &v798);
                      if ( v480 >= 0 )
                      {
                        v481 = (v798 + 7) & 0xFFFFFFF8;
                        if ( v481 >= v798 )
                        {
                          v798 = (v798 + 7) & 0xFFFFFFF8;
                          v482 = v481;
                          v483 = GetProcessHeap();
                          v484 = (char *)HeapAlloc(v483, 8u, v482);
                          v12 = 0LL;
                          v485 = v484;
                          if ( v484 )
                          {
                            v774 = (size_t)v484;
                            *(_DWORD *)v484 = v787;
                            v480 = RtlULongLongAdd((unsigned __int64)v484, 4LL, &v774);
                            if ( v480 >= 0 )
                            {
                              v487 = v774;
                              *(_DWORD *)v774 = DWORD1(v787);
                              v480 = RtlULongLongAdd(v487, v486, &v774);
                              if ( v480 >= 0 )
                              {
                                *(_QWORD *)&v485[v798 - 8] = v866;
                                memcpy_0((void *)v774, *((const void **)&v787 + 1), DWORD1(v787));
                                v478 = v798;
                                v12 = 0LL;
                                v801 = v485;
                                v485 = 0LL;
                              }
                            }
                            if ( v485 )
                            {
                              v488 = GetProcessHeap();
                              HeapFree(v488, 0, v485);
                              v12 = 0LL;
                            }
                          }
                          else
                          {
                            v480 = -1073741801;
                          }
                          v477 = (unsigned __int8 *)v801;
                        }
                        else
                        {
                          v480 = -1073741675;
                        }
                      }
                      v489 = v480 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v880 = (__int64 *)v12;
                      v490 = v12;
                      v882 = (__int64)v12;
                      v884 = v12;
                      v886 = (__int64)v12;
                      v847 = v12;
                      v878 = v12;
                      v796 = v12;
                      if ( v477 )
                      {
                        v492 = v478;
                        v774 = v478;
                        if ( v478
                          && (v493 = DirectUI::HAlloc((DirectUI *)(v478 + 8LL)),
                              v12 = 0LL,
                              v792 = v493,
                              (v494 = v493) != 0LL) )
                        {
                          v495 = 0;
                          v496 = 0LL;
                          v773 = 0;
                          if ( v492 )
                          {
                            do
                              v495 ^= v477[v496++];
                            while ( v496 < v492 );
                            v773 = v495;
                          }
                          v497 = -1;
                          v778 = 0;
                          v498 = v477;
                          v780 = -1;
                          dwBytes[0] = 0;
                          v499 = 0;
                          v500 = v494;
                          v786 = 0;
                          v501 = v492 & 7;
                          if ( (v492 & 7) != 0 )
                          {
                            v778 = 0;
                            dwBytes[0] = 0;
                            v502 = 0;
                            v503 = 56;
                            do
                            {
                              v504 = *v498;
                              if ( v499 >= 4 )
                              {
                                v505 = dwBytes[0];
                                v502 |= v504 << v503;
                              }
                              else
                              {
                                v505 = (v504 << (v503 - 32)) | dwBytes[0];
                                dwBytes[0] = v505;
                              }
                              ++v498;
                              ++v499;
                              v503 -= 8;
                            }
                            while ( v499 < v501 );
                            v778 = v502;
                            v506 = v502 ^ 0x90DDC3B0;
                            v499 = v505 ^ 0xE0E72D5C;
                            v780 = v506;
                            v786 = v505 ^ 0xE0E72D5C;
                            v507 = 0;
                            if ( (v492 & 7) != 0 )
                            {
                              do
                              {
                                if ( v507 >= 4 )
                                {
                                  v506 = __ROL4__(v506, 8);
                                  *v500 = v506;
                                }
                                else
                                {
                                  v499 = __ROL4__(v499, 8);
                                  *v500 = v499;
                                }
                                ++v500;
                                ++v507;
                              }
                              while ( v507 < v501 );
                              v499 = v786;
                              v506 = v780;
                            }
                            v508 = v501 - 4;
                            if ( v501 - 4 <= 0 )
                            {
                              v780 = 0;
                              v497 = 0;
                              if ( v508 < 0 )
                              {
                                v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                                v786 = v499;
                              }
                            }
                            else
                            {
                              v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                              v780 = v497;
                            }
                          }
                          v509 = v492 >> 3;
                          if ( v492 >> 3 )
                          {
                            v510 = v778;
                            v511 = v500 + 7;
                            v512 = dwBytes[0];
                            v513 = v498 + 2;
                            v514 = v509;
                            do
                            {
                              v515 = *(v513 - 1) | (*(v513 - 2) << 8);
                              v516 = v513[2] << 8;
                              v517 = *v513;
                              v513 += 8;
                              v518 = *(v513 - 7) | ((v517 | (v515 << 8)) << 8);
                              v519 = *(v513 - 3) | ((*(v513 - 4) | ((*(v513 - 5) | v516) << 8)) << 8);
                              v520 = v519 ^ v497;
                              v521 = v518 ^ (__ROR4__(v520, 5) + 18333 * __ROL4__(-1972736996 - v520, 11)) ^ v499;
                              v522 = (47098 * (v521 ^ 0x479D)) ^ __ROR4__(v521, 1) ^ v520;
                              v523 = __ROR4__(v522, 1) ^ (27676 * __ROL4__(v522 ^ 0x8A6A, 2)) ^ v521;
                              v524 = (35434 * __ROL4__(v523 ^ 0xB7FA479D, 5) - (v523 >> 8)) ^ v522;
                              v525 = (v524 >> 1) ^ (18333 * (v524 ^ 0x8A6A)) ^ v523;
                              v526 = (v525 >> 2) ^ (47098 * __ROL4__(v525 - 18333, 5)) ^ v524;
                              v527 = (__ROL4__(v526, 14) + 27676 * __ROL4__(v526 ^ 0xB7FA, 1)) ^ v525;
                              v528 = v526 ^ (v527 - 35434) ^ 0xB7FA479D;
                              v529 = (47098 * (__ROR4__(v528, 8) - 18333)) ^ v527;
                              v530 = v529 ^ v528 ^ 0x3D902B81;
                              v531 = __ROR4__(v530, 9) ^ (27676 * __ROR4__(-1208334435 - v530, 4)) ^ v529;
                              v532 = ((v531 >> 13) + 35434 * __ROL4__(v531 ^ 0x479D, 6)) ^ v530;
                              v533 = (v532 >> 15) ^ (18333 * __ROL4__(v532 - 27676, 3)) ^ (v532 + 1972718663) ^ v531;
                              v534 = (47098 * (v533 - 27676) - (v533 >> 13)) ^ v532;
                              v535 = __ROR4__(v534, 11) ^ (27676 * __ROR4__(-1208334435 - v534, 9)) ^ v533;
                              v536 = (v535 + 1208299001) ^ v534;
                              v537 = (18333 * (v536 ^ 0xB7FA) - __ROR4__(v536, 7)) ^ v535;
                              v538 = (47098 * __ROL4__(v537 ^ 0x8A6A, 4) - __ROR4__(v537, 16)) ^ v536;
                              v539 = (__ROR4__(v538, 4) + 27676 * __ROR4__(-1208334435 - v538, 10)) ^ v537;
                              v540 = __ROR4__(v539, 9) ^ (35434 * __ROR4__(v539 + 1208334435, 4)) ^ v538;
                              v541 = (18333 * __ROL4__(v540 ^ 0x8A6A6C1C, 8) - __ROL4__(v540, 2)) ^ v539;
                              v542 = (47098 * __ROR4__(-1972736996 - v541, 11) - __ROR4__(v541, 12)) ^ v540;
                              v543 = (v542 >> 8) ^ (27676 * (v542 ^ 0xB7FA)) ^ v541;
                              v786 = v512 ^ v543;
                              v512 = v518;
                              v780 = v510 ^ v543 ^ v542 ^ 0x3D902B81;
                              v510 = v519;
                              *(v511 - 4) = v786;
                              v786 = __ROR4__(v786, 8);
                              *v511 = v780;
                              v780 = __ROR4__(v780, 8);
                              *(v511 - 5) = v786;
                              v786 = __ROR4__(v786, 8);
                              *(v511 - 1) = v780;
                              v780 = __ROR4__(v780, 8);
                              *(v511 - 6) = v786;
                              v786 = __ROR4__(v786, 8);
                              *(v511 - 2) = v780;
                              v780 = __ROR4__(v780, 8);
                              *(v511 - 7) = v786;
                              *(v511 - 3) = v780;
                              v511 += 8;
                              v499 = __ROR4__(v786, 8);
                              v497 = __ROR4__(v780, 8);
                              v786 = v499;
                              v780 = v497;
                              --v514;
                            }
                            while ( v514 );
                            v495 = v773;
                            v7 = v768;
                            v490 = v796;
                            v492 = v774;
                            v494 = v792;
                          }
                          v544 = v492 + 8;
                          *(_QWORD *)&v494[v492] = v495;
                          v847 = v494;
                          v878 = (char *)(v492 + 8);
                          v880 = &qword_180713770;
                          v882 = 8LL;
                          v886 = 160LL;
                          v884 = (char *)xmmword_1807136D0;
                          v545 = GetProcessHeap();
                          v546 = HeapAlloc(v545, 8u, 0x30uLL);
                          v12 = 0LL;
                          v547 = v546;
                          if ( v546 )
                          {
                            *v546 = v544;
                            v548 = GetProcessHeap();
                            v549 = HeapAlloc(v548, 8u, v544);
                            v12 = 0LL;
                            if ( !v549 )
                              goto LABEL_733;
                            *((_QWORD *)v547 + 1) = v549;
                            memcpy_0(v549, v494, v544);
                            v547[4] = 160;
                            v550 = GetProcessHeap();
                            v551 = HeapAlloc(v550, 8u, 0xA0uLL);
                            v12 = 0LL;
                            if ( !v551 )
                              goto LABEL_733;
                            *((_QWORD *)v547 + 3) = v551;
                            *v551 = xmmword_1807136D0[0];
                            v551[1] = xmmword_1807136D0[1];
                            v551[2] = xmmword_1807136D0[2];
                            v551[3] = xmmword_1807136D0[3];
                            v551[4] = xmmword_1807136D0[4];
                            v551[5] = xmmword_1807136D0[5];
                            v551[6] = xmmword_1807136D0[6];
                            v551[7] = xmmword_1807136D0[7];
                            v551[8] = xmmword_1807136D0[8];
                            v551[9] = xmmword_1807136D0[9];
                            v547[8] = 8;
                            v552 = GetProcessHeap();
                            v553 = HeapAlloc(v552, 8u, 8uLL);
                            v12 = 0LL;
                            if ( v553 )
                            {
                              *((_QWORD *)v547 + 5) = v553;
                              v490 = v547;
                              *v553 = qword_180713770;
                              v491 = 0;
                              v547 = 0LL;
                            }
                            else
                            {
LABEL_733:
                              v491 = -1073741801;
                            }
                            if ( v547 )
                            {
                              v554 = (void *)*((_QWORD *)v547 + 1);
                              if ( v554 )
                              {
                                v555 = GetProcessHeap();
                                HeapFree(v555, 0, v554);
                                *((_QWORD *)v547 + 1) = 0LL;
                              }
                              v556 = (void *)*((_QWORD *)v547 + 3);
                              if ( v556 )
                              {
                                v557 = GetProcessHeap();
                                HeapFree(v557, 0, v556);
                                *((_QWORD *)v547 + 3) = 0LL;
                              }
                              v558 = (void *)*((_QWORD *)v547 + 5);
                              if ( v558 )
                              {
                                v559 = GetProcessHeap();
                                HeapFree(v559, 0, v558);
                                *((_QWORD *)v547 + 5) = 0LL;
                              }
                              v560 = GetProcessHeap();
                              HeapFree(v560, 0, v547);
                              v12 = 0LL;
                            }
                          }
                          else
                          {
                            v491 = -1073741801;
                          }
                          if ( v491 >= 0 )
                          {
                            v838 = v490;
                            v490 = 0LL;
                          }
                        }
                        else
                        {
                          v491 = -1073741823;
                        }
                        v561 = v847;
                        if ( v847 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          v12 = 0LL;
                          v847 = 0LL;
                        }
                        if ( v490 )
                        {
                          v563 = (void *)v490[1];
                          if ( v563 )
                          {
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v563);
                            v490[1] = 0LL;
                          }
                          v565 = (void *)v490[3];
                          if ( v565 )
                          {
                            v566 = GetProcessHeap();
                            HeapFree(v566, 0, v565);
                            v490[3] = 0LL;
                          }
                          v567 = (void *)v490[5];
                          if ( v567 )
                          {
                            v568 = GetProcessHeap();
                            HeapFree(v568, 0, v567);
                            v490[5] = 0LL;
                          }
                          v569 = GetProcessHeap();
                          HeapFree(v569, 0, v490);
                          v12 = 0LL;
                        }
                        v479 = (unsigned int)v784;
                      }
                      else
                      {
                        v491 = -1073741811;
                      }
                      v489 = v491 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v570 = (const void **)v838;
                      dwBytes[0] = 4;
                      v572 = RtlUIntAdd(4u, *(_DWORD *)v838, dwBytes);
                      if ( v572 < 0
                        || (v572 = RtlUIntAdd(dwBytes[0], v571, dwBytes), v572 < 0)
                        || (v572 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v570 + 4), dwBytes), v572 < 0)
                        || (v572 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v572 < 0) )
                      {
                        v573 = v809;
                      }
                      else
                      {
                        v572 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v570 + 8), dwBytes);
                        v573 = v809;
                        if ( v572 >= 0 )
                          v573 = dwBytes[0];
                        v809 = v573;
                      }
                      if ( v572 >= 0 )
                      {
                        v574 = v573;
                        v575 = GetProcessHeap();
                        v576 = HeapAlloc(v575, 8u, v574);
                        v12 = 0LL;
                        v577 = v576;
                        if ( v576 )
                        {
                          v784 = v576;
                          *v576 = *(_DWORD *)v570;
                          v572 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v784);
                          if ( v572 >= 0 )
                          {
                            memcpy_0(v784, v570[1], *(unsigned int *)v570);
                            v578 = RtlULongLongAdd((unsigned __int64)v784, *(unsigned int *)v570, &v784);
                            v12 = 0LL;
                            v572 = v578;
                            if ( v578 >= 0 )
                            {
                              v579 = v784;
                              *(_DWORD *)v784 = *((_DWORD *)v570 + 4);
                              v572 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &v784);
                              if ( v572 >= 0 )
                              {
                                memcpy_0(v784, v570[3], *((unsigned int *)v570 + 4));
                                v580 = RtlULongLongAdd((unsigned __int64)v784, *((unsigned int *)v570 + 4), &v784);
                                v12 = 0LL;
                                v572 = v580;
                                if ( v580 >= 0 )
                                {
                                  v581 = v784;
                                  *(_DWORD *)v784 = *((_DWORD *)v570 + 8);
                                  v572 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &v784);
                                  if ( v572 >= 0 )
                                  {
                                    memcpy_0(v784, v570[5], *((unsigned int *)v570 + 8));
                                    v582 = RtlULongLongAdd((unsigned __int64)v784, *((unsigned int *)v570 + 8), &v784);
                                    v12 = 0LL;
                                    v572 = v582;
                                    if ( v582 >= 0 )
                                    {
                                      v479 = v809;
                                      pcchLength = (size_t)v577;
                                      v577 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v577 )
                          {
                            v583 = GetProcessHeap();
                            HeapFree(v583, 0, v577);
                            v12 = 0LL;
                          }
                        }
                        else
                        {
                          v572 = -1073741801;
                        }
                      }
                      v489 = v572 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v888 = v12;
                      v584 = 0;
                      v843 = (int)v12;
                      v845 = 0;
                      v890 = 0LL;
                      v811 = 8;
                      v585 = RtlUIntAdd(8u, dwBytes[1], &v811);
                      v489 = v585 | 0x10000000;
                      if ( v585 < 0 )
                        goto LABEL_790;
                      v587 = (v811 + 7) & 0xFFFFFFF8;
                      if ( v587 >= v811 )
                      {
                        v825 = (v811 + 7) & 0xFFFFFFF8;
                        v588 = RtlUIntAdd(v587, v586, &v825);
                        v589 = v827;
                        v489 = v588;
                        if ( v588 >= 0 )
                          v589 = v825;
                        v827 = v589;
                      }
                      else
                      {
                        v489 = -1073741675;
                      }
                      if ( v489 < 0 )
                        goto LABEL_790;
                      if ( !*((_QWORD *)&v787 + 1) || (unsigned int)v787 <= 1 )
                        goto LABEL_789;
                      v595 = (unsigned int *)*((_QWORD *)&v787 + 1);
                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v787 + 1);
                      while ( 1 )
                      {
                        v596 = *v595;
                        v489 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &dwBytes[1]);
                        if ( v489 < 0 )
                          break;
                        v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v596, &dwBytes[1]);
                        if ( v489 < 0 )
                          break;
                        v595 = *(unsigned int **)&dwBytes[1];
                        if ( v597 != -1 )
                        {
                          v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                          if ( v489 >= 0 )
                          {
                            v599 = *(char **)&dwBytes[1];
                            v843 = v598;
                            if ( !v598 )
                              v599 = 0LL;
                            v888 = v599;
                          }
                          break;
                        }
                      }
                      if ( v489 < 0 )
                        goto LABEL_790;
                      if ( (unsigned int)v787 > 2 )
                      {
                        v600 = (unsigned int *)*((_QWORD *)&v787 + 1);
                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v787 + 1);
                        while ( 1 )
                        {
                          v601 = *v600;
                          v489 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &dwBytes[1]);
                          if ( v489 < 0 )
                            break;
                          v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v601, &dwBytes[1]);
                          if ( v489 < 0 )
                            break;
                          v600 = *(unsigned int **)&dwBytes[1];
                          if ( (unsigned int)(v603 + 1) >= 2 )
                          {
                            v489 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                            if ( v489 >= 0 )
                            {
                              v605 = *(_QWORD *)&dwBytes[1];
                              v584 = v604;
                              if ( !v604 )
                                v605 = 0LL;
                              v845 = v604;
                              v890 = v605;
                            }
                            break;
                          }
                        }
                        if ( v489 >= 0 )
                        {
                          dwBytes[0] = 4;
                          v489 = RtlUIntAdd(4u, v602, dwBytes);
                          if ( v489 < 0 || (v489 = RtlUIntAdd(dwBytes[0], v606, dwBytes), v489 < 0) )
                          {
                            v12 = 0LL;
                          }
                          else
                          {
                            v608 = RtlUIntAdd(dwBytes[0], v607, dwBytes);
                            v12 = 0LL;
                            v489 = v608;
                            if ( v608 >= 0 )
                            {
                              v489 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                              if ( v489 >= 0 )
                              {
                                v489 = RtlUIntAdd(dwBytes[0], v584, dwBytes);
                                v609 = v835;
                                if ( v489 >= 0 )
                                  v609 = dwBytes[0];
                                v835 = v609;
                                goto LABEL_823;
                              }
                            }
                          }
                          v609 = v835;
LABEL_823:
                          if ( v489 < 0 )
                          {
LABEL_981:
                            v726 = v801;
                            if ( v801 )
                            {
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v726);
                              v12 = 0LL;
                            }
                            v728 = v838;
                            if ( v838 )
                            {
                              v729 = (void *)*((_QWORD *)v838 + 1);
                              if ( v729 )
                              {
                                v730 = GetProcessHeap();
                                HeapFree(v730, 0, v729);
                                v728[1] = 0LL;
                              }
                              v731 = (void *)v728[3];
                              if ( v731 )
                              {
                                v732 = GetProcessHeap();
                                HeapFree(v732, 0, v731);
                                v728[3] = 0LL;
                              }
                              v733 = (void *)v728[5];
                              if ( v733 )
                              {
                                v734 = GetProcessHeap();
                                HeapFree(v734, 0, v733);
                                v728[5] = 0LL;
                              }
                              v735 = GetProcessHeap();
                              HeapFree(v735, 0, v728);
                              v12 = 0LL;
                              v838 = 0LL;
                            }
                            v736 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v737 = GetProcessHeap();
                              HeapFree(v737, 0, v736);
                              v12 = 0LL;
                            }
                            v738 = v802;
                            if ( v802 )
                            {
                              v739 = GetProcessHeap();
                              HeapFree(v739, 0, v738);
                              v12 = 0LL;
                            }
                            v740 = v813;
                            if ( v813 )
                            {
                              v741 = (void *)*((_QWORD *)v813 + 1);
                              if ( v741 )
                              {
                                v742 = GetProcessHeap();
                                HeapFree(v742, 0, v741);
                                v740[1] = 0LL;
                              }
                              v743 = (void *)v740[3];
                              if ( v743 )
                              {
                                v744 = GetProcessHeap();
                                HeapFree(v744, 0, v743);
                                v740[3] = 0LL;
                              }
                              v745 = (void *)v740[5];
                              if ( v745 )
                              {
                                v746 = GetProcessHeap();
                                HeapFree(v746, 0, v745);
                                v740[5] = 0LL;
                              }
                              v747 = GetProcessHeap();
                              HeapFree(v747, 0, v740);
                              v12 = 0LL;
                            }
                            v748 = v806;
                            if ( v806 )
                            {
                              v749 = GetProcessHeap();
                              HeapFree(v749, 0, v748);
                              v12 = 0LL;
                            }
                            if ( v489 >= 0 )
                            {
                              if ( (_DWORD)v823 )
                              {
                                v750 = (unsigned int *)*((_QWORD *)&v823 + 1);
                                if ( *((_QWORD *)&v823 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v823 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v823 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v754 = (int *)pcchLength;
                                    v874 = v753;
                                    if ( !v753 )
                                      v754 = (int *)v12;
                                    v911 = v754;
                                    if ( v753 == v751 )
                                    {
                                      v815 = *v754;
                                      if ( v815 >= 0 && v752 > 1 )
                                      {
                                        *(_QWORD *)&dwBytes[1] = v750;
                                        while ( (int)RtlULongLongAdd((unsigned __int64)v750, 4LL, &dwBytes[1]) >= 0
                                             && (int)RtlULongLongAdd(
                                                       *(unsigned __int64 *)&dwBytes[1],
                                                       *v750,
                                                       &dwBytes[1]) >= 0 )
                                        {
                                          if ( v755 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(
                                                        *(unsigned __int64 *)&dwBytes[1],
                                                        4LL,
                                                        &dwBytes[1]) >= 0 )
                                            {
                                              v757 = *(char **)&dwBytes[1];
                                              v876 = v756;
                                              if ( !v756 )
                                                v757 = v12;
                                              v913 = v757;
                                              if ( v756 == 8 )
                                                v912 = *(_QWORD *)v757;
                                            }
                                            break;
                                          }
                                          v750 = *(unsigned int **)&dwBytes[1];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v86 = v772;
                            goto LABEL_1025;
                          }
                          if ( v609 > 0x400000 )
                          {
                            v489 = -2147418113;
                            goto LABEL_981;
                          }
                          v789 = v609;
                          goto LABEL_791;
                        }
                      }
                      else
                      {
LABEL_789:
                        v489 = -1073741811;
                      }
LABEL_790:
                      v12 = 0LL;
LABEL_791:
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v590 = v789;
                      v591 = (int)v12;
                      v592 = GetProcessHeap();
                      v593 = (unsigned int *)HeapAlloc(v592, 8u, v590);
                      v12 = 0LL;
                      if ( v593 )
                      {
                        v594 = v593;
                        v802 = v593;
                      }
                      else
                      {
                        v594 = (unsigned int *)v802;
                        v591 = -1073741801;
                      }
                      v489 = v591 | 0x10000000;
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v610 = pcchLength;
                      if ( !pcchLength || !v594 )
                      {
                        v489 = -2147024809;
                        goto LABEL_981;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v907 = v789;
                        v905[0] = v610;
                        v906 = v479;
                        v905[1] = v594;
                        v614 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v905);
                        v613 = v789;
                        v12 = 0LL;
                        v489 = v614 | 0x10000000;
                        if ( v614 >= 0 )
                          v613 = v907;
                        v789 = v613;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v12 = 0LL;
                        v489 = LastError;
                        if ( LastError > 0 )
                          v489 = (unsigned __int16)LastError | 0x80070000;
                        if ( v489 >= 0 )
                          v489 = -2147467259;
                        v613 = v789;
                      }
                      if ( v489 == -805306333 )
                      {
                        v489 = -2147024774;
                        goto LABEL_981;
                      }
                      if ( v489 < 0 )
                        goto LABEL_981;
                      v615 = 0LL;
                      if ( v613 < 4 )
                        goto LABEL_846;
                      v617 = *v594;
                      v618 = v594 + 1;
                      if ( v594 + 1 < v594 )
                        goto LABEL_901;
                      if ( v613 - 4 >= (unsigned int)v617 )
                      {
                        v619 = (unsigned int *)((char *)v618 + v617);
                        v791 = (DirectUI *)((char *)v618 + v617);
                        if ( (unsigned int *)((char *)v618 + v617) < v618 || (unsigned int)v617 >= 0xFFFFFFFC )
                          goto LABEL_901;
                        if ( v613 - ((_DWORD)v617 + 4) >= 4 )
                        {
                          v620 = *v619;
                          v621 = v619 + 1;
                          dwBytes[1] = *v619;
                          if ( v619 + 1 < v619 )
                            goto LABEL_901;
                          v622 = v617 + 8;
                          if ( (int)v617 + 8 < (unsigned int)(v617 + 4) )
                            goto LABEL_901;
                          if ( v613 - v622 >= (unsigned int)v620 )
                          {
                            v623 = (unsigned int *)((char *)v621 + v620);
                            v774 = v620;
                            if ( (unsigned int *)((char *)v621 + v620) >= v621 )
                            {
                              v624 = v620 + v622;
                              if ( (unsigned int)v620 + v622 >= v622 )
                              {
                                if ( v613 - v624 < 4 )
                                {
LABEL_858:
                                  v616 = -1073741762;
LABEL_859:
                                  v12 = 0LL;
                                  goto LABEL_902;
                                }
                                v625 = *v623;
                                v796 = v623 + 1;
                                if ( v623 + 1 >= v623 )
                                {
                                  v626 = v624 + 4;
                                  if ( v624 + 4 >= v624 )
                                  {
                                    if ( v613 - v626 < (unsigned int)v625 )
                                      goto LABEL_858;
                                    if ( (unsigned int)v625 + v626 >= v626 )
                                    {
                                      if ( v613 != (_DWORD)v625 + v626
                                        || (unsigned int)(v617 + v625 + v620) + 12LL != v613 )
                                      {
                                        goto LABEL_858;
                                      }
                                      v627 = GetProcessHeap();
                                      v628 = HeapAlloc(v627, 8u, 0x30uLL);
                                      v12 = 0LL;
                                      v629 = v628;
                                      if ( !v628 )
                                      {
                                        v616 = -1073741801;
                                        goto LABEL_890;
                                      }
                                      v616 = 0;
                                      if ( v802 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v628 = 0;
                                        v628[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v628 = v617;
                                        v630 = GetProcessHeap();
                                        v631 = HeapAlloc(v630, 8u, v617);
                                        v12 = 0LL;
                                        if ( !v631 )
                                        {
LABEL_870:
                                          v616 = -1073741801;
                                          goto LABEL_882;
                                        }
                                        v629[1] = v631;
                                        memcpy_0(v631, (char *)v802 + 4, v617);
                                        v12 = 0LL;
                                      }
                                      v632 = (char *)v791 + 4;
                                      if ( v791 == (DirectUI *)-4LL )
                                      {
                                        *((_DWORD *)v629 + 4) = 0;
                                        v629[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v629 + 4) = dwBytes[1];
                                        v633 = GetProcessHeap();
                                        v634 = HeapAlloc(v633, 8u, v774);
                                        v12 = 0LL;
                                        if ( !v634 )
                                          goto LABEL_870;
                                        v629[3] = v634;
                                        v616 = 0;
                                        memcpy_0(v634, v632, v774);
                                        v12 = 0LL;
                                      }
                                      v635 = v796;
                                      if ( v796 )
                                      {
                                        *((_DWORD *)v629 + 8) = v625;
                                        v636 = GetProcessHeap();
                                        v637 = HeapAlloc(v636, 8u, v625);
                                        v12 = 0LL;
                                        if ( !v637 )
                                          goto LABEL_870;
                                        v629[5] = v637;
                                        v616 = 0;
                                        memcpy_0(v637, v635, v625);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v629 + 8) = 0;
                                        v629[5] = 0LL;
                                      }
                                      v615 = v629;
                                      v629 = 0LL;
LABEL_882:
                                      if ( v629 )
                                      {
                                        v638 = (void *)v629[1];
                                        if ( v638 )
                                        {
                                          v639 = GetProcessHeap();
                                          HeapFree(v639, 0, v638);
                                          v629[1] = 0LL;
                                        }
                                        v640 = (void *)v629[3];
                                        if ( v640 )
                                        {
                                          v641 = GetProcessHeap();
                                          HeapFree(v641, 0, v640);
                                          v629[3] = 0LL;
                                        }
                                        v642 = (void *)v629[5];
                                        if ( v642 )
                                        {
                                          v643 = GetProcessHeap();
                                          HeapFree(v643, 0, v642);
                                          v629[5] = 0LL;
                                        }
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v629);
                                        v12 = 0LL;
                                      }
LABEL_890:
                                      if ( v616 >= 0 )
                                      {
                                        v813 = v615;
                                        v615 = 0LL;
                                      }
                                      if ( v615 )
                                      {
                                        v645 = (void *)v615[1];
                                        if ( v645 )
                                        {
                                          v646 = GetProcessHeap();
                                          HeapFree(v646, 0, v645);
                                          v615[1] = 0LL;
                                        }
                                        v647 = (void *)v615[3];
                                        if ( v647 )
                                        {
                                          v648 = GetProcessHeap();
                                          HeapFree(v648, 0, v647);
                                          v615[3] = 0LL;
                                        }
                                        v649 = (void *)v615[5];
                                        if ( v649 )
                                        {
                                          v650 = GetProcessHeap();
                                          HeapFree(v650, 0, v649);
                                          v615[5] = 0LL;
                                        }
                                        v651 = GetProcessHeap();
                                        HeapFree(v651, 0, v615);
                                        goto LABEL_859;
                                      }
LABEL_902:
                                      v489 = v616 | 0x10000000;
                                      if ( v489 < 0 )
                                        goto LABEL_981;
                                      v652 = 0LL;
                                      v821 = 0LL;
                                      v653 = 0;
                                      v870 = 0LL;
                                      dwBytes[1] = 0;
                                      if ( !v813
                                        || (v654 = *((_QWORD *)v813 + 1), (v774 = v654) == 0)
                                        || !*(_DWORD *)v813 )
                                      {
                                        v653 = -1073741811;
                                        goto LABEL_944;
                                      }
                                      v655 = *(unsigned int *)v813;
                                      LODWORD(v784) = 0;
                                      if ( !v655 )
                                        goto LABEL_941;
                                      v656 = (DirectUI *)(v655 - 8);
                                      v791 = v656;
                                      v657 = DirectUI::HAlloc(v656);
                                      v12 = 0LL;
                                      v796 = v657;
                                      v659 = (DirectUI *)v657;
                                      if ( !v657 )
                                      {
                                        v652 = v821;
                                        goto LABEL_941;
                                      }
                                      v782 = 0;
                                      v660 = 0;
                                      v661 = (unsigned __int8 *)v654;
                                      v773 = 0;
                                      v662 = v659;
                                      v663 = 0;
                                      v664 = (unsigned __int8)v656 & 7;
                                      if ( ((unsigned __int8)v656 & 7) != 0 )
                                      {
                                        v804 = 0;
                                        v777 = -1;
                                        v665 = 0;
                                        v778 = 0;
                                        v666 = 56;
                                        do
                                        {
                                          v667 = *v661;
                                          if ( (int)v12 >= 4 )
                                            v665 |= v667 << v666;
                                          else
                                            v663 |= v667 << (v666 - 32);
                                          ++v661;
                                          LODWORD(v12) = (_DWORD)v12 + 1;
                                          v666 -= 8;
                                        }
                                        while ( (int)v12 < v664 );
                                        v7 = v768;
                                        v804 = v665;
                                        v778 = v663;
                                        v12 = 0LL;
                                        v668 = v663 ^ 0x9612A092;
                                        v669 = v804 ^ 0xEDC2E29B;
                                        v782 = v668;
                                        v777 = v804 ^ 0xEDC2E29B;
                                        v670 = 0;
                                        if ( ((unsigned __int8)v656 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v670 >= 4 )
                                            {
                                              v669 = __ROL4__(v669, 8);
                                              *(_BYTE *)v662 = v669;
                                            }
                                            else
                                            {
                                              v668 = __ROL4__(v668, 8);
                                              *(_BYTE *)v662 = v668;
                                            }
                                            v662 = (DirectUI *)((char *)v662 + 1);
                                            ++v670;
                                          }
                                          while ( v670 < v664 );
                                          v668 = v782;
                                          v669 = v777;
                                        }
                                        v658 = (unsigned int)(v664 - 4);
                                        if ( v664 - 4 <= 0 )
                                        {
                                          v663 = 0;
                                          v777 = 0;
                                          if ( (v658 & 0x80000000) != 0LL )
                                          {
                                            v658 = (unsigned int)(-8 * v658);
                                            v668 = v668 >> v658 << v658;
                                            v782 = v668;
                                          }
LABEL_927:
                                          v671 = (unsigned __int64)v656 >> 3;
                                          if ( (unsigned __int64)v656 >> 3 )
                                          {
                                            v672 = v778;
                                            v673 = (char *)v662 + 7;
                                            v674 = v804;
                                            v675 = v661 + 2;
                                            v676 = v671;
                                            do
                                            {
                                              v677 = *(v675 - 1) | (*(v675 - 2) << 8);
                                              v678 = v675[2] << 8;
                                              v679 = *v675;
                                              v675 += 8;
                                              v680 = *(v675 - 7) | ((v679 | (v677 << 8)) << 8);
                                              v681 = v680 ^ v668;
                                              v682 = *(v675 - 3) | ((*(v675 - 4) | ((*(v675 - 5) | v678) << 8)) << 8);
                                              v683 = v681 ^ v682 ^ v663 ^ 0xA1FA10AF;
                                              v684 = (__ROL4__(v683, 10) + 3869 * __ROL4__(v683 + 1510006862, 5)) ^ v681;
                                              v685 = (42495 * __ROR4__(v684 + 67440413, 9) - __ROL4__(v684, 2)) ^ v683;
                                              v686 = (8114 * (v685 - 3869) - (v685 >> 13)) ^ v684;
                                              v687 = (1029 * __ROL4__(v686 ^ 0xA5FF, 6) - __ROL4__(v686, 2)) ^ v685;
                                              v688 = (67440413 - (v687 ^ 0xA5FF1FB2)) ^ v686;
                                              v689 = (42495 * (v688 ^ 0xF1D)) ^ __ROR4__(v688, 6) ^ v687;
                                              v690 = (__ROL4__(v689, 2) + 8114 * __ROR4__(v689 + 67440413, 15)) ^ v688;
                                              v691 = (1029 * __ROR4__(v690 + 1510006862, 14) - __ROL4__(v690, 8)) ^ v689;
                                              v692 = __ROR4__(v691, 10) ^ (3869 * __ROR4__(v691 ^ 0xA5FF1FB2, 12)) ^ v690;
                                              v693 = (v692 >> 10) ^ (42495 * (v692 ^ 0x405)) ^ v691;
                                              v694 = (1029 * (__ROR4__(~v693, 5) + 8114)) ^ v692;
                                              v695 = v694 ^ v693 ^ 0xA1FA10AF;
                                              v696 = (__ROR4__(v695, 16) + 3869 * __ROL4__(v695 - 1510006862, 13)) ^ v694;
                                              v697 = (42495 * __ROR4__(v696 - 67440413, 6) - __ROR4__(v696, 4)) ^ v695;
                                              v698 = (8114 * __ROR4__(67440413 - v697, 8) - __ROR4__(v697, 10)) ^ v696;
                                              v699 = (1029 * (v698 ^ 0x1FB2) + __ROR4__(v698, 11)) ^ v697;
                                              v700 = v698 ^ (v699 - 3869) ^ 0xA5FF1FB2;
                                              v701 = (42495 * (v698 ^ (v699 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v700, 7) ^ v699;
                                              v702 = ((v701 >> 5) + 8114 * (v701 ^ 0xA5FF)) ^ v700;
                                              v703 = (1029 * (v702 ^ 0xF1D) - __ROR4__(v702, 11)) ^ v701;
                                              v704 = (__ROL4__(v703, 2) + 3869 * __ROR4__(v703 + 1510006862, 9)) ^ v702;
                                              v705 = (v704 >> 14) ^ (42495 * (v704 ^ 0xF1D)) ^ v703;
                                              v777 = v674 ^ v705;
                                              v674 = v682;
                                              v658 = v672 ^ (8114 * __ROL4__(v705 ^ 0x4050F1D, 5) - (v705 >> 2));
                                              v672 = v680;
                                              v782 = v658 ^ v704;
                                              *(v673 - 4) = v658 ^ v704;
                                              v782 = __ROR4__(v782, 8);
                                              *v673 = v777;
                                              v673 += 8;
                                              v777 = __ROR4__(v777, 8);
                                              *(v673 - 13) = v782;
                                              v782 = __ROR4__(v782, 8);
                                              *(v673 - 9) = v777;
                                              v777 = __ROR4__(v777, 8);
                                              *(v673 - 14) = v782;
                                              v782 = __ROR4__(v782, 8);
                                              *(v673 - 10) = v777;
                                              v777 = __ROR4__(v777, 8);
                                              *(v673 - 15) = v782;
                                              *(v673 - 11) = v777;
                                              v668 = __ROR4__(v782, 8);
                                              v663 = __ROR4__(v777, 8);
                                              v782 = v668;
                                              v777 = v663;
                                              --v676;
                                            }
                                            while ( v676 );
                                            v660 = v773;
                                            v12 = 0LL;
                                            v7 = v768;
                                            v653 = dwBytes[1];
                                            v656 = v791;
                                            v659 = (DirectUI *)v796;
                                          }
                                          v706 = 0LL;
                                          if ( v656 )
                                          {
                                            do
                                              v660 ^= *((_BYTE *)v659 + v706++);
                                            while ( v706 < (unsigned __int64)v656 );
                                          }
                                          if ( v660 == *(_QWORD *)((char *)v656 + v774) )
                                          {
                                            v707 = (int)v784;
                                            v652 = v659;
                                            v821 = v659;
                                            v659 = 0LL;
                                            v870 = v656;
                                          }
                                          else
                                          {
                                            v652 = v821;
                                            v707 = -1073425151;
                                          }
                                          if ( v659 )
                                          {
                                            DirectUI::HFree(v659, (void *)v658);
                                            v652 = v821;
                                            v12 = 0LL;
                                          }
                                          if ( v707 >= 0 )
                                          {
                                            v806 = v652;
                                            v652 = 0LL;
                                            v821 = 0LL;
                                            v799 = (unsigned int)v870;
                                            goto LABEL_942;
                                          }
LABEL_941:
                                          v653 = -1073741823;
LABEL_942:
                                          if ( v652 )
                                          {
                                            v708 = GetProcessHeap();
                                            HeapFree(v708, 0, v652);
                                            v12 = 0LL;
                                            v821 = 0LL;
                                          }
LABEL_944:
                                          v489 = v653 | 0x10000000;
                                          if ( v489 < 0 )
                                            goto LABEL_981;
                                          v774 = (size_t)v806;
                                          dwBytes[0] = 0;
                                          if ( v799 >= 4 )
                                          {
                                            LODWORD(v784) = *(_DWORD *)v806;
                                            v710 = RtlULongLongAdd((unsigned __int64)v806, 4LL, &v774);
                                            if ( v710 < 0 )
                                              goto LABEL_980;
                                            v710 = RtlUIntAdd(0, v709, dwBytes);
                                            if ( v710 < 0 )
                                              goto LABEL_980;
                                            if ( v799 - dwBytes[0] >= (unsigned int)v711 )
                                            {
                                              v712 = *(unsigned int *)v774;
                                              v710 = RtlULongLongAdd(v774, v711, &v774);
                                              if ( v710 < 0 )
                                                goto LABEL_980;
                                              v710 = RtlUIntAdd(dwBytes[0], v713, dwBytes);
                                              if ( v710 < 0 )
                                                goto LABEL_980;
                                              if ( v799 - dwBytes[0] >= (unsigned int)v712 )
                                              {
                                                v710 = RtlUIntAdd(dwBytes[0], v712, dwBytes);
                                                if ( v710 < 0 )
                                                  goto LABEL_980;
                                                v715 = (_BYTE *)v774;
                                                if ( v714 + (unsigned __int64)v799 >= v712 + v774
                                                  && v799 + v714 - v712 - v774 < 8 )
                                                {
                                                  v778 = (int)v12;
                                                  v716 = v12;
                                                  v710 = (int)v12;
                                                  if ( !v774 )
                                                  {
LABEL_968:
                                                    if ( (_DWORD)v712 )
                                                    {
                                                      v724 = GetProcessHeap();
                                                      v725 = (char *)HeapAlloc(v724, 8u, v712);
                                                      v12 = 0LL;
                                                      v716 = v725;
                                                      if ( !v725 )
                                                      {
                                                        v710 = -1073741801;
                                                        goto LABEL_977;
                                                      }
                                                      v710 = 0;
                                                    }
                                                    if ( v715 )
                                                    {
                                                      memcpy_0(v716, v715, v712);
                                                      v12 = 0LL;
                                                    }
                                                    *(_QWORD *)&v823 = __PAIR64__(v712, v778);
                                                    *((_QWORD *)&v823 + 1) = v716;
LABEL_977:
                                                    if ( v710 < 0 || (_DWORD)v784 == (_DWORD)v823 )
                                                      goto LABEL_980;
                                                    goto LABEL_979;
                                                  }
                                                  v710 = RtlULongLongAdd(v774, (unsigned int)v712, &v792);
                                                  if ( v710 < 0 )
                                                    goto LABEL_977;
                                                  v718 = (DirectUI *)v792;
                                                  if ( v715 < v792 )
                                                  {
                                                    while ( 1 )
                                                    {
                                                      v710 = RtlULongLongAdd(v717, 4LL, &v792);
                                                      if ( v710 < 0 )
                                                        break;
                                                      if ( (unsigned __int64)v792 > v720 )
                                                        goto LABEL_971;
                                                      v721 = RtlUIntAdd(4u, *v719, &dwBytes[1]);
                                                      v710 = v721;
                                                      if ( v721 >= 0 )
                                                        v723 = dwBytes[1];
                                                      v853 = v723;
                                                      if ( v721 < 0 )
                                                        break;
                                                      v710 = RtlULongLongAdd(v722, v723, &v791);
                                                      if ( v710 < 0 )
                                                        break;
                                                      v717 = (unsigned __int64)v791;
                                                      if ( v791 > v718 )
                                                        goto LABEL_971;
                                                      ++v778;
                                                      if ( v791 >= v718 )
                                                        goto LABEL_966;
                                                    }
                                                    v12 = 0LL;
                                                    goto LABEL_977;
                                                  }
LABEL_966:
                                                  if ( (DirectUI *)v717 == v718 )
                                                  {
                                                    v12 = 0LL;
                                                    goto LABEL_968;
                                                  }
LABEL_971:
                                                  v710 = -1073741811;
                                                  v12 = 0LL;
LABEL_980:
                                                  v489 = v710 | 0x10000000;
                                                  goto LABEL_981;
                                                }
                                              }
                                            }
                                          }
LABEL_979:
                                          v710 = -1073741762;
                                          goto LABEL_980;
                                        }
                                        v663 = v669 >> (8 * (4 - (v664 - 4))) << (8 * (4 - (v664 - 4)));
                                      }
                                      else
                                      {
                                        v778 = 0;
                                        v668 = 0;
                                      }
                                      v777 = v663;
                                      goto LABEL_927;
                                    }
                                  }
                                }
                              }
                            }
                            v12 = 0LL;
LABEL_901:
                            v616 = -1073741675;
                            goto LABEL_902;
                          }
                        }
                      }
LABEL_846:
                      v616 = -1073741762;
                      goto LABEL_902;
                    }
                  }
                }
                goto LABEL_678;
              }
            }
            goto LABEL_678;
          }
          v469 = (int *)*((_QWORD *)&v787 + 1);
          pcchLength = *((_QWORD *)&v787 + 1);
          if ( (unsigned int)v787 > (unsigned int)v12 )
          {
            while ( (int)RtlUIntAdd(4u, *v469, &dwBytes[1]) >= 0 )
            {
              v850 = dwBytes[1];
              if ( (int)RtlULongLongAdd(v470, dwBytes[1], &pcchLength) < 0 )
                break;
              v469 = (int *)pcchLength;
              if ( v471 + 1 >= (unsigned int)v787 )
                goto LABEL_683;
            }
            goto LABEL_678;
          }
LABEL_683:
          v472 = RtlULongLongAdd((unsigned __int64)v469, 4LL, &v793);
          if ( v472 >= 0 && (unsigned __int64)(v473 + 3) <= *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
          {
            v474 = v793;
            *v473 = 8;
            *v474 = v872;
            LODWORD(v787) = v787 + 1;
            goto LABEL_687;
          }
LABEL_678:
          v86 = v90;
          v87 = (wchar_t *)v94;
          goto LABEL_1026;
        }
        v463 = (int *)*((_QWORD *)&v787 + 1);
        pcchLength = *((_QWORD *)&v787 + 1);
        if ( (unsigned int)v787 > (unsigned int)v12 )
        {
          while ( (int)RtlUIntAdd(4u, *v463, &dwBytes[1]) >= 0 )
          {
            v858 = dwBytes[1];
            if ( (int)RtlULongLongAdd(v464, dwBytes[1], &pcchLength) < 0 )
              break;
            v463 = (int *)pcchLength;
            if ( v465 + 1 >= (unsigned int)v787 )
              goto LABEL_668;
          }
          goto LABEL_678;
        }
LABEL_668:
        v466 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v793);
        if ( v466 < 0 || (unsigned __int64)v467 + v95 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
          goto LABEL_678;
        v468 = v793;
        *v467 = v95;
        memcpy_0(v468, v94, v95);
        LODWORD(v787) = v787 + 1;
        v12 = 0LL;
      }
      else
      {
        v466 = -1073741811;
      }
      if ( v466 < 0 )
        goto LABEL_678;
      goto LABEL_673;
    }
    memcpy_0(v11, Src, Size);
    v13 = (unsigned int)Size;
    v8 = (wchar_t *)v3;
    v771 = v3;
    v862 = 8LL;
    v904 = &unk_1807136C0;
    v14 = GetProcessHeap();
    v15 = (char *)HeapAlloc(v14, 8u, 8uLL);
    v12 = 0LL;
    v16 = v15;
    if ( !v15 )
    {
      v768 = -1073741801;
      v9 = 0LL;
LABEL_9:
      LODWORD(v3) = (_DWORD)psz;
      goto LABEL_117;
    }
    memcpy_0(v15, v904, v862);
    v17 = v862;
    v772 = v16;
    v871 = __rdtsc();
    dwBytes[0] = 0;
    v18 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v19 = v794;
    v7 = v18;
    v768 = v18;
    if ( v18 >= 0 )
      v19 = dwBytes[1];
    v794 = v19;
    if ( v18 < 0 )
      goto LABEL_29;
    v20 = RtlUIntAdd(0, v19, dwBytes);
    v7 = v20 | 0x10000000;
    v768 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_29;
    v21 = RtlUIntAdd(4u, v13, &dwBytes[1]);
    v768 = v21;
    v7 = v21;
    if ( v21 >= 0 )
      v22 = dwBytes[1];
    v794 = v22;
    if ( v21 < 0 )
      goto LABEL_29;
    v23 = RtlUIntAdd(dwBytes[0], v22, dwBytes);
    v7 = v24 | v23;
    v768 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_29;
    v25 = RtlUIntAdd(4u, v17, &dwBytes[1]);
    v768 = v25;
    v7 = v25;
    if ( v25 >= 0 )
      v26 = dwBytes[1];
    v794 = v26;
    if ( v25 < 0 )
      goto LABEL_29;
    v27 = RtlUIntAdd(dwBytes[0], v26, dwBytes);
    v7 = v28 | v27;
    v768 = v28 | v27;
    if ( (v28 | v27) < 0 )
      goto LABEL_29;
    v29 = RtlUIntAdd(4u, (int)v12 + 8, &dwBytes[1]);
    v768 = v29;
    v7 = v29;
    if ( v29 >= 0 )
      v30 = dwBytes[1];
    v794 = v30;
    if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes[0], v30, dwBytes), v7 = v33 | v31, v768 = v33 | v31, (v33 | v31) < 0) )
    {
LABEL_29:
      v8 = (wchar_t *)v3;
      v9 = v16;
      goto LABEL_9;
    }
    if ( StringCchLengthW(psz, v32, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_28:
      v768 = v7;
      goto LABEL_29;
    }
    v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &dwBytes[1]);
    v768 = v34;
    v7 = v34;
    if ( v34 >= 0 )
      v35 = dwBytes[1];
    v794 = v35;
    if ( v34 < 0 )
      goto LABEL_29;
    v36 = RtlUIntAdd(dwBytes[0], v35, dwBytes);
    v7 = v36 | 0x10000000;
    v768 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_29;
    v37 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v768 = v37;
    v7 = v37;
    if ( v37 >= 0 )
      v38 = dwBytes[1];
    v794 = v38;
    if ( v37 < 0 )
      goto LABEL_29;
    v39 = RtlUIntAdd(dwBytes[0], v38, dwBytes);
    v7 = v40 | v39;
    v768 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_29;
    v41 = RtlUIntAdd(4u, 4, &dwBytes[1]);
    v768 = v41;
    v7 = v41;
    if ( v41 >= 0 )
      v42 = dwBytes[1];
    v794 = v42;
    if ( v41 < 0 )
      goto LABEL_29;
    v43 = RtlUIntAdd(dwBytes[0], v42, dwBytes);
    v7 = v44 | v43;
    v768 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_29;
    DWORD1(v776) = dwBytes[0];
    v45 = dwBytes[0];
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v12 = 0LL;
    if ( !v47 )
    {
      v7 = -1073741801;
      goto LABEL_28;
    }
    *((_QWORD *)&v776 + 1) = v47;
    LODWORD(v776) = 0;
    v826 = 0;
    if ( &v826 )
    {
      v768 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v793);
      v7 = v768;
      if ( v768 >= 0 )
      {
        if ( v49 + 2 > (_DWORD *)((char *)v49 + DWORD1(v776)) )
        {
LABEL_47:
          v7 = -1073741789;
          goto LABEL_28;
        }
        v50 = v793;
        *v49 = v48;
        *v50 = v826;
        LODWORD(v776) = v776 + 1;
      }
    }
    else
    {
      v7 = -1073741811;
      v768 = -1073741811;
    }
    if ( v7 < 0 )
      goto LABEL_29;
    if ( (_DWORD)v13 )
    {
      if ( *((char **)&v776 + 1) == v12 )
      {
        v51 = RtlUIntAdd(4u, v13, &dwBytes[1]);
        v48 = v810;
        v7 = v51;
        v768 = v51;
        if ( v51 >= 0 )
          v48 = dwBytes[1];
        v810 = v48;
        if ( v51 >= 0 )
        {
          v768 = RtlUIntAdd(DWORD1(v776), v48, (_DWORD *)&v776 + 1);
          v7 = v768;
          if ( v768 >= 0 )
          {
            LODWORD(v776) = v776 + 1;
            goto LABEL_69;
          }
        }
      }
      else
      {
        v52 = (int *)*((_QWORD *)&v776 + 1);
        v774 = *((_QWORD *)&v776 + 1);
        if ( (_DWORD)v776 )
        {
          while ( 1 )
          {
            v53 = RtlUIntAdd(4u, *v52, &dwBytes[1]);
            v768 = v53;
            v7 = v53;
            if ( v53 >= 0 )
              v55 = dwBytes[1];
            v810 = v55;
            if ( v53 < 0 )
              break;
            v768 = RtlULongLongAdd(v54, v55, &v774);
            v7 = v768;
            if ( v768 < 0 )
              break;
            v52 = (int *)v774;
            if ( v56 + 1 >= (unsigned int)v776 )
              goto LABEL_64;
          }
        }
        else
        {
LABEL_64:
          v57 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v793);
          v12 = 0LL;
          v768 = v57;
          v7 = v57;
          if ( v57 < 0 )
            goto LABEL_68;
          if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
            goto LABEL_47;
          v59 = v793;
          *v58 = v13;
          memcpy_0(v59, v3, v13);
          LODWORD(v776) = v776 + 1;
        }
        v12 = 0LL;
      }
    }
    else
    {
      v7 = -1073741811;
      v768 = -1073741811;
    }
LABEL_68:
    if ( v7 < 0 )
      goto LABEL_29;
LABEL_69:
    if ( v17 )
    {
      if ( *((char **)&v776 + 1) == v12 )
      {
        v60 = 4LL;
        v61 = RtlUIntAdd(4u, v17, &dwBytes[1]);
        v48 = v812;
        v7 = v61;
        v768 = v61;
        if ( v61 >= 0 )
          v48 = dwBytes[1];
        v812 = v48;
        if ( v61 >= 0 )
        {
          v768 = RtlUIntAdd(DWORD1(v776), v48, (_DWORD *)&v776 + 1);
          v7 = v768;
          if ( v768 >= 0 )
          {
            LODWORD(v776) = v776 + 1;
LABEL_92:
            v865 = v871;
            if ( &v865 )
            {
              if ( *((char **)&v776 + 1) == v12 )
              {
                v71 = RtlUIntAdd(v60, 8, &dwBytes[1]);
                v48 = v816;
                v7 = v71;
                v768 = v71;
                if ( v71 >= 0 )
                  v48 = dwBytes[1];
                v816 = v48;
                if ( v71 >= 0 )
                {
                  v768 = RtlUIntAdd(DWORD1(v776), v48, (_DWORD *)&v776 + 1);
                  v7 = v768;
                  if ( v768 >= 0 )
                  {
                    LODWORD(v776) = v776 + 1;
                    goto LABEL_113;
                  }
                }
              }
              else
              {
                v72 = (int *)*((_QWORD *)&v776 + 1);
                v774 = *((_QWORD *)&v776 + 1);
                if ( (_DWORD)v776 )
                {
                  while ( 1 )
                  {
                    v73 = RtlUIntAdd(v60, *v72, &dwBytes[1]);
                    v768 = v73;
                    v7 = v73;
                    if ( v73 >= 0 )
                      v75 = dwBytes[1];
                    v816 = v75;
                    if ( v73 < 0 )
                      break;
                    v768 = RtlULongLongAdd(v74, v75, &v774);
                    v7 = v768;
                    if ( v768 < 0 )
                      break;
                    v72 = (int *)v774;
                    if ( v76 + 1 >= (unsigned int)v776 )
                      goto LABEL_105;
                  }
                  v12 = 0LL;
                }
                else
                {
LABEL_105:
                  v77 = RtlULongLongAdd((unsigned __int64)v72, v60, &v793);
                  v12 = 0LL;
                  v768 = v77;
                  v7 = v77;
                  if ( v77 >= 0 )
                  {
                    if ( (unsigned __int64)(v78 + 3) > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
                    {
                      v7 = -1073741789;
                      v768 = -1073741789;
                      goto LABEL_108;
                    }
                    v79 = v793;
                    *v78 = 8;
                    *v79 = v865;
                    LODWORD(v776) = v776 + 1;
                  }
                }
              }
            }
            else
            {
              v7 = -1073741811;
              v768 = -1073741811;
            }
            if ( v7 >= 0 )
            {
LABEL_113:
              v3 = psz;
              if ( StringCchLengthW(psz, v48, &v774) < 0 )
              {
                v7 = -1073741762;
                v768 = -1073741762;
LABEL_115:
                v8 = (wchar_t *)v771;
                goto LABEL_116;
              }
              v768 = RtlULongLongAdd(v774, 1LL, &v774);
              v7 = v768;
              if ( v768 >= 0 )
              {
                if ( 2 * (_DWORD)v774 )
                {
                  if ( !*((_QWORD *)&v776 + 1) )
                  {
                    v111 = RtlUIntAdd(v60, 2 * (int)v774, &dwBytes[1]);
                    v112 = v818;
                    v12 = 0LL;
                    v768 = v111;
                    v7 = v111;
                    if ( v111 >= 0 )
                      v112 = dwBytes[1];
                    v818 = v112;
                    if ( v111 >= 0 )
                    {
                      v768 = RtlUIntAdd(DWORD1(v776), v112, (_DWORD *)&v776 + 1);
                      v7 = v768;
                      if ( v768 >= 0 )
                      {
                        LODWORD(v776) = v776 + 1;
                        v7 = (int)v12;
                        v768 = (int)v12;
                      }
                    }
                    goto LABEL_162;
                  }
                  v113 = 0;
                  v114 = (int *)*((_QWORD *)&v776 + 1);
                  v774 = *((_QWORD *)&v776 + 1);
                  if ( (_DWORD)v776 )
                  {
                    while ( 1 )
                    {
                      v115 = RtlUIntAdd(v60, *v114, &dwBytes[1]);
                      v768 = v115;
                      v7 = v115;
                      if ( v115 >= 0 )
                        v117 = dwBytes[1];
                      v818 = v117;
                      if ( v115 < 0 )
                        break;
                      v768 = RtlULongLongAdd(v116, v117, &v774);
                      v7 = v768;
                      if ( v768 < 0 )
                        break;
                      v114 = (int *)v774;
                      if ( ++v113 >= (unsigned int)v776 )
                        goto LABEL_156;
                    }
                  }
                  else
                  {
LABEL_156:
                    v768 = RtlULongLongAdd((unsigned __int64)v114, v60, &v793);
                    v7 = v768;
                    if ( v768 >= 0 )
                    {
                      if ( (unsigned __int64)v118 + v119 + 4 <= *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
                      {
                        v120 = v793;
                        *v118 = v119;
                        memcpy_0(v120, v3, (unsigned int)v119);
                        LODWORD(v776) = v776 + 1;
                      }
                      else
                      {
                        v7 = -1073741789;
                        v768 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v7 = -1073741811;
                  v768 = -1073741811;
                }
                v12 = 0LL;
              }
LABEL_162:
              if ( v7 < 0 )
                goto LABEL_115;
              v824 = v814;
              if ( &v824 )
              {
                if ( *((char **)&v776 + 1) == v12 )
                {
                  v121 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                  v122 = v820;
                  v7 = v121;
                  v768 = v121;
                  if ( v121 >= 0 )
                    v122 = dwBytes[1];
                  v820 = v122;
                  if ( v121 >= 0 )
                  {
                    v768 = RtlUIntAdd(DWORD1(v776), v122, (_DWORD *)&v776 + 1);
                    v7 = v768;
                    if ( v768 >= 0 )
                    {
                      LODWORD(v776) = v776 + 1;
LABEL_183:
                      v831 = v60;
                      if ( !&v831 )
                      {
                        v7 = -1073741811;
                        v768 = -1073741811;
                        goto LABEL_201;
                      }
                      if ( *((char **)&v776 + 1) == v12 )
                      {
                        v131 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                        v132 = v819;
                        v7 = v131;
                        v768 = v131;
                        if ( v131 >= 0 )
                          v132 = dwBytes[1];
                        v819 = v132;
                        if ( v131 >= 0 )
                        {
                          v768 = RtlUIntAdd(DWORD1(v776), v132, (_DWORD *)&v776 + 1);
                          v7 = v768;
                          if ( v768 >= 0 )
                          {
                            LODWORD(v776) = v776 + 1;
LABEL_202:
                            v141 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v143 = v795;
                            v7 = v141;
                            v768 = v141;
                            if ( v141 >= 0 )
                              v143 = dwBytes[1];
                            v795 = v143;
                            if ( v141 < 0 )
                              goto LABEL_227;
                            dwBytes[0] = v143;
                            v144 = RtlUIntAdd(v142, 8, &dwBytes[1]);
                            v768 = v144;
                            v146 = v145;
                            v7 = v144;
                            if ( v144 >= 0 )
                              v146 = dwBytes[1];
                            v795 = v146;
                            if ( v144 < 0 )
                              goto LABEL_227;
                            v768 = RtlUIntAdd(v145, v146, dwBytes);
                            v7 = v768;
                            if ( v768 < 0 )
                              goto LABEL_227;
                            v147 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v768 = v147;
                            v7 = v147;
                            if ( v147 >= 0 )
                              v148 = dwBytes[1];
                            v795 = v148;
                            if ( v147 < 0 )
                              goto LABEL_227;
                            v768 = RtlUIntAdd(dwBytes[0], v148, dwBytes);
                            v7 = v768;
                            if ( v768 < 0 )
                              goto LABEL_227;
                            v149 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v768 = v149;
                            v7 = v149;
                            if ( v149 >= 0 )
                              v150 = dwBytes[1];
                            v795 = v150;
                            if ( v149 < 0 )
                              goto LABEL_227;
                            v768 = RtlUIntAdd(dwBytes[0], v150, dwBytes);
                            v7 = v768;
                            if ( v768 < 0 )
                              goto LABEL_227;
                            v151 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v768 = v151;
                            v7 = v151;
                            if ( v151 >= 0 )
                              v152 = dwBytes[1];
                            v795 = v152;
                            if ( v151 < 0 )
                              goto LABEL_227;
                            v768 = RtlUIntAdd(dwBytes[0], v152, dwBytes);
                            v7 = v768;
                            if ( v768 < 0 )
                              goto LABEL_227;
                            v153 = RtlUIntAdd(v60, v60, &dwBytes[1]);
                            v768 = v153;
                            v7 = v153;
                            if ( v153 >= 0 )
                              v154 = dwBytes[1];
                            v795 = v154;
                            if ( v153 < 0 )
                            {
LABEL_227:
                              v155 = v914;
                            }
                            else
                            {
                              v7 = RtlUIntAdd(dwBytes[0], v154, dwBytes);
                              v768 = v7;
                              v155 = v914;
                              if ( v7 >= 0 )
                                v155 = dwBytes[0];
                            }
                            LODWORD(v784) = v155;
                            if ( v7 < 0 )
                              goto LABEL_115;
                            v156 = (unsigned __int8 *)v12;
                            v157 = (unsigned int)v12;
                            v802 = v12;
                            v158 = (size_t)v12;
                            v839 = v12;
                            v159 = (unsigned int)v12;
                            v774 = (size_t)v12;
                            v778 = (int)v12;
                            v801 = v12;
                            v790 = (unsigned int)v12;
                            v813 = v12;
                            pcchLength = (size_t)v12;
                            v803 = (unsigned int)v12;
                            v867 = __rdtsc();
                            v797 = 8;
                            v160 = RtlUIntAdd(8u, SDWORD1(v776), &v797);
                            if ( v160 >= 0 )
                            {
                              v161 = (v797 + 7) & 0xFFFFFFF8;
                              if ( v161 >= v797 )
                              {
                                v797 = (v797 + 7) & 0xFFFFFFF8;
                                v162 = v161;
                                v163 = GetProcessHeap();
                                v164 = (char *)HeapAlloc(v163, 8u, v162);
                                v12 = 0LL;
                                v165 = v164;
                                if ( v164 )
                                {
                                  *(_QWORD *)&dwBytes[1] = v164;
                                  *(_DWORD *)v164 = v776;
                                  v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &dwBytes[1]);
                                  if ( v160 >= 0 )
                                  {
                                    v167 = *(_QWORD *)&dwBytes[1];
                                    **(_DWORD **)&dwBytes[1] = DWORD1(v776);
                                    v160 = RtlULongLongAdd(v167, v166, &dwBytes[1]);
                                    if ( v160 >= 0 )
                                    {
                                      *(_QWORD *)&v165[v797 - 8] = v867;
                                      memcpy_0(*(void **)&dwBytes[1], *((const void **)&v776 + 1), DWORD1(v776));
                                      v157 = v797;
                                      v12 = 0LL;
                                      v802 = v165;
                                      v165 = 0LL;
                                    }
                                  }
                                  if ( v165 )
                                  {
                                    v168 = GetProcessHeap();
                                    HeapFree(v168, 0, v165);
                                    v12 = 0LL;
                                  }
                                  v156 = (unsigned __int8 *)v802;
                                }
                                else
                                {
                                  v160 = -1073741801;
                                  v156 = (unsigned __int8 *)v158;
                                }
                              }
                              else
                              {
                                v160 = -1073741675;
                              }
                            }
                            v7 = v160 | 0x10000000;
                            v768 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v877 = (__int64 *)v12;
                            v169 = v12;
                            v898 = (__int64)v12;
                            v879 = v12;
                            v900 = (__int64)v12;
                            lpMem = v12;
                            v893 = v12;
                            *(_QWORD *)&dwBytes[1] = v12;
                            if ( v156 )
                            {
                              v796 = (void *)v157;
                              if ( v157
                                && (v171 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v157 + 8)),
                                    v12 = 0LL,
                                    v791 = v171,
                                    (v172 = v171) != 0LL) )
                              {
                                v173 = 0;
                                v174 = 0LL;
                                v773 = 0;
                                do
                                  v173 ^= v156[v174++];
                                while ( v174 < v157 );
                                v773 = v173;
                                v175 = -1;
                                dwBytes[0] = 0;
                                v176 = v156;
                                v781 = -1;
                                v769 = 0;
                                v177 = 0;
                                v178 = v172;
                                v785 = 0;
                                v179 = v157 & 7;
                                if ( (v157 & 7) != 0 )
                                {
                                  dwBytes[0] = 0;
                                  v180 = 0;
                                  v181 = 0;
                                  v182 = 56;
                                  do
                                  {
                                    v183 = *v176;
                                    if ( v177 >= 4 )
                                      v180 |= v183 << v182;
                                    else
                                      v181 |= v183 << (v182 - 32);
                                    ++v176;
                                    ++v177;
                                    v182 -= 8;
                                  }
                                  while ( v177 < v179 );
                                  v769 = v181;
                                  dwBytes[0] = v180;
                                  v184 = v180 ^ 0x90DDC3B0;
                                  v177 = v181 ^ 0xE0E72D5C;
                                  v781 = v184;
                                  v785 = v181 ^ 0xE0E72D5C;
                                  v185 = 0;
                                  if ( (v157 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v185 >= 4 )
                                      {
                                        v184 = __ROL4__(v184, 8);
                                        *(_BYTE *)v178 = v184;
                                      }
                                      else
                                      {
                                        v177 = __ROL4__(v177, 8);
                                        *(_BYTE *)v178 = v177;
                                      }
                                      v178 = (DirectUI *)((char *)v178 + 1);
                                      ++v185;
                                    }
                                    while ( v185 < v179 );
                                    v177 = v785;
                                    v184 = v781;
                                  }
                                  v186 = v179 - 4;
                                  if ( v179 - 4 <= 0 )
                                  {
                                    v781 = 0;
                                    v175 = 0;
                                    if ( v186 < 0 )
                                    {
                                      v177 = (unsigned int)v177 >> (-8 * v186) << (-8 * v186);
                                      v785 = v177;
                                    }
                                  }
                                  else
                                  {
                                    v175 = v184 >> (8 * (4 - v186)) << (8 * (4 - v186));
                                    v781 = v175;
                                  }
                                }
                                v187 = v157 >> 3;
                                if ( v157 >> 3 )
                                {
                                  v188 = dwBytes[0];
                                  v189 = (char *)v178 + 7;
                                  v190 = v769;
                                  v191 = v176 + 2;
                                  do
                                  {
                                    v192 = v191[1] | ((*v191 | ((*(v191 - 1) | (*(v191 - 2) << 8)) << 8)) << 8);
                                    v193 = v191[5];
                                    v194 = (v191[4] | ((v191[3] | (v191[2] << 8)) << 8)) << 8;
                                    v191 += 8;
                                    v195 = v193 | v194;
                                    v196 = v195 ^ v175;
                                    v197 = v192 ^ (__ROR4__(v196, 5) + 18333 * __ROL4__(-1972736996 - v196, 11)) ^ v177;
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
                                    v785 = v190 ^ v219;
                                    v190 = v192;
                                    v781 = v188 ^ v219 ^ v218 ^ 0x3D902B81;
                                    v188 = v195;
                                    *(v189 - 4) = v785;
                                    v785 = __ROR4__(v785, 8);
                                    *v189 = v781;
                                    v189 += 8;
                                    v781 = __ROR4__(v781, 8);
                                    *(v189 - 13) = v785;
                                    v785 = __ROR4__(v785, 8);
                                    *(v189 - 9) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v189 - 14) = v785;
                                    v785 = __ROR4__(v785, 8);
                                    *(v189 - 10) = v781;
                                    v781 = __ROR4__(v781, 8);
                                    *(v189 - 15) = v785;
                                    *(v189 - 11) = v781;
                                    v177 = __ROR4__(v785, 8);
                                    v175 = __ROR4__(v781, 8);
                                    v785 = v177;
                                    v781 = v175;
                                    --v187;
                                  }
                                  while ( v187 );
                                  v173 = v773;
                                  v169 = *(char **)&dwBytes[1];
                                  v157 = (unsigned __int64)v796;
                                  v172 = v791;
                                }
                                v220 = v157 + 8;
                                *(_QWORD *)((char *)v172 + v157) = v173;
                                lpMem = v172;
                                v893 = (char *)(v157 + 8);
                                v877 = &qword_180713770;
                                v898 = 8LL;
                                v900 = 160LL;
                                v879 = (char *)xmmword_1807136D0;
                                v221 = GetProcessHeap();
                                v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                v12 = 0LL;
                                v223 = v222;
                                if ( v222 )
                                {
                                  *v222 = v220;
                                  v224 = GetProcessHeap();
                                  v225 = HeapAlloc(v224, 8u, v220);
                                  v12 = 0LL;
                                  if ( !v225 )
                                    goto LABEL_270;
                                  *((_QWORD *)v223 + 1) = v225;
                                  memcpy_0(v225, v172, v220);
                                  v223[4] = 160;
                                  v226 = GetProcessHeap();
                                  v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                                  v12 = 0LL;
                                  if ( !v227 )
                                    goto LABEL_270;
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
                                  v12 = 0LL;
                                  if ( v229 )
                                  {
                                    *((_QWORD *)v223 + 5) = v229;
                                    v169 = (char *)v223;
                                    *v229 = qword_180713770;
                                    v170 = 0;
                                    v223 = 0LL;
                                  }
                                  else
                                  {
LABEL_270:
                                    v170 = -1073741801;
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
                                    v12 = 0LL;
                                  }
                                }
                                else
                                {
                                  v170 = -1073741801;
                                }
                                v159 = v778;
                                if ( v170 >= 0 )
                                {
                                  v839 = v169;
                                  v169 = 0LL;
                                }
                              }
                              else
                              {
                                v170 = -1073741823;
                              }
                              v237 = lpMem;
                              if ( lpMem )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, v237);
                                v12 = 0LL;
                                lpMem = 0LL;
                              }
                              if ( v169 )
                              {
                                v239 = (void *)*((_QWORD *)v169 + 1);
                                if ( v239 )
                                {
                                  v240 = GetProcessHeap();
                                  HeapFree(v240, 0, v239);
                                  *((_QWORD *)v169 + 1) = 0LL;
                                }
                                v241 = (void *)*((_QWORD *)v169 + 3);
                                if ( v241 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v241);
                                  *((_QWORD *)v169 + 3) = 0LL;
                                }
                                v243 = (void *)*((_QWORD *)v169 + 5);
                                if ( v243 )
                                {
                                  v244 = GetProcessHeap();
                                  HeapFree(v244, 0, v243);
                                  *((_QWORD *)v169 + 5) = 0LL;
                                }
                                v245 = GetProcessHeap();
                                HeapFree(v245, 0, v169);
                                v12 = 0LL;
                              }
                              v158 = v774;
                            }
                            else
                            {
                              v170 = -1073741811;
                            }
                            v7 = v170 | 0x10000000;
                            v768 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v246 = (const void **)v839;
                            dwBytes[0] = 4;
                            v248 = RtlUIntAdd(4u, *(_DWORD *)v839, dwBytes);
                            if ( v248 < 0
                              || (v248 = RtlUIntAdd(dwBytes[0], v247, dwBytes), v248 < 0)
                              || (v248 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v246 + 4), dwBytes), v248 < 0)
                              || (v248 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v248 < 0) )
                            {
                              v249 = v807;
                            }
                            else
                            {
                              v248 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v246 + 8), dwBytes);
                              v249 = v807;
                              if ( v248 >= 0 )
                                v249 = dwBytes[0];
                              v807 = v249;
                            }
                            if ( v248 >= 0 )
                            {
                              v250 = v249;
                              v251 = GetProcessHeap();
                              v252 = HeapAlloc(v251, 8u, v250);
                              v12 = 0LL;
                              v253 = v252;
                              if ( v252 )
                              {
                                *(_QWORD *)&dwBytes[1] = v252;
                                *v252 = *(_DWORD *)v246;
                                v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &dwBytes[1]);
                                if ( v248 >= 0 )
                                {
                                  memcpy_0(*(void **)&dwBytes[1], v246[1], *(unsigned int *)v246);
                                  v254 = RtlULongLongAdd(
                                           *(unsigned __int64 *)&dwBytes[1],
                                           *(unsigned int *)v246,
                                           &dwBytes[1]);
                                  v12 = 0LL;
                                  v248 = v254;
                                  if ( v254 >= 0 )
                                  {
                                    v255 = *(_QWORD *)&dwBytes[1];
                                    **(_DWORD **)&dwBytes[1] = *((_DWORD *)v246 + 4);
                                    v248 = RtlULongLongAdd(v255, 4LL, &dwBytes[1]);
                                    if ( v248 >= 0 )
                                    {
                                      memcpy_0(*(void **)&dwBytes[1], v246[3], *((unsigned int *)v246 + 4));
                                      v256 = RtlULongLongAdd(
                                               *(unsigned __int64 *)&dwBytes[1],
                                               *((unsigned int *)v246 + 4),
                                               &dwBytes[1]);
                                      v12 = 0LL;
                                      v248 = v256;
                                      if ( v256 >= 0 )
                                      {
                                        v257 = *(_QWORD *)&dwBytes[1];
                                        **(_DWORD **)&dwBytes[1] = *((_DWORD *)v246 + 8);
                                        v248 = RtlULongLongAdd(v257, 4LL, &dwBytes[1]);
                                        if ( v248 >= 0 )
                                        {
                                          memcpy_0(*(void **)&dwBytes[1], v246[5], *((unsigned int *)v246 + 8));
                                          v258 = RtlULongLongAdd(
                                                   *(unsigned __int64 *)&dwBytes[1],
                                                   *((unsigned int *)v246 + 8),
                                                   &dwBytes[1]);
                                          v12 = 0LL;
                                          v248 = v258;
                                          if ( v258 >= 0 )
                                          {
                                            v159 = v807;
                                            v158 = (size_t)v253;
                                            v774 = (size_t)v253;
                                            v253 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v253 )
                                {
                                  v259 = GetProcessHeap();
                                  HeapFree(v259, 0, v253);
                                  v12 = 0LL;
                                }
                              }
                              else
                              {
                                v248 = -1073741801;
                              }
                            }
                            v7 = v248 | 0x10000000;
                            v768 = v7;
                            if ( v7 < 0 )
                              goto LABEL_516;
                            v881 = v12;
                            v260 = 0;
                            v861 = (int)v12;
                            v855 = 0;
                            v896 = 0LL;
                            v817 = 8;
                            v261 = RtlUIntAdd(8u, (int)v784, &v817);
                            v7 = v261 | 0x10000000;
                            v768 = v261 | 0x10000000;
                            if ( v261 < 0 )
                              goto LABEL_327;
                            v263 = (v817 + 7) & 0xFFFFFFF8;
                            if ( v263 >= v817 )
                            {
                              v828 = (v817 + 7) & 0xFFFFFFF8;
                              v264 = RtlUIntAdd(v263, v262, &v828);
                              v265 = v830;
                              v7 = v264;
                              v768 = v264;
                              if ( v264 >= 0 )
                                v265 = v828;
                              v830 = v265;
                            }
                            else
                            {
                              v7 = -1073741675;
                              v768 = -1073741675;
                            }
                            if ( v7 < 0 )
                              goto LABEL_327;
                            if ( !*((_QWORD *)&v776 + 1) || (unsigned int)v776 <= 1 )
                              goto LABEL_326;
                            v271 = (unsigned int *)*((_QWORD *)&v776 + 1);
                            *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v776 + 1);
                            while ( 1 )
                            {
                              v272 = *v271;
                              v768 = RtlULongLongAdd((unsigned __int64)v271, 4LL, &dwBytes[1]);
                              v7 = v768;
                              if ( v768 < 0 )
                                break;
                              v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v272, &dwBytes[1]);
                              v7 = v768;
                              if ( v768 < 0 )
                                break;
                              v271 = *(unsigned int **)&dwBytes[1];
                              if ( v273 != -1 )
                              {
                                v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                v7 = v768;
                                if ( v768 >= 0 )
                                {
                                  v275 = *(char **)&dwBytes[1];
                                  v861 = v274;
                                  if ( !v274 )
                                    v275 = 0LL;
                                  v881 = v275;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_327;
                            if ( (unsigned int)v776 > 2 )
                            {
                              v276 = (unsigned int *)*((_QWORD *)&v776 + 1);
                              *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v776 + 1);
                              while ( 1 )
                              {
                                v277 = *v276;
                                v768 = RtlULongLongAdd((unsigned __int64)v276, 4LL, &dwBytes[1]);
                                v7 = v768;
                                if ( v768 < 0 )
                                  break;
                                v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v277, &dwBytes[1]);
                                v7 = v768;
                                if ( v768 < 0 )
                                  break;
                                v276 = *(unsigned int **)&dwBytes[1];
                                if ( (unsigned int)(v279 + 1) >= 2 )
                                {
                                  v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  v7 = v768;
                                  if ( v768 >= 0 )
                                  {
                                    v281 = *(_QWORD *)&dwBytes[1];
                                    v260 = v280;
                                    if ( !v280 )
                                      v281 = 0LL;
                                    v855 = v280;
                                    v896 = v281;
                                  }
                                  break;
                                }
                              }
                              if ( v7 >= 0 )
                              {
                                dwBytes[0] = 4;
                                v768 = RtlUIntAdd(4u, v278, dwBytes);
                                v7 = v768;
                                if ( v768 < 0 || (v768 = RtlUIntAdd(dwBytes[0], v282, dwBytes), v7 = v768, v768 < 0) )
                                {
                                  v12 = 0LL;
                                }
                                else
                                {
                                  v284 = RtlUIntAdd(dwBytes[0], v283, dwBytes);
                                  v12 = 0LL;
                                  v768 = v284;
                                  v7 = v284;
                                  if ( v284 >= 0 )
                                  {
                                    v768 = RtlUIntAdd(dwBytes[0], 4, dwBytes);
                                    v7 = v768;
                                    if ( v768 >= 0 )
                                    {
                                      v7 = RtlUIntAdd(dwBytes[0], v260, dwBytes);
                                      v768 = v7;
                                      v285 = v832;
                                      if ( v7 >= 0 )
                                        v285 = dwBytes[0];
                                      v832 = v285;
                                      goto LABEL_360;
                                    }
                                  }
                                }
                                v285 = v832;
LABEL_360:
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                if ( v285 > 0x400000 )
                                {
                                  v7 = -2147418113;
LABEL_515:
                                  v768 = v7;
                                  goto LABEL_516;
                                }
                                v790 = v285;
LABEL_328:
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                v266 = v790;
                                v267 = (int)v12;
                                v268 = GetProcessHeap();
                                v269 = (unsigned int *)HeapAlloc(v268, 8u, v266);
                                v12 = 0LL;
                                if ( v269 )
                                {
                                  v270 = v269;
                                  v801 = v269;
                                }
                                else
                                {
                                  v270 = (unsigned int *)v801;
                                  v267 = -1073741801;
                                }
                                v7 = v267 | 0x10000000;
                                v768 = v7;
                                if ( v7 < 0 )
                                  goto LABEL_516;
                                if ( !v158 || !v270 )
                                {
                                  v7 = -2147024809;
                                  goto LABEL_515;
                                }
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (v288 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v910 = v790;
                                  v908[0] = v158;
                                  v909 = v159;
                                  v908[1] = v270;
                                  v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))v288)(134LL, v908);
                                  v287 = v790;
                                  v12 = 0LL;
                                  v7 = v289 | 0x10000000;
                                  if ( v289 >= 0 )
                                    v287 = v910;
                                  v790 = v287;
                                }
                                else
                                {
                                  v286 = GetLastError();
                                  v12 = 0LL;
                                  v768 = v286;
                                  v7 = v286;
                                  if ( v286 > 0 )
                                  {
                                    v7 = (unsigned __int16)v286 | 0x80070000;
                                    v768 = v7;
                                  }
                                  v287 = v790;
                                  if ( v7 < 0 )
                                  {
LABEL_379:
                                    if ( v7 == -805306333 )
                                    {
                                      v7 = -2147024774;
                                      v768 = -2147024774;
                                      goto LABEL_516;
                                    }
                                    if ( v7 >= 0 )
                                    {
                                      v290 = 0LL;
                                      if ( v287 < 4 )
                                      {
LABEL_383:
                                        v291 = -1073741762;
                                        goto LABEL_436;
                                      }
                                      v292 = *v270;
                                      v293 = v270 + 1;
                                      if ( v270 + 1 < v270 )
                                        goto LABEL_435;
                                      if ( v287 - 4 < (unsigned int)v292 )
                                        goto LABEL_383;
                                      v294 = (unsigned int *)((char *)v293 + v292);
                                      if ( (unsigned int *)((char *)v293 + v292) < v293
                                        || (unsigned int)v292 >= 0xFFFFFFFC )
                                      {
                                        goto LABEL_435;
                                      }
                                      if ( v287 - ((_DWORD)v292 + 4) < 4 )
                                        goto LABEL_383;
                                      v295 = *v294;
                                      v296 = v294 + 1;
                                      v796 = v294 + 1;
                                      if ( v294 + 1 < v294 )
                                        goto LABEL_435;
                                      v297 = v292 + 8;
                                      if ( (int)v292 + 8 < (unsigned int)(v292 + 4) )
                                        goto LABEL_435;
                                      if ( v287 - v297 < (unsigned int)v295 )
                                        goto LABEL_383;
                                      v298 = (unsigned int *)((char *)v296 + v295);
                                      if ( (unsigned int *)((char *)v296 + v295) < v296 )
                                        goto LABEL_435;
                                      v299 = v295 + v297;
                                      if ( (unsigned int)v295 + v297 < v297 )
                                        goto LABEL_435;
                                      if ( v287 - v299 < 4 )
                                        goto LABEL_383;
                                      v300 = *v298;
                                      v784 = v298 + 1;
                                      if ( v298 + 1 < v298 )
                                        goto LABEL_435;
                                      v301 = v299 + 4;
                                      if ( v299 + 4 < v299 )
                                        goto LABEL_435;
                                      if ( v287 - v301 < (unsigned int)v300 )
                                        goto LABEL_383;
                                      if ( (unsigned int)v300 + v301 < v301 )
                                      {
LABEL_435:
                                        v291 = -1073741675;
                                        goto LABEL_436;
                                      }
                                      if ( v287 != (_DWORD)v300 + v301
                                        || (unsigned int)(v292 + v300 + v295) + 12LL != v287 )
                                      {
                                        goto LABEL_383;
                                      }
                                      v302 = GetProcessHeap();
                                      v303 = HeapAlloc(v302, 8u, 0x30uLL);
                                      v12 = 0LL;
                                      v304 = v303;
                                      if ( !v303 )
                                      {
                                        v291 = -1073741801;
LABEL_425:
                                        if ( v291 >= 0 )
                                        {
                                          v813 = v290;
                                          v290 = 0LL;
                                        }
                                        if ( v290 )
                                        {
                                          v320 = (void *)v290[1];
                                          if ( v320 )
                                          {
                                            v321 = GetProcessHeap();
                                            HeapFree(v321, 0, v320);
                                            v290[1] = 0LL;
                                          }
                                          v322 = (void *)v290[3];
                                          if ( v322 )
                                          {
                                            v323 = GetProcessHeap();
                                            HeapFree(v323, 0, v322);
                                            v290[3] = 0LL;
                                          }
                                          v324 = (void *)v290[5];
                                          if ( v324 )
                                          {
                                            v325 = GetProcessHeap();
                                            HeapFree(v325, 0, v324);
                                            v290[5] = 0LL;
                                          }
                                          v326 = GetProcessHeap();
                                          HeapFree(v326, 0, v290);
                                          v12 = 0LL;
                                        }
LABEL_436:
                                        v7 = v291 | 0x10000000;
                                        v768 = v7;
                                        if ( v7 < 0 )
                                          goto LABEL_516;
                                        v327 = 0LL;
                                        v822 = 0LL;
                                        v328 = 0;
                                        v869 = 0LL;
                                        if ( !v813
                                          || (v329 = (unsigned __int8 *)*((_QWORD *)v813 + 1), (v784 = v329) == 0LL)
                                          || !*(_DWORD *)v813 )
                                        {
                                          v328 = -1073741811;
                                          goto LABEL_478;
                                        }
                                        v330 = *(unsigned int *)v813;
                                        dwBytes[1] = 0;
                                        if ( !v330 )
                                          goto LABEL_475;
                                        v331 = (DirectUI *)(v330 - 8);
                                        v791 = v331;
                                        v332 = DirectUI::HAlloc(v331);
                                        v12 = 0LL;
                                        v796 = v332;
                                        v334 = (DirectUI *)v332;
                                        if ( !v332 )
                                        {
                                          v327 = v822;
                                          goto LABEL_475;
                                        }
                                        v783 = 0;
                                        v335 = 0;
                                        v336 = v329;
                                        v773 = 0;
                                        v337 = v334;
                                        v338 = 0;
                                        v339 = 0;
                                        v340 = (unsigned __int8)v331 & 7;
                                        if ( ((unsigned __int8)v331 & 7) != 0 )
                                        {
                                          v779 = -1;
                                          v341 = 0;
                                          dwBytes[0] = 0;
                                          v778 = 0;
                                          v342 = 56;
                                          do
                                          {
                                            v343 = *v336;
                                            if ( v339 >= 4 )
                                              v341 |= v343 << v342;
                                            else
                                              v338 |= v343 << (v342 - 32);
                                            ++v336;
                                            ++v339;
                                            v342 -= 8;
                                          }
                                          while ( v339 < v340 );
                                          v778 = v338;
                                          v12 = 0LL;
                                          dwBytes[0] = v341;
                                          v338 ^= 0x9612A092;
                                          v344 = v341 ^ 0xEDC2E29B;
                                          v783 = v338;
                                          v779 = v341 ^ 0xEDC2E29B;
                                          v345 = 0;
                                          if ( ((unsigned __int8)v331 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v345 >= 4 )
                                              {
                                                v344 = __ROL4__(v344, 8);
                                                *(_BYTE *)v337 = v344;
                                              }
                                              else
                                              {
                                                v338 = __ROL4__(v338, 8);
                                                *(_BYTE *)v337 = v338;
                                              }
                                              v337 = (DirectUI *)((char *)v337 + 1);
                                              ++v345;
                                            }
                                            while ( v345 < v340 );
                                            v338 = v783;
                                            v344 = v779;
                                          }
                                          v333 = (unsigned int)(v340 - 4);
                                          if ( v340 - 4 <= 0 )
                                          {
                                            v339 = 0;
                                            v779 = 0;
                                            if ( (v333 & 0x80000000) != 0LL )
                                            {
                                              v333 = (unsigned int)(-8 * v333);
                                              v338 = v338 >> v333 << v333;
                                              v783 = v338;
                                            }
LABEL_461:
                                            v346 = (unsigned __int64)v331 >> 3;
                                            if ( (unsigned __int64)v331 >> 3 )
                                            {
                                              v347 = dwBytes[0];
                                              v348 = (char *)v337 + 7;
                                              v349 = v778;
                                              v350 = v336 + 2;
                                              do
                                              {
                                                v351 = *(v350 - 1) | (*(v350 - 2) << 8);
                                                v352 = v350[2] << 8;
                                                v353 = *v350;
                                                v350 += 8;
                                                v354 = *(v350 - 7) | ((v353 | (v351 << 8)) << 8);
                                                v355 = v354 ^ v338;
                                                v356 = *(v350 - 3) | ((*(v350 - 4) | ((*(v350 - 5) | v352) << 8)) << 8);
                                                v357 = v355 ^ v356 ^ v339 ^ 0xA1FA10AF;
                                                v358 = (__ROL4__(v357, 10) + 3869 * __ROL4__(v357 + 1510006862, 5)) ^ v355;
                                                v359 = (42495 * __ROR4__(v358 + 67440413, 9) - __ROL4__(v358, 2)) ^ v357;
                                                v360 = (8114 * (v359 - 3869) - (v359 >> 13)) ^ v358;
                                                v361 = (1029 * __ROL4__(v360 ^ 0xA5FF, 6) - __ROL4__(v360, 2)) ^ v359;
                                                v362 = (67440413 - (v361 ^ 0xA5FF1FB2)) ^ v360;
                                                v363 = (42495 * (v362 ^ 0xF1D)) ^ __ROR4__(v362, 6) ^ v361;
                                                v364 = (__ROL4__(v363, 2) + 8114 * __ROR4__(v363 + 67440413, 15)) ^ v362;
                                                v365 = (1029 * __ROR4__(v364 + 1510006862, 14) - __ROL4__(v364, 8)) ^ v363;
                                                v366 = __ROR4__(v365, 10) ^ (3869 * __ROR4__(v365 ^ 0xA5FF1FB2, 12)) ^ v364;
                                                v367 = (v366 >> 10) ^ (42495 * (v366 ^ 0x405)) ^ v365;
                                                v368 = (1029 * (__ROR4__(~v367, 5) + 8114)) ^ v366;
                                                v369 = v368 ^ v367 ^ 0xA1FA10AF;
                                                v370 = (__ROR4__(v369, 16) + 3869 * __ROL4__(v369 - 1510006862, 13)) ^ v368;
                                                v371 = (42495 * __ROR4__(v370 - 67440413, 6) - __ROR4__(v370, 4)) ^ v369;
                                                v372 = (8114 * __ROR4__(67440413 - v371, 8) - __ROR4__(v371, 10)) ^ v370;
                                                v373 = (1029 * (v372 ^ 0x1FB2) + __ROR4__(v372, 11)) ^ v371;
                                                v374 = v372 ^ (v373 - 3869) ^ 0xA5FF1FB2;
                                                v375 = (42495 * (v372 ^ (v373 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v374, 7) ^ v373;
                                                v376 = ((v375 >> 5) + 8114 * (v375 ^ 0xA5FF)) ^ v374;
                                                v377 = (1029 * (v376 ^ 0xF1D) - __ROR4__(v376, 11)) ^ v375;
                                                v378 = (__ROL4__(v377, 2) + 3869 * __ROR4__(v377 + 1510006862, 9)) ^ v376;
                                                v379 = (v378 >> 14) ^ (42495 * (v378 ^ 0xF1D)) ^ v377;
                                                v779 = v347 ^ v379;
                                                v347 = v356;
                                                v333 = v349 ^ (8114 * __ROL4__(v379 ^ 0x4050F1D, 5) - (v379 >> 2));
                                                v349 = v354;
                                                v783 = v333 ^ v378;
                                                *(v348 - 4) = v333 ^ v378;
                                                v783 = __ROR4__(v783, 8);
                                                *v348 = v779;
                                                v348 += 8;
                                                v779 = __ROR4__(v779, 8);
                                                *(v348 - 13) = v783;
                                                v783 = __ROR4__(v783, 8);
                                                *(v348 - 9) = v779;
                                                v779 = __ROR4__(v779, 8);
                                                *(v348 - 14) = v783;
                                                v783 = __ROR4__(v783, 8);
                                                *(v348 - 10) = v779;
                                                v779 = __ROR4__(v779, 8);
                                                *(v348 - 15) = v783;
                                                *(v348 - 11) = v779;
                                                v338 = __ROR4__(v783, 8);
                                                v339 = __ROR4__(v779, 8);
                                                v783 = v338;
                                                v779 = v339;
                                                --v346;
                                              }
                                              while ( v346 );
                                              v335 = v773;
                                              v12 = 0LL;
                                              v328 = 0;
                                              v331 = v791;
                                              v334 = (DirectUI *)v796;
                                            }
                                            v380 = 0LL;
                                            if ( v331 )
                                            {
                                              do
                                                v335 ^= *((_BYTE *)v334 + v380++);
                                              while ( v380 < (unsigned __int64)v331 );
                                            }
                                            if ( v335 == *(_QWORD *)((char *)v784 + (_QWORD)v331) )
                                            {
                                              v381 = dwBytes[1];
                                              v327 = v334;
                                              v822 = v334;
                                              v334 = 0LL;
                                              v869 = v331;
                                            }
                                            else
                                            {
                                              v327 = v822;
                                              v381 = -1073425151;
                                            }
                                            if ( v334 )
                                            {
                                              DirectUI::HFree(v334, (void *)v333);
                                              v327 = v822;
                                              v12 = 0LL;
                                            }
                                            if ( v381 >= 0 )
                                            {
                                              pcchLength = (size_t)v327;
                                              v327 = 0LL;
                                              v822 = 0LL;
                                              v803 = (unsigned int)v869;
                                              goto LABEL_476;
                                            }
LABEL_475:
                                            v328 = -1073741823;
LABEL_476:
                                            if ( v327 )
                                            {
                                              v382 = GetProcessHeap();
                                              HeapFree(v382, 0, v327);
                                              v12 = 0LL;
                                              v822 = 0LL;
                                            }
LABEL_478:
                                            v7 = v328 | 0x10000000;
                                            v768 = v7;
                                            if ( v7 < 0 )
                                              goto LABEL_516;
                                            *(_QWORD *)&dwBytes[1] = pcchLength;
                                            dwBytes[0] = 0;
                                            if ( v803 >= 4 )
                                            {
                                              LODWORD(v784) = *(_DWORD *)pcchLength;
                                              v384 = RtlULongLongAdd(pcchLength, 4LL, &dwBytes[1]);
                                              if ( v384 < 0 )
                                                goto LABEL_514;
                                              v384 = RtlUIntAdd(0, v383, dwBytes);
                                              if ( v384 < 0 )
                                                goto LABEL_514;
                                              if ( v803 - dwBytes[0] >= (unsigned int)v385 )
                                              {
                                                v386 = (unsigned int)**(_DWORD **)&dwBytes[1];
                                                v384 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)&dwBytes[1],
                                                         v385,
                                                         &dwBytes[1]);
                                                if ( v384 < 0 )
                                                  goto LABEL_514;
                                                v384 = RtlUIntAdd(dwBytes[0], v387, dwBytes);
                                                if ( v384 < 0 )
                                                  goto LABEL_514;
                                                if ( v803 - dwBytes[0] >= (unsigned int)v386 )
                                                {
                                                  v384 = RtlUIntAdd(dwBytes[0], v386, dwBytes);
                                                  if ( v384 < 0 )
                                                    goto LABEL_514;
                                                  v389 = *(DirectUI **)&dwBytes[1];
                                                  if ( v388 + (unsigned __int64)v803 >= v386 + *(_QWORD *)&dwBytes[1]
                                                    && v803 + v388 - v386 - *(_QWORD *)&dwBytes[1] < 8 )
                                                  {
                                                    v390 = v12;
                                                    v384 = (int)v12;
                                                    v391 = (unsigned int)v12;
                                                    if ( !*(_QWORD *)&dwBytes[1] )
                                                    {
LABEL_502:
                                                      if ( (_DWORD)v386 )
                                                      {
                                                        v399 = GetProcessHeap();
                                                        v400 = (char *)HeapAlloc(v399, 8u, v386);
                                                        v12 = 0LL;
                                                        v390 = v400;
                                                        if ( !v400 )
                                                        {
                                                          v384 = -1073741801;
                                                          goto LABEL_511;
                                                        }
                                                        v384 = 0;
                                                      }
                                                      if ( v389 )
                                                      {
                                                        memcpy_0(v390, v389, v386);
                                                        v12 = 0LL;
                                                      }
                                                      *((_QWORD *)&v800 + 1) = v390;
                                                      *(_QWORD *)&v800 = __PAIR64__(v386, v391);
LABEL_511:
                                                      if ( v384 < 0 || (_DWORD)v784 == (_DWORD)v800 )
                                                        goto LABEL_514;
                                                      goto LABEL_513;
                                                    }
                                                    v384 = RtlULongLongAdd(
                                                             *(unsigned __int64 *)&dwBytes[1],
                                                             (unsigned int)v386,
                                                             &v791);
                                                    if ( v384 < 0 )
                                                      goto LABEL_511;
                                                    v393 = (unsigned __int64)v791;
                                                    if ( v389 < v791 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v384 = RtlULongLongAdd((unsigned __int64)v392, 4LL, &v791);
                                                        if ( v384 < 0 )
                                                          break;
                                                        if ( (unsigned __int64)v791 > v395 )
                                                          goto LABEL_505;
                                                        v396 = RtlUIntAdd(4u, *v394, &dwBytes[1]);
                                                        v384 = v396;
                                                        if ( v396 >= 0 )
                                                          v398 = dwBytes[1];
                                                        v859 = v398;
                                                        if ( v396 < 0 )
                                                          break;
                                                        v384 = RtlULongLongAdd(v397, v398, &v796);
                                                        if ( v384 < 0 )
                                                          break;
                                                        v392 = v796;
                                                        if ( (unsigned __int64)v796 > v393 )
                                                          goto LABEL_505;
                                                        ++v391;
                                                        if ( (unsigned __int64)v796 >= v393 )
                                                          goto LABEL_500;
                                                      }
                                                      v12 = 0LL;
                                                      goto LABEL_511;
                                                    }
LABEL_500:
                                                    if ( v392 == (void *)v393 )
                                                    {
                                                      v12 = 0LL;
                                                      goto LABEL_502;
                                                    }
LABEL_505:
                                                    v384 = -1073741811;
                                                    v12 = 0LL;
LABEL_514:
                                                    v7 = v384 | 0x10000000;
                                                    goto LABEL_515;
                                                  }
                                                }
                                              }
                                            }
LABEL_513:
                                            v384 = -1073741762;
                                            goto LABEL_514;
                                          }
                                          v339 = v344 >> (8 * (4 - (v340 - 4))) << (8 * (4 - (v340 - 4)));
                                        }
                                        else
                                        {
                                          dwBytes[0] = -1;
                                          v778 = 0;
                                        }
                                        v779 = v339;
                                        goto LABEL_461;
                                      }
                                      v291 = 0;
                                      if ( v801 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v303 = 0;
                                        v303[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v303 = v292;
                                        v305 = GetProcessHeap();
                                        v306 = HeapAlloc(v305, 8u, v292);
                                        v12 = 0LL;
                                        if ( !v306 )
                                        {
LABEL_405:
                                          v291 = -1073741801;
                                          goto LABEL_417;
                                        }
                                        v304[1] = v306;
                                        memcpy_0(v306, (char *)v801 + 4, v292);
                                        v12 = 0LL;
                                      }
                                      v307 = v796;
                                      if ( v796 )
                                      {
                                        *((_DWORD *)v304 + 4) = v295;
                                        v308 = GetProcessHeap();
                                        v309 = HeapAlloc(v308, 8u, v295);
                                        v12 = 0LL;
                                        if ( !v309 )
                                          goto LABEL_405;
                                        v304[3] = v309;
                                        v291 = 0;
                                        memcpy_0(v309, v307, v295);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v304 + 4) = 0;
                                        v304[3] = 0LL;
                                      }
                                      v310 = v784;
                                      if ( v784 )
                                      {
                                        *((_DWORD *)v304 + 8) = v300;
                                        v311 = GetProcessHeap();
                                        v312 = HeapAlloc(v311, 8u, v300);
                                        v12 = 0LL;
                                        if ( !v312 )
                                          goto LABEL_405;
                                        v304[5] = v312;
                                        v291 = 0;
                                        memcpy_0(v312, v310, v300);
                                        v12 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v304 + 8) = 0;
                                        v304[5] = 0LL;
                                      }
                                      v290 = v304;
                                      v304 = 0LL;
LABEL_417:
                                      if ( v304 )
                                      {
                                        v313 = (void *)v304[1];
                                        if ( v313 )
                                        {
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v313);
                                          v304[1] = 0LL;
                                        }
                                        v315 = (void *)v304[3];
                                        if ( v315 )
                                        {
                                          v316 = GetProcessHeap();
                                          HeapFree(v316, 0, v315);
                                          v304[3] = 0LL;
                                        }
                                        v317 = (void *)v304[5];
                                        if ( v317 )
                                        {
                                          v318 = GetProcessHeap();
                                          HeapFree(v318, 0, v317);
                                          v304[5] = 0LL;
                                        }
                                        v319 = GetProcessHeap();
                                        HeapFree(v319, 0, v304);
                                        v12 = 0LL;
                                      }
                                      goto LABEL_425;
                                    }
LABEL_516:
                                    v401 = v802;
                                    if ( v802 )
                                    {
                                      v402 = GetProcessHeap();
                                      HeapFree(v402, 0, v401);
                                      v12 = 0LL;
                                    }
                                    v403 = v839;
                                    if ( v839 )
                                    {
                                      v404 = (void *)*((_QWORD *)v839 + 1);
                                      if ( v404 )
                                      {
                                        v405 = GetProcessHeap();
                                        HeapFree(v405, 0, v404);
                                        v403[1] = 0LL;
                                      }
                                      v406 = (void *)v403[3];
                                      if ( v406 )
                                      {
                                        v407 = GetProcessHeap();
                                        HeapFree(v407, 0, v406);
                                        v403[3] = 0LL;
                                      }
                                      v408 = (void *)v403[5];
                                      if ( v408 )
                                      {
                                        v409 = GetProcessHeap();
                                        HeapFree(v409, 0, v408);
                                        v403[5] = 0LL;
                                      }
                                      v410 = GetProcessHeap();
                                      HeapFree(v410, 0, v403);
                                      v12 = 0LL;
                                      v839 = 0LL;
                                    }
                                    v411 = (void *)v774;
                                    if ( v774 )
                                    {
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v411);
                                      v12 = 0LL;
                                    }
                                    v413 = v801;
                                    if ( v801 )
                                    {
                                      v414 = GetProcessHeap();
                                      HeapFree(v414, 0, v413);
                                      v12 = 0LL;
                                    }
                                    v415 = v813;
                                    if ( v813 )
                                    {
                                      v416 = (void *)*((_QWORD *)v813 + 1);
                                      if ( v416 )
                                      {
                                        v417 = GetProcessHeap();
                                        HeapFree(v417, 0, v416);
                                        v415[1] = 0LL;
                                      }
                                      v418 = (void *)v415[3];
                                      if ( v418 )
                                      {
                                        v419 = GetProcessHeap();
                                        HeapFree(v419, 0, v418);
                                        v415[3] = 0LL;
                                      }
                                      v420 = (void *)v415[5];
                                      if ( v420 )
                                      {
                                        v421 = GetProcessHeap();
                                        HeapFree(v421, 0, v420);
                                        v415[5] = 0LL;
                                      }
                                      v422 = GetProcessHeap();
                                      HeapFree(v422, 0, v415);
                                      v12 = 0LL;
                                    }
                                    v423 = (void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      v424 = GetProcessHeap();
                                      HeapFree(v424, 0, v423);
                                      v12 = 0LL;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( !(_DWORD)v800 )
                                    {
LABEL_542:
                                      v7 = -1073425151;
LABEL_543:
                                      v768 = v7;
LABEL_544:
                                      LODWORD(v3) = (_DWORD)psz;
                                      goto LABEL_115;
                                    }
                                    if ( *((char **)&v800 + 1) == v12 || (unsigned int)v800 <= (unsigned int)v12 )
                                    {
                                      v7 = -1073741811;
                                      v768 = -1073741811;
                                    }
                                    else
                                    {
                                      pcchLength = *((_QWORD *)&v800 + 1);
                                      v768 = RtlULongLongAdd(*((unsigned __int64 *)&v800 + 1), 4LL, &pcchLength);
                                      v7 = v768;
                                      if ( v768 < 0 )
                                      {
                                        v426 = v840;
                                        v427 = v897;
                                      }
                                      else
                                      {
                                        v427 = (int *)pcchLength;
                                        v840 = v426;
                                        if ( !v426 )
                                          v427 = (int *)v12;
                                        v897 = v427;
                                      }
                                      if ( v768 < 0 )
                                        goto LABEL_544;
                                      if ( v426 != v425 )
                                        goto LABEL_555;
                                      v805 = *v427;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    v7 = v805;
                                    if ( v805 == -805306333 )
                                      v7 = -2147024774;
                                    v768 = v7;
                                    v805 = v7;
                                    if ( v7 != -2147024774 && v7 < 0 )
                                      goto LABEL_544;
                                    if ( (_DWORD)v800 != 6 )
                                      goto LABEL_542;
                                    if ( *((char **)&v800 + 1) == v12 )
                                    {
                                      v7 = -1073741811;
                                      v768 = -1073741811;
                                    }
                                    else
                                    {
                                      v428 = *((_QWORD *)&v800 + 1);
                                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v800 + 1);
                                      do
                                      {
                                        v768 = RtlULongLongAdd(v428, 4LL, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                          goto LABEL_573;
                                        v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v429, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                          goto LABEL_573;
                                        v428 = *(_QWORD *)&dwBytes[1];
                                      }
                                      while ( v430 == -1 );
                                      v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                      v7 = v768;
                                      if ( v768 < 0 )
                                      {
LABEL_573:
                                        v431 = v842;
                                        v432 = v885;
                                        goto LABEL_574;
                                      }
                                      v432 = *(char **)&dwBytes[1];
                                      v842 = v431;
                                      if ( !v431 )
                                        v432 = v12;
                                      v885 = v432;
LABEL_574:
                                      if ( v7 < 0 )
                                        goto LABEL_544;
                                      if ( v431 != 8 )
                                        goto LABEL_555;
                                      v895 = *(_QWORD *)v432;
                                    }
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( *((char **)&v800 + 1) == v12 )
                                    {
                                      v7 = -1073741811;
                                      v768 = -1073741811;
                                      goto LABEL_592;
                                    }
                                    v433 = *((_QWORD *)&v800 + 1);
                                    *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v800 + 1);
                                    do
                                    {
                                      v768 = RtlULongLongAdd(v433, 4LL, &dwBytes[1]);
                                      v7 = v768;
                                      if ( v768 < 0 )
                                        goto LABEL_588;
                                      v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v434, &dwBytes[1]);
                                      v7 = v768;
                                      if ( v768 < 0 )
                                        goto LABEL_588;
                                      v433 = *(_QWORD *)&dwBytes[1];
                                    }
                                    while ( (unsigned int)(v435 + 1) < 2 );
                                    v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                    v7 = v768;
                                    if ( v768 < 0 )
                                    {
LABEL_588:
                                      v436 = v851;
                                      v437 = v901;
                                      goto LABEL_589;
                                    }
                                    v437 = *(char **)&dwBytes[1];
                                    v851 = v436;
                                    if ( !v436 )
                                      v437 = v12;
                                    v901 = v437;
LABEL_589:
                                    if ( v7 < 0 )
                                      goto LABEL_544;
                                    if ( v436 == 4 )
                                    {
                                      v854 = *(_DWORD *)v437;
LABEL_592:
                                      if ( v7 < 0 )
                                        goto LABEL_544;
                                      if ( *((char **)&v800 + 1) == v12 )
                                      {
                                        v7 = -1073741811;
                                        goto LABEL_543;
                                      }
                                      v438 = *((_QWORD *)&v800 + 1);
                                      *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v800 + 1);
                                      while ( 1 )
                                      {
                                        v768 = RtlULongLongAdd(v438, 4LL, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                          break;
                                        v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v439, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                          break;
                                        v438 = *(_QWORD *)&dwBytes[1];
                                        if ( (unsigned int)(v440 + 1) >= 3 )
                                        {
                                          v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                          v7 = v768;
                                          if ( v768 >= 0 )
                                          {
                                            v442 = *(_QWORD *)&dwBytes[1];
                                            v852 = v441;
                                            if ( !v441 )
                                              v442 = 0LL;
                                            v887 = v442;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v7 >= 0 )
                                      {
                                        v443 = (unsigned int *)*((_QWORD *)&v800 + 1);
                                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v800 + 1);
                                        do
                                        {
                                          v444 = *v443;
                                          v768 = RtlULongLongAdd((unsigned __int64)v443, 4LL, &dwBytes[1]);
                                          v7 = v768;
                                          if ( v768 < 0 )
                                            goto LABEL_612;
                                          v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v444, &dwBytes[1]);
                                          v7 = v768;
                                          if ( v768 < 0 )
                                            goto LABEL_612;
                                          v443 = *(unsigned int **)&dwBytes[1];
                                        }
                                        while ( (unsigned int)(v445 + 1) < 4 );
                                        v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                        {
LABEL_612:
                                          v446 = v844;
                                          v447 = v899;
                                          goto LABEL_613;
                                        }
                                        v447 = *(unsigned int **)&dwBytes[1];
                                        v844 = v446;
                                        if ( !v446 )
                                          v447 = 0LL;
                                        v899 = v447;
LABEL_613:
                                        if ( v7 < 0 )
                                        {
                                          v448 = v860;
                                        }
                                        else
                                        {
                                          if ( v446 != 4 )
                                          {
LABEL_615:
                                            v7 = -1073741789;
LABEL_616:
                                            v768 = v7;
                                            goto LABEL_617;
                                          }
                                          v448 = *v447;
                                          v860 = *v447;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_617;
                                        v449 = (unsigned int *)*((_QWORD *)&v800 + 1);
                                        *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v800 + 1);
                                        do
                                        {
                                          v450 = *v449;
                                          v768 = RtlULongLongAdd((unsigned __int64)v449, 4LL, &dwBytes[1]);
                                          v7 = v768;
                                          if ( v768 < 0 )
                                            goto LABEL_629;
                                          v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v450, &dwBytes[1]);
                                          v7 = v768;
                                          if ( v768 < 0 )
                                            goto LABEL_629;
                                          v449 = *(unsigned int **)&dwBytes[1];
                                        }
                                        while ( (unsigned int)(v453 + 1) < 5 );
                                        v768 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                        v7 = v768;
                                        if ( v768 < 0 )
                                        {
LABEL_629:
                                          v454 = v846;
                                          v455 = v889;
                                          goto LABEL_630;
                                        }
                                        v455 = *(_DWORD **)&dwBytes[1];
                                        v846 = v454;
                                        if ( !v454 )
                                          v455 = 0LL;
                                        v889 = v455;
LABEL_630:
                                        if ( v7 < 0 )
                                        {
                                          v456 = v834;
                                        }
                                        else
                                        {
                                          if ( v454 != 4 )
                                            goto LABEL_615;
                                          v456 = *v455;
                                          v834 = *v455;
                                        }
                                        if ( v7 < 0 )
                                          goto LABEL_617;
                                        if ( v871 != v895 )
                                        {
                                          v7 = -1073425151;
                                          goto LABEL_616;
                                        }
                                        v833 = v854;
                                        v829 = v448;
                                        v814 = v456;
                                        if ( v448 <= 4 && v451 <= 4 )
                                        {
                                          memcpy_0(v868, v452, v451);
                                          v12 = 0LL;
                                          if ( v805 )
                                            v7 = v805;
                                          goto LABEL_543;
                                        }
                                        v7 = -2147024774;
                                        v768 = -2147024774;
                                      }
LABEL_617:
                                      LODWORD(v3) = (_DWORD)psz;
                                      v12 = 0LL;
                                      goto LABEL_115;
                                    }
LABEL_555:
                                    v7 = -1073741789;
                                    goto LABEL_543;
                                  }
                                  v7 = -2147467259;
                                }
                                v768 = v7;
                                goto LABEL_379;
                              }
                            }
                            else
                            {
LABEL_326:
                              v7 = -1073741811;
                              v768 = -1073741811;
                            }
LABEL_327:
                            v12 = 0LL;
                            goto LABEL_328;
                          }
                        }
LABEL_201:
                        if ( v7 < 0 )
                          goto LABEL_115;
                        goto LABEL_202;
                      }
                      v133 = (int *)*((_QWORD *)&v776 + 1);
                      v774 = *((_QWORD *)&v776 + 1);
                      if ( (_DWORD)v776 )
                      {
                        while ( 1 )
                        {
                          v134 = RtlUIntAdd(v60, *v133, &dwBytes[1]);
                          v768 = v134;
                          v7 = v134;
                          if ( v134 >= 0 )
                            v136 = dwBytes[1];
                          v819 = v136;
                          if ( v134 < 0 )
                            break;
                          v768 = RtlULongLongAdd(v135, v136, &v774);
                          v7 = v768;
                          if ( v768 < 0 )
                            break;
                          v133 = (int *)v774;
                          if ( v137 + 1 >= (unsigned int)v776 )
                            goto LABEL_196;
                        }
                        v12 = 0LL;
                        goto LABEL_201;
                      }
LABEL_196:
                      v138 = RtlULongLongAdd((unsigned __int64)v133, v60, &v793);
                      v12 = 0LL;
                      v768 = v138;
                      v7 = v138;
                      if ( v138 < 0 )
                        goto LABEL_201;
                      if ( (unsigned __int64)(v139 + 2) <= *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
                      {
                        v140 = v793;
                        *v139 = v60;
                        *v140 = v831;
                        LODWORD(v776) = v776 + 1;
                        goto LABEL_201;
                      }
LABEL_178:
                      v7 = -1073741789;
                      v768 = -1073741789;
                      goto LABEL_115;
                    }
                  }
                }
                else
                {
                  v123 = (int *)*((_QWORD *)&v776 + 1);
                  v774 = *((_QWORD *)&v776 + 1);
                  if ( (_DWORD)v776 )
                  {
                    while ( 1 )
                    {
                      v124 = RtlUIntAdd(v60, *v123, &dwBytes[1]);
                      v768 = v124;
                      v7 = v124;
                      if ( v124 >= 0 )
                        v126 = dwBytes[1];
                      v820 = v126;
                      if ( v124 < 0 )
                        break;
                      v768 = RtlULongLongAdd(v125, v126, &v774);
                      v7 = v768;
                      if ( v768 < 0 )
                        break;
                      v123 = (int *)v774;
                      if ( v127 + 1 >= (unsigned int)v776 )
                        goto LABEL_176;
                    }
                    v12 = 0LL;
                  }
                  else
                  {
LABEL_176:
                    v128 = RtlULongLongAdd((unsigned __int64)v123, v60, &v793);
                    v12 = 0LL;
                    v768 = v128;
                    v7 = v128;
                    if ( v128 >= 0 )
                    {
                      if ( (unsigned __int64)(v129 + 2) > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
                        goto LABEL_178;
                      v130 = v793;
                      *v129 = v60;
                      *v130 = v824;
                      LODWORD(v776) = v776 + 1;
                    }
                  }
                }
              }
              else
              {
                v7 = -1073741811;
                v768 = -1073741811;
              }
              if ( v7 < 0 )
                goto LABEL_115;
              goto LABEL_183;
            }
LABEL_108:
            v8 = (wchar_t *)v3;
            LODWORD(v3) = (_DWORD)psz;
LABEL_116:
            v9 = v772;
            goto LABEL_117;
          }
        }
LABEL_91:
        if ( v7 < 0 )
          goto LABEL_108;
        goto LABEL_92;
      }
      v62 = (int *)*((_QWORD *)&v776 + 1);
      v774 = *((_QWORD *)&v776 + 1);
      if ( (_DWORD)v776 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &dwBytes[1]);
          v768 = v63;
          v7 = v63;
          if ( v63 >= 0 )
            v66 = dwBytes[1];
          v812 = v66;
          if ( v63 < 0 )
            break;
          v768 = RtlULongLongAdd(v65, v66, &v774);
          v7 = v768;
          if ( v768 < 0 )
            goto LABEL_86;
          v62 = (int *)v774;
          if ( v67 + 1 >= (unsigned int)v776 )
            goto LABEL_83;
        }
        v12 = 0LL;
        v60 = v64;
        goto LABEL_91;
      }
LABEL_83:
      v68 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v793);
      v12 = 0LL;
      v768 = v68;
      v7 = v68;
      if ( v68 < 0 )
      {
        v60 = v48;
        goto LABEL_91;
      }
      if ( (unsigned __int64)v69 + v17 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        goto LABEL_47;
      v70 = v793;
      *v69 = v17;
      memcpy_0(v70, v16, v17);
      LODWORD(v776) = v776 + 1;
LABEL_86:
      v12 = 0LL;
    }
    else
    {
      v7 = -1073741811;
      v768 = -1073741811;
    }
    v60 = 4LL;
    goto LABEL_91;
  }
  v5 = -2147024809;
LABEL_1050:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v849);
  if ( v5 < 0 || !v914 )
    v4 = 0;
  *v2 = v4;
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        11LL,
        &WPP_5b76505d10b46247c4cfcd6f2a05c3a3_Traceguids,
        (unsigned int)v5);
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_Sl(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v765, v766, (_DWORD)v3, v4);
  }
  return (unsigned int)v5;
}
