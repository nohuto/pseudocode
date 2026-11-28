/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E70A0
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
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // edi
  int *v3; // rbx
  unsigned int v4; // eax
  void *v5; // r14
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r12
  int v10; // esi
  size_t v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  unsigned __int64 v15; // rax
  int v16; // r14d
  unsigned int v17; // ecx
  int v18; // esi
  int v19; // r15d
  unsigned int v20; // eax
  int v21; // esi
  int v22; // esi
  unsigned int v23; // r10d
  int v24; // r11d
  unsigned int v25; // ecx
  int v26; // esi
  unsigned int v27; // eax
  int v28; // esi
  int v29; // ecx
  int v30; // esi
  unsigned int v31; // ebx
  HANDLE v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // rdx
  unsigned int v35; // r10d
  void *v36; // rbx
  HANDLE v37; // rax
  void *v38; // rbx
  HANDLE v39; // rax
  HANDLE v40; // rax
  HANDLE v41; // rax
  void *v42; // r14
  void *v43; // r13
  HANDLE v44; // rax
  void *v45; // rax
  void *v46; // r15
  size_t v47; // rsi
  HANDLE v48; // rax
  void *v49; // rax
  void *v50; // r12
  unsigned int v51; // r14d
  unsigned int v52; // r11d
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // r9d
  int v56; // eax
  unsigned int v57; // r11d
  int v58; // r9d
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // ebx
  HANDLE v62; // rax
  LPVOID v63; // rax
  __int64 v64; // r11
  int v65; // eax
  _DWORD *v66; // r9
  _DWORD *v67; // rdx
  unsigned int v68; // r11d
  unsigned int v69; // ecx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  size_t v73; // r8
  unsigned int v74; // ecx
  unsigned int v75; // eax
  unsigned int v76; // r10d
  unsigned int v77; // r11d
  __int64 v78; // r8
  unsigned int v79; // r8d
  _DWORD *v80; // rdx
  unsigned int v81; // ecx
  unsigned int v82; // eax
  _DWORD *v83; // rdx
  unsigned int v84; // ecx
  unsigned int v85; // eax
  _DWORD *v86; // rdx
  unsigned int v87; // ecx
  unsigned int v88; // eax
  LPVOID v89; // rcx
  size_t v90; // r15
  void *v91; // r13
  int v92; // r12d
  unsigned int v93; // r11d
  unsigned int v94; // ebx
  HANDLE v95; // rax
  _DWORD *v96; // rbx
  int v97; // esi
  HANDLE v98; // rax
  _QWORD *v99; // r14
  int v100; // esi
  HANDLE v101; // rax
  _BYTE *v102; // rax
  char *v103; // r13
  unsigned __int8 *v104; // r9
  unsigned __int8 v105; // dl
  size_t kk; // rcx
  int v107; // esi
  signed int v108; // ebx
  _BYTE *v109; // r10
  signed int v110; // r8d
  int v111; // esi
  char v112; // r11
  int v113; // eax
  unsigned int v114; // esi
  int v115; // eax
  int v116; // eax
  size_t v117; // r12
  int v118; // r14d
  _BYTE *v119; // r15
  int v120; // r13d
  unsigned __int8 *v121; // rdi
  int v122; // r11d
  int v123; // r10d
  int v124; // eax
  int v125; // r11d
  int v126; // r10d
  int v127; // esi
  int v128; // ebx
  int v129; // esi
  unsigned int v130; // ebx
  unsigned int v131; // esi
  unsigned int v132; // ebx
  int v133; // esi
  int v134; // ebx
  unsigned int v135; // r9d
  int v136; // ebx
  int v137; // r9d
  unsigned int v138; // ebx
  unsigned int v139; // r9d
  unsigned int v140; // ebx
  int v141; // r9d
  int v142; // ebx
  int v143; // r9d
  int v144; // ebx
  int v145; // r9d
  int v146; // ebx
  int v147; // r9d
  int v148; // ebx
  unsigned int v149; // r9d
  int v150; // ebx
  unsigned int v151; // esi
  HANDLE v152; // rax
  _DWORD *v153; // rax
  _DWORD *v154; // rbx
  HANDLE v155; // rax
  void *v156; // rax
  HANDLE v157; // rax
  _OWORD *v158; // rax
  HANDLE v159; // rax
  _QWORD *v160; // rax
  void *v161; // r15
  HANDLE v162; // rax
  void *v163; // r15
  HANDLE v164; // rax
  void *v165; // r15
  HANDLE v166; // rax
  HANDLE v167; // rax
  void *v168; // rbx
  HANDLE v169; // rax
  void *v170; // rbx
  HANDLE v171; // rax
  void *v172; // rbx
  HANDLE v173; // rax
  void *v174; // rbx
  HANDLE v175; // rax
  HANDLE v176; // rax
  const void **v177; // r14
  int v178; // esi
  unsigned int v179; // eax
  unsigned int v180; // ebx
  HANDLE v181; // rax
  _DWORD *v182; // rax
  void *v183; // rbx
  void *v184; // rcx
  void *v185; // rcx
  HANDLE v186; // rax
  int v187; // ebx
  int v188; // r14d
  int v189; // eax
  int v190; // ecx
  unsigned int v191; // r10d
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r9d
  unsigned int *v195; // rcx
  unsigned int v196; // r15d
  unsigned int v197; // r10d
  int v198; // r11d
  int v199; // r11d
  void *v200; // rax
  void *v201; // rcx
  int v202; // r9d
  unsigned int v203; // r11d
  int v204; // r10d
  int v205; // r10d
  void *v206; // rax
  int v207; // ecx
  unsigned int v208; // eax
  unsigned int v209; // ebx
  int v210; // esi
  HANDLE v211; // rax
  unsigned int *v212; // rax
  unsigned int *v213; // r15
  FARPROC v214; // rbx
  signed int v215; // eax
  unsigned int v216; // edx
  int v217; // eax
  _QWORD *v218; // r14
  int v219; // esi
  SIZE_T v220; // r13
  unsigned int *v221; // rcx
  unsigned int *v222; // r8
  SIZE_T v223; // r12
  unsigned int *v224; // r9
  unsigned int v225; // r8d
  unsigned int *v226; // rcx
  unsigned int v227; // r9d
  SIZE_T v228; // r15
  unsigned int v229; // ecx
  HANDLE v230; // rax
  _QWORD *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rax
  const void *v234; // r13
  HANDLE v235; // rax
  void *v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  void *v239; // rax
  void *v240; // r15
  HANDLE v241; // rax
  void *v242; // r15
  HANDLE v243; // rax
  void *v244; // r15
  HANDLE v245; // rax
  HANDLE v246; // rax
  void *v247; // rbx
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  void *v251; // rbx
  HANDLE v252; // rax
  HANDLE v253; // rax
  int v254; // ebx
  int v255; // esi
  unsigned __int8 *v256; // r14
  SIZE_T v257; // r15
  HANDLE v258; // rax
  DirectUI *v259; // rax
  void *v260; // rdx
  DirectUI *v261; // r12
  unsigned __int8 *v262; // r9
  DirectUI *v263; // r10
  unsigned int v264; // r14d
  int v265; // r8d
  int v266; // r13d
  char v267; // r11
  int v268; // eax
  unsigned int v269; // ebx
  int v270; // eax
  int v271; // eax
  SIZE_T v272; // r13
  _BYTE *v273; // r15
  int v274; // r12d
  unsigned __int8 *v275; // rdi
  int v276; // r11d
  int v277; // r10d
  int v278; // eax
  int v279; // r11d
  int v280; // r14d
  unsigned int v281; // r10d
  unsigned int v282; // ebx
  int v283; // r14d
  unsigned int v284; // ebx
  int v285; // r14d
  int v286; // ebx
  unsigned int v287; // r14d
  int v288; // ebx
  int v289; // r14d
  int v290; // ebx
  unsigned int v291; // r14d
  int v292; // ebx
  int v293; // r14d
  unsigned int v294; // ebx
  int v295; // r14d
  int v296; // ebx
  int v297; // r14d
  int v298; // ebx
  unsigned int v299; // r9d
  unsigned int v300; // ebx
  int v301; // r9d
  int v302; // ebx
  unsigned int v303; // r9d
  unsigned int v304; // ebx
  int v305; // ecx
  SIZE_T mm; // rax
  DirectUI *v307; // rbx
  int v308; // r14d
  HANDLE v309; // rax
  int v310; // edx
  int v311; // esi
  __int64 v312; // rdx
  SIZE_T v313; // r15
  int v314; // edx
  __int64 v315; // r9
  void *v316; // rbx
  void *v317; // r12
  int v318; // r13d
  size_t v319; // r9
  size_t v320; // r11
  int *v321; // r9
  size_t v322; // r11
  int v323; // eax
  unsigned __int64 v324; // r9
  unsigned int v325; // r10d
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  _QWORD *v329; // r14
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  void *v337; // rbx
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  _QWORD *v341; // r14
  void *v342; // rbx
  HANDLE v343; // rax
  void *v344; // rbx
  HANDLE v345; // rax
  void *v346; // rbx
  HANDLE v347; // rax
  HANDLE v348; // rax
  void *v349; // rbx
  HANDLE v350; // rax
  int v351; // r9d
  int *v352; // rax
  int v353; // r9d
  void *v354; // rcx
  unsigned int v355; // r11d
  int v356; // r10d
  int v357; // r10d
  _QWORD *v358; // rax
  void *v359; // rcx
  unsigned int v360; // r11d
  int v361; // r10d
  int v362; // r10d
  _DWORD *v363; // rax
  void *v364; // rcx
  unsigned int v365; // r11d
  int v366; // r10d
  int v367; // r10d
  void *v368; // rax
  void *v369; // rcx
  unsigned int v370; // r11d
  int v371; // r10d
  int v372; // r10d
  _DWORD *v373; // rax
  unsigned int *v374; // rcx
  unsigned int v375; // ebx
  int v376; // r9d
  int v377; // r11d
  int v378; // r10d
  int v379; // r10d
  _DWORD *v380; // rax
  int v381; // ecx
  int *v382; // r9
  unsigned __int64 v383; // r9
  int v384; // r10d
  int v385; // ebx
  _DWORD *v386; // r9
  void *v387; // rcx
  __int64 v388; // r11
  int *v389; // r9
  unsigned __int64 v390; // r9
  int v391; // r10d
  int v392; // ebx
  unsigned int *v393; // r9
  void *v394; // rcx
  int *v395; // r9
  unsigned __int64 v396; // r9
  int v397; // r10d
  int v398; // eax
  _DWORD *v399; // r9
  _QWORD *v400; // rcx
  unsigned int v401; // ecx
  unsigned int v402; // r9d
  unsigned __int8 *v403; // rbx
  size_t v404; // r15
  void *v405; // r13
  int v406; // r12d
  int v407; // esi
  unsigned int v408; // eax
  unsigned int v409; // ebx
  HANDLE v410; // rax
  char *v411; // rax
  char *v412; // rbx
  __int64 v413; // rdx
  LPVOID v414; // rcx
  HANDLE v415; // rax
  int v416; // esi
  _QWORD *v417; // r14
  int v418; // esi
  _BYTE *v419; // rax
  char *v420; // r13
  unsigned __int8 v421; // dl
  size_t n; // rcx
  int v423; // esi
  unsigned __int8 *v424; // r9
  signed int v425; // ebx
  _BYTE *v426; // r10
  signed int v427; // r8d
  int v428; // esi
  char v429; // r11
  int v430; // eax
  unsigned int v431; // esi
  int v432; // eax
  int v433; // eax
  size_t v434; // r12
  int v435; // r14d
  _BYTE *v436; // r15
  int v437; // r13d
  unsigned __int8 *v438; // rdi
  int v439; // r11d
  int v440; // r10d
  int v441; // eax
  int v442; // r11d
  int v443; // r10d
  int v444; // esi
  int v445; // ebx
  int v446; // esi
  unsigned int v447; // ebx
  unsigned int v448; // esi
  unsigned int v449; // ebx
  int v450; // esi
  int v451; // ebx
  unsigned int v452; // r9d
  int v453; // ebx
  int v454; // r9d
  unsigned int v455; // ebx
  unsigned int v456; // r9d
  unsigned int v457; // ebx
  int v458; // r9d
  int v459; // ebx
  int v460; // r9d
  int v461; // ebx
  int v462; // r9d
  int v463; // ebx
  int v464; // r9d
  int v465; // ebx
  unsigned int v466; // r9d
  int v467; // ebx
  unsigned int v468; // esi
  HANDLE v469; // rax
  _DWORD *v470; // rax
  _DWORD *v471; // rbx
  HANDLE v472; // rax
  void *v473; // rax
  HANDLE v474; // rax
  _OWORD *v475; // rax
  HANDLE v476; // rax
  _QWORD *v477; // rax
  void *v478; // r15
  HANDLE v479; // rax
  void *v480; // r15
  HANDLE v481; // rax
  void *v482; // r15
  HANDLE v483; // rax
  HANDLE v484; // rax
  void *v485; // rbx
  HANDLE v486; // rax
  void *v487; // rbx
  HANDLE v488; // rax
  void *v489; // rbx
  HANDLE v490; // rax
  void *v491; // rbx
  HANDLE v492; // rax
  HANDLE v493; // rax
  const void **v494; // r14
  int v495; // ecx
  int v496; // esi
  unsigned int v497; // eax
  unsigned int v498; // ebx
  HANDLE v499; // rax
  _DWORD *v500; // rax
  void *v501; // rbx
  void *v502; // rcx
  void *v503; // rcx
  HANDLE v504; // rax
  int v505; // ebx
  int v506; // eax
  int v507; // ecx
  unsigned int v508; // eax
  int v509; // eax
  unsigned int v510; // r9d
  unsigned int *v511; // rcx
  unsigned int v512; // r14d
  int v513; // r10d
  int v514; // r10d
  void *v515; // rax
  unsigned int *v516; // rcx
  unsigned int v517; // r14d
  int v518; // r9d
  int v519; // r10d
  int v520; // r10d
  void *v521; // rax
  int v522; // ecx
  int v523; // r11d
  unsigned int v524; // eax
  unsigned int v525; // ebx
  int v526; // esi
  HANDLE v527; // rax
  unsigned int *v528; // rax
  unsigned int *v529; // r15
  FARPROC v530; // rbx
  signed int v531; // eax
  unsigned int v532; // edx
  int v533; // eax
  _QWORD *v534; // r14
  int v535; // esi
  SIZE_T v536; // r13
  unsigned int *v537; // rcx
  unsigned int *v538; // r8
  SIZE_T v539; // r12
  unsigned int *v540; // r9
  unsigned int v541; // r8d
  unsigned int *v542; // rcx
  unsigned int v543; // r9d
  SIZE_T v544; // r15
  unsigned int v545; // ecx
  HANDLE v546; // rax
  _QWORD *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rax
  const void *v550; // r13
  HANDLE v551; // rax
  void *v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // rax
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
  HANDLE v569; // rax
  int v570; // ebx
  int v571; // esi
  unsigned __int8 *v572; // r14
  unsigned __int64 v573; // r15
  void *v574; // rax
  void *v575; // rdx
  DirectUI *v576; // r12
  unsigned __int8 *v577; // r9
  _BYTE *v578; // r10
  unsigned int v579; // r14d
  int v580; // r8d
  int v581; // r13d
  char v582; // r11
  int v583; // eax
  unsigned int v584; // ebx
  int v585; // eax
  int v586; // eax
  unsigned __int64 v587; // r13
  _BYTE *v588; // r15
  int v589; // r12d
  unsigned __int8 *v590; // rdi
  int v591; // r11d
  int v592; // r10d
  int v593; // eax
  int v594; // r11d
  int v595; // r14d
  unsigned int v596; // r10d
  unsigned int v597; // ebx
  int v598; // r14d
  unsigned int v599; // ebx
  int v600; // r14d
  int v601; // ebx
  unsigned int v602; // r14d
  int v603; // ebx
  int v604; // r14d
  int v605; // ebx
  unsigned int v606; // r14d
  int v607; // ebx
  int v608; // r14d
  unsigned int v609; // ebx
  int v610; // r14d
  int v611; // ebx
  int v612; // r14d
  int v613; // ebx
  unsigned int v614; // r9d
  unsigned int v615; // ebx
  int v616; // r9d
  int v617; // ebx
  unsigned int v618; // r9d
  unsigned int v619; // ebx
  int v620; // ecx
  unsigned __int64 jj; // rax
  DirectUI *v622; // rbx
  int v623; // r14d
  HANDLE v624; // rax
  int v625; // edx
  int v626; // esi
  __int64 v627; // rdx
  SIZE_T v628; // r15
  int v629; // edx
  __int64 v630; // r9
  const void *v631; // rbx
  void *v632; // r12
  int v633; // r13d
  LPVOID v634; // r9
  size_t v635; // r11
  int *v636; // r9
  size_t v637; // r11
  int v638; // eax
  unsigned __int64 v639; // r9
  unsigned int v640; // r10d
  HANDLE v641; // rax
  void *v642; // r14
  HANDLE v643; // rax
  _QWORD *v644; // r14
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rbx
  HANDLE v648; // rax
  void *v649; // rbx
  HANDLE v650; // rax
  HANDLE v651; // rax
  void *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rbx
  HANDLE v655; // rax
  _QWORD *v656; // r14
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  HANDLE v660; // rax
  void *v661; // rbx
  HANDLE v662; // rax
  HANDLE v663; // rax
  void *v664; // rbx
  HANDLE v665; // rax
  unsigned int *v666; // rbx
  int v667; // edx
  int v668; // r9d
  unsigned int v669; // r10d
  int *v670; // rax
  int v671; // r9d
  int v672; // r9d
  _QWORD *v673; // rax
  void *v674; // rbx
  HANDLE v675; // rax
  void *v676; // rbx
  HANDLE v677; // rax
  HANDLE v678; // rax
  HANDLE v679; // rax
  SIZE_T v680; // rdx
  HLOCAL v681; // rax
  int v682; // ebx
  void *v683; // r15
  void *v684; // r14
  HANDLE v685; // rax
  void *v686; // rax
  void *v687; // r12
  size_t v688; // r14
  HANDLE v689; // rax
  void *v690; // rax
  void *v691; // r13
  unsigned int v692; // r15d
  int v693; // eax
  int v694; // r10d
  int v695; // eax
  unsigned int v696; // r11d
  int v697; // eax
  int v698; // r10d
  int v699; // eax
  unsigned int v700; // r11d
  int v701; // eax
  int v702; // r10d
  int v703; // eax
  unsigned int v704; // r11d
  int v705; // eax
  int v706; // r10d
  int v707; // eax
  size_t v708; // rdx
  unsigned int v709; // r11d
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  HANDLE v714; // rax
  HANDLE v715; // rax
  void *v716; // r15
  void *v717; // r14
  HANDLE v718; // rax
  void *v719; // rax
  void *v720; // r12
  size_t v721; // r14
  HANDLE v722; // rax
  void *v723; // rax
  void *v724; // r13
  unsigned int v725; // r15d
  unsigned int v726; // r11d
  int v727; // eax
  unsigned int v728; // r11d
  int v729; // r9d
  int v730; // eax
  unsigned int v731; // r11d
  int v732; // r9d
  int v733; // eax
  int v734; // r9d
  unsigned int v735; // ebx
  HANDLE v736; // rax
  LPVOID v737; // rax
  __int64 v738; // r11
  int v739; // eax
  _DWORD *v740; // r9
  _DWORD *v741; // rdx
  int v742; // eax
  int v743; // r10d
  int v744; // eax
  unsigned int v745; // r11d
  int v746; // eax
  int v747; // r10d
  int v748; // eax
  unsigned int v749; // r11d
  int v750; // eax
  int v751; // r10d
  int v752; // eax
  unsigned int v753; // ebx
  HANDLE v754; // rax
  LPVOID v755; // rax
  size_t v756; // rdx
  _DWORD *v757; // r9
  int v758; // r11d
  _DWORD *v759; // rcx
  int v760; // edx
  __int64 v761; // r14
  int v762; // eax
  int *v763; // r9
  int v764; // eax
  __int64 v765; // rcx
  unsigned __int64 v766; // r9
  unsigned int v767; // r10d
  int v768; // r11d
  _DWORD *v769; // r9
  void *v770; // rcx
  int v771; // eax
  int *v772; // r9
  int v773; // eax
  unsigned __int64 v774; // r9
  unsigned int v775; // r10d
  int v776; // r11d
  unsigned int *v777; // r9
  void *v778; // rcx
  int v779; // eax
  int *v780; // r9
  int v781; // eax
  unsigned __int64 v782; // r9
  unsigned int v783; // r10d
  int v784; // r11d
  _DWORD *v785; // r9
  _QWORD *v786; // rax
  __int64 v787; // r10
  int v788; // r11d
  int v789; // eax
  int v790; // edx
  int v791; // eax
  int v792; // edx
  int v793; // ebx
  int *v794; // r9
  int v795; // eax
  unsigned __int64 v796; // r9
  unsigned int v797; // r10d
  _DWORD *v798; // r9
  const void *v799; // r10
  __int64 v800; // r11
  void *v801; // rcx
  int *v802; // r9
  int v803; // eax
  unsigned __int64 v804; // r9
  unsigned int v805; // r10d
  int v806; // r11d
  _DWORD *v807; // r9
  _DWORD *v808; // rcx
  int v809; // ebx
  int v810; // eax
  int v811; // edx
  int *v812; // r9
  int v813; // eax
  unsigned __int64 v814; // r9
  unsigned int v815; // r10d
  int v816; // r11d
  _DWORD *v817; // r9
  _DWORD *v818; // rcx
  int v819; // eax
  unsigned int v820; // ecx
  int v821; // r10d
  int v822; // eax
  unsigned int v823; // r10d
  int v824; // r9d
  int v825; // eax
  int v826; // r9d
  int v827; // eax
  int v828; // r9d
  int v829; // eax
  int v830; // r9d
  int v831; // eax
  int v832; // r9d
  int v833; // eax
  unsigned __int8 *v834; // rbx
  unsigned __int64 v835; // r15
  void *v836; // r13
  int v837; // r12d
  int v838; // esi
  unsigned int v839; // eax
  unsigned int v840; // ebx
  HANDLE v841; // rax
  char *v842; // rax
  char *v843; // rbx
  __int64 v844; // rdx
  LPVOID v845; // rcx
  HANDLE v846; // rax
  _QWORD *v847; // r14
  int v848; // esi
  _BYTE *v849; // rax
  char *v850; // r13
  unsigned __int8 v851; // dl
  unsigned __int64 k; // rcx
  int v853; // esi
  unsigned __int8 *v854; // r9
  signed int v855; // ebx
  _BYTE *v856; // r10
  signed int v857; // r8d
  int v858; // esi
  char v859; // r11
  int v860; // eax
  unsigned int v861; // esi
  int v862; // eax
  int v863; // eax
  unsigned __int64 v864; // r12
  int v865; // r14d
  _BYTE *v866; // r15
  int v867; // r13d
  unsigned __int8 *v868; // rdi
  int v869; // r11d
  int v870; // r10d
  int v871; // eax
  int v872; // r11d
  int v873; // r10d
  int v874; // esi
  int v875; // ebx
  int v876; // esi
  unsigned int v877; // ebx
  unsigned int v878; // esi
  unsigned int v879; // ebx
  int v880; // esi
  int v881; // ebx
  unsigned int v882; // r9d
  int v883; // ebx
  int v884; // r9d
  unsigned int v885; // ebx
  unsigned int v886; // r9d
  unsigned int v887; // ebx
  int v888; // r9d
  int v889; // ebx
  int v890; // r9d
  int v891; // ebx
  int v892; // r9d
  int v893; // ebx
  int v894; // r9d
  int v895; // ebx
  unsigned int v896; // r9d
  int v897; // ebx
  unsigned int v898; // esi
  HANDLE v899; // rax
  _DWORD *v900; // rax
  _DWORD *v901; // rbx
  HANDLE v902; // rax
  void *v903; // rax
  HANDLE v904; // rax
  _OWORD *v905; // rax
  HANDLE v906; // rax
  _QWORD *v907; // rax
  void *v908; // r15
  HANDLE v909; // rax
  void *v910; // r15
  HANDLE v911; // rax
  void *v912; // r15
  HANDLE v913; // rax
  HANDLE v914; // rax
  void *v915; // rbx
  HANDLE v916; // rax
  void *v917; // rbx
  HANDLE v918; // rax
  void *v919; // rbx
  HANDLE v920; // rax
  void *v921; // rbx
  HANDLE v922; // rax
  HANDLE v923; // rax
  const void **v924; // r14
  int v925; // ecx
  int v926; // esi
  unsigned int v927; // eax
  unsigned int v928; // ebx
  HANDLE v929; // rax
  _DWORD *v930; // rax
  void *v931; // rbx
  void *v932; // rcx
  void *v933; // rcx
  HANDLE v934; // rax
  int v935; // ebx
  int v936; // eax
  int v937; // ecx
  unsigned int v938; // eax
  int v939; // eax
  unsigned int v940; // r9d
  unsigned int *v941; // rcx
  unsigned int v942; // r14d
  int v943; // r10d
  int v944; // r10d
  void *v945; // rax
  unsigned int *v946; // rcx
  unsigned int v947; // r14d
  int v948; // r9d
  int v949; // r10d
  int v950; // r10d
  void *v951; // rax
  int v952; // ecx
  int v953; // r11d
  unsigned int v954; // eax
  unsigned int v955; // ebx
  int v956; // esi
  HANDLE v957; // rax
  unsigned int *v958; // rax
  unsigned int *v959; // r15
  FARPROC v960; // rbx
  signed int v961; // eax
  unsigned int v962; // edx
  int v963; // eax
  _QWORD *v964; // r14
  int v965; // esi
  SIZE_T v966; // r13
  unsigned int *v967; // rcx
  unsigned int *v968; // r8
  SIZE_T v969; // r12
  unsigned int *v970; // r9
  unsigned int v971; // r8d
  unsigned int *v972; // rcx
  unsigned int v973; // r9d
  SIZE_T v974; // r15
  unsigned int v975; // ecx
  HANDLE v976; // rax
  _QWORD *v977; // rbx
  HANDLE v978; // rax
  void *v979; // rax
  void *v980; // r13
  HANDLE v981; // rax
  void *v982; // rax
  void *v983; // r12
  HANDLE v984; // rax
  void *v985; // rax
  void *v986; // r15
  HANDLE v987; // rax
  void *v988; // r15
  HANDLE v989; // rax
  void *v990; // r15
  HANDLE v991; // rax
  HANDLE v992; // rax
  void *v993; // rbx
  HANDLE v994; // rax
  void *v995; // rbx
  HANDLE v996; // rax
  void *v997; // rbx
  HANDLE v998; // rax
  HANDLE v999; // rax
  int v1000; // ebx
  int v1001; // esi
  unsigned __int8 *v1002; // r14
  unsigned __int64 v1003; // r15
  void *v1004; // rax
  void *v1005; // rdx
  DirectUI *v1006; // r12
  unsigned __int8 *v1007; // r9
  _BYTE *v1008; // r10
  unsigned int v1009; // r14d
  int v1010; // r8d
  int v1011; // r13d
  char v1012; // r11
  int v1013; // eax
  unsigned int v1014; // ebx
  int v1015; // eax
  int v1016; // eax
  unsigned __int64 v1017; // r13
  _BYTE *v1018; // r15
  int v1019; // r12d
  unsigned __int8 *v1020; // rdi
  int v1021; // r11d
  int v1022; // r10d
  int v1023; // eax
  int v1024; // r11d
  int v1025; // r14d
  unsigned int v1026; // r10d
  unsigned int v1027; // ebx
  int v1028; // r14d
  unsigned int v1029; // ebx
  int v1030; // r14d
  int v1031; // ebx
  unsigned int v1032; // r14d
  int v1033; // ebx
  int v1034; // r14d
  int v1035; // ebx
  unsigned int v1036; // r14d
  int v1037; // ebx
  int v1038; // r14d
  unsigned int v1039; // ebx
  int v1040; // r14d
  int v1041; // ebx
  int v1042; // r14d
  int v1043; // ebx
  unsigned int v1044; // r9d
  unsigned int v1045; // ebx
  int v1046; // r9d
  int v1047; // ebx
  unsigned int v1048; // r9d
  unsigned int v1049; // ebx
  int v1050; // ecx
  unsigned __int64 m; // rax
  DirectUI *v1052; // rbx
  int v1053; // r14d
  HANDLE v1054; // rax
  int v1055; // edx
  int v1056; // esi
  __int64 v1057; // rdx
  SIZE_T v1058; // r15
  int v1059; // edx
  __int64 v1060; // r9
  const void *v1061; // rbx
  void *v1062; // r12
  int v1063; // r13d
  void *v1064; // r9
  LPVOID v1065; // r11
  int *v1066; // r9
  unsigned __int64 v1067; // r11
  int v1068; // eax
  unsigned __int64 v1069; // r9
  unsigned int v1070; // r10d
  HANDLE v1071; // rax
  void *v1072; // r14
  HANDLE v1073; // rax
  _QWORD *v1074; // r14
  void *v1075; // rbx
  HANDLE v1076; // rax
  void *v1077; // rbx
  HANDLE v1078; // rax
  void *v1079; // rbx
  HANDLE v1080; // rax
  HANDLE v1081; // rax
  void *v1082; // rbx
  HANDLE v1083; // rax
  void *v1084; // rbx
  HANDLE v1085; // rax
  _QWORD *v1086; // r14
  void *v1087; // rbx
  HANDLE v1088; // rax
  void *v1089; // rbx
  HANDLE v1090; // rax
  void *v1091; // rbx
  HANDLE v1092; // rax
  HANDLE v1093; // rax
  void *v1094; // rbx
  HANDLE v1095; // rax
  int v1096; // edx
  int v1097; // r9d
  int *v1098; // rax
  int v1099; // r9d
  void *v1100; // rcx
  unsigned int v1101; // r11d
  int v1102; // r10d
  int v1103; // r10d
  _QWORD *v1104; // rax
  void *v1105; // rcx
  unsigned int v1106; // r11d
  int v1107; // r10d
  int v1108; // r10d
  _DWORD *v1109; // rax
  void *v1110; // rcx
  unsigned int v1111; // r11d
  int v1112; // r10d
  int v1113; // r11d
  void *v1114; // r14
  unsigned int *v1115; // rcx
  unsigned int v1116; // ebx
  int v1117; // r10d
  int v1118; // r10d
  unsigned int *v1119; // rax
  unsigned int v1120; // ebx
  unsigned int *v1121; // rcx
  unsigned int v1122; // r15d
  int v1123; // r9d
  unsigned int v1124; // r11d
  int v1125; // r10d
  int v1126; // r10d
  _DWORD *v1127; // rax
  int v1128; // ecx
  int *v1129; // r9
  unsigned __int64 v1130; // r9
  int v1131; // r10d
  int v1132; // ebx
  _DWORD *v1133; // r9
  void *v1134; // rcx
  __int64 v1135; // r11
  int *v1136; // r9
  unsigned __int64 v1137; // r9
  int v1138; // r10d
  int v1139; // ebx
  unsigned int *v1140; // r9
  void *v1141; // rcx
  int *v1142; // r9
  unsigned __int64 v1143; // r9
  int v1144; // r10d
  int v1145; // eax
  _DWORD *v1146; // r9
  _QWORD *v1147; // rcx
  unsigned int v1148; // ecx
  unsigned int v1149; // r9d
  unsigned __int8 *v1150; // rbx
  unsigned int v1151; // r12d
  int v1152; // r13d
  int v1153; // r14d
  unsigned int v1154; // eax
  unsigned int v1155; // ebx
  HANDLE v1156; // rax
  char *v1157; // rax
  char *v1158; // rbx
  __int64 v1159; // rdx
  LPVOID v1160; // rcx
  HANDLE v1161; // rax
  int v1162; // r14d
  _QWORD *v1163; // r15
  int v1164; // r14d
  unsigned __int64 v1165; // r13
  _BYTE *v1166; // rax
  char *v1167; // r12
  unsigned __int8 v1168; // dl
  unsigned __int64 v1169; // rcx
  int v1170; // r14d
  unsigned __int8 *v1171; // r10
  signed int v1172; // ebx
  _BYTE *v1173; // r9
  signed int v1174; // r8d
  int v1175; // r14d
  char v1176; // r11
  int v1177; // eax
  int v1178; // ecx
  unsigned int v1179; // r14d
  int v1180; // eax
  int v1181; // eax
  unsigned __int64 v1182; // rax
  int v1183; // r12d
  _BYTE *v1184; // rdi
  int v1185; // r13d
  unsigned __int8 *v1186; // rdx
  unsigned __int64 v1187; // r15
  int v1188; // r11d
  int v1189; // eax
  int v1190; // r10d
  int v1191; // r10d
  int v1192; // r14d
  int v1193; // ebx
  int v1194; // r14d
  unsigned int v1195; // ebx
  unsigned int v1196; // r14d
  unsigned int v1197; // ebx
  int v1198; // r14d
  int v1199; // ebx
  unsigned int v1200; // r9d
  int v1201; // ebx
  int v1202; // r9d
  unsigned int v1203; // ebx
  unsigned int v1204; // r9d
  unsigned int v1205; // ebx
  int v1206; // r9d
  int v1207; // ebx
  int v1208; // r9d
  int v1209; // ebx
  int v1210; // r9d
  int v1211; // ebx
  int v1212; // r9d
  int v1213; // ebx
  unsigned int v1214; // r9d
  int v1215; // ebx
  unsigned int v1216; // r14d
  HANDLE v1217; // rax
  _DWORD *v1218; // rax
  _DWORD *v1219; // rbx
  HANDLE v1220; // rax
  void *v1221; // rax
  HANDLE v1222; // rax
  _OWORD *v1223; // rax
  HANDLE v1224; // rax
  _QWORD *v1225; // rax
  void *v1226; // r12
  HANDLE v1227; // rax
  void *v1228; // r12
  HANDLE v1229; // rax
  void *v1230; // r12
  HANDLE v1231; // rax
  HANDLE v1232; // rax
  void *v1233; // rbx
  HANDLE v1234; // rax
  void *v1235; // rbx
  HANDLE v1236; // rax
  void *v1237; // rbx
  HANDLE v1238; // rax
  void *v1239; // rbx
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  const void **v1242; // r15
  int v1243; // ecx
  int v1244; // r14d
  unsigned int v1245; // eax
  unsigned int v1246; // ebx
  HANDLE v1247; // rax
  _DWORD *v1248; // rax
  void *v1249; // rbx
  void *v1250; // rcx
  void *v1251; // rcx
  HANDLE v1252; // rax
  int v1253; // ebx
  int v1254; // eax
  int v1255; // ecx
  unsigned int v1256; // eax
  int v1257; // eax
  unsigned int v1258; // r9d
  unsigned int *v1259; // rcx
  unsigned int v1260; // r15d
  int v1261; // r10d
  int v1262; // r10d
  void *v1263; // rax
  unsigned int *v1264; // rcx
  unsigned int v1265; // r15d
  int v1266; // r9d
  int v1267; // r10d
  int v1268; // r10d
  void *v1269; // rax
  int v1270; // ecx
  int v1271; // r11d
  unsigned int v1272; // eax
  unsigned int v1273; // ebx
  int v1274; // r14d
  HANDLE v1275; // rax
  unsigned int *v1276; // rax
  unsigned int *v1277; // r12
  size_t v1278; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v1281; // edx
  int v1282; // eax
  _QWORD *v1283; // r15
  int v1284; // r14d
  SIZE_T v1285; // r13
  unsigned int *v1286; // rcx
  _DWORD *v1287; // r10
  size_t v1288; // rcx
  _DWORD *v1289; // r8
  unsigned int v1290; // r10d
  unsigned int *v1291; // r11
  unsigned int v1292; // r9d
  SIZE_T v1293; // r12
  unsigned int v1294; // r8d
  HANDLE v1295; // rax
  _QWORD *v1296; // rbx
  HANDLE v1297; // rax
  void *v1298; // rax
  char *v1299; // r13
  HANDLE v1300; // rax
  void *v1301; // rax
  void *v1302; // r13
  HANDLE v1303; // rax
  void *v1304; // rax
  void *v1305; // r12
  HANDLE v1306; // rax
  void *v1307; // r12
  HANDLE v1308; // rax
  void *v1309; // r12
  HANDLE v1310; // rax
  HANDLE v1311; // rax
  void *v1312; // rbx
  HANDLE v1313; // rax
  void *v1314; // rbx
  HANDLE v1315; // rax
  void *v1316; // rbx
  HANDLE v1317; // rax
  HANDLE v1318; // rax
  DirectUI *v1319; // rbx
  int v1320; // r14d
  unsigned __int8 *v1321; // r15
  __int64 v1322; // r12
  unsigned __int64 v1323; // r12
  void *v1324; // rax
  unsigned __int64 v1325; // rdx
  DirectUI *v1326; // r13
  unsigned __int8 *v1327; // r10
  _BYTE *v1328; // r9
  int v1329; // r8d
  int v1330; // r15d
  int v1331; // r11d
  int v1332; // eax
  int v1333; // eax
  unsigned int v1334; // r15d
  unsigned int v1335; // ebx
  int v1336; // eax
  unsigned __int64 v1337; // rax
  _BYTE *v1338; // r12
  int v1339; // r14d
  unsigned __int8 *v1340; // rdi
  unsigned __int64 v1341; // r13
  int v1342; // r11d
  int v1343; // r10d
  int v1344; // eax
  unsigned int v1345; // r11d
  int v1346; // r15d
  int v1347; // r10d
  unsigned int v1348; // ebx
  int v1349; // r15d
  unsigned int v1350; // ebx
  int v1351; // r15d
  int v1352; // ebx
  unsigned int v1353; // r15d
  int v1354; // ebx
  int v1355; // r15d
  int v1356; // ebx
  unsigned int v1357; // r15d
  int v1358; // ebx
  int v1359; // r15d
  unsigned int v1360; // ebx
  int v1361; // r15d
  int v1362; // ebx
  int v1363; // r15d
  int v1364; // ebx
  unsigned int v1365; // r9d
  unsigned int v1366; // ebx
  int v1367; // r9d
  int v1368; // ebx
  unsigned int v1369; // r9d
  unsigned int v1370; // ebx
  unsigned int v1371; // ecx
  unsigned __int64 j; // rax
  int v1373; // r15d
  HANDLE v1374; // rax
  int v1375; // edx
  int v1376; // r14d
  __int64 v1377; // rdx
  SIZE_T v1378; // r12
  int v1379; // edx
  __int64 v1380; // r9
  const void *v1381; // rbx
  void *v1382; // r13
  LPVOID v1383; // r9
  size_t v1384; // r11
  int *v1385; // r9
  size_t v1386; // r11
  int v1387; // eax
  unsigned __int64 v1388; // r9
  unsigned int v1389; // r10d
  HANDLE v1390; // rax
  void *v1391; // r15
  HANDLE v1392; // rax
  _QWORD *v1393; // r15
  void *v1394; // rbx
  HANDLE v1395; // rax
  void *v1396; // rbx
  HANDLE v1397; // rax
  void *v1398; // rbx
  HANDLE v1399; // rax
  HANDLE v1400; // rax
  void *v1401; // rbx
  HANDLE v1402; // rax
  void *v1403; // rbx
  HANDLE v1404; // rax
  _QWORD *v1405; // r15
  void *v1406; // rbx
  HANDLE v1407; // rax
  void *v1408; // rbx
  HANDLE v1409; // rax
  void *v1410; // rbx
  HANDLE v1411; // rax
  HANDLE v1412; // rax
  void *v1413; // rbx
  HANDLE v1414; // rax
  unsigned int *v1415; // rbx
  int v1416; // edx
  unsigned int v1417; // r9d
  int v1418; // r10d
  int *v1419; // rax
  int v1420; // r9d
  int v1421; // r9d
  _QWORD *v1422; // rax
  void *v1423; // rbx
  HANDLE v1424; // rax
  void *v1425; // rbx
  HANDLE v1426; // rax
  HANDLE v1427; // rax
  HANDLE v1428; // rax
  int v1429; // eax
  int v1430; // ebx
  int v1431; // ebx
  int v1432; // eax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v1435; // [rsp+30h] [rbp-D8h]
  void *ii; // [rsp+38h] [rbp-D0h] BYREF
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  void *v1438; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v1439; // [rsp+50h] [rbp-B8h]
  void *v1440; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v1441; // [rsp+60h] [rbp-A8h]
  size_t v1442; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v1443; // [rsp+70h] [rbp-98h]
  unsigned int v1444[3]; // [rsp+74h] [rbp-94h] BYREF
  LPVOID v1445; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v1446; // [rsp+88h] [rbp-80h]
  _BYTE lpMem[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v1448; // [rsp+98h] [rbp-70h]
  unsigned int v1449; // [rsp+9Ch] [rbp-6Ch]
  int v1450; // [rsp+A0h] [rbp-68h]
  unsigned int v1451; // [rsp+A4h] [rbp-64h]
  int v1452; // [rsp+A8h] [rbp-60h]
  int v1453; // [rsp+ACh] [rbp-5Ch]
  int v1454; // [rsp+B0h] [rbp-58h]
  int v1455; // [rsp+B4h] [rbp-54h]
  int v1456; // [rsp+B8h] [rbp-50h]
  int v1457; // [rsp+BCh] [rbp-4Ch]
  int v1458; // [rsp+C0h] [rbp-48h]
  int v1459; // [rsp+C4h] [rbp-44h]
  LPVOID v1460; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v1461; // [rsp+D0h] [rbp-38h]
  unsigned int v1462; // [rsp+D4h] [rbp-34h]
  unsigned int v1463; // [rsp+D8h] [rbp-30h]
  unsigned int v1464; // [rsp+DCh] [rbp-2Ch]
  size_t v1465; // [rsp+E0h] [rbp-28h] BYREF
  void *v1466; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v1467; // [rsp+F0h] [rbp-18h]
  _BYTE v1468[12]; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v1469; // [rsp+100h] [rbp-8h]
  _BYTE v1470[12]; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v1471; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v1472; // [rsp+118h] [rbp+10h]
  unsigned int v1473; // [rsp+120h] [rbp+18h]
  unsigned int v1474; // [rsp+124h] [rbp+1Ch]
  unsigned int v1475; // [rsp+128h] [rbp+20h]
  unsigned int v1476; // [rsp+12Ch] [rbp+24h]
  size_t pcchLength; // [rsp+130h] [rbp+28h] BYREF
  void *v1478; // [rsp+138h] [rbp+30h] BYREF
  void *v1479; // [rsp+140h] [rbp+38h]
  int v1480; // [rsp+148h] [rbp+40h]
  int v1481; // [rsp+14Ch] [rbp+44h]
  unsigned int v1482; // [rsp+150h] [rbp+48h] BYREF
  int v1483; // [rsp+154h] [rbp+4Ch]
  int v1484; // [rsp+158h] [rbp+50h]
  unsigned int v1485; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1486; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1487; // [rsp+164h] [rbp+5Ch]
  int v1488; // [rsp+168h] [rbp+60h]
  unsigned int v1489; // [rsp+16Ch] [rbp+64h]
  SIZE_T uBytes; // [rsp+170h] [rbp+68h]
  int v1491; // [rsp+178h] [rbp+70h]
  _BYTE v1492[12]; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1493; // [rsp+188h] [rbp+80h]
  unsigned int v1494; // [rsp+18Ch] [rbp+84h]
  int v1495; // [rsp+190h] [rbp+88h]
  _BYTE v1496[12]; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v1497; // [rsp+1A0h] [rbp+98h]
  int v1498; // [rsp+1A4h] [rbp+9Ch]
  int v1499; // [rsp+1A8h] [rbp+A0h]
  LPVOID v1500; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v1501; // [rsp+1B8h] [rbp+B0h] BYREF
  int v1502; // [rsp+1BCh] [rbp+B4h]
  int v1503; // [rsp+1C0h] [rbp+B8h]
  int v1504; // [rsp+1C4h] [rbp+BCh]
  unsigned int v1505; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1506; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v1507; // [rsp+1D0h] [rbp+C8h]
  int v1508; // [rsp+1D4h] [rbp+CCh]
  int v1509; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1510; // [rsp+1DCh] [rbp+D4h] BYREF
  int v1511; // [rsp+1E0h] [rbp+D8h]
  int v1512; // [rsp+1E4h] [rbp+DCh]
  int v1513; // [rsp+1E8h] [rbp+E0h]
  int v1514; // [rsp+1ECh] [rbp+E4h]
  int v1515; // [rsp+1F0h] [rbp+E8h]
  int v1516; // [rsp+1F4h] [rbp+ECh]
  unsigned int v1517; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v1518; // [rsp+1FCh] [rbp+F4h]
  int v1519; // [rsp+200h] [rbp+F8h]
  DirectUI *v1520; // [rsp+208h] [rbp+100h]
  DirectUI *v1521; // [rsp+210h] [rbp+108h]
  DirectUI *v1522; // [rsp+218h] [rbp+110h]
  DirectUI *v1523; // [rsp+220h] [rbp+118h]
  int v1524; // [rsp+228h] [rbp+120h]
  _BYTE v1525[12]; // [rsp+22Ch] [rbp+124h] BYREF
  int v1526; // [rsp+238h] [rbp+130h]
  _BYTE v1527[12]; // [rsp+23Ch] [rbp+134h] BYREF
  unsigned int v1528; // [rsp+248h] [rbp+140h]
  int v1529; // [rsp+250h] [rbp+148h] BYREF
  unsigned int v1530; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v1531; // [rsp+25Ch] [rbp+154h]
  int v1532; // [rsp+260h] [rbp+158h] BYREF
  int v1533; // [rsp+268h] [rbp+160h] BYREF
  unsigned int v1534; // [rsp+270h] [rbp+168h] BYREF
  int v1535; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1536; // [rsp+280h] [rbp+178h]
  unsigned int v1537; // [rsp+284h] [rbp+17Ch]
  unsigned int v1538; // [rsp+288h] [rbp+180h]
  int v1539; // [rsp+28Ch] [rbp+184h]
  int v1540; // [rsp+290h] [rbp+188h]
  unsigned int v1541; // [rsp+294h] [rbp+18Ch]
  int v1542; // [rsp+298h] [rbp+190h]
  unsigned int v1543; // [rsp+29Ch] [rbp+194h] BYREF
  unsigned int v1544; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned int v1545; // [rsp+2A4h] [rbp+19Ch]
  int v1546; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v1547; // [rsp+2B0h] [rbp+1A8h]
  int v1548; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v1549; // [rsp+2C0h] [rbp+1B8h] BYREF
  int v1550; // [rsp+2C8h] [rbp+1C0h] BYREF
  LPVOID v1551; // [rsp+2D0h] [rbp+1C8h]
  void *v1552; // [rsp+2D8h] [rbp+1D0h] BYREF
  LPVOID v1553; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1554; // [rsp+2E8h] [rbp+1E0h]
  LPVOID v1555; // [rsp+2F0h] [rbp+1E8h]
  int v1556; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1557; // [rsp+300h] [rbp+1F8h]
  unsigned int v1558; // [rsp+308h] [rbp+200h]
  LPVOID v1559; // [rsp+310h] [rbp+208h]
  int v1560; // [rsp+318h] [rbp+210h]
  int v1561; // [rsp+31Ch] [rbp+214h]
  int v1562; // [rsp+320h] [rbp+218h]
  int v1563; // [rsp+324h] [rbp+21Ch]
  int v1564; // [rsp+328h] [rbp+220h]
  int v1565; // [rsp+32Ch] [rbp+224h]
  int v1566; // [rsp+330h] [rbp+228h]
  unsigned int v1567; // [rsp+334h] [rbp+22Ch]
  int v1568; // [rsp+338h] [rbp+230h]
  unsigned int v1569; // [rsp+33Ch] [rbp+234h]
  int v1570; // [rsp+340h] [rbp+238h]
  int v1571; // [rsp+344h] [rbp+23Ch]
  LPVOID v1572; // [rsp+348h] [rbp+240h]
  int v1573; // [rsp+350h] [rbp+248h]
  int v1574; // [rsp+354h] [rbp+24Ch]
  unsigned int v1575; // [rsp+358h] [rbp+250h]
  LPVOID v1576; // [rsp+360h] [rbp+258h]
  int v1577; // [rsp+368h] [rbp+260h]
  unsigned int v1578; // [rsp+36Ch] [rbp+264h]
  int v1579; // [rsp+370h] [rbp+268h]
  int v1580; // [rsp+374h] [rbp+26Ch]
  int v1581; // [rsp+378h] [rbp+270h]
  int v1582; // [rsp+37Ch] [rbp+274h]
  int v1583; // [rsp+380h] [rbp+278h]
  int v1584; // [rsp+384h] [rbp+27Ch]
  int v1585; // [rsp+388h] [rbp+280h]
  int v1586; // [rsp+38Ch] [rbp+284h]
  int v1587; // [rsp+390h] [rbp+288h]
  int v1588; // [rsp+394h] [rbp+28Ch]
  int v1589; // [rsp+398h] [rbp+290h]
  int v1590; // [rsp+39Ch] [rbp+294h]
  int v1591; // [rsp+3A0h] [rbp+298h]
  unsigned int v1592; // [rsp+3A4h] [rbp+29Ch]
  int v1593; // [rsp+3A8h] [rbp+2A0h]
  int v1594; // [rsp+3ACh] [rbp+2A4h]
  int v1595; // [rsp+3B0h] [rbp+2A8h]
  int v1596; // [rsp+3B4h] [rbp+2ACh]
  int v1597; // [rsp+3B8h] [rbp+2B0h]
  int v1598; // [rsp+3BCh] [rbp+2B4h]
  int v1599; // [rsp+3C0h] [rbp+2B8h]
  int v1600; // [rsp+3C4h] [rbp+2BCh]
  size_t Size; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v1602; // [rsp+3D0h] [rbp+2C8h] BYREF
  unsigned __int64 v1603; // [rsp+3D8h] [rbp+2D0h]
  size_t v1604; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v1605; // [rsp+3E8h] [rbp+2E0h]
  size_t v1606; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v1607; // [rsp+3F8h] [rbp+2F0h] BYREF
  unsigned __int64 v1608; // [rsp+400h] [rbp+2F8h]
  int *v1609; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1610; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1611; // [rsp+418h] [rbp+310h]
  size_t v1612; // [rsp+420h] [rbp+318h]
  SIZE_T v1613; // [rsp+428h] [rbp+320h]
  size_t v1614; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1615; // [rsp+438h] [rbp+330h]
  unsigned __int64 v1616; // [rsp+440h] [rbp+338h]
  size_t v1617; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1618; // [rsp+450h] [rbp+348h]
  size_t v1619; // [rsp+458h] [rbp+350h]
  size_t v1620; // [rsp+460h] [rbp+358h]
  unsigned __int64 v1621; // [rsp+468h] [rbp+360h] BYREF
  unsigned __int64 v1622; // [rsp+470h] [rbp+368h] BYREF
  unsigned __int64 v1623; // [rsp+478h] [rbp+370h]
  int v1624; // [rsp+480h] [rbp+378h]
  HMODULE v1625; // [rsp+488h] [rbp+380h] BYREF
  int v1626; // [rsp+490h] [rbp+388h]
  int *v1627; // [rsp+498h] [rbp+390h]
  void *v1628; // [rsp+4A0h] [rbp+398h]
  _QWORD *v1629; // [rsp+4A8h] [rbp+3A0h]
  __int64 *v1630; // [rsp+4B0h] [rbp+3A8h]
  _DWORD *v1631; // [rsp+4B8h] [rbp+3B0h]
  _OWORD *v1632; // [rsp+4C0h] [rbp+3B8h]
  void *v1633; // [rsp+4C8h] [rbp+3C0h]
  void *v1634; // [rsp+4D0h] [rbp+3C8h]
  unsigned int *v1635; // [rsp+4D8h] [rbp+3D0h]
  HMODULE phModule; // [rsp+4E0h] [rbp+3D8h] BYREF
  _DWORD *v1637; // [rsp+4E8h] [rbp+3E0h]
  _QWORD *v1638; // [rsp+4F0h] [rbp+3E8h]
  __int64 v1639; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1640; // [rsp+500h] [rbp+3F8h]
  void *v1641; // [rsp+508h] [rbp+400h]
  __int64 v1642; // [rsp+510h] [rbp+408h]
  void *v1643; // [rsp+518h] [rbp+410h]
  void *v1644; // [rsp+520h] [rbp+418h]
  unsigned __int64 v1645; // [rsp+528h] [rbp+420h]
  size_t v1646; // [rsp+530h] [rbp+428h]
  char *v1647; // [rsp+538h] [rbp+430h]
  __int64 v1648; // [rsp+540h] [rbp+438h]
  __int64 *v1649; // [rsp+548h] [rbp+440h]
  __int64 v1650; // [rsp+550h] [rbp+448h]
  __int64 v1651; // [rsp+558h] [rbp+450h]
  void *v1652; // [rsp+560h] [rbp+458h]
  _OWORD *v1653; // [rsp+568h] [rbp+460h]
  void *v1654; // [rsp+570h] [rbp+468h]
  __int64 v1655; // [rsp+578h] [rbp+470h]
  char *v1656; // [rsp+580h] [rbp+478h]
  void *v1657; // [rsp+588h] [rbp+480h]
  __int64 v1658; // [rsp+590h] [rbp+488h]
  void *v1659; // [rsp+598h] [rbp+490h]
  __int64 v1660; // [rsp+5A0h] [rbp+498h]
  HMODULE v1661; // [rsp+5A8h] [rbp+4A0h] BYREF
  void *v1662; // [rsp+5B0h] [rbp+4A8h]
  void *v1663; // [rsp+5B8h] [rbp+4B0h]
  void *v1664; // [rsp+5C0h] [rbp+4B8h]
  HMODULE hModule; // [rsp+5C8h] [rbp+4C0h] BYREF
  __int64 v1666; // [rsp+5D0h] [rbp+4C8h]
  __int64 v1667; // [rsp+5D8h] [rbp+4D0h]
  int *v1668; // [rsp+5E0h] [rbp+4D8h]
  __int64 *v1669; // [rsp+5E8h] [rbp+4E0h]
  _DWORD *v1670; // [rsp+5F0h] [rbp+4E8h]
  _OWORD *v1671; // [rsp+5F8h] [rbp+4F0h]
  unsigned __int64 v1672; // [rsp+600h] [rbp+4F8h]
  void *v1673; // [rsp+608h] [rbp+500h]
  _OWORD *v1674; // [rsp+610h] [rbp+508h]
  void *Src; // [rsp+618h] [rbp+510h]
  void *v1676; // [rsp+620h] [rbp+518h]
  size_t v1677; // [rsp+628h] [rbp+520h]
  void *v1678; // [rsp+630h] [rbp+528h]
  int v1679; // [rsp+638h] [rbp+530h]
  int v1680; // [rsp+63Ch] [rbp+534h]
  int v1681; // [rsp+640h] [rbp+538h]
  __int64 *v1682; // [rsp+648h] [rbp+540h]
  int v1683; // [rsp+650h] [rbp+548h]
  _DWORD *v1684; // [rsp+658h] [rbp+550h]
  int v1685; // [rsp+660h] [rbp+558h]
  _QWORD v1686[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1687; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1688; // [rsp+67Ch] [rbp+574h]
  _QWORD v1689[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1690; // [rsp+698h] [rbp+590h]
  unsigned __int64 v1691; // [rsp+69Ch] [rbp+594h]
  _QWORD v1692[2]; // [rsp+6A8h] [rbp+5A0h] BYREF
  int v1693; // [rsp+6B8h] [rbp+5B0h]
  unsigned int v1694; // [rsp+6BCh] [rbp+5B4h]
  int v1695; // [rsp+6C0h] [rbp+5B8h]
  _QWORD v1696[2]; // [rsp+6C8h] [rbp+5C0h] BYREF
  int v1697; // [rsp+6D8h] [rbp+5D0h]
  unsigned __int64 v1698; // [rsp+6DCh] [rbp+5D4h]
  void *v1699; // [rsp+6E8h] [rbp+5E0h]
  int *v1700; // [rsp+6F0h] [rbp+5E8h]
  _QWORD *v1701; // [rsp+6F8h] [rbp+5F0h]
  __int64 v1702; // [rsp+700h] [rbp+5F8h]
  _QWORD *v1703; // [rsp+708h] [rbp+600h]
  int *v1704; // [rsp+710h] [rbp+608h]
  __int64 v1705; // [rsp+718h] [rbp+610h]
  HLOCAL hMem; // [rsp+720h] [rbp+618h]
  LONG_PTR lParam; // [rsp+728h] [rbp+620h] BYREF

  v2 = 0;
  v1609 = a2;
  v3 = a2;
  if ( a2 )
  {
    v4 = dword_1807196D8;
    if ( dword_1807196D8 )
    {
LABEL_1978:
      if ( v4 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        LOBYTE(v2) = (unsigned int)lParam > 1;
        *v3 = v2;
      }
      else
      {
        *v3 = 1;
      }
      return 0LL;
    }
    v1552 = 0LL;
    memset(lpMem, 0, sizeof(lpMem));
    v5 = 0LL;
    memset(v1492, 0, sizeof(v1492));
    v6 = 0LL;
    Src = &unk_180713620;
    v1488 = 0;
    v1540 = 0;
    LODWORD(uBytes) = 0;
    v1500 = 0LL;
    v1483 = 0;
    v1446 = 0;
    v1542 = 0;
    v1491 = 0;
    v1516 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1499 = -1;
    v9 = v8;
    if ( !v8 )
      goto LABEL_4;
    memcpy_0(v8, Src, Size);
    v11 = (unsigned int)Size;
    v5 = v9;
    ii = v9;
    v1628 = &unk_1807136C0;
    v1604 = 8LL;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v1442 = (size_t)v13;
    v14 = v13;
    if ( !v13 )
    {
LABEL_4:
      v10 = -1073741801;
LABEL_46:
      v36 = *(void **)&lpMem[4];
      *(_DWORD *)lpMem = 0;
      v1446 = 0;
      if ( *(_QWORD *)&lpMem[4] )
      {
        v37 = GetProcessHeap();
        HeapFree(v37, 0, v36);
        *(_QWORD *)&lpMem[4] = 0LL;
      }
      v38 = *(void **)&v1492[4];
      *(_DWORD *)v1492 = 0;
      v1491 = 0;
      if ( *(_QWORD *)&v1492[4] )
      {
        v39 = GetProcessHeap();
        HeapFree(v39, 0, v38);
        *(_QWORD *)&v1492[4] = 0LL;
      }
      if ( v5 )
      {
        v40 = GetProcessHeap();
        HeapFree(v40, 0, v5);
      }
      if ( v6 )
      {
        v41 = GetProcessHeap();
        HeapFree(v41, 0, v6);
      }
      if ( v10 < 0 )
        goto LABEL_948;
      if ( !v1483 )
      {
LABEL_946:
        v680 = (unsigned int)uBytes;
        LODWORD(v1438) = uBytes;
        LODWORD(uBytes) = 0;
        v681 = LocalAlloc(0x40u, v680);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1500, v681);
        pcchLength = (size_t)v1500;
        if ( !v1500 )
        {
          v10 = -2147024882;
LABEL_948:
          v682 = v1514;
          goto LABEL_949;
        }
        v1443 = 0;
        memset(v1444, 0, sizeof(v1444));
        v683 = 0LL;
        memset(v1496, 0, sizeof(v1496));
        v684 = 0LL;
        v1654 = &unk_180713620;
        v1539 = 0;
        v1495 = 0;
        v1498 = 0;
        v1614 = 160LL;
        v685 = GetProcessHeap();
        v686 = HeapAlloc(v685, 8u, 0xA0uLL);
        v687 = v686;
        if ( !v686 )
        {
          v10 = -1073741801;
LABEL_975:
          v710 = *(void **)&v1444[1];
          v1444[0] = 0;
          v1443 = 0;
          if ( *(_QWORD *)&v1444[1] )
          {
            v711 = GetProcessHeap();
            HeapFree(v711, 0, v710);
            *(_QWORD *)&v1444[1] = 0LL;
          }
          v712 = *(void **)&v1496[4];
          *(_DWORD *)v1496 = 0;
          v1495 = 0;
          if ( *(_QWORD *)&v1496[4] )
          {
            v713 = GetProcessHeap();
            HeapFree(v713, 0, v712);
            *(_QWORD *)&v1496[4] = 0LL;
          }
          if ( v683 )
          {
            v714 = GetProcessHeap();
            HeapFree(v714, 0, v683);
          }
          if ( v684 )
          {
            v715 = GetProcessHeap();
            HeapFree(v715, 0, v684);
          }
          if ( v10 < 0 )
            goto LABEL_948;
          if ( !v1483 )
          {
LABEL_1954:
            v682 = v1540;
            v1569 = uBytes;
            v1552 = (void *)pcchLength;
            v1500 = 0LL;
LABEL_949:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1500);
            if ( v10 >= 0 )
            {
              v1430 = v682 - 1;
              if ( v1430 )
              {
                v1431 = v1430 - 2;
                if ( v1431 )
                {
                  if ( v1431 == 1 )
                    v1432 = 4;
                  else
                    v1432 = 0;
                }
                else
                {
                  v1432 = 3;
                }
              }
              else
              {
                v1432 = 1;
              }
              lParam = __PAIR64__(v1432, v1569);
              if ( v1569 )
              {
                hMem = v1552;
                v1552 = 0LL;
              }
              else
              {
                hMem = 0LL;
              }
              goto LABEL_1972;
            }
            switch ( v10 )
            {
              case -805306316:
                v1488 = -1073418222;
LABEL_1972:
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1552);
                if ( v1488 < 0 )
                {
                  v4 = 1;
                  dword_1807196D8 = 1;
                }
                else
                {
                  if ( lParam == 0x400000004LL )
                    dword_1807196D8 = *(_DWORD *)hMem;
                  LocalFree(hMem);
                  v4 = dword_1807196D8;
                }
                v3 = v1609;
                goto LABEL_1978;
              case -805306139:
              case -1073425151:
                v1429 = -1073418201;
                break;
              case -805306306:
                v1488 = -1073418200;
                goto LABEL_1972;
              default:
                v1429 = v10;
                break;
            }
            v1488 = v1429;
            goto LABEL_1972;
          }
          v1469 = 0;
          memset(v1470, 0, sizeof(v1470));
          v716 = 0LL;
          v717 = 0LL;
          memset(v1525, 0, sizeof(v1525));
          v1524 = 0;
          v1514 = 0;
          v1641 = &unk_180713620;
          v1620 = 160LL;
          v718 = GetProcessHeap();
          v719 = HeapAlloc(v718, 8u, 0xA0uLL);
          v720 = v719;
          if ( !v719 )
          {
LABEL_1946:
            v1423 = *(void **)&v1470[4];
            *(_DWORD *)v1470 = 0;
            v1469 = 0;
            if ( *(_QWORD *)&v1470[4] )
            {
              v1424 = GetProcessHeap();
              HeapFree(v1424, 0, v1423);
              *(_QWORD *)&v1470[4] = 0LL;
            }
            v1425 = *(void **)&v1525[4];
            *(_DWORD *)v1525 = 0;
            v1524 = 0;
            if ( *(_QWORD *)&v1525[4] )
            {
              v1426 = GetProcessHeap();
              HeapFree(v1426, 0, v1425);
              *(_QWORD *)&v1525[4] = 0LL;
            }
            if ( v716 )
            {
              v1427 = GetProcessHeap();
              HeapFree(v1427, 0, v716);
            }
            if ( v717 )
            {
              v1428 = GetProcessHeap();
              HeapFree(v1428, 0, v717);
            }
            goto LABEL_1954;
          }
          memcpy_0(v719, v1641, v1620);
          v721 = (unsigned int)v1620;
          v716 = v720;
          v1435 = v720;
          v1612 = 8LL;
          v1643 = &unk_1807136C0;
          v722 = GetProcessHeap();
          v723 = HeapAlloc(v722, 8u, 8uLL);
          v724 = v723;
          if ( !v723 )
          {
            v717 = 0LL;
            goto LABEL_1946;
          }
          memcpy_0(v723, v1643, v1612);
          v725 = v1612;
          ii = v724;
          v1645 = __rdtsc();
          LODWORD(dwBytes) = 0;
          if ( (int)RtlUIntAdd(4u, 4, &v1438) < 0 )
            goto LABEL_1605;
          v1519 = (int)v1438;
          if ( (int)RtlUIntAdd(0, (int)v1438, &dwBytes) < 0 )
            goto LABEL_1605;
          if ( (int)RtlUIntAdd(v726, v721, &v1438) < 0 )
            goto LABEL_1605;
          v1519 = (int)v1438;
          v727 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
          if ( (v729 | v727) < 0 )
            goto LABEL_1605;
          if ( (int)RtlUIntAdd(v728, v725, &v1438) < 0 )
            goto LABEL_1605;
          v1519 = (int)v1438;
          v730 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
          if ( (v732 | v730) < 0 )
            goto LABEL_1605;
          if ( (int)RtlUIntAdd(v731, v731 + 4, &v1438) < 0 )
            goto LABEL_1605;
          v1519 = (int)v1438;
          v733 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
          if ( (v734 | v733) < 0 )
            goto LABEL_1605;
          *(_DWORD *)v1470 = dwBytes;
          v735 = dwBytes;
          v736 = GetProcessHeap();
          v737 = HeapAlloc(v736, 8u, v735);
          if ( !v737 )
            goto LABEL_1605;
          *(_QWORD *)&v1470[4] = v737;
          v1469 = 0;
          v738 = 4LL;
          v1532 = 4;
          if ( &v1532 )
          {
            v739 = RtlULongLongAdd((unsigned __int64)v737, 4LL, &v1466);
            if ( v739 < 0 || v740 + 2 > (_DWORD *)((char *)v740 + *(unsigned int *)v1470) )
              goto LABEL_1605;
            v741 = v1466;
            *v740 = v738;
            *v741 = v1532;
            ++v1469;
          }
          else
          {
            v739 = -1073741811;
          }
          if ( v739 < 0 )
            goto LABEL_1605;
          if ( (_DWORD)v721 )
          {
            if ( !*(_QWORD *)&v1470[4] )
            {
              if ( (int)RtlUIntAdd(v738, v721, &v1438) < 0 )
                goto LABEL_1605;
              v1582 = (int)v1438;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1470, (int)v1438, v1470) < 0 )
                goto LABEL_1605;
              ++v1469;
              goto LABEL_1585;
            }
            v1129 = *(int **)&v1470[4];
            v1442 = *(_QWORD *)&v1470[4];
            if ( v1469 )
            {
              while ( (int)RtlUIntAdd(v738, *v1129, &v1438) >= 0 )
              {
                v1582 = (int)v1438;
                if ( (int)RtlULongLongAdd(v1130, (unsigned int)v1438, &v1442) < 0 )
                  break;
                v1129 = (int *)v1442;
                if ( v1131 + 1 >= v1469 )
                  goto LABEL_1580;
              }
              goto LABEL_1605;
            }
LABEL_1580:
            v1132 = RtlULongLongAdd((unsigned __int64)v1129, v738, &v1466);
            if ( v1132 < 0
              || (unsigned __int64)v1133 + v721 + 4 > *(_QWORD *)&v1470[4] + (unsigned __int64)*(unsigned int *)v1470 )
            {
              goto LABEL_1605;
            }
            v1134 = v1466;
            *v1133 = v721;
            memcpy_0(v1134, v720, v721);
            ++v1469;
            v738 = 4LL;
          }
          else
          {
            v1132 = -1073741811;
          }
          if ( v1132 < 0 )
            goto LABEL_1605;
LABEL_1585:
          if ( v725 )
          {
            if ( !*(_QWORD *)&v1470[4] )
            {
              if ( (int)RtlUIntAdd(v738, v725, &v1438) < 0 )
                goto LABEL_1605;
              v1584 = (int)v1438;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1470, (int)v1438, v1470) < 0 )
                goto LABEL_1605;
              ++v1469;
LABEL_1600:
              v1602 = v1645;
              if ( !&v1602 )
              {
                v1145 = -1073741811;
LABEL_1614:
                if ( v1145 >= 0 )
                  goto LABEL_1615;
                goto LABEL_1605;
              }
              if ( !*(_QWORD *)&v1470[4] )
              {
                if ( (int)RtlUIntAdd(v1135, 8, &v1438) >= 0 )
                {
                  v1563 = (int)v1438;
                  if ( (int)RtlUIntAdd(*(unsigned int *)v1470, (int)v1438, v1470) >= 0 )
                  {
                    ++v1469;
LABEL_1615:
                    if ( (int)RtlUIntAdd(v1135, v1135, &v1438) >= 0 )
                    {
                      v1591 = (int)v1438;
                      LODWORD(v1440) = (_DWORD)v1438;
                      if ( (int)RtlUIntAdd(v1148, 8, &v1438) >= 0 )
                      {
                        v1591 = (int)v1438;
                        if ( (int)RtlUIntAdd(v1149, (int)v1438, &v1440) >= 0 )
                        {
                          v1150 = 0LL;
                          v1555 = 0LL;
                          v1460 = 0LL;
                          v1151 = 0;
                          v1442 = 0LL;
                          v1152 = 0;
                          LODWORD(v1438) = 0;
                          v1472 = 0LL;
                          v1474 = 0;
                          v1471 = 0LL;
                          v1500 = 0LL;
                          v1494 = 0;
                          v1603 = __rdtsc();
                          v1485 = 8;
                          v1153 = RtlUIntAdd(8u, *(int *)v1470, &v1485);
                          if ( v1153 >= 0 )
                          {
                            v1154 = (v1485 + 7) & 0xFFFFFFF8;
                            if ( v1154 >= v1485 )
                            {
                              v1485 = (v1485 + 7) & 0xFFFFFFF8;
                              v1155 = v1154;
                              v1156 = GetProcessHeap();
                              v1157 = (char *)HeapAlloc(v1156, 8u, v1155);
                              v1158 = v1157;
                              if ( v1157 )
                              {
                                v1445 = v1157;
                                *(_DWORD *)v1157 = v1469;
                                v1153 = RtlULongLongAdd((unsigned __int64)v1157, 4LL, &v1445);
                                if ( v1153 >= 0 )
                                {
                                  v1160 = v1445;
                                  *(_DWORD *)v1445 = *(_DWORD *)v1470;
                                  v1153 = RtlULongLongAdd((unsigned __int64)v1160, v1159, &v1445);
                                  if ( v1153 >= 0 )
                                  {
                                    *(_QWORD *)&v1158[v1485 - 8] = v1603;
                                    memcpy_0(v1445, *(const void **)&v1470[4], *(unsigned int *)v1470);
                                    v1151 = v1485;
                                    v1460 = v1158;
                                    v1158 = 0LL;
                                  }
                                }
                                if ( v1158 )
                                {
                                  v1161 = GetProcessHeap();
                                  HeapFree(v1161, 0, v1158);
                                }
                                v1150 = (unsigned __int8 *)v1460;
                              }
                              else
                              {
                                v1153 = -1073741801;
                                v1150 = 0LL;
                              }
                            }
                            else
                            {
                              v1153 = -1073741675;
                            }
                          }
                          v1162 = v1153 | 0x10000000;
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1649 = 0LL;
                          v1163 = 0LL;
                          v1651 = 0LL;
                          v1653 = 0LL;
                          v1655 = 0LL;
                          v1559 = 0LL;
                          v1647 = 0LL;
                          if ( v1150 )
                          {
                            v1165 = v1151;
                            v1445 = (LPVOID)v1151;
                            if ( v1151
                              && (v1166 = DirectUI::HAlloc((DirectUI *)(v1151 + 8LL)), i = v1166, (v1167 = v1166) != 0LL) )
                            {
                              v1168 = 0;
                              v1169 = 0LL;
                              LOBYTE(v1439) = 0;
                              if ( v1165 )
                              {
                                do
                                  v1168 ^= v1150[v1169++];
                                while ( v1169 < v1165 );
                                LOBYTE(v1439) = v1168;
                              }
                              v1170 = -1;
                              LODWORD(v1441) = 0;
                              v1171 = v1150;
                              v1454 = -1;
                              LODWORD(dwBytes) = 0;
                              v1172 = 0;
                              v1173 = v1166;
                              v1461 = 0;
                              v1174 = v1165 & 7;
                              if ( (v1165 & 7) != 0 )
                              {
                                LODWORD(v1441) = 0;
                                LODWORD(dwBytes) = 0;
                                v1175 = 0;
                                v1176 = 56;
                                do
                                {
                                  v1177 = *v1171;
                                  if ( v1172 >= 4 )
                                  {
                                    v1178 = dwBytes;
                                    v1175 |= v1177 << v1176;
                                  }
                                  else
                                  {
                                    v1178 = (v1177 << (v1176 - 32)) | dwBytes;
                                    LODWORD(dwBytes) = v1178;
                                  }
                                  ++v1171;
                                  ++v1172;
                                  v1176 -= 8;
                                }
                                while ( v1172 < v1174 );
                                LODWORD(v1441) = v1175;
                                v1179 = v1175 ^ 0x90DDC3B0;
                                v1172 = v1178 ^ 0xE0E72D5C;
                                v1454 = v1179;
                                v1461 = v1178 ^ 0xE0E72D5C;
                                v1180 = 0;
                                if ( (v1165 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v1180 >= 4 )
                                    {
                                      v1179 = __ROL4__(v1179, 8);
                                      *v1173 = v1179;
                                    }
                                    else
                                    {
                                      v1172 = __ROL4__(v1172, 8);
                                      *v1173 = v1172;
                                    }
                                    ++v1173;
                                    ++v1180;
                                  }
                                  while ( v1180 < v1174 );
                                  v1172 = v1461;
                                  v1179 = v1454;
                                }
                                v1181 = v1174 - 4;
                                if ( v1174 - 4 <= 0 )
                                {
                                  v1454 = 0;
                                  v1170 = 0;
                                  if ( v1181 < 0 )
                                  {
                                    v1172 = (unsigned int)v1172 >> (-8 * v1181) << (-8 * v1181);
                                    v1461 = v1172;
                                  }
                                }
                                else
                                {
                                  v1170 = v1179 >> (8 * (4 - v1181)) << (8 * (4 - v1181));
                                  v1454 = v1170;
                                }
                              }
                              v1182 = v1165 >> 3;
                              if ( v1165 >> 3 )
                              {
                                v1183 = v1441;
                                v1184 = v1173 + 7;
                                v1185 = dwBytes;
                                v1186 = v1171 + 2;
                                v1187 = v1182;
                                do
                                {
                                  v1188 = v1186[1] | ((*v1186 | ((*(v1186 - 1) | (*(v1186 - 2) << 8)) << 8)) << 8);
                                  v1189 = v1186[5];
                                  v1190 = (v1186[4] | ((v1186[3] | (v1186[2] << 8)) << 8)) << 8;
                                  v1186 += 8;
                                  v1191 = v1189 | v1190;
                                  v1192 = v1191 ^ v1170;
                                  v1193 = v1188 ^ (__ROR4__(v1192, 5) + 18333 * __ROL4__(-1972736996 - v1192, 11)) ^ v1172;
                                  v1194 = (47098 * (v1193 ^ 0x479D)) ^ __ROR4__(v1193, 1) ^ v1192;
                                  v1195 = __ROR4__(v1194, 1) ^ (27676 * __ROL4__(v1194 ^ 0x8A6A, 2)) ^ v1193;
                                  v1196 = (35434 * __ROL4__(v1195 ^ 0xB7FA479D, 5) - (v1195 >> 8)) ^ v1194;
                                  v1197 = (v1196 >> 1) ^ (18333 * (v1196 ^ 0x8A6A)) ^ v1195;
                                  v1198 = (v1197 >> 2) ^ (47098 * __ROL4__(v1197 - 18333, 5)) ^ v1196;
                                  v1199 = (__ROL4__(v1198, 14) + 27676 * __ROL4__(v1198 ^ 0xB7FA, 1)) ^ v1197;
                                  v1200 = v1198 ^ (v1199 - 35434) ^ 0xB7FA479D;
                                  v1201 = (47098 * (__ROR4__(v1200, 8) - 18333)) ^ v1199;
                                  v1202 = v1201 ^ v1200 ^ 0x3D902B81;
                                  v1203 = __ROR4__(v1202, 9) ^ (27676 * __ROR4__(-1208334435 - v1202, 4)) ^ v1201;
                                  v1204 = ((v1203 >> 13) + 35434 * __ROL4__(v1203 ^ 0x479D, 6)) ^ v1202;
                                  v1205 = (v1204 >> 15) ^ (18333 * __ROL4__(v1204 - 27676, 3)) ^ (v1204 + 1972718663) ^ v1203;
                                  v1206 = (47098 * (v1205 - 27676) - (v1205 >> 13)) ^ v1204;
                                  v1207 = __ROR4__(v1206, 11) ^ (27676 * __ROR4__(-1208334435 - v1206, 9)) ^ v1205;
                                  v1208 = (v1207 + 1208299001) ^ v1206;
                                  v1209 = (18333 * (v1208 ^ 0xB7FA) - __ROR4__(v1208, 7)) ^ v1207;
                                  v1210 = (47098 * __ROL4__(v1209 ^ 0x8A6A, 4) - __ROR4__(v1209, 16)) ^ v1208;
                                  v1211 = (__ROR4__(v1210, 4) + 27676 * __ROR4__(-1208334435 - v1210, 10)) ^ v1209;
                                  v1212 = __ROR4__(v1211, 9) ^ (35434 * __ROR4__(v1211 + 1208334435, 4)) ^ v1210;
                                  v1213 = (18333 * __ROL4__(v1212 ^ 0x8A6A6C1C, 8) - __ROL4__(v1212, 2)) ^ v1211;
                                  v1214 = (47098 * __ROR4__(-1972736996 - v1213, 11) - __ROR4__(v1213, 12)) ^ v1212;
                                  v1215 = (v1214 >> 8) ^ (27676 * (v1214 ^ 0xB7FA)) ^ v1213;
                                  v1461 = v1185 ^ v1215;
                                  v1185 = v1188;
                                  v1454 = v1183 ^ v1215 ^ v1214 ^ 0x3D902B81;
                                  v1183 = v1191;
                                  *(v1184 - 4) = v1461;
                                  v1461 = __ROR4__(v1461, 8);
                                  *v1184 = v1454;
                                  v1184 += 8;
                                  v1454 = __ROR4__(v1454, 8);
                                  *(v1184 - 13) = v1461;
                                  v1461 = __ROR4__(v1461, 8);
                                  *(v1184 - 9) = v1454;
                                  v1454 = __ROR4__(v1454, 8);
                                  *(v1184 - 14) = v1461;
                                  v1461 = __ROR4__(v1461, 8);
                                  *(v1184 - 10) = v1454;
                                  v1454 = __ROR4__(v1454, 8);
                                  *(v1184 - 15) = v1461;
                                  *(v1184 - 11) = v1454;
                                  v1172 = __ROR4__(v1461, 8);
                                  v1170 = __ROR4__(v1454, 8);
                                  v1461 = v1172;
                                  v1454 = v1170;
                                  --v1187;
                                }
                                while ( v1187 );
                                v1168 = v1439;
                                v2 = 0;
                                v1165 = (unsigned __int64)v1445;
                                v1163 = 0LL;
                                v1167 = (char *)i;
                              }
                              v1216 = v1165 + 8;
                              *(_QWORD *)&v1167[v1165] = v1168;
                              v1559 = v1167;
                              v1647 = (char *)(v1165 + 8);
                              v1649 = &qword_180713770;
                              v1651 = 8LL;
                              v1655 = 160LL;
                              v1653 = xmmword_1807136D0;
                              v1217 = GetProcessHeap();
                              v1218 = HeapAlloc(v1217, 8u, 0x30uLL);
                              v1219 = v1218;
                              if ( v1218 )
                              {
                                *v1218 = v1216;
                                v1220 = GetProcessHeap();
                                v1221 = HeapAlloc(v1220, 8u, v1216);
                                if ( !v1221 )
                                  goto LABEL_1660;
                                *((_QWORD *)v1219 + 1) = v1221;
                                memcpy_0(v1221, v1167, v1216);
                                v1219[4] = 160;
                                v1222 = GetProcessHeap();
                                v1223 = HeapAlloc(v1222, 8u, 0xA0uLL);
                                if ( !v1223 )
                                  goto LABEL_1660;
                                *((_QWORD *)v1219 + 3) = v1223;
                                *v1223 = xmmword_1807136D0[0];
                                v1223[1] = xmmword_1807136D0[1];
                                v1223[2] = xmmword_1807136D0[2];
                                v1223[3] = xmmword_1807136D0[3];
                                v1223[4] = xmmword_1807136D0[4];
                                v1223[5] = xmmword_1807136D0[5];
                                v1223[6] = xmmword_1807136D0[6];
                                v1223[7] = xmmword_1807136D0[7];
                                v1223[8] = xmmword_1807136D0[8];
                                v1223[9] = xmmword_1807136D0[9];
                                v1219[8] = 8;
                                v1224 = GetProcessHeap();
                                v1225 = HeapAlloc(v1224, 8u, 8uLL);
                                if ( v1225 )
                                {
                                  *((_QWORD *)v1219 + 5) = v1225;
                                  v1163 = v1219;
                                  *v1225 = qword_180713770;
                                  v1164 = 0;
                                  v1219 = 0LL;
                                }
                                else
                                {
LABEL_1660:
                                  v1164 = -1073741801;
                                }
                                if ( v1219 )
                                {
                                  v1226 = (void *)*((_QWORD *)v1219 + 1);
                                  if ( v1226 )
                                  {
                                    v1227 = GetProcessHeap();
                                    HeapFree(v1227, 0, v1226);
                                    *((_QWORD *)v1219 + 1) = 0LL;
                                  }
                                  v1228 = (void *)*((_QWORD *)v1219 + 3);
                                  if ( v1228 )
                                  {
                                    v1229 = GetProcessHeap();
                                    HeapFree(v1229, 0, v1228);
                                    *((_QWORD *)v1219 + 3) = 0LL;
                                  }
                                  v1230 = (void *)*((_QWORD *)v1219 + 5);
                                  if ( v1230 )
                                  {
                                    v1231 = GetProcessHeap();
                                    HeapFree(v1231, 0, v1230);
                                    *((_QWORD *)v1219 + 5) = 0LL;
                                  }
                                  v1232 = GetProcessHeap();
                                  HeapFree(v1232, 0, v1219);
                                }
                              }
                              else
                              {
                                v1164 = -1073741801;
                              }
                              if ( v1164 >= 0 )
                              {
                                v1555 = v1163;
                                v1163 = 0LL;
                              }
                            }
                            else
                            {
                              v1164 = -1073741823;
                            }
                            v1233 = v1559;
                            if ( v1559 )
                            {
                              v1234 = GetProcessHeap();
                              HeapFree(v1234, 0, v1233);
                              v1559 = 0LL;
                            }
                            if ( v1163 )
                            {
                              v1235 = (void *)v1163[1];
                              if ( v1235 )
                              {
                                v1236 = GetProcessHeap();
                                HeapFree(v1236, 0, v1235);
                                v1163[1] = 0LL;
                              }
                              v1237 = (void *)v1163[3];
                              if ( v1237 )
                              {
                                v1238 = GetProcessHeap();
                                HeapFree(v1238, 0, v1237);
                                v1163[3] = 0LL;
                              }
                              v1239 = (void *)v1163[5];
                              if ( v1239 )
                              {
                                v1240 = GetProcessHeap();
                                HeapFree(v1240, 0, v1239);
                                v1163[5] = 0LL;
                              }
                              v1241 = GetProcessHeap();
                              HeapFree(v1241, 0, v1163);
                            }
                            v1152 = (int)v1438;
                          }
                          else
                          {
                            v1164 = -1073741811;
                          }
                          v1162 = v1164 | 0x10000000;
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1242 = (const void **)v1555;
                          LODWORD(dwBytes) = 4;
                          v1244 = RtlUIntAdd(4u, *(_DWORD *)v1555, &dwBytes);
                          if ( v1244 < 0
                            || (v1244 = RtlUIntAdd(dwBytes, v1243, &dwBytes), v1244 < 0)
                            || (v1244 = RtlUIntAdd(dwBytes, *((_DWORD *)v1242 + 4), &dwBytes), v1244 < 0)
                            || (v1244 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1244 < 0) )
                          {
                            v1245 = v1512;
                          }
                          else
                          {
                            v1244 = RtlUIntAdd(dwBytes, *((_DWORD *)v1242 + 8), &dwBytes);
                            v1245 = v1512;
                            if ( v1244 >= 0 )
                              v1245 = dwBytes;
                            v1512 = v1245;
                          }
                          if ( v1244 >= 0 )
                          {
                            v1246 = v1245;
                            v1247 = GetProcessHeap();
                            v1248 = HeapAlloc(v1247, 8u, v1246);
                            v1249 = v1248;
                            if ( v1248 )
                            {
                              v1438 = v1248;
                              *v1248 = *(_DWORD *)v1242;
                              v1244 = RtlULongLongAdd((unsigned __int64)v1248, 4LL, &v1438);
                              if ( v1244 >= 0 )
                              {
                                memcpy_0(v1438, v1242[1], *(unsigned int *)v1242);
                                v1244 = RtlULongLongAdd((unsigned __int64)v1438, *(unsigned int *)v1242, &v1438);
                                if ( v1244 >= 0 )
                                {
                                  v1250 = v1438;
                                  *(_DWORD *)v1438 = *((_DWORD *)v1242 + 4);
                                  v1244 = RtlULongLongAdd((unsigned __int64)v1250, 4LL, &v1438);
                                  if ( v1244 >= 0 )
                                  {
                                    memcpy_0(v1438, v1242[3], *((unsigned int *)v1242 + 4));
                                    v1244 = RtlULongLongAdd(
                                              (unsigned __int64)v1438,
                                              *((unsigned int *)v1242 + 4),
                                              &v1438);
                                    if ( v1244 >= 0 )
                                    {
                                      v1251 = v1438;
                                      *(_DWORD *)v1438 = *((_DWORD *)v1242 + 8);
                                      v1244 = RtlULongLongAdd((unsigned __int64)v1251, 4LL, &v1438);
                                      if ( v1244 >= 0 )
                                      {
                                        memcpy_0(v1438, v1242[5], *((unsigned int *)v1242 + 8));
                                        v1244 = RtlULongLongAdd(
                                                  (unsigned __int64)v1438,
                                                  *((unsigned int *)v1242 + 8),
                                                  &v1438);
                                        if ( v1244 >= 0 )
                                        {
                                          v1152 = v1512;
                                          v1442 = (size_t)v1249;
                                          v1249 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v1249 )
                              {
                                v1252 = GetProcessHeap();
                                HeapFree(v1252, 0, v1249);
                              }
                            }
                            else
                            {
                              v1244 = -1073741801;
                            }
                          }
                          v1162 = v1244 | 0x10000000;
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1253 = 0;
                          v1657 = 0LL;
                          v1583 = 0;
                          v1565 = 0;
                          v1659 = 0LL;
                          v1501 = 8;
                          v1254 = RtlUIntAdd(8u, (int)v1440, &v1501);
                          v1162 = v1254 | 0x10000000;
                          if ( v1254 >= 0 )
                          {
                            v1256 = (v1501 + 7) & 0xFFFFFFF8;
                            if ( v1256 >= v1501 )
                            {
                              v1534 = (v1501 + 7) & 0xFFFFFFF8;
                              v1257 = RtlUIntAdd(v1256, v1255, &v1534);
                              v1258 = v1536;
                              v1162 = v1257;
                              if ( v1257 >= 0 )
                                v1258 = v1534;
                              v1536 = v1258;
                            }
                            else
                            {
                              v1162 = -1073741675;
                            }
                            if ( v1162 < 0 )
                              goto LABEL_1901;
                            if ( !*(_QWORD *)&v1470[4] || v1469 <= 1 )
                              goto LABEL_1716;
                            v1259 = *(unsigned int **)&v1470[4];
                            i = *(void **)&v1470[4];
                            while ( 1 )
                            {
                              v1260 = *v1259;
                              v1162 = RtlULongLongAdd((unsigned __int64)v1259, 4LL, &i);
                              if ( v1162 < 0 )
                                break;
                              v1162 = RtlULongLongAdd((unsigned __int64)i, v1260, &i);
                              if ( v1162 < 0 )
                                break;
                              v1259 = (unsigned int *)i;
                              if ( v1261 != -1 )
                              {
                                v1162 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                if ( v1162 >= 0 )
                                {
                                  v1263 = i;
                                  v1565 = v1262;
                                  if ( !v1262 )
                                    v1263 = 0LL;
                                  v1657 = v1263;
                                }
                                break;
                              }
                            }
                            if ( v1162 < 0 )
                              goto LABEL_1901;
                            if ( v1469 > 2 )
                            {
                              v1264 = *(unsigned int **)&v1470[4];
                              i = *(void **)&v1470[4];
                              while ( 1 )
                              {
                                v1265 = *v1264;
                                v1162 = RtlULongLongAdd((unsigned __int64)v1264, 4LL, &i);
                                if ( v1162 < 0 )
                                  break;
                                v1162 = RtlULongLongAdd((unsigned __int64)i, v1265, &i);
                                if ( v1162 < 0 )
                                  break;
                                v1264 = (unsigned int *)i;
                                if ( (unsigned int)(v1267 + 1) >= 2 )
                                {
                                  v1162 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                  if ( v1162 >= 0 )
                                  {
                                    v1269 = i;
                                    v1253 = v1268;
                                    if ( !v1268 )
                                      v1269 = 0LL;
                                    v1583 = v1268;
                                    v1659 = v1269;
                                  }
                                  break;
                                }
                              }
                              if ( v1162 < 0 )
                                goto LABEL_1901;
                              LODWORD(dwBytes) = 4;
                              v1162 = RtlUIntAdd(4u, v1266, &dwBytes);
                              if ( v1162 < 0
                                || (v1162 = RtlUIntAdd(dwBytes, v1270, &dwBytes), v1162 < 0)
                                || (v1162 = RtlUIntAdd(dwBytes, v1271, &dwBytes), v1162 < 0)
                                || (v1162 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1162 < 0) )
                              {
                                v1272 = v1538;
                              }
                              else
                              {
                                v1162 = RtlUIntAdd(dwBytes, v1253, &dwBytes);
                                v1272 = v1538;
                                if ( v1162 >= 0 )
                                  v1272 = dwBytes;
                                v1538 = v1272;
                              }
                              if ( v1162 < 0 )
                                goto LABEL_1901;
                              if ( v1272 > 0x400000 )
                              {
                                v1162 = -2147418113;
LABEL_1901:
                                v1391 = v1460;
                                if ( v1460 )
                                {
                                  v1392 = GetProcessHeap();
                                  HeapFree(v1392, 0, v1391);
                                }
                                v1393 = v1555;
                                if ( v1555 )
                                {
                                  v1394 = (void *)*((_QWORD *)v1555 + 1);
                                  if ( v1394 )
                                  {
                                    v1395 = GetProcessHeap();
                                    HeapFree(v1395, 0, v1394);
                                    v1393[1] = 0LL;
                                  }
                                  v1396 = (void *)v1393[3];
                                  if ( v1396 )
                                  {
                                    v1397 = GetProcessHeap();
                                    HeapFree(v1397, 0, v1396);
                                    v1393[3] = 0LL;
                                  }
                                  v1398 = (void *)v1393[5];
                                  if ( v1398 )
                                  {
                                    v1399 = GetProcessHeap();
                                    HeapFree(v1399, 0, v1398);
                                    v1393[5] = 0LL;
                                  }
                                  v1400 = GetProcessHeap();
                                  HeapFree(v1400, 0, v1393);
                                  v1555 = 0LL;
                                }
                                v1401 = (void *)v1442;
                                if ( v1442 )
                                {
                                  v1402 = GetProcessHeap();
                                  HeapFree(v1402, 0, v1401);
                                }
                                v1403 = v1472;
                                if ( v1472 )
                                {
                                  v1404 = GetProcessHeap();
                                  HeapFree(v1404, 0, v1403);
                                }
                                v1405 = v1471;
                                if ( v1471 )
                                {
                                  v1406 = (void *)*((_QWORD *)v1471 + 1);
                                  if ( v1406 )
                                  {
                                    v1407 = GetProcessHeap();
                                    HeapFree(v1407, 0, v1406);
                                    v1405[1] = 0LL;
                                  }
                                  v1408 = (void *)v1405[3];
                                  if ( v1408 )
                                  {
                                    v1409 = GetProcessHeap();
                                    HeapFree(v1409, 0, v1408);
                                    v1405[3] = 0LL;
                                  }
                                  v1410 = (void *)v1405[5];
                                  if ( v1410 )
                                  {
                                    v1411 = GetProcessHeap();
                                    HeapFree(v1411, 0, v1410);
                                    v1405[5] = 0LL;
                                  }
                                  v1412 = GetProcessHeap();
                                  HeapFree(v1412, 0, v1405);
                                }
                                v1413 = v1500;
                                if ( v1500 )
                                {
                                  v1414 = GetProcessHeap();
                                  HeapFree(v1414, 0, v1413);
                                }
                                if ( v1162 >= 0 )
                                {
                                  if ( v1524 )
                                  {
                                    v1415 = *(unsigned int **)&v1525[4];
                                    if ( *(_QWORD *)&v1525[4] )
                                    {
                                      v1465 = *(_QWORD *)&v1525[4];
                                      if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1525[4], 4LL, &v1465) >= 0 )
                                      {
                                        v1419 = (int *)v1465;
                                        v1626 = v1418;
                                        if ( !v1418 )
                                          v1419 = 0LL;
                                        v1700 = v1419;
                                        if ( v1418 == v1416 )
                                        {
                                          v1514 = *v1419;
                                          if ( v1514 >= 0 && v1417 > 1 )
                                          {
                                            for ( i = v1415;
                                                  (int)RtlULongLongAdd((unsigned __int64)v1415, 4LL, &i) >= 0
                                               && (int)RtlULongLongAdd((unsigned __int64)i, *v1415, &i) >= 0;
                                                  v1415 = (unsigned int *)i )
                                            {
                                              if ( v1420 != -1 )
                                              {
                                                if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                                {
                                                  v1422 = i;
                                                  v1679 = v1421;
                                                  if ( !v1421 )
                                                    v1422 = 0LL;
                                                  v1701 = v1422;
                                                  if ( v1421 == 8 )
                                                    v1705 = *v1422;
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
                                v716 = v1435;
                                v717 = ii;
                                goto LABEL_1946;
                              }
                              v1474 = v1272;
                            }
                            else
                            {
LABEL_1716:
                              v1162 = -1073741811;
                            }
                          }
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1273 = v1474;
                          v1274 = 0;
                          v1275 = GetProcessHeap();
                          v1276 = (unsigned int *)HeapAlloc(v1275, 8u, v1273);
                          if ( v1276 )
                          {
                            v1277 = v1276;
                            v1472 = v1276;
                          }
                          else
                          {
                            v1274 = -1073741801;
                            v1277 = 0LL;
                          }
                          v1162 = v1274 | 0x10000000;
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1278 = v1442;
                          if ( !v1442 || !v1277 )
                          {
                            v1162 = -2147024809;
                            goto LABEL_1901;
                          }
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1661)
                            && (ProcAddress = GetProcAddress(v1661, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1688 = v1474;
                            v1686[0] = v1278;
                            v1687 = v1152;
                            v1686[1] = v1277;
                            v1282 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1686);
                            v1281 = v1474;
                            v1162 = v1282 | 0x10000000;
                            if ( v1282 >= 0 )
                              v1281 = v1688;
                            v1474 = v1281;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v1162 = LastError;
                            if ( LastError > 0 )
                              v1162 = (unsigned __int16)LastError | 0x80070000;
                            if ( v1162 >= 0 )
                              v1162 = -2147467259;
                            v1281 = v1474;
                          }
                          if ( v1162 == -805306333 )
                          {
                            v1162 = -2147024774;
                            goto LABEL_1901;
                          }
                          if ( v1162 < 0 )
                            goto LABEL_1901;
                          v1283 = 0LL;
                          if ( v1281 < 4 )
                            goto LABEL_1771;
                          v1285 = *v1277;
                          v1286 = v1277 + 1;
                          if ( v1277 + 1 >= v1277 )
                          {
                            if ( v1281 - 4 < (unsigned int)v1285 )
                              goto LABEL_1771;
                            v1287 = (unsigned int *)((char *)v1286 + v1285);
                            i = (char *)v1286 + v1285;
                            if ( (unsigned int *)((char *)v1286 + v1285) >= v1286 && (unsigned int)v1285 < 0xFFFFFFFC )
                            {
                              if ( v1281 - ((_DWORD)v1285 + 4) < 4 )
                                goto LABEL_1771;
                              v1288 = (unsigned int)*v1287;
                              v1289 = v1287 + 1;
                              LODWORD(v1438) = *v1287;
                              if ( v1287 + 1 >= v1287 )
                              {
                                v1290 = v1285 + 8;
                                if ( (int)v1285 + 8 >= (unsigned int)(v1285 + 4) )
                                {
                                  if ( v1281 - v1290 < (unsigned int)v1288 )
                                    goto LABEL_1771;
                                  v1291 = (_DWORD *)((char *)v1289 + v1288);
                                  v1465 = v1288;
                                  if ( (_DWORD *)((char *)v1289 + v1288) >= v1289 )
                                  {
                                    v1292 = v1288 + v1290;
                                    if ( (unsigned int)v1288 + v1290 >= v1290 )
                                    {
                                      if ( v1281 - v1292 < 4 )
                                        goto LABEL_1771;
                                      v1293 = *v1291;
                                      v1440 = v1291 + 1;
                                      if ( v1291 + 1 >= v1291 )
                                      {
                                        v1294 = v1292 + 4;
                                        if ( v1292 + 4 >= v1292 )
                                        {
                                          if ( v1281 - v1294 < (unsigned int)v1293 )
                                            goto LABEL_1771;
                                          if ( (unsigned int)v1293 + v1294 >= v1294 )
                                          {
                                            if ( v1281 == (_DWORD)v1293 + v1294
                                              && (unsigned int)(v1285 + v1293 + v1288) + 12LL == v1281 )
                                            {
                                              v1295 = GetProcessHeap();
                                              v1296 = HeapAlloc(v1295, 8u, 0x30uLL);
                                              if ( !v1296 )
                                              {
                                                v1284 = -1073741801;
LABEL_1813:
                                                if ( v1284 >= 0 )
                                                {
                                                  v1471 = v1283;
                                                  v1283 = 0LL;
                                                }
                                                if ( v1283 )
                                                {
                                                  v1312 = (void *)v1283[1];
                                                  if ( v1312 )
                                                  {
                                                    v1313 = GetProcessHeap();
                                                    HeapFree(v1313, 0, v1312);
                                                    v1283[1] = 0LL;
                                                  }
                                                  v1314 = (void *)v1283[3];
                                                  if ( v1314 )
                                                  {
                                                    v1315 = GetProcessHeap();
                                                    HeapFree(v1315, 0, v1314);
                                                    v1283[3] = 0LL;
                                                  }
                                                  v1316 = (void *)v1283[5];
                                                  if ( v1316 )
                                                  {
                                                    v1317 = GetProcessHeap();
                                                    HeapFree(v1317, 0, v1316);
                                                    v1283[5] = 0LL;
                                                  }
                                                  v1318 = GetProcessHeap();
                                                  HeapFree(v1318, 0, v1283);
                                                }
LABEL_1824:
                                                v1162 = v1284 | 0x10000000;
                                                if ( v1162 < 0 )
                                                  goto LABEL_1901;
                                                v1319 = 0LL;
                                                v1521 = 0LL;
                                                v1320 = 0;
                                                v1605 = 0LL;
                                                LODWORD(v1438) = 0;
                                                if ( !v1471
                                                  || (v1321 = (unsigned __int8 *)*((_QWORD *)v1471 + 1),
                                                      (v1479 = v1321) == 0LL)
                                                  || !*(_DWORD *)v1471 )
                                                {
                                                  v1320 = -1073741811;
                                                  goto LABEL_1866;
                                                }
                                                v1322 = *(unsigned int *)v1471;
                                                LODWORD(v1440) = 0;
                                                if ( !v1322 )
                                                  goto LABEL_1863;
                                                v1323 = v1322 - 8;
                                                v1445 = (LPVOID)v1323;
                                                v1324 = DirectUI::HAlloc((DirectUI *)v1323);
                                                i = v1324;
                                                v1326 = (DirectUI *)v1324;
                                                if ( !v1324 )
                                                {
                                                  v1319 = v1521;
                                                  goto LABEL_1863;
                                                }
                                                v1456 = 0;
                                                LOBYTE(v1325) = 0;
                                                v1327 = v1321;
                                                LOBYTE(v1439) = 0;
                                                v1328 = v1324;
                                                v1329 = v1323 & 7;
                                                if ( (v1323 & 7) != 0 )
                                                {
                                                  v1499 = 0;
                                                  v1450 = -1;
                                                  v1330 = 0;
                                                  LODWORD(v1441) = 0;
                                                  v1331 = 0;
                                                  LODWORD(v1325) = 56;
                                                  do
                                                  {
                                                    v1332 = *v1327;
                                                    if ( v1331 >= 4 )
                                                      v1330 |= v1332 << v1325;
                                                    else
                                                      LODWORD(v1319) = (v1332 << (v1325 - 32)) | (unsigned int)v1319;
                                                    ++v1327;
                                                    ++v1331;
                                                    v1325 = (unsigned int)(v1325 - 8);
                                                  }
                                                  while ( v1331 < v1329 );
                                                  v1499 = v1330;
                                                  LOBYTE(v1325) = 0;
                                                  LODWORD(v1441) = (_DWORD)v1319;
                                                  v1333 = 0;
                                                  v1334 = (unsigned int)v1319 ^ 0x9612A092;
                                                  v1335 = v1499 ^ 0xEDC2E29B;
                                                  v1456 = v1334;
                                                  v1450 = v1499 ^ 0xEDC2E29B;
                                                  if ( (v1323 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v1333 >= 4 )
                                                      {
                                                        v1335 = __ROL4__(v1335, 8);
                                                        *v1328 = v1335;
                                                      }
                                                      else
                                                      {
                                                        v1334 = __ROL4__(v1334, 8);
                                                        *v1328 = v1334;
                                                      }
                                                      ++v1328;
                                                      ++v1333;
                                                    }
                                                    while ( v1333 < v1329 );
                                                    v1334 = v1456;
                                                    v1335 = v1450;
                                                  }
                                                  v1336 = v1329 - 4;
                                                  if ( v1329 - 4 <= 0 )
                                                  {
                                                    LODWORD(v1319) = 0;
                                                    v1450 = 0;
                                                    if ( v1336 < 0 )
                                                    {
                                                      v1334 = v1334 >> (-8 * v1336) << (-8 * v1336);
                                                      v1456 = v1334;
                                                    }
LABEL_1849:
                                                    v1337 = v1323 >> 3;
                                                    if ( v1323 >> 3 )
                                                    {
                                                      LODWORD(v1325) = v1441;
                                                      v1338 = v1328 + 7;
                                                      v1339 = v1499;
                                                      v1340 = v1327 + 2;
                                                      v1341 = v1337;
                                                      do
                                                      {
                                                        v1342 = *(v1340 - 1) | (*(v1340 - 2) << 8);
                                                        v1343 = v1340[2] << 8;
                                                        v1344 = *v1340;
                                                        v1340 += 8;
                                                        v1345 = *(v1340 - 7) | ((v1344 | (v1342 << 8)) << 8);
                                                        v1346 = v1345 ^ v1334;
                                                        v1347 = *(v1340 - 3) | ((*(v1340 - 4) | ((*(v1340 - 5) | v1343) << 8)) << 8);
                                                        v1348 = v1346 ^ v1347 ^ (unsigned int)v1319 ^ 0xA1FA10AF;
                                                        v1349 = (__ROL4__(v1348, 10)
                                                               + 3869 * __ROL4__(v1348 + 1510006862, 5)) ^ v1346;
                                                        v1350 = (42495 * __ROR4__(v1349 + 67440413, 9)
                                                               - __ROL4__(v1349, 2)) ^ v1348;
                                                        v1351 = (8114 * (v1350 - 3869) - (v1350 >> 13)) ^ v1349;
                                                        v1352 = (1029 * __ROL4__(v1351 ^ 0xA5FF, 6) - __ROL4__(v1351, 2)) ^ v1350;
                                                        v1353 = (67440413 - (v1352 ^ 0xA5FF1FB2)) ^ v1351;
                                                        v1354 = (42495 * (v1353 ^ 0xF1D)) ^ __ROR4__(v1353, 6) ^ v1352;
                                                        v1355 = (__ROL4__(v1354, 2)
                                                               + 8114 * __ROR4__(v1354 + 67440413, 15)) ^ v1353;
                                                        v1356 = (1029 * __ROR4__(v1355 + 1510006862, 14)
                                                               - __ROL4__(v1355, 8)) ^ v1354;
                                                        v1357 = __ROR4__(v1356, 10) ^ (3869
                                                                                     * __ROR4__(v1356 ^ 0xA5FF1FB2, 12)) ^ v1355;
                                                        v1358 = (v1357 >> 10) ^ (42495 * (v1357 ^ 0x405)) ^ v1356;
                                                        v1359 = (1029 * (__ROR4__(~v1358, 5) + 8114)) ^ v1357;
                                                        v1360 = v1359 ^ v1358 ^ 0xA1FA10AF;
                                                        v1361 = (__ROR4__(v1360, 16)
                                                               + 3869 * __ROL4__(v1360 - 1510006862, 13)) ^ v1359;
                                                        v1362 = (42495 * __ROR4__(v1361 - 67440413, 6)
                                                               - __ROR4__(v1361, 4)) ^ v1360;
                                                        v1363 = (8114 * __ROR4__(67440413 - v1362, 8)
                                                               - __ROR4__(v1362, 10)) ^ v1361;
                                                        v1364 = (1029 * (v1363 ^ 0x1FB2) + __ROR4__(v1363, 11)) ^ v1362;
                                                        v1365 = v1363 ^ (v1364 - 3869) ^ 0xA5FF1FB2;
                                                        v1366 = (42495 * (v1363 ^ (v1364 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1365, 7) ^ v1364;
                                                        v1367 = ((v1366 >> 5) + 8114 * (v1366 ^ 0xA5FF)) ^ v1365;
                                                        v1368 = (1029 * (v1367 ^ 0xF1D) - __ROR4__(v1367, 11)) ^ v1366;
                                                        v1369 = (__ROL4__(v1368, 2)
                                                               + 3869 * __ROR4__(v1368 + 1510006862, 9)) ^ v1367;
                                                        v1370 = (v1369 >> 14) ^ (42495 * (v1369 ^ 0xF1D)) ^ v1368;
                                                        v1450 = v1339 ^ v1370;
                                                        v1339 = v1347;
                                                        v1371 = v1325 ^ (8114 * __ROL4__(v1370 ^ 0x4050F1D, 5)
                                                                       - (v1370 >> 2));
                                                        v1325 = v1345;
                                                        v1456 = v1371 ^ v1369;
                                                        *(v1338 - 4) = v1371 ^ v1369;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *v1338 = v1450;
                                                        v1338 += 8;
                                                        v1450 = __ROR4__(v1450, 8);
                                                        *(v1338 - 13) = v1456;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *(v1338 - 9) = v1450;
                                                        v1450 = __ROR4__(v1450, 8);
                                                        *(v1338 - 14) = v1456;
                                                        v1456 = __ROR4__(v1456, 8);
                                                        *(v1338 - 10) = v1450;
                                                        v1450 = __ROR4__(v1450, 8);
                                                        *(v1338 - 15) = v1456;
                                                        *(v1338 - 11) = v1450;
                                                        v1334 = __ROR4__(v1456, 8);
                                                        LODWORD(v1319) = __ROR4__(v1450, 8);
                                                        v1456 = v1334;
                                                        v1450 = (int)v1319;
                                                        --v1341;
                                                      }
                                                      while ( v1341 );
                                                      LOBYTE(v1325) = v1439;
                                                      v2 = 0;
                                                      v1320 = (int)v1438;
                                                      v1323 = (unsigned __int64)v1445;
                                                      v1326 = (DirectUI *)i;
                                                    }
                                                    for ( j = 0LL; j < v1323; ++j )
                                                      LOBYTE(v1325) = *((_BYTE *)v1326 + j) ^ v1325;
                                                    if ( (unsigned __int8)v1325 == *(_QWORD *)((char *)v1479 + v1323) )
                                                    {
                                                      v1373 = (int)v1440;
                                                      v1319 = v1326;
                                                      v1521 = v1326;
                                                      v1326 = 0LL;
                                                      v1605 = v1323;
                                                    }
                                                    else
                                                    {
                                                      v1319 = v1521;
                                                      v1373 = -1073425151;
                                                    }
                                                    if ( v1326 )
                                                    {
                                                      DirectUI::HFree(v1326, (void *)v1325);
                                                      v1319 = v1521;
                                                    }
                                                    if ( v1373 >= 0 )
                                                    {
                                                      v1500 = v1319;
                                                      v1319 = 0LL;
                                                      v1521 = 0LL;
                                                      v1494 = v1605;
                                                      goto LABEL_1864;
                                                    }
LABEL_1863:
                                                    v1320 = -1073741823;
LABEL_1864:
                                                    if ( v1319 )
                                                    {
                                                      v1374 = GetProcessHeap();
                                                      HeapFree(v1374, 0, v1319);
                                                      v1521 = 0LL;
                                                    }
LABEL_1866:
                                                    v1162 = v1320 | 0x10000000;
                                                    if ( v1162 < 0 )
                                                      goto LABEL_1901;
                                                    v1445 = v1500;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v1494 >= 4 )
                                                    {
                                                      LODWORD(v1440) = *(_DWORD *)v1500;
                                                      v1376 = RtlULongLongAdd((unsigned __int64)v1500, 4LL, &v1445);
                                                      if ( v1376 < 0 )
                                                        goto LABEL_1900;
                                                      v1376 = RtlUIntAdd(0, v1375, &dwBytes);
                                                      if ( v1376 < 0 )
                                                        goto LABEL_1900;
                                                      if ( v1494 - (unsigned int)dwBytes >= (unsigned int)v1377 )
                                                      {
                                                        v1378 = *(unsigned int *)v1445;
                                                        v1376 = RtlULongLongAdd((unsigned __int64)v1445, v1377, &v1445);
                                                        if ( v1376 < 0 )
                                                          goto LABEL_1900;
                                                        v1376 = RtlUIntAdd(dwBytes, v1379, &dwBytes);
                                                        if ( v1376 < 0 )
                                                          goto LABEL_1900;
                                                        if ( v1494 - (unsigned int)dwBytes >= (unsigned int)v1378 )
                                                        {
                                                          v1376 = RtlUIntAdd(dwBytes, v1378, &dwBytes);
                                                          if ( v1376 < 0 )
                                                            goto LABEL_1900;
                                                          v1381 = v1445;
                                                          if ( (unsigned __int64)v1494 + v1380 >= (unsigned __int64)v1445
                                                                                                + v1378
                                                            && v1380 + v1494 - (_QWORD)v1445 - v1378 < 8 )
                                                          {
                                                            LODWORD(v1441) = 0;
                                                            v1382 = 0LL;
                                                            v1376 = 0;
                                                            if ( !v1445 )
                                                              goto LABEL_1889;
                                                            v1376 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1445,
                                                                      (unsigned int)v1378,
                                                                      &v1465);
                                                            if ( v1376 < 0 )
                                                              goto LABEL_1897;
                                                            v1384 = v1465;
                                                            if ( (unsigned __int64)v1381 < v1465 )
                                                            {
                                                              do
                                                              {
                                                                v1376 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1383,
                                                                          4LL,
                                                                          &v1465);
                                                                if ( v1376 < 0 )
                                                                  goto LABEL_1897;
                                                                if ( v1465 > v1386 )
                                                                  goto LABEL_1892;
                                                                v1387 = RtlUIntAdd(4u, *v1385, &v1438);
                                                                v1376 = v1387;
                                                                if ( v1387 >= 0 )
                                                                  v1389 = (unsigned int)v1438;
                                                                v1567 = v1389;
                                                                if ( v1387 < 0 )
                                                                  goto LABEL_1897;
                                                                v1376 = RtlULongLongAdd(v1388, v1389, &v1445);
                                                                if ( v1376 < 0 )
                                                                  goto LABEL_1897;
                                                                v1383 = v1445;
                                                                if ( (unsigned __int64)v1445 > v1384 )
                                                                  goto LABEL_1892;
                                                                LODWORD(v1441) = v1441 + 1;
                                                              }
                                                              while ( (unsigned __int64)v1445 < v1384 );
                                                            }
                                                            if ( v1383 == (LPVOID)v1384 )
                                                            {
LABEL_1889:
                                                              if ( (_DWORD)v1378 )
                                                              {
                                                                v1390 = GetProcessHeap();
                                                                v1382 = HeapAlloc(v1390, 8u, v1378);
                                                                if ( !v1382 )
                                                                {
                                                                  v1376 = -1073741801;
                                                                  goto LABEL_1897;
                                                                }
                                                                v1376 = 0;
                                                              }
                                                              if ( v1381 )
                                                                memcpy_0(v1382, v1381, v1378);
                                                              v1524 = v1441;
                                                              *(_QWORD *)&v1525[4] = v1382;
                                                              *(_DWORD *)v1525 = v1378;
LABEL_1897:
                                                              if ( v1376 < 0 || (_DWORD)v1440 == v1524 )
                                                                goto LABEL_1900;
                                                              goto LABEL_1899;
                                                            }
LABEL_1892:
                                                            v1376 = -1073741811;
LABEL_1900:
                                                            v1162 = v1376 | 0x10000000;
                                                            goto LABEL_1901;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_1899:
                                                    v1376 = -1073741762;
                                                    goto LABEL_1900;
                                                  }
                                                  LODWORD(v1319) = v1335 >> (8 * (4 - v1336)) << (8 * (4 - v1336));
                                                }
                                                else
                                                {
                                                  LODWORD(v1441) = 0;
                                                  v1334 = 0;
                                                }
                                                v1450 = (int)v1319;
                                                goto LABEL_1849;
                                              }
                                              v1284 = 0;
                                              if ( v1472 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v1296 = 0;
                                                v1296[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v1296 = v1285;
                                                v1297 = GetProcessHeap();
                                                v1298 = HeapAlloc(v1297, 8u, v1285);
                                                if ( !v1298 )
                                                {
LABEL_1793:
                                                  v1284 = -1073741801;
                                                  goto LABEL_1805;
                                                }
                                                v1296[1] = v1298;
                                                memcpy_0(v1298, (char *)v1472 + 4, v1285);
                                              }
                                              v1299 = (char *)i + 4;
                                              if ( i == (void *)-4LL )
                                              {
                                                *((_DWORD *)v1296 + 4) = 0;
                                                v1296[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1296 + 4) = (_DWORD)v1438;
                                                v1300 = GetProcessHeap();
                                                v1301 = HeapAlloc(v1300, 8u, v1465);
                                                if ( !v1301 )
                                                  goto LABEL_1793;
                                                v1296[3] = v1301;
                                                v1284 = 0;
                                                memcpy_0(v1301, v1299, v1465);
                                              }
                                              v1302 = v1440;
                                              if ( v1440 )
                                              {
                                                *((_DWORD *)v1296 + 8) = v1293;
                                                v1303 = GetProcessHeap();
                                                v1304 = HeapAlloc(v1303, 8u, v1293);
                                                if ( !v1304 )
                                                  goto LABEL_1793;
                                                v1296[5] = v1304;
                                                v1284 = 0;
                                                memcpy_0(v1304, v1302, v1293);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1296 + 8) = 0;
                                                v1296[5] = 0LL;
                                              }
                                              v1283 = v1296;
                                              v1296 = 0LL;
LABEL_1805:
                                              if ( v1296 )
                                              {
                                                v1305 = (void *)v1296[1];
                                                if ( v1305 )
                                                {
                                                  v1306 = GetProcessHeap();
                                                  HeapFree(v1306, 0, v1305);
                                                  v1296[1] = 0LL;
                                                }
                                                v1307 = (void *)v1296[3];
                                                if ( v1307 )
                                                {
                                                  v1308 = GetProcessHeap();
                                                  HeapFree(v1308, 0, v1307);
                                                  v1296[3] = 0LL;
                                                }
                                                v1309 = (void *)v1296[5];
                                                if ( v1309 )
                                                {
                                                  v1310 = GetProcessHeap();
                                                  HeapFree(v1310, 0, v1309);
                                                  v1296[5] = 0LL;
                                                }
                                                v1311 = GetProcessHeap();
                                                HeapFree(v1311, 0, v1296);
                                              }
                                              goto LABEL_1813;
                                            }
LABEL_1771:
                                            v1284 = -1073741762;
                                            goto LABEL_1824;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v1284 = -1073741675;
                          goto LABEL_1824;
                        }
                      }
                    }
                    goto LABEL_1605;
                  }
                }
                goto LABEL_1605;
              }
              v1142 = *(int **)&v1470[4];
              v1442 = *(_QWORD *)&v1470[4];
              if ( v1469 )
              {
                while ( (int)RtlUIntAdd(v1135, *v1142, &v1438) >= 0 )
                {
                  v1563 = (int)v1438;
                  if ( (int)RtlULongLongAdd(v1143, (unsigned int)v1438, &v1442) < 0 )
                    break;
                  v1142 = (int *)v1442;
                  if ( v1144 + 1 >= v1469 )
                    goto LABEL_1610;
                }
                goto LABEL_1605;
              }
LABEL_1610:
              v1145 = RtlULongLongAdd((unsigned __int64)v1142, v1135, &v1466);
              if ( v1145 >= 0
                && (unsigned __int64)(v1146 + 3) <= *(_QWORD *)&v1470[4] + (unsigned __int64)*(unsigned int *)v1470 )
              {
                v1147 = v1466;
                *v1146 = 8;
                *v1147 = v1602;
                ++v1469;
                goto LABEL_1614;
              }
LABEL_1605:
              v716 = v720;
              v717 = v724;
              goto LABEL_1946;
            }
            v1136 = *(int **)&v1470[4];
            v1442 = *(_QWORD *)&v1470[4];
            if ( v1469 )
            {
              while ( (int)RtlUIntAdd(v738, *v1136, &v1438) >= 0 )
              {
                v1584 = (int)v1438;
                if ( (int)RtlULongLongAdd(v1137, (unsigned int)v1438, &v1442) < 0 )
                  break;
                v1136 = (int *)v1442;
                if ( v1138 + 1 >= v1469 )
                  goto LABEL_1594;
              }
              goto LABEL_1605;
            }
LABEL_1594:
            v1139 = RtlULongLongAdd((unsigned __int64)v1136, v738, &v1466);
            if ( v1139 < 0
              || (unsigned __int64)v1140 + v725 + 4 > *(_QWORD *)&v1470[4] + (unsigned __int64)*(unsigned int *)v1470 )
            {
              goto LABEL_1605;
            }
            v1141 = v1466;
            *v1140 = v725;
            memcpy_0(v1141, v724, v725);
            ++v1469;
          }
          else
          {
            v1139 = -1073741811;
          }
          if ( v1139 < 0 )
            goto LABEL_1605;
          v1135 = 4LL;
          goto LABEL_1600;
        }
        memcpy_0(v686, v1654, v1614);
        v688 = (unsigned int)v1614;
        v683 = v687;
        ii = v687;
        v1606 = 8LL;
        v1663 = &unk_1807136C0;
        v689 = GetProcessHeap();
        v690 = HeapAlloc(v689, 8u, 8uLL);
        v691 = v690;
        if ( !v690 )
        {
          v10 = -1073741801;
          v684 = 0LL;
          goto LABEL_975;
        }
        memcpy_0(v690, v1663, v1606);
        v692 = v1606;
        v1435 = v691;
        v1610 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v693 = RtlUIntAdd(4u, 4, &v1440);
        v694 = v1480;
        v10 = v693;
        if ( v693 >= 0 )
          v694 = (int)v1440;
        v1480 = v694;
        if ( v693 < 0 )
          goto LABEL_974;
        v695 = RtlUIntAdd(0, v694, &dwBytes);
        v10 = v695 | 0x10000000;
        if ( v695 < 0 )
          goto LABEL_974;
        v697 = RtlUIntAdd(v696, v688, &v1440);
        v10 = v697;
        if ( v697 >= 0 )
          v698 = (int)v1440;
        v1480 = v698;
        if ( v697 < 0 )
          goto LABEL_974;
        v699 = RtlUIntAdd(dwBytes, v698, &dwBytes);
        v10 = v699 | 0x10000000;
        if ( v699 < 0 )
          goto LABEL_974;
        v701 = RtlUIntAdd(v700, v692, &v1440);
        v10 = v701;
        if ( v701 >= 0 )
          v702 = (int)v1440;
        v1480 = v702;
        if ( v701 < 0 )
          goto LABEL_974;
        v703 = RtlUIntAdd(dwBytes, v702, &dwBytes);
        v10 = v703 | 0x10000000;
        if ( v703 < 0 )
          goto LABEL_974;
        v705 = RtlUIntAdd(v704, v704 + 4, &v1440);
        v10 = v705;
        if ( v705 >= 0 )
          v706 = (int)v1440;
        v1480 = v706;
        if ( v705 < 0 || (v707 = RtlUIntAdd(dwBytes, v706, &dwBytes), v10 = v707 | 0x10000000, v707 < 0) )
        {
LABEL_974:
          v683 = v687;
          v684 = v691;
          goto LABEL_975;
        }
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v708, &v1465) < 0 )
        {
LABEL_973:
          v10 = -1073741762;
          goto LABEL_974;
        }
        v742 = RtlUIntAdd(v709, 2 * ((int)v1465 + 1), &v1440);
        v10 = v742;
        if ( v742 >= 0 )
          v743 = (int)v1440;
        v1480 = v743;
        if ( v742 < 0 )
          goto LABEL_974;
        v744 = RtlUIntAdd(dwBytes, v743, &dwBytes);
        v10 = v744 | 0x10000000;
        if ( v744 < 0 )
          goto LABEL_974;
        v746 = RtlUIntAdd(v745, v745, &v1440);
        v10 = v746;
        if ( v746 >= 0 )
          v747 = (int)v1440;
        v1480 = v747;
        if ( v746 < 0 )
          goto LABEL_974;
        v748 = RtlUIntAdd(dwBytes, v747, &dwBytes);
        v10 = v748 | 0x10000000;
        if ( v748 < 0 )
          goto LABEL_974;
        v750 = RtlUIntAdd(v749, v749, &v1440);
        v10 = v750;
        if ( v750 >= 0 )
          v751 = (int)v1440;
        v1480 = v751;
        if ( v750 < 0 )
          goto LABEL_974;
        v752 = RtlUIntAdd(dwBytes, v751, &dwBytes);
        v10 = v752 | 0x10000000;
        if ( v752 < 0 )
          goto LABEL_974;
        v1444[0] = dwBytes;
        v753 = dwBytes;
        v754 = GetProcessHeap();
        v755 = HeapAlloc(v754, 8u, v753);
        if ( !v755 )
        {
          v10 = -1073741801;
          goto LABEL_974;
        }
        *(_QWORD *)&v1444[1] = v755;
        v1443 = 0;
        v1533 = 0;
        if ( &v1533 )
        {
          v10 = RtlULongLongAdd((unsigned __int64)v755, 4LL, &v1466);
          if ( v10 >= 0 )
          {
            if ( v757 + 2 > (_DWORD *)((char *)v757 + v1444[0]) )
            {
LABEL_1017:
              v10 = -1073741789;
              goto LABEL_974;
            }
            v759 = v1466;
            *v757 = v758;
            *v759 = v1533;
            ++v1443;
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_974;
        if ( (_DWORD)v688 )
        {
          if ( !*(_QWORD *)&v1444[1] )
          {
            v760 = v688;
            v761 = 4LL;
            v762 = RtlUIntAdd(4u, v760, &v1440);
            v756 = v1518;
            v10 = v762;
            if ( v762 >= 0 )
              v756 = (unsigned int)v1440;
            v1518 = v756;
            if ( v762 >= 0 )
            {
              v10 = RtlUIntAdd(v1444[0], v756, v1444);
              if ( v10 >= 0 )
              {
                ++v1443;
                goto LABEL_1042;
              }
            }
LABEL_1041:
            if ( v10 < 0 )
              goto LABEL_974;
LABEL_1042:
            if ( v692 )
            {
              if ( *(_QWORD *)&v1444[1] )
              {
                v772 = *(int **)&v1444[1];
                v1442 = *(_QWORD *)&v1444[1];
                if ( v1443 )
                {
                  while ( 1 )
                  {
                    v773 = RtlUIntAdd(v761, *v772, &v1440);
                    v10 = v773;
                    if ( v773 >= 0 )
                      v775 = (unsigned int)v1440;
                    v1505 = v775;
                    if ( v773 < 0 )
                      break;
                    v10 = RtlULongLongAdd(v774, v775, &v1442);
                    if ( v10 < 0 )
                      break;
                    v772 = (int *)v1442;
                    if ( v776 + 1 >= v1443 )
                      goto LABEL_1055;
                  }
                }
                else
                {
LABEL_1055:
                  v10 = RtlULongLongAdd((unsigned __int64)v772, v761, &v1466);
                  if ( v10 >= 0 )
                  {
                    if ( (unsigned __int64)v777 + v692 + 4 > *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
                      goto LABEL_1017;
                    v778 = v1466;
                    *v777 = v692;
                    memcpy_0(v778, v691, v692);
                    ++v1443;
                  }
                }
              }
              else
              {
                v771 = RtlUIntAdd(v761, v692, &v1440);
                v756 = v1505;
                v10 = v771;
                if ( v771 >= 0 )
                  v756 = (unsigned int)v1440;
                v1505 = v756;
                if ( v771 >= 0 )
                {
                  v10 = RtlUIntAdd(v1444[0], v756, v1444);
                  if ( v10 >= 0 )
                  {
                    ++v1443;
                    goto LABEL_1060;
                  }
                }
              }
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_974;
LABEL_1060:
            v1622 = v1610;
            if ( &v1622 )
            {
              if ( *(_QWORD *)&v1444[1] )
              {
                v780 = *(int **)&v1444[1];
                v1442 = *(_QWORD *)&v1444[1];
                if ( v1443 )
                {
                  while ( 1 )
                  {
                    v781 = RtlUIntAdd(v761, *v780, &v1440);
                    v10 = v781;
                    if ( v781 >= 0 )
                      v783 = (unsigned int)v1440;
                    v1507 = v783;
                    if ( v781 < 0 )
                      break;
                    v10 = RtlULongLongAdd(v782, v783, &v1442);
                    if ( v10 < 0 )
                      break;
                    v780 = (int *)v1442;
                    if ( v784 + 1 >= v1443 )
                      goto LABEL_1073;
                  }
                }
                else
                {
LABEL_1073:
                  v10 = RtlULongLongAdd((unsigned __int64)v780, v761, &v1466);
                  if ( v10 >= 0 )
                  {
                    if ( (unsigned __int64)(v785 + 3) > *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
                      goto LABEL_1017;
                    v786 = v1466;
                    *v785 = 8;
                    *v786 = v1622;
                    ++v1443;
                  }
                }
              }
              else
              {
                v779 = RtlUIntAdd(v761, 8, &v1440);
                v756 = v1507;
                v10 = v779;
                if ( v779 >= 0 )
                  v756 = (unsigned int)v1440;
                v1507 = v756;
                if ( v779 >= 0 )
                {
                  v10 = RtlUIntAdd(v1444[0], v756, v1444);
                  if ( v10 >= 0 )
                  {
                    ++v1443;
                    goto LABEL_1078;
                  }
                }
              }
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_974;
LABEL_1078:
            if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v756, &v1442) < 0 )
              goto LABEL_973;
            v10 = RtlULongLongAdd(v1442, 1LL, &v1442);
            if ( v10 >= 0 )
            {
              v788 = 2 * v1442;
              if ( v787 )
              {
                if ( !v788 )
                  goto LABEL_1082;
              }
              else if ( v788 )
              {
LABEL_1082:
                v10 = -1073741811;
                goto LABEL_1083;
              }
              if ( *(_QWORD *)&v1444[1] )
              {
                v793 = 0;
                v794 = *(int **)&v1444[1];
                v1442 = *(_QWORD *)&v1444[1];
                if ( v1443 )
                {
                  while ( 1 )
                  {
                    v795 = RtlUIntAdd(v761, *v794, &v1440);
                    v10 = v795;
                    if ( v795 >= 0 )
                      v797 = (unsigned int)v1440;
                    v1509 = v797;
                    if ( v795 < 0 )
                      break;
                    v10 = RtlULongLongAdd(v796, v797, &v1442);
                    if ( v10 < 0 )
                      break;
                    v794 = (int *)v1442;
                    if ( ++v793 >= v1443 )
                      goto LABEL_1104;
                  }
                }
                else
                {
LABEL_1104:
                  v10 = RtlULongLongAdd((unsigned __int64)v794, v761, &v1466);
                  if ( v10 >= 0 )
                  {
                    if ( (unsigned __int64)v798 + v800 + 4 <= *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
                    {
                      v801 = v1466;
                      *v798 = v800;
                      memcpy_0(v801, v799, (unsigned int)v800);
                      ++v1443;
                    }
                    else
                    {
                      v10 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v791 = RtlUIntAdd(v761, v788, &v1440);
                v792 = v1509;
                v10 = v791;
                if ( v791 >= 0 )
                  v792 = (int)v1440;
                v1509 = v792;
                if ( v791 >= 0 )
                {
                  v10 = RtlUIntAdd(v1444[0], v792, v1444);
                  if ( v10 >= 0 )
                  {
                    ++v1443;
                    v10 = 0;
                  }
                }
              }
            }
LABEL_1083:
            if ( v10 < 0 )
              goto LABEL_974;
            v1549 = v1483;
            if ( &v1549 )
            {
              if ( *(_QWORD *)&v1444[1] )
              {
                v802 = *(int **)&v1444[1];
                v1442 = *(_QWORD *)&v1444[1];
                if ( v1443 )
                {
                  while ( 1 )
                  {
                    v803 = RtlUIntAdd(v761, *v802, &v1440);
                    v10 = v803;
                    if ( v803 >= 0 )
                      v805 = (unsigned int)v1440;
                    v1511 = v805;
                    if ( v803 < 0 )
                      break;
                    v10 = RtlULongLongAdd(v804, v805, &v1442);
                    if ( v10 < 0 )
                      break;
                    v802 = (int *)v1442;
                    if ( v806 + 1 >= v1443 )
                      goto LABEL_1114;
                  }
                }
                else
                {
LABEL_1114:
                  v10 = RtlULongLongAdd((unsigned __int64)v802, v761, &v1466);
                  if ( v10 >= 0 )
                  {
                    if ( (unsigned __int64)(v807 + 2) > *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
                      goto LABEL_1017;
                    v808 = v1466;
                    *v807 = v761;
                    *v808 = v1549;
                    ++v1443;
                  }
                }
              }
              else
              {
                v789 = RtlUIntAdd(v761, v761, &v1440);
                v790 = v1511;
                v10 = v789;
                if ( v789 >= 0 )
                  v790 = (int)v1440;
                v1511 = v790;
                if ( v789 >= 0 )
                {
                  v10 = RtlUIntAdd(v1444[0], v790, v1444);
                  if ( v10 >= 0 )
                  {
                    ++v1443;
                    goto LABEL_1119;
                  }
                }
              }
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_974;
LABEL_1119:
            v809 = (int)v1438;
            v1535 = (int)v1438;
            if ( &v1535 )
            {
              if ( *(_QWORD *)&v1444[1] )
              {
                v812 = *(int **)&v1444[1];
                v1442 = *(_QWORD *)&v1444[1];
                if ( v1443 )
                {
                  while ( 1 )
                  {
                    v813 = RtlUIntAdd(v761, *v812, &v1440);
                    v10 = v813;
                    if ( v813 >= 0 )
                      v815 = (unsigned int)v1440;
                    v1513 = v815;
                    if ( v813 < 0 )
                      break;
                    v10 = RtlULongLongAdd(v814, v815, &v1442);
                    if ( v10 < 0 )
                      break;
                    v812 = (int *)v1442;
                    if ( v816 + 1 >= v1443 )
                      goto LABEL_1132;
                  }
                }
                else
                {
LABEL_1132:
                  v10 = RtlULongLongAdd((unsigned __int64)v812, v761, &v1466);
                  if ( v10 >= 0 )
                  {
                    if ( (unsigned __int64)(v817 + 2) > *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
                      goto LABEL_1017;
                    v818 = v1466;
                    *v817 = v761;
                    *v818 = v1535;
                    ++v1443;
                  }
                }
              }
              else
              {
                v810 = RtlUIntAdd(v761, v761, &v1440);
                v811 = v1513;
                v10 = v810;
                if ( v810 >= 0 )
                  v811 = (int)v1440;
                v1513 = v811;
                if ( v810 >= 0 )
                {
                  v10 = RtlUIntAdd(v1444[0], v811, v1444);
                  if ( v10 >= 0 )
                  {
                    ++v1443;
                    goto LABEL_1137;
                  }
                }
              }
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_974;
LABEL_1137:
            v819 = RtlUIntAdd(v761, v761, &v1440);
            v821 = v1484;
            v10 = v819;
            if ( v819 >= 0 )
              v821 = (int)v1440;
            v1484 = v821;
            if ( v819 < 0 )
              goto LABEL_1162;
            LODWORD(dwBytes) = v821;
            v822 = RtlUIntAdd(v820, 8, &v1440);
            v824 = v823;
            v10 = v822;
            if ( v822 >= 0 )
              v824 = (int)v1440;
            v1484 = v824;
            if ( v822 < 0 )
              goto LABEL_1162;
            v10 = RtlUIntAdd(v823, v824, &dwBytes);
            if ( v10 < 0 )
              goto LABEL_1162;
            v825 = RtlUIntAdd(v761, v761, &v1440);
            v10 = v825;
            if ( v825 >= 0 )
              v826 = (int)v1440;
            v1484 = v826;
            if ( v825 < 0 )
              goto LABEL_1162;
            v10 = RtlUIntAdd(dwBytes, v826, &dwBytes);
            if ( v10 < 0 )
              goto LABEL_1162;
            v827 = RtlUIntAdd(v761, v809, &v1440);
            v10 = v827;
            if ( v827 >= 0 )
              v828 = (int)v1440;
            v1484 = v828;
            if ( v827 < 0 )
              goto LABEL_1162;
            v10 = RtlUIntAdd(dwBytes, v828, &dwBytes);
            if ( v10 < 0 )
              goto LABEL_1162;
            v829 = RtlUIntAdd(v761, v761, &v1440);
            v10 = v829;
            if ( v829 >= 0 )
              v830 = (int)v1440;
            v1484 = v830;
            if ( v829 < 0 )
              goto LABEL_1162;
            v10 = RtlUIntAdd(dwBytes, v830, &dwBytes);
            if ( v10 < 0 )
              goto LABEL_1162;
            v831 = RtlUIntAdd(v761, v761, &v1440);
            v10 = v831;
            if ( v831 >= 0 )
              v832 = (int)v1440;
            v1484 = v832;
            if ( v831 < 0 )
            {
LABEL_1162:
              v833 = v1508;
            }
            else
            {
              v10 = RtlUIntAdd(dwBytes, v832, &dwBytes);
              v833 = v1508;
              if ( v10 >= 0 )
                v833 = dwBytes;
            }
            LODWORD(v1479) = v833;
            if ( v10 < 0 )
              goto LABEL_974;
            v834 = 0LL;
            v835 = 0LL;
            v1460 = 0LL;
            v836 = 0LL;
            v1551 = 0LL;
            v837 = 0;
            v1465 = 0LL;
            LODWORD(v1440) = 0;
            v1472 = 0LL;
            v1473 = 0;
            v1442 = 0LL;
            v1471 = 0LL;
            v1493 = 0;
            v1608 = __rdtsc();
            v1486 = 8;
            v838 = RtlUIntAdd(8u, v1444[0], &v1486);
            if ( v838 >= 0 )
            {
              v839 = (v1486 + 7) & 0xFFFFFFF8;
              if ( v839 >= v1486 )
              {
                v1486 = (v1486 + 7) & 0xFFFFFFF8;
                v840 = v839;
                v841 = GetProcessHeap();
                v842 = (char *)HeapAlloc(v841, 8u, v840);
                v843 = v842;
                if ( v842 )
                {
                  v1445 = v842;
                  *(_DWORD *)v842 = v1443;
                  v838 = RtlULongLongAdd((unsigned __int64)v842, 4LL, &v1445);
                  if ( v838 >= 0 )
                  {
                    v845 = v1445;
                    *(_DWORD *)v1445 = v1444[0];
                    v838 = RtlULongLongAdd((unsigned __int64)v845, v844, &v1445);
                    if ( v838 >= 0 )
                    {
                      *(_QWORD *)&v843[v1486 - 8] = v1608;
                      memcpy_0(v1445, *(const void **)&v1444[1], v1444[0]);
                      v835 = v1486;
                      v1460 = v843;
                      v843 = 0LL;
                    }
                  }
                  if ( v843 )
                  {
                    v846 = GetProcessHeap();
                    HeapFree(v846, 0, v843);
                  }
                  v834 = (unsigned __int8 *)v1460;
                }
                else
                {
                  v838 = -1073741801;
                  v834 = 0LL;
                }
              }
              else
              {
                v838 = -1073741675;
              }
            }
            v10 = v838 | 0x10000000;
            if ( v10 >= 0 )
            {
              v1669 = 0LL;
              v847 = 0LL;
              v1658 = 0LL;
              v1671 = 0LL;
              v1660 = 0LL;
              v1557 = 0LL;
              v1656 = 0LL;
              if ( v834 )
              {
                v1445 = (LPVOID)v835;
                if ( v835 && (v849 = DirectUI::HAlloc((DirectUI *)(v835 + 8)), i = v849, (v850 = v849) != 0LL) )
                {
                  v851 = 0;
                  for ( k = 0LL; k < v835; ++k )
                    v851 ^= v834[k];
                  v853 = -1;
                  LODWORD(v1441) = 0;
                  v854 = v834;
                  v1455 = -1;
                  LODWORD(dwBytes) = 0;
                  v855 = 0;
                  v856 = v849;
                  v1464 = 0;
                  v857 = v835 & 7;
                  if ( (v835 & 7) != 0 )
                  {
                    LODWORD(v1441) = 0;
                    v858 = 0;
                    LODWORD(dwBytes) = 0;
                    v859 = 56;
                    do
                    {
                      v860 = *v854;
                      if ( v855 >= 4 )
                        v858 |= v860 << v859;
                      else
                        v837 |= v860 << (v859 - 32);
                      ++v854;
                      ++v855;
                      v859 -= 8;
                    }
                    while ( v855 < v857 );
                    LODWORD(dwBytes) = v837;
                    LODWORD(v1441) = v858;
                    v861 = v858 ^ 0x90DDC3B0;
                    v855 = v837 ^ 0xE0E72D5C;
                    v1455 = v861;
                    v1464 = v837 ^ 0xE0E72D5C;
                    v862 = 0;
                    if ( (v835 & 7) != 0 )
                    {
                      do
                      {
                        if ( v862 >= 4 )
                        {
                          v861 = __ROL4__(v861, 8);
                          *v856 = v861;
                        }
                        else
                        {
                          v855 = __ROL4__(v855, 8);
                          *v856 = v855;
                        }
                        ++v856;
                        ++v862;
                      }
                      while ( v862 < v857 );
                      v855 = v1464;
                      v861 = v1455;
                    }
                    v863 = v857 - 4;
                    if ( v857 - 4 <= 0 )
                    {
                      v1455 = 0;
                      v853 = 0;
                      if ( v863 < 0 )
                      {
                        v855 = (unsigned int)v855 >> (-8 * v863) << (-8 * v863);
                        v1464 = v855;
                      }
                    }
                    else
                    {
                      v853 = v861 >> (8 * (4 - v863)) << (8 * (4 - v863));
                      v1455 = v853;
                    }
                  }
                  v864 = v835 >> 3;
                  if ( v835 >> 3 )
                  {
                    v865 = v1441;
                    v866 = v856 + 7;
                    v867 = dwBytes;
                    v868 = v854 + 2;
                    do
                    {
                      v869 = *(v868 - 1) | (*(v868 - 2) << 8);
                      v870 = v868[2] << 8;
                      v871 = *v868;
                      v868 += 8;
                      v872 = *(v868 - 7) | ((v871 | (v869 << 8)) << 8);
                      v873 = *(v868 - 3) | ((*(v868 - 4) | ((*(v868 - 5) | v870) << 8)) << 8);
                      v874 = v873 ^ v853;
                      v875 = v872 ^ (__ROR4__(v874, 5) + 18333 * __ROL4__(-1972736996 - v874, 11)) ^ v855;
                      v876 = (47098 * (v875 ^ 0x479D)) ^ __ROR4__(v875, 1) ^ v874;
                      v877 = __ROR4__(v876, 1) ^ (27676 * __ROL4__(v876 ^ 0x8A6A, 2)) ^ v875;
                      v878 = (35434 * __ROL4__(v877 ^ 0xB7FA479D, 5) - (v877 >> 8)) ^ v876;
                      v879 = (v878 >> 1) ^ (18333 * (v878 ^ 0x8A6A)) ^ v877;
                      v880 = (v879 >> 2) ^ (47098 * __ROL4__(v879 - 18333, 5)) ^ v878;
                      v881 = (__ROL4__(v880, 14) + 27676 * __ROL4__(v880 ^ 0xB7FA, 1)) ^ v879;
                      v882 = v880 ^ (v881 - 35434) ^ 0xB7FA479D;
                      v883 = (47098 * (__ROR4__(v882, 8) - 18333)) ^ v881;
                      v884 = v883 ^ v882 ^ 0x3D902B81;
                      v885 = __ROR4__(v884, 9) ^ (27676 * __ROR4__(-1208334435 - v884, 4)) ^ v883;
                      v886 = ((v885 >> 13) + 35434 * __ROL4__(v885 ^ 0x479D, 6)) ^ v884;
                      v887 = (v886 >> 15) ^ (18333 * __ROL4__(v886 - 27676, 3)) ^ (v886 + 1972718663) ^ v885;
                      v888 = (47098 * (v887 - 27676) - (v887 >> 13)) ^ v886;
                      v889 = __ROR4__(v888, 11) ^ (27676 * __ROR4__(-1208334435 - v888, 9)) ^ v887;
                      v890 = (v889 + 1208299001) ^ v888;
                      v891 = (18333 * (v890 ^ 0xB7FA) - __ROR4__(v890, 7)) ^ v889;
                      v892 = (47098 * __ROL4__(v891 ^ 0x8A6A, 4) - __ROR4__(v891, 16)) ^ v890;
                      v893 = (__ROR4__(v892, 4) + 27676 * __ROR4__(-1208334435 - v892, 10)) ^ v891;
                      v894 = __ROR4__(v893, 9) ^ (35434 * __ROR4__(v893 + 1208334435, 4)) ^ v892;
                      v895 = (18333 * __ROL4__(v894 ^ 0x8A6A6C1C, 8) - __ROL4__(v894, 2)) ^ v893;
                      v896 = (47098 * __ROR4__(-1972736996 - v895, 11) - __ROR4__(v895, 12)) ^ v894;
                      v897 = (v896 >> 8) ^ (27676 * (v896 ^ 0xB7FA)) ^ v895;
                      v1464 = v867 ^ v897;
                      v867 = v872;
                      v1455 = v865 ^ v897 ^ v896 ^ 0x3D902B81;
                      v865 = v873;
                      *(v866 - 4) = v1464;
                      v1464 = __ROR4__(v1464, 8);
                      *v866 = v1455;
                      v866 += 8;
                      v1455 = __ROR4__(v1455, 8);
                      *(v866 - 13) = v1464;
                      v1464 = __ROR4__(v1464, 8);
                      *(v866 - 9) = v1455;
                      v1455 = __ROR4__(v1455, 8);
                      *(v866 - 14) = v1464;
                      v1464 = __ROR4__(v1464, 8);
                      *(v866 - 10) = v1455;
                      v1455 = __ROR4__(v1455, 8);
                      *(v866 - 15) = v1464;
                      *(v866 - 11) = v1455;
                      v855 = __ROR4__(v1464, 8);
                      v853 = __ROR4__(v1455, 8);
                      v1464 = v855;
                      v1455 = v853;
                      --v864;
                    }
                    while ( v864 );
                    v835 = (unsigned __int64)v1445;
                    v2 = 0;
                    v850 = (char *)i;
                    v847 = 0LL;
                  }
                  v898 = v835 + 8;
                  *(_QWORD *)&v850[v835] = v851;
                  v1557 = v850;
                  v1656 = (char *)(v835 + 8);
                  v1669 = &qword_180713770;
                  v1658 = 8LL;
                  v1660 = 160LL;
                  v1671 = xmmword_1807136D0;
                  v899 = GetProcessHeap();
                  v900 = HeapAlloc(v899, 8u, 0x30uLL);
                  v901 = v900;
                  if ( v900 )
                  {
                    *v900 = v898;
                    v902 = GetProcessHeap();
                    v903 = HeapAlloc(v902, 8u, v898);
                    if ( !v903 )
                      goto LABEL_1205;
                    *((_QWORD *)v901 + 1) = v903;
                    memcpy_0(v903, v850, v898);
                    v901[4] = 160;
                    v904 = GetProcessHeap();
                    v905 = HeapAlloc(v904, 8u, 0xA0uLL);
                    if ( !v905 )
                      goto LABEL_1205;
                    *((_QWORD *)v901 + 3) = v905;
                    *v905 = xmmword_1807136D0[0];
                    v905[1] = xmmword_1807136D0[1];
                    v905[2] = xmmword_1807136D0[2];
                    v905[3] = xmmword_1807136D0[3];
                    v905[4] = xmmword_1807136D0[4];
                    v905[5] = xmmword_1807136D0[5];
                    v905[6] = xmmword_1807136D0[6];
                    v905[7] = xmmword_1807136D0[7];
                    v905[8] = xmmword_1807136D0[8];
                    v905[9] = xmmword_1807136D0[9];
                    v901[8] = 8;
                    v906 = GetProcessHeap();
                    v907 = HeapAlloc(v906, 8u, 8uLL);
                    if ( v907 )
                    {
                      *((_QWORD *)v901 + 5) = v907;
                      v847 = v901;
                      *v907 = qword_180713770;
                      v848 = 0;
                      v901 = 0LL;
                    }
                    else
                    {
LABEL_1205:
                      v848 = -1073741801;
                    }
                    if ( v901 )
                    {
                      v908 = (void *)*((_QWORD *)v901 + 1);
                      if ( v908 )
                      {
                        v909 = GetProcessHeap();
                        HeapFree(v909, 0, v908);
                        *((_QWORD *)v901 + 1) = 0LL;
                      }
                      v910 = (void *)*((_QWORD *)v901 + 3);
                      if ( v910 )
                      {
                        v911 = GetProcessHeap();
                        HeapFree(v911, 0, v910);
                        *((_QWORD *)v901 + 3) = 0LL;
                      }
                      v912 = (void *)*((_QWORD *)v901 + 5);
                      if ( v912 )
                      {
                        v913 = GetProcessHeap();
                        HeapFree(v913, 0, v912);
                        *((_QWORD *)v901 + 5) = 0LL;
                      }
                      v914 = GetProcessHeap();
                      HeapFree(v914, 0, v901);
                    }
                  }
                  else
                  {
                    v848 = -1073741801;
                  }
                  v837 = (int)v1440;
                  if ( v848 >= 0 )
                  {
                    v1551 = v847;
                    v847 = 0LL;
                  }
                }
                else
                {
                  v848 = -1073741823;
                }
                v915 = v1557;
                if ( v1557 )
                {
                  v916 = GetProcessHeap();
                  HeapFree(v916, 0, v915);
                  v1557 = 0LL;
                }
                if ( v847 )
                {
                  v917 = (void *)v847[1];
                  if ( v917 )
                  {
                    v918 = GetProcessHeap();
                    HeapFree(v918, 0, v917);
                    v847[1] = 0LL;
                  }
                  v919 = (void *)v847[3];
                  if ( v919 )
                  {
                    v920 = GetProcessHeap();
                    HeapFree(v920, 0, v919);
                    v847[3] = 0LL;
                  }
                  v921 = (void *)v847[5];
                  if ( v921 )
                  {
                    v922 = GetProcessHeap();
                    HeapFree(v922, 0, v921);
                    v847[5] = 0LL;
                  }
                  v923 = GetProcessHeap();
                  HeapFree(v923, 0, v847);
                }
                v836 = 0LL;
              }
              else
              {
                v848 = -1073741811;
              }
              v10 = v848 | 0x10000000;
              if ( v10 >= 0 )
              {
                v924 = (const void **)v1551;
                LODWORD(dwBytes) = 4;
                v926 = RtlUIntAdd(4u, *(_DWORD *)v1551, &dwBytes);
                if ( v926 < 0
                  || (v926 = RtlUIntAdd(dwBytes, v925, &dwBytes), v926 < 0)
                  || (v926 = RtlUIntAdd(dwBytes, *((_DWORD *)v924 + 4), &dwBytes), v926 < 0)
                  || (v926 = RtlUIntAdd(dwBytes, 4, &dwBytes), v926 < 0) )
                {
                  v927 = v1515;
                }
                else
                {
                  v926 = RtlUIntAdd(dwBytes, *((_DWORD *)v924 + 8), &dwBytes);
                  v927 = v1515;
                  if ( v926 >= 0 )
                    v927 = dwBytes;
                  v1515 = v927;
                }
                if ( v926 >= 0 )
                {
                  v928 = v927;
                  v929 = GetProcessHeap();
                  v930 = HeapAlloc(v929, 8u, v928);
                  v931 = v930;
                  if ( v930 )
                  {
                    v1440 = v930;
                    *v930 = *(_DWORD *)v924;
                    v926 = RtlULongLongAdd((unsigned __int64)v930, 4LL, &v1440);
                    if ( v926 >= 0 )
                    {
                      memcpy_0(v1440, v924[1], *(unsigned int *)v924);
                      v926 = RtlULongLongAdd((unsigned __int64)v1440, *(unsigned int *)v924, &v1440);
                      if ( v926 >= 0 )
                      {
                        v932 = v1440;
                        *(_DWORD *)v1440 = *((_DWORD *)v924 + 4);
                        v926 = RtlULongLongAdd((unsigned __int64)v932, 4LL, &v1440);
                        if ( v926 >= 0 )
                        {
                          memcpy_0(v1440, v924[3], *((unsigned int *)v924 + 4));
                          v926 = RtlULongLongAdd((unsigned __int64)v1440, *((unsigned int *)v924 + 4), &v1440);
                          if ( v926 >= 0 )
                          {
                            v933 = v1440;
                            *(_DWORD *)v1440 = *((_DWORD *)v924 + 8);
                            v926 = RtlULongLongAdd((unsigned __int64)v933, 4LL, &v1440);
                            if ( v926 >= 0 )
                            {
                              memcpy_0(v1440, v924[5], *((unsigned int *)v924 + 8));
                              v926 = RtlULongLongAdd((unsigned __int64)v1440, *((unsigned int *)v924 + 8), &v1440);
                              if ( v926 >= 0 )
                              {
                                v837 = v1515;
                                v836 = v931;
                                v1465 = (size_t)v931;
                                v931 = 0LL;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v931 )
                    {
                      v934 = GetProcessHeap();
                      HeapFree(v934, 0, v931);
                    }
                  }
                  else
                  {
                    v926 = -1073741801;
                  }
                }
                v10 = v926 | 0x10000000;
                if ( v10 >= 0 )
                {
                  v935 = 0;
                  v1673 = 0LL;
                  v1590 = 0;
                  v1588 = 0;
                  v1662 = 0LL;
                  v1517 = 8;
                  v936 = RtlUIntAdd(8u, (int)v1479, &v1517);
                  v10 = v936 | 0x10000000;
                  if ( v936 >= 0 )
                  {
                    v938 = (v1517 + 7) & 0xFFFFFFF8;
                    if ( v938 >= v1517 )
                    {
                      v1543 = (v1517 + 7) & 0xFFFFFFF8;
                      v939 = RtlUIntAdd(v938, v937, &v1543);
                      v940 = v1537;
                      v10 = v939;
                      if ( v939 >= 0 )
                        v940 = v1543;
                      v1537 = v940;
                    }
                    else
                    {
                      v10 = -1073741675;
                    }
                    if ( v10 < 0 )
                      goto LABEL_1445;
                    if ( !*(_QWORD *)&v1444[1] || v1443 <= 1 )
                      goto LABEL_1261;
                    v941 = *(unsigned int **)&v1444[1];
                    i = *(void **)&v1444[1];
                    while ( 1 )
                    {
                      v942 = *v941;
                      v10 = RtlULongLongAdd((unsigned __int64)v941, 4LL, &i);
                      if ( v10 < 0 )
                        break;
                      v10 = RtlULongLongAdd((unsigned __int64)i, v942, &i);
                      if ( v10 < 0 )
                        break;
                      v941 = (unsigned int *)i;
                      if ( v943 != -1 )
                      {
                        v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                        if ( v10 >= 0 )
                        {
                          v945 = i;
                          v1588 = v944;
                          if ( !v944 )
                            v945 = 0LL;
                          v1673 = v945;
                        }
                        break;
                      }
                    }
                    if ( v10 < 0 )
                      goto LABEL_1445;
                    if ( v1443 > 2 )
                    {
                      v946 = *(unsigned int **)&v1444[1];
                      i = *(void **)&v1444[1];
                      while ( 1 )
                      {
                        v947 = *v946;
                        v10 = RtlULongLongAdd((unsigned __int64)v946, 4LL, &i);
                        if ( v10 < 0 )
                          break;
                        v10 = RtlULongLongAdd((unsigned __int64)i, v947, &i);
                        if ( v10 < 0 )
                          break;
                        v946 = (unsigned int *)i;
                        if ( (unsigned int)(v949 + 1) >= 2 )
                        {
                          v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v10 >= 0 )
                          {
                            v951 = i;
                            v935 = v950;
                            if ( !v950 )
                              v951 = 0LL;
                            v1590 = v950;
                            v1662 = v951;
                          }
                          break;
                        }
                      }
                      if ( v10 < 0 )
                        goto LABEL_1445;
                      LODWORD(dwBytes) = 4;
                      v10 = RtlUIntAdd(4u, v948, &dwBytes);
                      if ( v10 < 0
                        || (v10 = RtlUIntAdd(dwBytes, v952, &dwBytes), v10 < 0)
                        || (v10 = RtlUIntAdd(dwBytes, v953, &dwBytes), v10 < 0)
                        || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                      {
                        v954 = v1547;
                      }
                      else
                      {
                        v10 = RtlUIntAdd(dwBytes, v935, &dwBytes);
                        v954 = v1547;
                        if ( v10 >= 0 )
                          v954 = dwBytes;
                        v1547 = v954;
                      }
                      if ( v10 < 0 )
                        goto LABEL_1445;
                      if ( v954 > 0x400000 )
                      {
                        v10 = -2147418113;
                        goto LABEL_1445;
                      }
                      v1473 = v954;
                    }
                    else
                    {
LABEL_1261:
                      v10 = -1073741811;
                    }
                  }
                  if ( v10 >= 0 )
                  {
                    v955 = v1473;
                    v956 = 0;
                    v957 = GetProcessHeap();
                    v958 = (unsigned int *)HeapAlloc(v957, 8u, v955);
                    if ( v958 )
                    {
                      v959 = v958;
                      v1472 = v958;
                    }
                    else
                    {
                      v956 = -1073741801;
                      v959 = 0LL;
                    }
                    v10 = v956 | 0x10000000;
                    if ( v10 >= 0 )
                    {
                      if ( !v836 || !v959 )
                      {
                        v10 = -2147024809;
                        goto LABEL_1445;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1625)
                        && (v960 = GetProcAddress(v1625, "NtQuerySystemInformation")) != 0LL )
                      {
                        v1698 = v1473;
                        v1696[0] = v836;
                        v1697 = v837;
                        v1696[1] = v959;
                        v963 = ((__int64 (__fastcall *)(__int64, _QWORD *))v960)(134LL, v1696);
                        v962 = v1473;
                        v10 = v963 | 0x10000000;
                        if ( v963 >= 0 )
                          v962 = v1698;
                        v1473 = v962;
                      }
                      else
                      {
                        v961 = GetLastError();
                        v10 = v961;
                        if ( v961 > 0 )
                          v10 = (unsigned __int16)v961 | 0x80070000;
                        if ( v10 >= 0 )
                          v10 = -2147467259;
                        v962 = v1473;
                      }
                      if ( v10 == -805306333 )
                      {
                        v10 = -2147024774;
                        goto LABEL_1445;
                      }
                      if ( v10 >= 0 )
                      {
                        v964 = 0LL;
                        if ( v962 < 4 )
                        {
LABEL_1316:
                          v965 = -1073741762;
                          goto LABEL_1369;
                        }
                        v966 = *v959;
                        v967 = v959 + 1;
                        if ( v959 + 1 < v959 )
                          goto LABEL_1368;
                        if ( v962 - 4 < (unsigned int)v966 )
                          goto LABEL_1316;
                        v968 = (unsigned int *)((char *)v967 + v966);
                        if ( (unsigned int *)((char *)v967 + v966) < v967 || (unsigned int)v966 >= 0xFFFFFFFC )
                          goto LABEL_1368;
                        if ( v962 - ((_DWORD)v966 + 4) < 4 )
                          goto LABEL_1316;
                        v969 = *v968;
                        v970 = v968 + 1;
                        i = v968 + 1;
                        if ( v968 + 1 < v968 )
                          goto LABEL_1368;
                        v971 = v966 + 8;
                        if ( (int)v966 + 8 < (unsigned int)(v966 + 4) )
                          goto LABEL_1368;
                        if ( v962 - v971 < (unsigned int)v969 )
                          goto LABEL_1316;
                        v972 = (unsigned int *)((char *)v970 + v969);
                        if ( (unsigned int *)((char *)v970 + v969) < v970 )
                          goto LABEL_1368;
                        v973 = v969 + v971;
                        if ( (unsigned int)v969 + v971 < v971 )
                          goto LABEL_1368;
                        if ( v962 - v973 < 4 )
                          goto LABEL_1316;
                        v974 = *v972;
                        v1479 = v972 + 1;
                        if ( v972 + 1 < v972 )
                          goto LABEL_1368;
                        v975 = v973 + 4;
                        if ( v973 + 4 < v973 )
                          goto LABEL_1368;
                        if ( v962 - v975 < (unsigned int)v974 )
                          goto LABEL_1316;
                        if ( (unsigned int)v974 + v975 < v975 )
                        {
LABEL_1368:
                          v965 = -1073741675;
                          goto LABEL_1369;
                        }
                        if ( v962 != (_DWORD)v974 + v975 || (unsigned int)(v966 + v974 + v969) + 12LL != v962 )
                          goto LABEL_1316;
                        v976 = GetProcessHeap();
                        v977 = HeapAlloc(v976, 8u, 0x30uLL);
                        if ( !v977 )
                        {
                          v965 = -1073741801;
LABEL_1358:
                          if ( v965 >= 0 )
                          {
                            v1442 = (size_t)v964;
                            v964 = 0LL;
                          }
                          if ( v964 )
                          {
                            v993 = (void *)v964[1];
                            if ( v993 )
                            {
                              v994 = GetProcessHeap();
                              HeapFree(v994, 0, v993);
                              v964[1] = 0LL;
                            }
                            v995 = (void *)v964[3];
                            if ( v995 )
                            {
                              v996 = GetProcessHeap();
                              HeapFree(v996, 0, v995);
                              v964[3] = 0LL;
                            }
                            v997 = (void *)v964[5];
                            if ( v997 )
                            {
                              v998 = GetProcessHeap();
                              HeapFree(v998, 0, v997);
                              v964[5] = 0LL;
                            }
                            v999 = GetProcessHeap();
                            HeapFree(v999, 0, v964);
                          }
LABEL_1369:
                          v10 = v965 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_1445;
                          v1000 = 0;
                          v1520 = 0LL;
                          v1001 = 0;
                          v1616 = 0LL;
                          if ( !v1442
                            || (v1002 = *(unsigned __int8 **)(v1442 + 8), (v1479 = v1002) == 0LL)
                            || !*(_DWORD *)v1442 )
                          {
                            v1001 = -1073741811;
                            goto LABEL_1410;
                          }
                          v1003 = *(unsigned int *)v1442 - 8LL;
                          v1445 = (LPVOID)v1003;
                          v1004 = DirectUI::HAlloc((DirectUI *)v1003);
                          i = v1004;
                          v1006 = (DirectUI *)v1004;
                          if ( !v1004 )
                          {
                            v1052 = v1520;
                            goto LABEL_1407;
                          }
                          v1458 = 0;
                          v1007 = v1002;
                          LOBYTE(v1005) = 0;
                          v1008 = v1004;
                          v1009 = 0;
                          v1010 = v1003 & 7;
                          if ( (v1003 & 7) != 0 )
                          {
                            v1448 = -1;
                            v1011 = 0;
                            LODWORD(v1441) = 0;
                            LODWORD(dwBytes) = 0;
                            v1012 = 56;
                            do
                            {
                              v1013 = *v1007;
                              if ( v1000 >= 4 )
                                v1011 |= v1013 << v1012;
                              else
                                v1009 |= v1013 << (v1012 - 32);
                              ++v1007;
                              ++v1000;
                              v1012 -= 8;
                            }
                            while ( v1000 < v1010 );
                            LODWORD(dwBytes) = v1009;
                            LODWORD(v1441) = v1011;
                            v1009 ^= 0x9612A092;
                            v1014 = v1011 ^ 0xEDC2E29B;
                            v1458 = v1009;
                            v1448 = v1011 ^ 0xEDC2E29B;
                            v1015 = 0;
                            if ( (v1003 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1015 >= 4 )
                                {
                                  v1014 = __ROL4__(v1014, 8);
                                  *v1008 = v1014;
                                }
                                else
                                {
                                  v1009 = __ROL4__(v1009, 8);
                                  *v1008 = v1009;
                                }
                                ++v1008;
                                ++v1015;
                              }
                              while ( v1015 < v1010 );
                              v1009 = v1458;
                              v1014 = v1448;
                            }
                            v1016 = v1010 - 4;
                            if ( v1010 - 4 <= 0 )
                            {
                              v1000 = 0;
                              v1448 = 0;
                              if ( v1016 < 0 )
                              {
                                v1009 = v1009 >> (-8 * v1016) << (-8 * v1016);
                                v1458 = v1009;
                              }
LABEL_1393:
                              v1017 = v1003 >> 3;
                              if ( v1003 >> 3 )
                              {
                                LODWORD(v1005) = v1441;
                                v1018 = v1008 + 7;
                                v1019 = dwBytes;
                                v1020 = v1007 + 2;
                                do
                                {
                                  v1021 = *(v1020 - 1) | (*(v1020 - 2) << 8);
                                  v1022 = v1020[2] << 8;
                                  v1023 = *v1020;
                                  v1020 += 8;
                                  v1024 = *(v1020 - 7) | ((v1023 | (v1021 << 8)) << 8);
                                  v1025 = v1024 ^ v1009;
                                  v1026 = *(v1020 - 3) | ((*(v1020 - 4) | ((*(v1020 - 5) | v1022) << 8)) << 8);
                                  v1027 = v1025 ^ v1026 ^ v1000 ^ 0xA1FA10AF;
                                  v1028 = (__ROL4__(v1027, 10) + 3869 * __ROL4__(v1027 + 1510006862, 5)) ^ v1025;
                                  v1029 = (42495 * __ROR4__(v1028 + 67440413, 9) - __ROL4__(v1028, 2)) ^ v1027;
                                  v1030 = (8114 * (v1029 - 3869) - (v1029 >> 13)) ^ v1028;
                                  v1031 = (1029 * __ROL4__(v1030 ^ 0xA5FF, 6) - __ROL4__(v1030, 2)) ^ v1029;
                                  v1032 = (67440413 - (v1031 ^ 0xA5FF1FB2)) ^ v1030;
                                  v1033 = (42495 * (v1032 ^ 0xF1D)) ^ __ROR4__(v1032, 6) ^ v1031;
                                  v1034 = (__ROL4__(v1033, 2) + 8114 * __ROR4__(v1033 + 67440413, 15)) ^ v1032;
                                  v1035 = (1029 * __ROR4__(v1034 + 1510006862, 14) - __ROL4__(v1034, 8)) ^ v1033;
                                  v1036 = __ROR4__(v1035, 10) ^ (3869 * __ROR4__(v1035 ^ 0xA5FF1FB2, 12)) ^ v1034;
                                  v1037 = (v1036 >> 10) ^ (42495 * (v1036 ^ 0x405)) ^ v1035;
                                  v1038 = (1029 * (__ROR4__(~v1037, 5) + 8114)) ^ v1036;
                                  v1039 = v1038 ^ v1037 ^ 0xA1FA10AF;
                                  v1040 = (__ROR4__(v1039, 16) + 3869 * __ROL4__(v1039 - 1510006862, 13)) ^ v1038;
                                  v1041 = (42495 * __ROR4__(v1040 - 67440413, 6) - __ROR4__(v1040, 4)) ^ v1039;
                                  v1042 = (8114 * __ROR4__(67440413 - v1041, 8) - __ROR4__(v1041, 10)) ^ v1040;
                                  v1043 = (1029 * (v1042 ^ 0x1FB2) + __ROR4__(v1042, 11)) ^ v1041;
                                  v1044 = v1042 ^ (v1043 - 3869) ^ 0xA5FF1FB2;
                                  v1045 = (42495 * (v1042 ^ (v1043 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1044, 7) ^ v1043;
                                  v1046 = ((v1045 >> 5) + 8114 * (v1045 ^ 0xA5FF)) ^ v1044;
                                  v1047 = (1029 * (v1046 ^ 0xF1D) - __ROR4__(v1046, 11)) ^ v1045;
                                  v1048 = (__ROL4__(v1047, 2) + 3869 * __ROR4__(v1047 + 1510006862, 9)) ^ v1046;
                                  v1049 = (v1048 >> 14) ^ (42495 * (v1048 ^ 0xF1D)) ^ v1047;
                                  v1448 = (unsigned int)v1005 ^ v1049;
                                  v1005 = (void *)v1026;
                                  v1050 = v1019 ^ (8114 * __ROL4__(v1049 ^ 0x4050F1D, 5) - (v1049 >> 2));
                                  v1019 = v1024;
                                  v1458 = v1050 ^ v1048;
                                  *(v1018 - 4) = v1050 ^ v1048;
                                  v1458 = __ROR4__(v1458, 8);
                                  *v1018 = v1448;
                                  v1018 += 8;
                                  v1448 = __ROR4__(v1448, 8);
                                  *(v1018 - 13) = v1458;
                                  v1458 = __ROR4__(v1458, 8);
                                  *(v1018 - 9) = v1448;
                                  v1448 = __ROR4__(v1448, 8);
                                  *(v1018 - 14) = v1458;
                                  v1458 = __ROR4__(v1458, 8);
                                  *(v1018 - 10) = v1448;
                                  v1448 = __ROR4__(v1448, 8);
                                  *(v1018 - 15) = v1458;
                                  *(v1018 - 11) = v1448;
                                  v1009 = __ROR4__(v1458, 8);
                                  v1000 = __ROR4__(v1448, 8);
                                  v1458 = v1009;
                                  v1448 = v1000;
                                  --v1017;
                                }
                                while ( v1017 );
                                v1003 = (unsigned __int64)v1445;
                                LOBYTE(v1005) = 0;
                                v1006 = (DirectUI *)i;
                                v2 = 0;
                              }
                              for ( m = 0LL; m < v1003; ++m )
                                LOBYTE(v1005) = *((_BYTE *)v1006 + m) ^ (unsigned __int8)v1005;
                              if ( (unsigned __int8)v1005 == *(_QWORD *)((char *)v1479 + v1003) )
                              {
                                v1052 = v1006;
                                v1616 = v1003;
                                v1520 = v1006;
                                v1006 = 0LL;
                                v1053 = 0;
                              }
                              else
                              {
                                v1052 = v1520;
                                v1053 = -1073425151;
                              }
                              if ( v1006 )
                              {
                                DirectUI::HFree(v1006, v1005);
                                v1052 = v1520;
                              }
                              if ( v1053 >= 0 )
                              {
                                v1471 = v1052;
                                v1052 = 0LL;
                                v1520 = 0LL;
                                v1493 = v1616;
                                goto LABEL_1408;
                              }
LABEL_1407:
                              v1001 = -1073741823;
LABEL_1408:
                              if ( v1052 )
                              {
                                v1054 = GetProcessHeap();
                                HeapFree(v1054, 0, v1052);
                                v1520 = 0LL;
                              }
LABEL_1410:
                              v10 = v1001 | 0x10000000;
                              if ( v10 < 0 )
                                goto LABEL_1445;
                              v1445 = v1471;
                              LODWORD(dwBytes) = 0;
                              if ( v1493 >= 4 )
                              {
                                LODWORD(v1479) = *(_DWORD *)v1471;
                                v1056 = RtlULongLongAdd((unsigned __int64)v1471, 4LL, &v1445);
                                if ( v1056 < 0 )
                                  goto LABEL_1444;
                                v1056 = RtlUIntAdd(0, v1055, &dwBytes);
                                if ( v1056 < 0 )
                                  goto LABEL_1444;
                                if ( v1493 - (unsigned int)dwBytes >= (unsigned int)v1057 )
                                {
                                  v1058 = *(unsigned int *)v1445;
                                  v1056 = RtlULongLongAdd((unsigned __int64)v1445, v1057, &v1445);
                                  if ( v1056 < 0 )
                                    goto LABEL_1444;
                                  v1056 = RtlUIntAdd(dwBytes, v1059, &dwBytes);
                                  if ( v1056 < 0 )
                                    goto LABEL_1444;
                                  if ( v1493 - (unsigned int)dwBytes >= (unsigned int)v1058 )
                                  {
                                    v1056 = RtlUIntAdd(dwBytes, v1058, &dwBytes);
                                    if ( v1056 < 0 )
                                      goto LABEL_1444;
                                    v1061 = v1445;
                                    if ( (unsigned __int64)v1493 + v1060 >= (unsigned __int64)v1445 + v1058
                                      && v1060 + v1493 - v1058 - (unsigned __int64)v1445 < 8 )
                                    {
                                      v1062 = 0LL;
                                      v1056 = 0;
                                      v1063 = 0;
                                      if ( !v1445 )
                                        goto LABEL_1433;
                                      v1056 = RtlULongLongAdd((unsigned __int64)v1445, (unsigned int)v1058, &v1445);
                                      if ( v1056 < 0 )
                                        goto LABEL_1441;
                                      v1065 = v1445;
                                      if ( v1061 < v1445 )
                                      {
                                        do
                                        {
                                          v1056 = RtlULongLongAdd((unsigned __int64)v1064, 4LL, &v1445);
                                          if ( v1056 < 0 )
                                            goto LABEL_1441;
                                          if ( (unsigned __int64)v1445 > v1067 )
                                            goto LABEL_1436;
                                          v1068 = RtlUIntAdd(4u, *v1066, &v1440);
                                          v1056 = v1068;
                                          if ( v1068 >= 0 )
                                            v1070 = (unsigned int)v1440;
                                          v1592 = v1070;
                                          if ( v1068 < 0 )
                                            goto LABEL_1441;
                                          v1056 = RtlULongLongAdd(v1069, v1070, &i);
                                          if ( v1056 < 0 )
                                            goto LABEL_1441;
                                          v1064 = i;
                                          if ( i > v1065 )
                                            goto LABEL_1436;
                                          ++v1063;
                                        }
                                        while ( i < v1065 );
                                      }
                                      if ( v1064 == v1065 )
                                      {
LABEL_1433:
                                        if ( (_DWORD)v1058 )
                                        {
                                          v1071 = GetProcessHeap();
                                          v1062 = HeapAlloc(v1071, 8u, v1058);
                                          if ( !v1062 )
                                          {
                                            v1056 = -1073741801;
                                            goto LABEL_1441;
                                          }
                                          v1056 = 0;
                                        }
                                        if ( v1061 )
                                          memcpy_0(v1062, v1061, v1058);
                                        *(_QWORD *)&v1496[4] = v1062;
                                        *(_DWORD *)v1496 = v1058;
                                        v1495 = v1063;
LABEL_1441:
                                        if ( v1056 < 0 || (_DWORD)v1479 == v1495 )
                                          goto LABEL_1444;
                                        goto LABEL_1443;
                                      }
LABEL_1436:
                                      v1056 = -1073741811;
LABEL_1444:
                                      v10 = v1056 | 0x10000000;
                                      goto LABEL_1445;
                                    }
                                  }
                                }
                              }
LABEL_1443:
                              v1056 = -1073741762;
                              goto LABEL_1444;
                            }
                            v1000 = v1014 >> (8 * (4 - v1016)) << (8 * (4 - v1016));
                          }
                          else
                          {
                            LODWORD(v1441) = -1;
                            LODWORD(dwBytes) = 0;
                          }
                          v1448 = v1000;
                          goto LABEL_1393;
                        }
                        v965 = 0;
                        if ( v1472 == (LPVOID)-4LL )
                        {
                          *(_DWORD *)v977 = 0;
                          v977[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v977 = v966;
                          v978 = GetProcessHeap();
                          v979 = HeapAlloc(v978, 8u, v966);
                          if ( !v979 )
                          {
LABEL_1338:
                            v965 = -1073741801;
                            goto LABEL_1350;
                          }
                          v977[1] = v979;
                          memcpy_0(v979, (char *)v1472 + 4, v966);
                        }
                        v980 = i;
                        if ( i )
                        {
                          *((_DWORD *)v977 + 4) = v969;
                          v981 = GetProcessHeap();
                          v982 = HeapAlloc(v981, 8u, v969);
                          if ( !v982 )
                            goto LABEL_1338;
                          v977[3] = v982;
                          v965 = 0;
                          memcpy_0(v982, v980, v969);
                        }
                        else
                        {
                          *((_DWORD *)v977 + 4) = 0;
                          v977[3] = 0LL;
                        }
                        v983 = v1479;
                        if ( v1479 )
                        {
                          *((_DWORD *)v977 + 8) = v974;
                          v984 = GetProcessHeap();
                          v985 = HeapAlloc(v984, 8u, v974);
                          if ( !v985 )
                            goto LABEL_1338;
                          v977[5] = v985;
                          v965 = 0;
                          memcpy_0(v985, v983, v974);
                        }
                        else
                        {
                          *((_DWORD *)v977 + 8) = 0;
                          v977[5] = 0LL;
                        }
                        v964 = v977;
                        v977 = 0LL;
LABEL_1350:
                        if ( v977 )
                        {
                          v986 = (void *)v977[1];
                          if ( v986 )
                          {
                            v987 = GetProcessHeap();
                            HeapFree(v987, 0, v986);
                            v977[1] = 0LL;
                          }
                          v988 = (void *)v977[3];
                          if ( v988 )
                          {
                            v989 = GetProcessHeap();
                            HeapFree(v989, 0, v988);
                            v977[3] = 0LL;
                          }
                          v990 = (void *)v977[5];
                          if ( v990 )
                          {
                            v991 = GetProcessHeap();
                            HeapFree(v991, 0, v990);
                            v977[5] = 0LL;
                          }
                          v992 = GetProcessHeap();
                          HeapFree(v992, 0, v977);
                        }
                        goto LABEL_1358;
                      }
                    }
                  }
                }
              }
            }
LABEL_1445:
            v1072 = v1460;
            if ( v1460 )
            {
              v1073 = GetProcessHeap();
              HeapFree(v1073, 0, v1072);
            }
            v1074 = v1551;
            if ( v1551 )
            {
              v1075 = (void *)*((_QWORD *)v1551 + 1);
              if ( v1075 )
              {
                v1076 = GetProcessHeap();
                HeapFree(v1076, 0, v1075);
                v1074[1] = 0LL;
              }
              v1077 = (void *)v1074[3];
              if ( v1077 )
              {
                v1078 = GetProcessHeap();
                HeapFree(v1078, 0, v1077);
                v1074[3] = 0LL;
              }
              v1079 = (void *)v1074[5];
              if ( v1079 )
              {
                v1080 = GetProcessHeap();
                HeapFree(v1080, 0, v1079);
                v1074[5] = 0LL;
              }
              v1081 = GetProcessHeap();
              HeapFree(v1081, 0, v1074);
              v1551 = 0LL;
            }
            v1082 = (void *)v1465;
            if ( v1465 )
            {
              v1083 = GetProcessHeap();
              HeapFree(v1083, 0, v1082);
            }
            v1084 = v1472;
            if ( v1472 )
            {
              v1085 = GetProcessHeap();
              HeapFree(v1085, 0, v1084);
            }
            v1086 = (_QWORD *)v1442;
            if ( v1442 )
            {
              v1087 = *(void **)(v1442 + 8);
              if ( v1087 )
              {
                v1088 = GetProcessHeap();
                HeapFree(v1088, 0, v1087);
                v1086[1] = 0LL;
              }
              v1089 = (void *)v1086[3];
              if ( v1089 )
              {
                v1090 = GetProcessHeap();
                HeapFree(v1090, 0, v1089);
                v1086[3] = 0LL;
              }
              v1091 = (void *)v1086[5];
              if ( v1091 )
              {
                v1092 = GetProcessHeap();
                HeapFree(v1092, 0, v1091);
                v1086[5] = 0LL;
              }
              v1093 = GetProcessHeap();
              HeapFree(v1093, 0, v1086);
            }
            v1094 = v1471;
            if ( v1471 )
            {
              v1095 = GetProcessHeap();
              HeapFree(v1095, 0, v1094);
            }
            if ( v10 < 0 )
              goto LABEL_1472;
            if ( !v1495 )
            {
LABEL_1471:
              v10 = -1073425151;
LABEL_1472:
              v683 = ii;
              v684 = v1435;
              goto LABEL_975;
            }
            if ( *(_QWORD *)&v1496[4] )
            {
              v1465 = *(_QWORD *)&v1496[4];
              v10 = RtlULongLongAdd(*(unsigned __int64 *)&v1496[4], 4LL, &v1465);
              if ( v10 < 0 )
              {
                v1097 = v1594;
                v1098 = v1627;
              }
              else
              {
                v1098 = (int *)v1465;
                v1594 = v1097;
                if ( !v1097 )
                  v1098 = 0LL;
                v1627 = v1098;
              }
              if ( v10 < 0 )
                goto LABEL_1472;
              if ( v1097 != v1096 )
                goto LABEL_1482;
              v1498 = *v1098;
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_1472;
            v1099 = v1498;
            if ( v1498 == -805306333 )
              v1099 = -2147024774;
            v1498 = v1099;
            if ( v1099 != -2147024774 )
            {
              v10 = v1099;
              if ( v1099 < 0 )
                goto LABEL_1472;
            }
            if ( v1495 != 6 )
              goto LABEL_1471;
            if ( *(_QWORD *)&v1496[4] )
            {
              v1100 = *(void **)&v1496[4];
              i = *(void **)&v1496[4];
              do
              {
                v10 = RtlULongLongAdd((unsigned __int64)v1100, 4LL, &i);
                if ( v10 < 0 )
                  goto LABEL_1500;
                v10 = RtlULongLongAdd((unsigned __int64)i, v1101, &i);
                if ( v10 < 0 )
                  goto LABEL_1500;
                v1100 = i;
              }
              while ( v1102 == -1 );
              v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
              if ( v10 < 0 )
              {
LABEL_1500:
                v1103 = v1596;
                v1104 = v1629;
                goto LABEL_1501;
              }
              v1104 = i;
              v1596 = v1103;
              if ( !v1103 )
                v1104 = 0LL;
              v1629 = v1104;
LABEL_1501:
              if ( v10 < 0 )
                goto LABEL_1472;
              if ( v1103 != 8 )
                goto LABEL_1482;
              v1639 = *v1104;
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_1472;
            if ( *(_QWORD *)&v1496[4] )
            {
              v1105 = *(void **)&v1496[4];
              i = *(void **)&v1496[4];
              do
              {
                v10 = RtlULongLongAdd((unsigned __int64)v1105, 4LL, &i);
                if ( v10 < 0 )
                  goto LABEL_1515;
                v10 = RtlULongLongAdd((unsigned __int64)i, v1106, &i);
                if ( v10 < 0 )
                  goto LABEL_1515;
                v1105 = i;
              }
              while ( (unsigned int)(v1107 + 1) < 2 );
              v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
              if ( v10 < 0 )
              {
LABEL_1515:
                v1108 = v1598;
                v1109 = v1631;
                goto LABEL_1516;
              }
              v1109 = i;
              v1598 = v1108;
              if ( !v1108 )
                v1109 = 0LL;
              v1631 = v1109;
LABEL_1516:
              if ( v10 < 0 )
                goto LABEL_1472;
              if ( v1108 != 4 )
                goto LABEL_1482;
              v1560 = *v1109;
            }
            else
            {
              v10 = -1073741811;
            }
            if ( v10 < 0 )
              goto LABEL_1472;
            if ( !*(_QWORD *)&v1496[4] )
            {
              v10 = -1073741811;
              goto LABEL_1472;
            }
            v1110 = *(void **)&v1496[4];
            i = *(void **)&v1496[4];
            do
            {
              v10 = RtlULongLongAdd((unsigned __int64)v1110, 4LL, &i);
              if ( v10 < 0 )
                goto LABEL_1530;
              v10 = RtlULongLongAdd((unsigned __int64)i, v1111, &i);
              if ( v10 < 0 )
                goto LABEL_1530;
              v1110 = i;
            }
            while ( (unsigned int)(v1112 + 1) < 3 );
            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
            if ( v10 < 0 )
            {
LABEL_1530:
              v1114 = v1633;
              goto LABEL_1531;
            }
            v1114 = i;
            v1600 = v1113;
            if ( !v1113 )
              v1114 = 0LL;
            v1633 = v1114;
LABEL_1531:
            if ( v10 < 0 )
              goto LABEL_1472;
            v1115 = *(unsigned int **)&v1496[4];
            i = *(void **)&v1496[4];
            do
            {
              v1116 = *v1115;
              v10 = RtlULongLongAdd((unsigned __int64)v1115, 4LL, &i);
              if ( v10 < 0 )
                goto LABEL_1540;
              v10 = RtlULongLongAdd((unsigned __int64)i, v1116, &i);
              if ( v10 < 0 )
                goto LABEL_1540;
              v1115 = (unsigned int *)i;
            }
            while ( (unsigned int)(v1117 + 1) < 4 );
            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
            if ( v10 < 0 )
            {
LABEL_1540:
              v1118 = v1581;
              v1119 = v1635;
              goto LABEL_1541;
            }
            v1119 = (unsigned int *)i;
            v1581 = v1118;
            if ( !v1118 )
              v1119 = 0LL;
            v1635 = v1119;
LABEL_1541:
            if ( v10 < 0 )
            {
              v1120 = v1558;
            }
            else
            {
              if ( v1118 != 4 )
                goto LABEL_1482;
              v1120 = *v1119;
              v1558 = *v1119;
            }
            if ( v10 < 0 )
              goto LABEL_1472;
            v1121 = *(unsigned int **)&v1496[4];
            i = *(void **)&v1496[4];
            do
            {
              v1122 = *v1121;
              v10 = RtlULongLongAdd((unsigned __int64)v1121, 4LL, &i);
              if ( v10 < 0 )
                goto LABEL_1554;
              v10 = RtlULongLongAdd((unsigned __int64)i, v1122, &i);
              if ( v10 < 0 )
                goto LABEL_1554;
              v1121 = (unsigned int *)i;
            }
            while ( (unsigned int)(v1125 + 1) < 5 );
            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
            if ( v10 < 0 )
            {
LABEL_1554:
              v1126 = v1580;
              v1127 = v1637;
              goto LABEL_1555;
            }
            v1127 = i;
            v1580 = v1126;
            if ( !v1126 )
              v1127 = 0LL;
            v1637 = v1127;
LABEL_1555:
            if ( v10 < 0 )
            {
              v1128 = v1539;
              goto LABEL_1559;
            }
            if ( v1126 == 4 )
            {
              v1128 = *v1127;
              v1539 = *v1127;
LABEL_1559:
              if ( v10 < 0 )
                goto LABEL_1472;
              if ( v1610 == v1639 )
              {
                v1540 = v1560;
                LODWORD(uBytes) = v1120;
                v1483 = v1128;
                if ( (_DWORD)v1438 )
                {
                  if ( (unsigned int)v1438 < v1120 || (unsigned int)v1438 < v1124 )
                  {
                    v10 = -2147024774;
                    goto LABEL_1472;
                  }
                  memcpy_0((void *)pcchLength, v1114, v1124);
                  v1123 = v1498;
                }
                if ( v1123 )
                  v10 = v1123;
                goto LABEL_1472;
              }
              goto LABEL_1471;
            }
LABEL_1482:
            v10 = -1073741789;
            goto LABEL_1472;
          }
          v763 = *(int **)&v1444[1];
          v1442 = *(_QWORD *)&v1444[1];
          if ( v1443 )
          {
            while ( 1 )
            {
              v764 = RtlUIntAdd(4u, *v763, &v1440);
              v10 = v764;
              if ( v764 >= 0 )
                v767 = (unsigned int)v1440;
              v1518 = v767;
              if ( v764 < 0 )
                break;
              v10 = RtlULongLongAdd(v766, v767, &v1442);
              if ( v10 < 0 )
                goto LABEL_1037;
              v763 = (int *)v1442;
              if ( v768 + 1 >= v1443 )
                goto LABEL_1034;
            }
            v761 = v765;
            goto LABEL_1041;
          }
LABEL_1034:
          v10 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v1466);
          if ( v10 < 0 )
          {
            v761 = v756;
            goto LABEL_1041;
          }
          if ( (unsigned __int64)v769 + v688 + 4 > *(_QWORD *)&v1444[1] + (unsigned __int64)v1444[0] )
            goto LABEL_1017;
          v770 = v1466;
          *v769 = v688;
          memcpy_0(v770, v687, v688);
          ++v1443;
        }
        else
        {
          v10 = -1073741811;
        }
LABEL_1037:
        v761 = 4LL;
        goto LABEL_1041;
      }
      v1467 = 0;
      memset(v1468, 0, sizeof(v1468));
      v42 = 0LL;
      memset(v1527, 0, sizeof(v1527));
      v43 = 0LL;
      v1678 = &unk_180713620;
      v1526 = 0;
      v1508 = 0;
      v1617 = 160LL;
      v44 = GetProcessHeap();
      v45 = HeapAlloc(v44, 8u, 0xA0uLL);
      v46 = v45;
      if ( !v45 )
        goto LABEL_938;
      memcpy_0(v45, v1678, v1617);
      v47 = (unsigned int)v1617;
      v42 = v46;
      v1435 = v46;
      v1619 = 8LL;
      v1644 = &unk_1807136C0;
      v48 = GetProcessHeap();
      v49 = HeapAlloc(v48, 8u, 8uLL);
      v50 = v49;
      if ( !v49 )
      {
LABEL_938:
        v674 = *(void **)&v1468[4];
        *(_DWORD *)v1468 = 0;
        v1467 = 0;
        if ( *(_QWORD *)&v1468[4] )
        {
          v675 = GetProcessHeap();
          HeapFree(v675, 0, v674);
          *(_QWORD *)&v1468[4] = 0LL;
        }
        v676 = *(void **)&v1527[4];
        *(_DWORD *)v1527 = 0;
        v1526 = 0;
        if ( *(_QWORD *)&v1527[4] )
        {
          v677 = GetProcessHeap();
          HeapFree(v677, 0, v676);
          *(_QWORD *)&v1527[4] = 0LL;
        }
        if ( v42 )
        {
          v678 = GetProcessHeap();
          HeapFree(v678, 0, v42);
        }
        if ( v43 )
        {
          v679 = GetProcessHeap();
          HeapFree(v679, 0, v43);
        }
        goto LABEL_946;
      }
      memcpy_0(v49, v1644, v1619);
      v51 = v1619;
      v43 = v50;
      i = v50;
      v1672 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1438) < 0 )
        goto LABEL_937;
      v1502 = (int)v1438;
      if ( (int)RtlUIntAdd(0, (int)v1438, &dwBytes) < 0 )
        goto LABEL_937;
      if ( (int)RtlUIntAdd(v52, v47, &v1438) < 0 )
        goto LABEL_937;
      v1502 = (int)v1438;
      v53 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
      if ( (v55 | v53) < 0 )
        goto LABEL_937;
      if ( (int)RtlUIntAdd(v54, v51, &v1438) < 0 )
        goto LABEL_937;
      v1502 = (int)v1438;
      v56 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
      if ( (v58 | v56) < 0 )
        goto LABEL_937;
      if ( (int)RtlUIntAdd(v57, 8, &v1438) < 0 )
        goto LABEL_937;
      v1502 = (int)v1438;
      v59 = RtlUIntAdd(dwBytes, (int)v1438, &dwBytes);
      if ( (v60 | v59) < 0 )
        goto LABEL_937;
      *(_DWORD *)v1468 = dwBytes;
      v61 = dwBytes;
      v62 = GetProcessHeap();
      v63 = HeapAlloc(v62, 8u, v61);
      if ( !v63 )
        goto LABEL_937;
      *(_QWORD *)&v1468[4] = v63;
      v1467 = 0;
      v64 = 4LL;
      v1529 = 4;
      if ( &v1529 )
      {
        v65 = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v1478);
        if ( v65 < 0 || v66 + 2 > (_DWORD *)((char *)v66 + *(unsigned int *)v1468) )
          goto LABEL_937;
        v67 = v1478;
        *v66 = v64;
        *v67 = v1529;
        ++v1467;
      }
      else
      {
        v65 = -1073741811;
      }
      if ( v65 < 0 )
        goto LABEL_937;
      if ( (_DWORD)v47 )
      {
        if ( !*(_QWORD *)&v1468[4] )
        {
          if ( (int)RtlUIntAdd(v64, v47, &v1438) < 0 )
            goto LABEL_937;
          v1562 = (int)v1438;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1468, (int)v1438, v1468) < 0 )
            goto LABEL_937;
          ++v1467;
          goto LABEL_580;
        }
        v382 = *(int **)&v1468[4];
        v1471 = *(LPVOID *)&v1468[4];
        if ( v1467 )
        {
          while ( (int)RtlUIntAdd(v64, *v382, &v1438) >= 0 )
          {
            v1562 = (int)v1438;
            if ( (int)RtlULongLongAdd(v383, (unsigned int)v1438, &v1471) < 0 )
              break;
            v382 = (int *)v1471;
            if ( v384 + 1 >= v1467 )
              goto LABEL_575;
          }
          goto LABEL_937;
        }
LABEL_575:
        v385 = RtlULongLongAdd((unsigned __int64)v382, v64, &v1478);
        if ( v385 < 0
          || (unsigned __int64)v386 + v47 + 4 > *(_QWORD *)&v1468[4] + (unsigned __int64)*(unsigned int *)v1468 )
        {
          goto LABEL_937;
        }
        v387 = v1478;
        *v386 = v47;
        memcpy_0(v387, v46, v47);
        ++v1467;
        v64 = 4LL;
      }
      else
      {
        v385 = -1073741811;
      }
      if ( v385 < 0 )
        goto LABEL_937;
LABEL_580:
      if ( v51 )
      {
        if ( !*(_QWORD *)&v1468[4] )
        {
          if ( (int)RtlUIntAdd(v64, v51, &v1438) < 0 )
            goto LABEL_937;
          v1564 = (int)v1438;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1468, (int)v1438, v1468) < 0 )
            goto LABEL_937;
          ++v1467;
LABEL_595:
          v1621 = v1672;
          if ( !&v1621 )
          {
            v398 = -1073741811;
LABEL_608:
            if ( v398 >= 0 )
              goto LABEL_609;
            goto LABEL_937;
          }
          if ( !*(_QWORD *)&v1468[4] )
          {
            if ( (int)RtlUIntAdd(v388, 8, &v1438) >= 0 )
            {
              v1566 = (int)v1438;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1468, (int)v1438, v1468) >= 0 )
              {
                ++v1467;
LABEL_609:
                if ( (int)RtlUIntAdd(v388, v388, &v1438) >= 0 )
                {
                  v1568 = (int)v1438;
                  LODWORD(v1440) = (_DWORD)v1438;
                  if ( (int)RtlUIntAdd(v401, 8, &v1438) >= 0 )
                  {
                    v1568 = (int)v1438;
                    if ( (int)RtlUIntAdd(v402, (int)v1438, &v1440) >= 0 )
                    {
                      v403 = 0LL;
                      v404 = 0LL;
                      v1472 = 0LL;
                      v405 = 0LL;
                      v1553 = 0LL;
                      v406 = 0;
                      v1465 = 0LL;
                      LODWORD(v1479) = 0;
                      v1445 = 0LL;
                      v1476 = 0;
                      v1471 = 0LL;
                      v1442 = 0LL;
                      v1489 = 0;
                      v1623 = __rdtsc();
                      v1482 = 8;
                      v407 = RtlUIntAdd(8u, *(int *)v1468, &v1482);
                      if ( v407 >= 0 )
                      {
                        v408 = (v1482 + 7) & 0xFFFFFFF8;
                        if ( v408 >= v1482 )
                        {
                          v1482 = (v1482 + 7) & 0xFFFFFFF8;
                          v409 = v408;
                          v410 = GetProcessHeap();
                          v411 = (char *)HeapAlloc(v410, 8u, v409);
                          v412 = v411;
                          if ( v411 )
                          {
                            v1460 = v411;
                            *(_DWORD *)v411 = v1467;
                            v407 = RtlULongLongAdd((unsigned __int64)v411, 4LL, &v1460);
                            if ( v407 >= 0 )
                            {
                              v414 = v1460;
                              *(_DWORD *)v1460 = *(_DWORD *)v1468;
                              v407 = RtlULongLongAdd((unsigned __int64)v414, v413, &v1460);
                              if ( v407 >= 0 )
                              {
                                *(_QWORD *)&v412[v1482 - 8] = v1623;
                                memcpy_0(v1460, *(const void **)&v1468[4], *(unsigned int *)v1468);
                                v404 = v1482;
                                v1472 = v412;
                                v412 = 0LL;
                              }
                            }
                            if ( v412 )
                            {
                              v415 = GetProcessHeap();
                              HeapFree(v415, 0, v412);
                            }
                            v403 = (unsigned __int8 *)v1472;
                          }
                          else
                          {
                            v407 = -1073741801;
                            v403 = 0LL;
                          }
                        }
                        else
                        {
                          v407 = -1073741675;
                        }
                      }
                      v416 = v407 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_893;
                      v1682 = 0LL;
                      v417 = 0LL;
                      v1648 = 0LL;
                      v1674 = 0LL;
                      v1650 = 0LL;
                      v1576 = 0LL;
                      v1646 = 0LL;
                      if ( v403 )
                      {
                        pcchLength = v404;
                        if ( v404
                          && (v419 = DirectUI::HAlloc((DirectUI *)(v404 + 8)), v1460 = v419, (v420 = v419) != 0LL) )
                        {
                          v421 = 0;
                          for ( n = 0LL; n < v404; ++n )
                            v421 ^= v403[n];
                          v423 = -1;
                          LODWORD(v1441) = 0;
                          v424 = v403;
                          v1453 = -1;
                          LODWORD(dwBytes) = 0;
                          v425 = 0;
                          v426 = v419;
                          v1462 = 0;
                          v427 = v404 & 7;
                          if ( (v404 & 7) != 0 )
                          {
                            LODWORD(v1441) = 0;
                            v428 = 0;
                            LODWORD(dwBytes) = 0;
                            v429 = 56;
                            do
                            {
                              v430 = *v424;
                              if ( v425 >= 4 )
                                v428 |= v430 << v429;
                              else
                                v406 |= v430 << (v429 - 32);
                              ++v424;
                              ++v425;
                              v429 -= 8;
                            }
                            while ( v425 < v427 );
                            LODWORD(dwBytes) = v406;
                            LODWORD(v1441) = v428;
                            v431 = v428 ^ 0x90DDC3B0;
                            v425 = v406 ^ 0xE0E72D5C;
                            v1453 = v431;
                            v1462 = v406 ^ 0xE0E72D5C;
                            v432 = 0;
                            if ( (v404 & 7) != 0 )
                            {
                              do
                              {
                                if ( v432 >= 4 )
                                {
                                  v431 = __ROL4__(v431, 8);
                                  *v426 = v431;
                                }
                                else
                                {
                                  v425 = __ROL4__(v425, 8);
                                  *v426 = v425;
                                }
                                ++v426;
                                ++v432;
                              }
                              while ( v432 < v427 );
                              v425 = v1462;
                              v431 = v1453;
                            }
                            v433 = v427 - 4;
                            if ( v427 - 4 <= 0 )
                            {
                              v1453 = 0;
                              v423 = 0;
                              if ( v433 < 0 )
                              {
                                v425 = (unsigned int)v425 >> (-8 * v433) << (-8 * v433);
                                v1462 = v425;
                              }
                            }
                            else
                            {
                              v423 = v431 >> (8 * (4 - v433)) << (8 * (4 - v433));
                              v1453 = v423;
                            }
                          }
                          v434 = v404 >> 3;
                          if ( v404 >> 3 )
                          {
                            v435 = v1441;
                            v436 = v426 + 7;
                            v437 = dwBytes;
                            v438 = v424 + 2;
                            do
                            {
                              v439 = *(v438 - 1) | (*(v438 - 2) << 8);
                              v440 = v438[2] << 8;
                              v441 = *v438;
                              v438 += 8;
                              v442 = *(v438 - 7) | ((v441 | (v439 << 8)) << 8);
                              v443 = *(v438 - 3) | ((*(v438 - 4) | ((*(v438 - 5) | v440) << 8)) << 8);
                              v444 = v443 ^ v423;
                              v445 = v442 ^ (__ROR4__(v444, 5) + 18333 * __ROL4__(-1972736996 - v444, 11)) ^ v425;
                              v446 = (47098 * (v445 ^ 0x479D)) ^ __ROR4__(v445, 1) ^ v444;
                              v447 = __ROR4__(v446, 1) ^ (27676 * __ROL4__(v446 ^ 0x8A6A, 2)) ^ v445;
                              v448 = (35434 * __ROL4__(v447 ^ 0xB7FA479D, 5) - (v447 >> 8)) ^ v446;
                              v449 = (v448 >> 1) ^ (18333 * (v448 ^ 0x8A6A)) ^ v447;
                              v450 = (v449 >> 2) ^ (47098 * __ROL4__(v449 - 18333, 5)) ^ v448;
                              v451 = (__ROL4__(v450, 14) + 27676 * __ROL4__(v450 ^ 0xB7FA, 1)) ^ v449;
                              v452 = v450 ^ (v451 - 35434) ^ 0xB7FA479D;
                              v453 = (47098 * (__ROR4__(v452, 8) - 18333)) ^ v451;
                              v454 = v453 ^ v452 ^ 0x3D902B81;
                              v455 = __ROR4__(v454, 9) ^ (27676 * __ROR4__(-1208334435 - v454, 4)) ^ v453;
                              v456 = ((v455 >> 13) + 35434 * __ROL4__(v455 ^ 0x479D, 6)) ^ v454;
                              v457 = (v456 >> 15) ^ (18333 * __ROL4__(v456 - 27676, 3)) ^ (v456 + 1972718663) ^ v455;
                              v458 = (47098 * (v457 - 27676) - (v457 >> 13)) ^ v456;
                              v459 = __ROR4__(v458, 11) ^ (27676 * __ROR4__(-1208334435 - v458, 9)) ^ v457;
                              v460 = (v459 + 1208299001) ^ v458;
                              v461 = (18333 * (v460 ^ 0xB7FA) - __ROR4__(v460, 7)) ^ v459;
                              v462 = (47098 * __ROL4__(v461 ^ 0x8A6A, 4) - __ROR4__(v461, 16)) ^ v460;
                              v463 = (__ROR4__(v462, 4) + 27676 * __ROR4__(-1208334435 - v462, 10)) ^ v461;
                              v464 = __ROR4__(v463, 9) ^ (35434 * __ROR4__(v463 + 1208334435, 4)) ^ v462;
                              v465 = (18333 * __ROL4__(v464 ^ 0x8A6A6C1C, 8) - __ROL4__(v464, 2)) ^ v463;
                              v466 = (47098 * __ROR4__(-1972736996 - v465, 11) - __ROR4__(v465, 12)) ^ v464;
                              v467 = (v466 >> 8) ^ (27676 * (v466 ^ 0xB7FA)) ^ v465;
                              v1462 = v437 ^ v467;
                              v437 = v442;
                              v1453 = v435 ^ v467 ^ v466 ^ 0x3D902B81;
                              v435 = v443;
                              *(v436 - 4) = v1462;
                              v1462 = __ROR4__(v1462, 8);
                              *v436 = v1453;
                              v436 += 8;
                              v1453 = __ROR4__(v1453, 8);
                              *(v436 - 13) = v1462;
                              v1462 = __ROR4__(v1462, 8);
                              *(v436 - 9) = v1453;
                              v1453 = __ROR4__(v1453, 8);
                              *(v436 - 14) = v1462;
                              v1462 = __ROR4__(v1462, 8);
                              *(v436 - 10) = v1453;
                              v1453 = __ROR4__(v1453, 8);
                              *(v436 - 15) = v1462;
                              *(v436 - 11) = v1453;
                              v425 = __ROR4__(v1462, 8);
                              v423 = __ROR4__(v1453, 8);
                              v1462 = v425;
                              v1453 = v423;
                              --v434;
                            }
                            while ( v434 );
                            v404 = pcchLength;
                            v2 = 0;
                            v420 = (char *)v1460;
                            v417 = 0LL;
                          }
                          v468 = v404 + 8;
                          *(_QWORD *)&v420[v404] = v421;
                          v1576 = v420;
                          v1646 = v404 + 8;
                          v1682 = &qword_180713770;
                          v1648 = 8LL;
                          v1650 = 160LL;
                          v1674 = xmmword_1807136D0;
                          v469 = GetProcessHeap();
                          v470 = HeapAlloc(v469, 8u, 0x30uLL);
                          v471 = v470;
                          if ( v470 )
                          {
                            *v470 = v468;
                            v472 = GetProcessHeap();
                            v473 = HeapAlloc(v472, 8u, v468);
                            if ( !v473 )
                              goto LABEL_653;
                            *((_QWORD *)v471 + 1) = v473;
                            memcpy_0(v473, v420, v468);
                            v471[4] = 160;
                            v474 = GetProcessHeap();
                            v475 = HeapAlloc(v474, 8u, 0xA0uLL);
                            if ( !v475 )
                              goto LABEL_653;
                            *((_QWORD *)v471 + 3) = v475;
                            *v475 = xmmword_1807136D0[0];
                            v475[1] = xmmword_1807136D0[1];
                            v475[2] = xmmword_1807136D0[2];
                            v475[3] = xmmword_1807136D0[3];
                            v475[4] = xmmword_1807136D0[4];
                            v475[5] = xmmword_1807136D0[5];
                            v475[6] = xmmword_1807136D0[6];
                            v475[7] = xmmword_1807136D0[7];
                            v475[8] = xmmword_1807136D0[8];
                            v475[9] = xmmword_1807136D0[9];
                            v471[8] = 8;
                            v476 = GetProcessHeap();
                            v477 = HeapAlloc(v476, 8u, 8uLL);
                            if ( v477 )
                            {
                              *((_QWORD *)v471 + 5) = v477;
                              v417 = v471;
                              *v477 = qword_180713770;
                              v418 = 0;
                              v471 = 0LL;
                            }
                            else
                            {
LABEL_653:
                              v418 = -1073741801;
                            }
                            if ( v471 )
                            {
                              v478 = (void *)*((_QWORD *)v471 + 1);
                              if ( v478 )
                              {
                                v479 = GetProcessHeap();
                                HeapFree(v479, 0, v478);
                                *((_QWORD *)v471 + 1) = 0LL;
                              }
                              v480 = (void *)*((_QWORD *)v471 + 3);
                              if ( v480 )
                              {
                                v481 = GetProcessHeap();
                                HeapFree(v481, 0, v480);
                                *((_QWORD *)v471 + 3) = 0LL;
                              }
                              v482 = (void *)*((_QWORD *)v471 + 5);
                              if ( v482 )
                              {
                                v483 = GetProcessHeap();
                                HeapFree(v483, 0, v482);
                                *((_QWORD *)v471 + 5) = 0LL;
                              }
                              v484 = GetProcessHeap();
                              HeapFree(v484, 0, v471);
                            }
                          }
                          else
                          {
                            v418 = -1073741801;
                          }
                          v406 = (int)v1479;
                          if ( v418 >= 0 )
                          {
                            v1553 = v417;
                            v417 = 0LL;
                          }
                        }
                        else
                        {
                          v418 = -1073741823;
                        }
                        v485 = v1576;
                        if ( v1576 )
                        {
                          v486 = GetProcessHeap();
                          HeapFree(v486, 0, v485);
                          v1576 = 0LL;
                        }
                        if ( v417 )
                        {
                          v487 = (void *)v417[1];
                          if ( v487 )
                          {
                            v488 = GetProcessHeap();
                            HeapFree(v488, 0, v487);
                            v417[1] = 0LL;
                          }
                          v489 = (void *)v417[3];
                          if ( v489 )
                          {
                            v490 = GetProcessHeap();
                            HeapFree(v490, 0, v489);
                            v417[3] = 0LL;
                          }
                          v491 = (void *)v417[5];
                          if ( v491 )
                          {
                            v492 = GetProcessHeap();
                            HeapFree(v492, 0, v491);
                            v417[5] = 0LL;
                          }
                          v493 = GetProcessHeap();
                          HeapFree(v493, 0, v417);
                        }
                        v405 = 0LL;
                      }
                      else
                      {
                        v418 = -1073741811;
                      }
                      v416 = v418 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_893;
                      v494 = (const void **)v1553;
                      LODWORD(dwBytes) = 4;
                      v496 = RtlUIntAdd(4u, *(_DWORD *)v1553, &dwBytes);
                      if ( v496 < 0
                        || (v496 = RtlUIntAdd(dwBytes, v495, &dwBytes), v496 < 0)
                        || (v496 = RtlUIntAdd(dwBytes, *((_DWORD *)v494 + 4), &dwBytes), v496 < 0)
                        || (v496 = RtlUIntAdd(dwBytes, 4, &dwBytes), v496 < 0) )
                      {
                        v497 = v1503;
                      }
                      else
                      {
                        v496 = RtlUIntAdd(dwBytes, *((_DWORD *)v494 + 8), &dwBytes);
                        v497 = v1503;
                        if ( v496 >= 0 )
                          v497 = dwBytes;
                        v1503 = v497;
                      }
                      if ( v496 >= 0 )
                      {
                        v498 = v497;
                        v499 = GetProcessHeap();
                        v500 = HeapAlloc(v499, 8u, v498);
                        v501 = v500;
                        if ( v500 )
                        {
                          ii = v500;
                          *v500 = *(_DWORD *)v494;
                          v496 = RtlULongLongAdd((unsigned __int64)v500, 4LL, &ii);
                          if ( v496 >= 0 )
                          {
                            memcpy_0(ii, v494[1], *(unsigned int *)v494);
                            v496 = RtlULongLongAdd((unsigned __int64)ii, *(unsigned int *)v494, &ii);
                            if ( v496 >= 0 )
                            {
                              v502 = ii;
                              *(_DWORD *)ii = *((_DWORD *)v494 + 4);
                              v496 = RtlULongLongAdd((unsigned __int64)v502, 4LL, &ii);
                              if ( v496 >= 0 )
                              {
                                memcpy_0(ii, v494[3], *((unsigned int *)v494 + 4));
                                v496 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v494 + 4), &ii);
                                if ( v496 >= 0 )
                                {
                                  v503 = ii;
                                  *(_DWORD *)ii = *((_DWORD *)v494 + 8);
                                  v496 = RtlULongLongAdd((unsigned __int64)v503, 4LL, &ii);
                                  if ( v496 >= 0 )
                                  {
                                    memcpy_0(ii, v494[5], *((unsigned int *)v494 + 8));
                                    v496 = RtlULongLongAdd((unsigned __int64)ii, *((unsigned int *)v494 + 8), &ii);
                                    if ( v496 >= 0 )
                                    {
                                      v406 = v1503;
                                      v405 = v501;
                                      v1465 = (size_t)v501;
                                      v501 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v501 )
                          {
                            v504 = GetProcessHeap();
                            HeapFree(v504, 0, v501);
                          }
                        }
                        else
                        {
                          v496 = -1073741801;
                        }
                      }
                      v416 = v496 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_893;
                      v505 = 0;
                      v1664 = 0LL;
                      v1574 = 0;
                      v1570 = 0;
                      v1652 = 0LL;
                      v1510 = 8;
                      v506 = RtlUIntAdd(8u, (int)v1440, &v1510);
                      v416 = v506 | 0x10000000;
                      if ( v506 >= 0 )
                      {
                        v508 = (v1510 + 7) & 0xFFFFFFF8;
                        if ( v508 >= v1510 )
                        {
                          v1544 = (v1510 + 7) & 0xFFFFFFF8;
                          v509 = RtlUIntAdd(v508, v507, &v1544);
                          v510 = v1545;
                          v416 = v509;
                          if ( v509 >= 0 )
                            v510 = v1544;
                          v1545 = v510;
                        }
                        else
                        {
                          v416 = -1073741675;
                        }
                        if ( v416 < 0 )
                          goto LABEL_893;
                        if ( !*(_QWORD *)&v1468[4] || v1467 <= 1 )
                          goto LABEL_709;
                        v511 = *(unsigned int **)&v1468[4];
                        ii = *(void **)&v1468[4];
                        while ( 1 )
                        {
                          v512 = *v511;
                          v416 = RtlULongLongAdd((unsigned __int64)v511, 4LL, &ii);
                          if ( v416 < 0 )
                            break;
                          v416 = RtlULongLongAdd((unsigned __int64)ii, v512, &ii);
                          if ( v416 < 0 )
                            break;
                          v511 = (unsigned int *)ii;
                          if ( v513 != -1 )
                          {
                            v416 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                            if ( v416 >= 0 )
                            {
                              v515 = ii;
                              v1570 = v514;
                              if ( !v514 )
                                v515 = 0LL;
                              v1664 = v515;
                            }
                            break;
                          }
                        }
                        if ( v416 < 0 )
                          goto LABEL_893;
                        if ( v1467 > 2 )
                        {
                          v516 = *(unsigned int **)&v1468[4];
                          ii = *(void **)&v1468[4];
                          while ( 1 )
                          {
                            v517 = *v516;
                            v416 = RtlULongLongAdd((unsigned __int64)v516, 4LL, &ii);
                            if ( v416 < 0 )
                              break;
                            v416 = RtlULongLongAdd((unsigned __int64)ii, v517, &ii);
                            if ( v416 < 0 )
                              break;
                            v516 = (unsigned int *)ii;
                            if ( (unsigned int)(v519 + 1) >= 2 )
                            {
                              v416 = RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii);
                              if ( v416 >= 0 )
                              {
                                v521 = ii;
                                v505 = v520;
                                if ( !v520 )
                                  v521 = 0LL;
                                v1574 = v520;
                                v1652 = v521;
                              }
                              break;
                            }
                          }
                          if ( v416 < 0 )
                            goto LABEL_893;
                          LODWORD(dwBytes) = 4;
                          v416 = RtlUIntAdd(4u, v518, &dwBytes);
                          if ( v416 < 0
                            || (v416 = RtlUIntAdd(dwBytes, v522, &dwBytes), v416 < 0)
                            || (v416 = RtlUIntAdd(dwBytes, v523, &dwBytes), v416 < 0)
                            || (v416 = RtlUIntAdd(dwBytes, 4, &dwBytes), v416 < 0) )
                          {
                            v524 = v1541;
                          }
                          else
                          {
                            v416 = RtlUIntAdd(dwBytes, v505, &dwBytes);
                            v524 = v1541;
                            if ( v416 >= 0 )
                              v524 = dwBytes;
                            v1541 = v524;
                          }
                          if ( v416 < 0 )
                            goto LABEL_893;
                          if ( v524 > 0x400000 )
                          {
                            v416 = -2147418113;
LABEL_893:
                            v642 = v1472;
                            if ( v1472 )
                            {
                              v643 = GetProcessHeap();
                              HeapFree(v643, 0, v642);
                            }
                            v644 = v1553;
                            if ( v1553 )
                            {
                              v645 = (void *)*((_QWORD *)v1553 + 1);
                              if ( v645 )
                              {
                                v646 = GetProcessHeap();
                                HeapFree(v646, 0, v645);
                                v644[1] = 0LL;
                              }
                              v647 = (void *)v644[3];
                              if ( v647 )
                              {
                                v648 = GetProcessHeap();
                                HeapFree(v648, 0, v647);
                                v644[3] = 0LL;
                              }
                              v649 = (void *)v644[5];
                              if ( v649 )
                              {
                                v650 = GetProcessHeap();
                                HeapFree(v650, 0, v649);
                                v644[5] = 0LL;
                              }
                              v651 = GetProcessHeap();
                              HeapFree(v651, 0, v644);
                              v1553 = 0LL;
                            }
                            v652 = (void *)v1465;
                            if ( v1465 )
                            {
                              v653 = GetProcessHeap();
                              HeapFree(v653, 0, v652);
                            }
                            v654 = v1445;
                            if ( v1445 )
                            {
                              v655 = GetProcessHeap();
                              HeapFree(v655, 0, v654);
                            }
                            v656 = v1471;
                            if ( v1471 )
                            {
                              v657 = (void *)*((_QWORD *)v1471 + 1);
                              if ( v657 )
                              {
                                v658 = GetProcessHeap();
                                HeapFree(v658, 0, v657);
                                v656[1] = 0LL;
                              }
                              v659 = (void *)v656[3];
                              if ( v659 )
                              {
                                v660 = GetProcessHeap();
                                HeapFree(v660, 0, v659);
                                v656[3] = 0LL;
                              }
                              v661 = (void *)v656[5];
                              if ( v661 )
                              {
                                v662 = GetProcessHeap();
                                HeapFree(v662, 0, v661);
                                v656[5] = 0LL;
                              }
                              v663 = GetProcessHeap();
                              HeapFree(v663, 0, v656);
                            }
                            v664 = (void *)v1442;
                            if ( v1442 )
                            {
                              v665 = GetProcessHeap();
                              HeapFree(v665, 0, v664);
                            }
                            if ( v416 >= 0 )
                            {
                              if ( v1526 )
                              {
                                v666 = *(unsigned int **)&v1527[4];
                                if ( *(_QWORD *)&v1527[4] )
                                {
                                  v1465 = *(_QWORD *)&v1527[4];
                                  if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1527[4], 4LL, &v1465) >= 0 )
                                  {
                                    v670 = (int *)v1465;
                                    v1685 = v668;
                                    if ( !v668 )
                                      v670 = 0LL;
                                    v1704 = v670;
                                    if ( v668 == v667 )
                                    {
                                      v1508 = *v670;
                                      if ( v1508 >= 0 && v669 > 1 )
                                      {
                                        for ( ii = v666;
                                              (int)RtlULongLongAdd((unsigned __int64)v666, 4LL, &ii) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)ii, *v666, &ii) >= 0;
                                              v666 = (unsigned int *)ii )
                                        {
                                          if ( v671 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)ii, 4LL, &ii) >= 0 )
                                            {
                                              v673 = ii;
                                              v1680 = v672;
                                              if ( !v672 )
                                                v673 = 0LL;
                                              v1703 = v673;
                                              if ( v672 == 8 )
                                                v1702 = *v673;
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
                            v42 = v1435;
                            v43 = i;
                            goto LABEL_938;
                          }
                          v1476 = v524;
                        }
                        else
                        {
LABEL_709:
                          v416 = -1073741811;
                        }
                      }
                      if ( v416 < 0 )
                        goto LABEL_893;
                      v525 = v1476;
                      v526 = 0;
                      v527 = GetProcessHeap();
                      v528 = (unsigned int *)HeapAlloc(v527, 8u, v525);
                      if ( v528 )
                      {
                        v529 = v528;
                        v1445 = v528;
                      }
                      else
                      {
                        v526 = -1073741801;
                        v529 = 0LL;
                      }
                      v416 = v526 | 0x10000000;
                      if ( v416 < 0 )
                        goto LABEL_893;
                      if ( !v405 || !v529 )
                      {
                        v416 = -2147024809;
                        goto LABEL_893;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (v530 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v1691 = v1476;
                        v1689[0] = v405;
                        v1690 = v406;
                        v1689[1] = v529;
                        v533 = ((__int64 (__fastcall *)(__int64, _QWORD *))v530)(134LL, v1689);
                        v532 = v1476;
                        v416 = v533 | 0x10000000;
                        if ( v533 >= 0 )
                          v532 = v1691;
                        v1476 = v532;
                      }
                      else
                      {
                        v531 = GetLastError();
                        v416 = v531;
                        if ( v531 > 0 )
                          v416 = (unsigned __int16)v531 | 0x80070000;
                        if ( v416 >= 0 )
                          v416 = -2147467259;
                        v532 = v1476;
                      }
                      if ( v416 == -805306333 )
                      {
                        v416 = -2147024774;
                        goto LABEL_893;
                      }
                      if ( v416 < 0 )
                        goto LABEL_893;
                      v534 = 0LL;
                      if ( v532 < 4 )
                        goto LABEL_764;
                      v536 = *v529;
                      v537 = v529 + 1;
                      if ( v529 + 1 >= v529 )
                      {
                        if ( v532 - 4 < (unsigned int)v536 )
                          goto LABEL_764;
                        v538 = (unsigned int *)((char *)v537 + v536);
                        if ( (unsigned int *)((char *)v537 + v536) >= v537 && (unsigned int)v536 < 0xFFFFFFFC )
                        {
                          if ( v532 - ((_DWORD)v536 + 4) < 4 )
                            goto LABEL_764;
                          v539 = *v538;
                          v540 = v538 + 1;
                          v1460 = v538 + 1;
                          if ( v538 + 1 >= v538 )
                          {
                            v541 = v536 + 8;
                            if ( (int)v536 + 8 >= (unsigned int)(v536 + 4) )
                            {
                              if ( v532 - v541 < (unsigned int)v539 )
                                goto LABEL_764;
                              v542 = (unsigned int *)((char *)v540 + v539);
                              if ( (unsigned int *)((char *)v540 + v539) >= v540 )
                              {
                                v543 = v539 + v541;
                                if ( (unsigned int)v539 + v541 >= v541 )
                                {
                                  if ( v532 - v543 < 4 )
                                    goto LABEL_764;
                                  v544 = *v542;
                                  v1438 = v542 + 1;
                                  if ( v542 + 1 >= v542 )
                                  {
                                    v545 = v543 + 4;
                                    if ( v543 + 4 >= v543 )
                                    {
                                      if ( v532 - v545 < (unsigned int)v544 )
                                        goto LABEL_764;
                                      if ( (unsigned int)v544 + v545 >= v545 )
                                      {
                                        if ( v532 == (_DWORD)v544 + v545
                                          && (unsigned int)(v536 + v544 + v539) + 12LL == v532 )
                                        {
                                          v546 = GetProcessHeap();
                                          v547 = HeapAlloc(v546, 8u, 0x30uLL);
                                          if ( !v547 )
                                          {
                                            v535 = -1073741801;
LABEL_806:
                                            if ( v535 >= 0 )
                                            {
                                              v1471 = v534;
                                              v534 = 0LL;
                                            }
                                            if ( v534 )
                                            {
                                              v563 = (void *)v534[1];
                                              if ( v563 )
                                              {
                                                v564 = GetProcessHeap();
                                                HeapFree(v564, 0, v563);
                                                v534[1] = 0LL;
                                              }
                                              v565 = (void *)v534[3];
                                              if ( v565 )
                                              {
                                                v566 = GetProcessHeap();
                                                HeapFree(v566, 0, v565);
                                                v534[3] = 0LL;
                                              }
                                              v567 = (void *)v534[5];
                                              if ( v567 )
                                              {
                                                v568 = GetProcessHeap();
                                                HeapFree(v568, 0, v567);
                                                v534[5] = 0LL;
                                              }
                                              v569 = GetProcessHeap();
                                              HeapFree(v569, 0, v534);
                                            }
LABEL_817:
                                            v416 = v535 | 0x10000000;
                                            if ( v416 < 0 )
                                              goto LABEL_893;
                                            v570 = 0;
                                            v1522 = 0LL;
                                            v571 = 0;
                                            v1618 = 0LL;
                                            if ( !v1471
                                              || (v572 = (unsigned __int8 *)*((_QWORD *)v1471 + 1), (ii = v572) == 0LL)
                                              || !*(_DWORD *)v1471 )
                                            {
                                              v571 = -1073741811;
                                              goto LABEL_858;
                                            }
                                            v573 = *(unsigned int *)v1471 - 8LL;
                                            pcchLength = v573;
                                            v574 = DirectUI::HAlloc((DirectUI *)v573);
                                            v1460 = v574;
                                            v576 = (DirectUI *)v574;
                                            if ( !v574 )
                                            {
                                              v622 = v1522;
                                              goto LABEL_855;
                                            }
                                            v1459 = 0;
                                            v577 = v572;
                                            LOBYTE(v575) = 0;
                                            v578 = v574;
                                            v579 = 0;
                                            v580 = v573 & 7;
                                            if ( (v573 & 7) != 0 )
                                            {
                                              v1449 = -1;
                                              v581 = 0;
                                              LODWORD(v1441) = 0;
                                              LODWORD(dwBytes) = 0;
                                              v582 = 56;
                                              do
                                              {
                                                v583 = *v577;
                                                if ( v570 >= 4 )
                                                  v581 |= v583 << v582;
                                                else
                                                  v579 |= v583 << (v582 - 32);
                                                ++v577;
                                                ++v570;
                                                v582 -= 8;
                                              }
                                              while ( v570 < v580 );
                                              LODWORD(dwBytes) = v579;
                                              LODWORD(v1441) = v581;
                                              v579 ^= 0x9612A092;
                                              v584 = v581 ^ 0xEDC2E29B;
                                              v1459 = v579;
                                              v1449 = v581 ^ 0xEDC2E29B;
                                              v585 = 0;
                                              if ( (v573 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v585 >= 4 )
                                                  {
                                                    v584 = __ROL4__(v584, 8);
                                                    *v578 = v584;
                                                  }
                                                  else
                                                  {
                                                    v579 = __ROL4__(v579, 8);
                                                    *v578 = v579;
                                                  }
                                                  ++v578;
                                                  ++v585;
                                                }
                                                while ( v585 < v580 );
                                                v579 = v1459;
                                                v584 = v1449;
                                              }
                                              v586 = v580 - 4;
                                              if ( v580 - 4 <= 0 )
                                              {
                                                v570 = 0;
                                                v1449 = 0;
                                                if ( v586 < 0 )
                                                {
                                                  v579 = v579 >> (-8 * v586) << (-8 * v586);
                                                  v1459 = v579;
                                                }
LABEL_841:
                                                v587 = v573 >> 3;
                                                if ( v573 >> 3 )
                                                {
                                                  LODWORD(v575) = v1441;
                                                  v588 = v578 + 7;
                                                  v589 = dwBytes;
                                                  v590 = v577 + 2;
                                                  do
                                                  {
                                                    v591 = *(v590 - 1) | (*(v590 - 2) << 8);
                                                    v592 = v590[2] << 8;
                                                    v593 = *v590;
                                                    v590 += 8;
                                                    v594 = *(v590 - 7) | ((v593 | (v591 << 8)) << 8);
                                                    v595 = v594 ^ v579;
                                                    v596 = *(v590 - 3) | ((*(v590 - 4) | ((*(v590 - 5) | v592) << 8)) << 8);
                                                    v597 = v595 ^ v596 ^ v570 ^ 0xA1FA10AF;
                                                    v598 = (__ROL4__(v597, 10) + 3869 * __ROL4__(v597 + 1510006862, 5)) ^ v595;
                                                    v599 = (42495 * __ROR4__(v598 + 67440413, 9) - __ROL4__(v598, 2)) ^ v597;
                                                    v600 = (8114 * (v599 - 3869) - (v599 >> 13)) ^ v598;
                                                    v601 = (1029 * __ROL4__(v600 ^ 0xA5FF, 6) - __ROL4__(v600, 2)) ^ v599;
                                                    v602 = (67440413 - (v601 ^ 0xA5FF1FB2)) ^ v600;
                                                    v603 = (42495 * (v602 ^ 0xF1D)) ^ __ROR4__(v602, 6) ^ v601;
                                                    v604 = (__ROL4__(v603, 2) + 8114 * __ROR4__(v603 + 67440413, 15)) ^ v602;
                                                    v605 = (1029 * __ROR4__(v604 + 1510006862, 14) - __ROL4__(v604, 8)) ^ v603;
                                                    v606 = __ROR4__(v605, 10) ^ (3869 * __ROR4__(v605 ^ 0xA5FF1FB2, 12)) ^ v604;
                                                    v607 = (v606 >> 10) ^ (42495 * (v606 ^ 0x405)) ^ v605;
                                                    v608 = (1029 * (__ROR4__(~v607, 5) + 8114)) ^ v606;
                                                    v609 = v608 ^ v607 ^ 0xA1FA10AF;
                                                    v610 = (__ROR4__(v609, 16) + 3869 * __ROL4__(v609 - 1510006862, 13)) ^ v608;
                                                    v611 = (42495 * __ROR4__(v610 - 67440413, 6) - __ROR4__(v610, 4)) ^ v609;
                                                    v612 = (8114 * __ROR4__(67440413 - v611, 8) - __ROR4__(v611, 10)) ^ v610;
                                                    v613 = (1029 * (v612 ^ 0x1FB2) + __ROR4__(v612, 11)) ^ v611;
                                                    v614 = v612 ^ (v613 - 3869) ^ 0xA5FF1FB2;
                                                    v615 = (42495 * (v612 ^ (v613 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v614, 7) ^ v613;
                                                    v616 = ((v615 >> 5) + 8114 * (v615 ^ 0xA5FF)) ^ v614;
                                                    v617 = (1029 * (v616 ^ 0xF1D) - __ROR4__(v616, 11)) ^ v615;
                                                    v618 = (__ROL4__(v617, 2) + 3869 * __ROR4__(v617 + 1510006862, 9)) ^ v616;
                                                    v619 = (v618 >> 14) ^ (42495 * (v618 ^ 0xF1D)) ^ v617;
                                                    v1449 = (unsigned int)v575 ^ v619;
                                                    v575 = (void *)v596;
                                                    v620 = v589 ^ (8114 * __ROL4__(v619 ^ 0x4050F1D, 5) - (v619 >> 2));
                                                    v589 = v594;
                                                    v1459 = v620 ^ v618;
                                                    *(v588 - 4) = v620 ^ v618;
                                                    v1459 = __ROR4__(v1459, 8);
                                                    *v588 = v1449;
                                                    v588 += 8;
                                                    v1449 = __ROR4__(v1449, 8);
                                                    *(v588 - 13) = v1459;
                                                    v1459 = __ROR4__(v1459, 8);
                                                    *(v588 - 9) = v1449;
                                                    v1449 = __ROR4__(v1449, 8);
                                                    *(v588 - 14) = v1459;
                                                    v1459 = __ROR4__(v1459, 8);
                                                    *(v588 - 10) = v1449;
                                                    v1449 = __ROR4__(v1449, 8);
                                                    *(v588 - 15) = v1459;
                                                    *(v588 - 11) = v1449;
                                                    v579 = __ROR4__(v1459, 8);
                                                    v570 = __ROR4__(v1449, 8);
                                                    v1459 = v579;
                                                    v1449 = v570;
                                                    --v587;
                                                  }
                                                  while ( v587 );
                                                  v573 = pcchLength;
                                                  LOBYTE(v575) = 0;
                                                  v576 = (DirectUI *)v1460;
                                                  v2 = 0;
                                                }
                                                for ( jj = 0LL; jj < v573; ++jj )
                                                  LOBYTE(v575) = *((_BYTE *)v576 + jj) ^ (unsigned __int8)v575;
                                                if ( (unsigned __int8)v575 == *(_QWORD *)((char *)ii + v573) )
                                                {
                                                  v622 = v576;
                                                  v1618 = v573;
                                                  v1522 = v576;
                                                  v576 = 0LL;
                                                  v623 = 0;
                                                }
                                                else
                                                {
                                                  v622 = v1522;
                                                  v623 = -1073425151;
                                                }
                                                if ( v576 )
                                                {
                                                  DirectUI::HFree(v576, v575);
                                                  v622 = v1522;
                                                }
                                                if ( v623 >= 0 )
                                                {
                                                  v1442 = (size_t)v622;
                                                  v622 = 0LL;
                                                  v1522 = 0LL;
                                                  v1489 = v1618;
                                                  goto LABEL_856;
                                                }
LABEL_855:
                                                v571 = -1073741823;
LABEL_856:
                                                if ( v622 )
                                                {
                                                  v624 = GetProcessHeap();
                                                  HeapFree(v624, 0, v622);
                                                  v1522 = 0LL;
                                                }
LABEL_858:
                                                v416 = v571 | 0x10000000;
                                                if ( v416 < 0 )
                                                  goto LABEL_893;
                                                v1460 = (LPVOID)v1442;
                                                LODWORD(dwBytes) = 0;
                                                if ( v1489 >= 4 )
                                                {
                                                  LODWORD(v1440) = *(_DWORD *)v1442;
                                                  v626 = RtlULongLongAdd(v1442, 4LL, &v1460);
                                                  if ( v626 < 0 )
                                                    goto LABEL_892;
                                                  v626 = RtlUIntAdd(0, v625, &dwBytes);
                                                  if ( v626 < 0 )
                                                    goto LABEL_892;
                                                  if ( v1489 - (unsigned int)dwBytes >= (unsigned int)v627 )
                                                  {
                                                    v628 = *(unsigned int *)v1460;
                                                    v626 = RtlULongLongAdd((unsigned __int64)v1460, v627, &v1460);
                                                    if ( v626 < 0 )
                                                      goto LABEL_892;
                                                    v626 = RtlUIntAdd(dwBytes, v629, &dwBytes);
                                                    if ( v626 < 0 )
                                                      goto LABEL_892;
                                                    if ( v1489 - (unsigned int)dwBytes >= (unsigned int)v628 )
                                                    {
                                                      v626 = RtlUIntAdd(dwBytes, v628, &dwBytes);
                                                      if ( v626 < 0 )
                                                        goto LABEL_892;
                                                      v631 = v1460;
                                                      if ( (unsigned __int64)v1489 + v630 >= (unsigned __int64)v1460
                                                                                           + v628
                                                        && v630 + v1489 - v628 - (unsigned __int64)v1460 < 8 )
                                                      {
                                                        v632 = 0LL;
                                                        v626 = 0;
                                                        v633 = 0;
                                                        if ( !v1460 )
                                                          goto LABEL_881;
                                                        v626 = RtlULongLongAdd(
                                                                 (unsigned __int64)v1460,
                                                                 (unsigned int)v628,
                                                                 &pcchLength);
                                                        if ( v626 < 0 )
                                                          goto LABEL_889;
                                                        v635 = pcchLength;
                                                        if ( (unsigned __int64)v631 < pcchLength )
                                                        {
                                                          do
                                                          {
                                                            v626 = RtlULongLongAdd(
                                                                     (unsigned __int64)v634,
                                                                     4LL,
                                                                     &pcchLength);
                                                            if ( v626 < 0 )
                                                              goto LABEL_889;
                                                            if ( pcchLength > v637 )
                                                              goto LABEL_884;
                                                            v638 = RtlUIntAdd(4u, *v636, &v1438);
                                                            v626 = v638;
                                                            if ( v638 >= 0 )
                                                              v640 = (unsigned int)v1438;
                                                            v1578 = v640;
                                                            if ( v638 < 0 )
                                                              goto LABEL_889;
                                                            v626 = RtlULongLongAdd(v639, v640, &v1460);
                                                            if ( v626 < 0 )
                                                              goto LABEL_889;
                                                            v634 = v1460;
                                                            if ( (unsigned __int64)v1460 > v635 )
                                                              goto LABEL_884;
                                                            ++v633;
                                                          }
                                                          while ( (unsigned __int64)v1460 < v635 );
                                                        }
                                                        if ( v634 == (LPVOID)v635 )
                                                        {
LABEL_881:
                                                          if ( (_DWORD)v628 )
                                                          {
                                                            v641 = GetProcessHeap();
                                                            v632 = HeapAlloc(v641, 8u, v628);
                                                            if ( !v632 )
                                                            {
                                                              v626 = -1073741801;
                                                              goto LABEL_889;
                                                            }
                                                            v626 = 0;
                                                          }
                                                          if ( v631 )
                                                            memcpy_0(v632, v631, v628);
                                                          *(_QWORD *)&v1527[4] = v632;
                                                          *(_DWORD *)v1527 = v628;
                                                          v1526 = v633;
LABEL_889:
                                                          if ( v626 < 0 || (_DWORD)v1440 == v1526 )
                                                            goto LABEL_892;
                                                          goto LABEL_891;
                                                        }
LABEL_884:
                                                        v626 = -1073741811;
LABEL_892:
                                                        v416 = v626 | 0x10000000;
                                                        goto LABEL_893;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_891:
                                                v626 = -1073741762;
                                                goto LABEL_892;
                                              }
                                              v570 = v584 >> (8 * (4 - v586)) << (8 * (4 - v586));
                                            }
                                            else
                                            {
                                              LODWORD(v1441) = -1;
                                              LODWORD(dwBytes) = 0;
                                            }
                                            v1449 = v570;
                                            goto LABEL_841;
                                          }
                                          v535 = 0;
                                          if ( v1445 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v547 = 0;
                                            v547[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v547 = v536;
                                            v548 = GetProcessHeap();
                                            v549 = HeapAlloc(v548, 8u, v536);
                                            if ( !v549 )
                                            {
LABEL_786:
                                              v535 = -1073741801;
                                              goto LABEL_798;
                                            }
                                            v547[1] = v549;
                                            memcpy_0(v549, (char *)v1445 + 4, v536);
                                          }
                                          v550 = v1460;
                                          if ( v1460 )
                                          {
                                            *((_DWORD *)v547 + 4) = v539;
                                            v551 = GetProcessHeap();
                                            v552 = HeapAlloc(v551, 8u, v539);
                                            if ( !v552 )
                                              goto LABEL_786;
                                            v547[3] = v552;
                                            v535 = 0;
                                            memcpy_0(v552, v550, v539);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v547 + 4) = 0;
                                            v547[3] = 0LL;
                                          }
                                          v553 = v1438;
                                          if ( v1438 )
                                          {
                                            *((_DWORD *)v547 + 8) = v544;
                                            v554 = GetProcessHeap();
                                            v555 = HeapAlloc(v554, 8u, v544);
                                            if ( !v555 )
                                              goto LABEL_786;
                                            v547[5] = v555;
                                            v535 = 0;
                                            memcpy_0(v555, v553, v544);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v547 + 8) = 0;
                                            v547[5] = 0LL;
                                          }
                                          v534 = v547;
                                          v547 = 0LL;
LABEL_798:
                                          if ( v547 )
                                          {
                                            v556 = (void *)v547[1];
                                            if ( v556 )
                                            {
                                              v557 = GetProcessHeap();
                                              HeapFree(v557, 0, v556);
                                              v547[1] = 0LL;
                                            }
                                            v558 = (void *)v547[3];
                                            if ( v558 )
                                            {
                                              v559 = GetProcessHeap();
                                              HeapFree(v559, 0, v558);
                                              v547[3] = 0LL;
                                            }
                                            v560 = (void *)v547[5];
                                            if ( v560 )
                                            {
                                              v561 = GetProcessHeap();
                                              HeapFree(v561, 0, v560);
                                              v547[5] = 0LL;
                                            }
                                            v562 = GetProcessHeap();
                                            HeapFree(v562, 0, v547);
                                          }
                                          goto LABEL_806;
                                        }
LABEL_764:
                                        v535 = -1073741762;
                                        goto LABEL_817;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v535 = -1073741675;
                      goto LABEL_817;
                    }
                  }
                }
                goto LABEL_937;
              }
            }
            goto LABEL_937;
          }
          v395 = *(int **)&v1468[4];
          v1471 = *(LPVOID *)&v1468[4];
          if ( v1467 )
          {
            while ( (int)RtlUIntAdd(v388, *v395, &v1438) >= 0 )
            {
              v1566 = (int)v1438;
              if ( (int)RtlULongLongAdd(v396, (unsigned int)v1438, &v1471) < 0 )
                break;
              v395 = (int *)v1471;
              if ( v397 + 1 >= v1467 )
                goto LABEL_604;
            }
            goto LABEL_937;
          }
LABEL_604:
          v398 = RtlULongLongAdd((unsigned __int64)v395, v388, &v1478);
          if ( v398 >= 0
            && (unsigned __int64)(v399 + 3) <= *(_QWORD *)&v1468[4] + (unsigned __int64)*(unsigned int *)v1468 )
          {
            v400 = v1478;
            *v399 = 8;
            *v400 = v1621;
            ++v1467;
            goto LABEL_608;
          }
LABEL_937:
          v42 = v46;
          goto LABEL_938;
        }
        v389 = *(int **)&v1468[4];
        v1471 = *(LPVOID *)&v1468[4];
        if ( v1467 )
        {
          while ( (int)RtlUIntAdd(v64, *v389, &v1438) >= 0 )
          {
            v1564 = (int)v1438;
            if ( (int)RtlULongLongAdd(v390, (unsigned int)v1438, &v1471) < 0 )
              break;
            v389 = (int *)v1471;
            if ( v391 + 1 >= v1467 )
              goto LABEL_589;
          }
          goto LABEL_937;
        }
LABEL_589:
        v392 = RtlULongLongAdd((unsigned __int64)v389, v64, &v1478);
        if ( v392 < 0
          || (unsigned __int64)v393 + v51 + 4 > *(_QWORD *)&v1468[4] + (unsigned __int64)*(unsigned int *)v1468 )
        {
          goto LABEL_937;
        }
        v394 = v1478;
        *v393 = v51;
        memcpy_0(v394, v50, v51);
        ++v1467;
      }
      else
      {
        v392 = -1073741811;
      }
      if ( v392 < 0 )
        goto LABEL_937;
      v388 = 4LL;
      goto LABEL_595;
    }
    memcpy_0(v13, v1628, v1604);
    v6 = v14;
    v1465 = v1604;
    v1435 = v14;
    v15 = __rdtsc();
    v1615 = v15;
    v16 = Size + 4;
    v1481 = Size + 4;
    v17 = Size + 12;
    if ( (unsigned int)(Size + 12) < 8 )
    {
      v17 = -1;
      v18 = -1073741675;
    }
    else
    {
      v18 = 0;
    }
    v10 = v18 | 0x10000000;
    if ( v10 < 0 )
    {
LABEL_45:
      v5 = v9;
      goto LABEL_46;
    }
    v19 = v1604 + 4;
    v1481 = v1604 + 4;
    v20 = v1604 + 4 + v17;
    if ( v20 < v17 )
    {
      v20 = -1;
      v21 = -1073741675;
    }
    else
    {
      v21 = 0;
    }
    v10 = v21 | 0x10000000;
    if ( v10 < 0 || ((v1481 = 12, v20 + 12 < v20) ? (v22 = -1073741675) : (v22 = 0), v10 = v22 | 0x10000000, v10 < 0) )
    {
LABEL_20:
      v6 = v1435;
      goto LABEL_45;
    }
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(v15) << 32, &pcchLength) < 0 )
    {
LABEL_19:
      v10 = -1073741762;
      goto LABEL_20;
    }
    if ( (unsigned int)(2 * (pcchLength + 1)) >= 0xFFFFFFFC )
    {
      v10 = -1073741675;
    }
    else
    {
      v24 = 2 * (pcchLength + 1) + 4;
      v1481 = v24;
      v10 = 0;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    v25 = v24 + v23;
    if ( v24 + v23 < v23 )
    {
      v25 = -1;
      v26 = -1073741675;
    }
    else
    {
      v26 = 0;
    }
    v10 = v26 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    v1481 = 8;
    v27 = v25 + 8;
    if ( v25 + 8 < v25 )
    {
      v27 = -1;
      v28 = -1073741675;
    }
    else
    {
      v28 = 0;
    }
    v10 = v28 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    v1481 = 8;
    v29 = v27 + 8;
    if ( v27 + 8 < v27 )
    {
      v29 = -1;
      v30 = -1073741675;
    }
    else
    {
      v30 = 0;
    }
    v10 = v30 | 0x10000000;
    if ( v10 < 0 )
      goto LABEL_20;
    *(_DWORD *)lpMem = v29;
    v31 = v29;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    v34 = v33;
    if ( !v33 )
    {
      v10 = -1073741801;
      goto LABEL_20;
    }
    *(_QWORD *)&lpMem[4] = v33;
    v35 = 0;
    v1446 = 0;
    v1546 = 0;
    if ( &v1546 )
    {
      if ( v33 + 1 < v33 )
        goto LABEL_44;
      v10 = 0;
      if ( v33 + 2 > (_DWORD *)((char *)v33 + *(unsigned int *)lpMem) )
      {
LABEL_42:
        v10 = -1073741789;
        goto LABEL_20;
      }
      *v33 = 4;
      v33[1] = v1546;
      v35 = ++v1446;
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    if ( *(_QWORD *)&lpMem[4] )
    {
      v34 = *(_DWORD **)&lpMem[4];
      v69 = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v70 = *v34 + 4;
          if ( *v34 >= 0xFFFFFFFC )
            break;
          v1587 = *v34 + 4;
          if ( (_DWORD *)((char *)v34 + v70) < v34 )
            goto LABEL_44;
          ++v69;
          v34 = (_DWORD *)((char *)v34 + v70);
          if ( v69 >= v35 )
            goto LABEL_80;
        }
        v10 = -1073741675;
      }
      else
      {
LABEL_80:
        if ( v34 + 1 < v34 )
          goto LABEL_44;
        v10 = 0;
        if ( (unsigned __int64)v34 + v11 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
          goto LABEL_42;
        *v34 = v11;
        memcpy_0(v34 + 1, v9, v11);
        v35 = ++v1446;
      }
      if ( v10 < 0 )
        goto LABEL_20;
      v68 = *(_DWORD *)lpMem;
    }
    else
    {
      v1587 = v11 + 4;
      v68 = v16 + *(_DWORD *)lpMem;
      if ( (unsigned int)(v16 + *(_DWORD *)lpMem) < *(_DWORD *)lpMem )
        goto LABEL_44;
      ++v35;
      *(_DWORD *)lpMem += v16;
      v1446 = v35;
    }
    if ( (_DWORD)v1465 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v1586 = v19;
        if ( v19 + v68 < v68 )
          goto LABEL_44;
        ++v35;
        *(_DWORD *)lpMem = v19 + v68;
        v1446 = v35;
        v68 += v19;
LABEL_100:
        v1607 = v1615;
        if ( &v1607 )
        {
          if ( !*(_QWORD *)&lpMem[4] )
          {
            v1599 = 12;
            if ( v68 + 12 < v68 )
              goto LABEL_44;
            *(_DWORD *)lpMem = v68 + 12;
            v1446 = v35 + 1;
LABEL_114:
            if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (size_t)v34, &pcchLength) < 0 )
              goto LABEL_19;
            if ( pcchLength + 1 < pcchLength )
              goto LABEL_44;
            v78 = (unsigned int)(2 * (pcchLength + 1));
            if ( L"Kernel-MUI-Number-Allowed" )
            {
              if ( !(_DWORD)v78 )
                goto LABEL_118;
            }
            else if ( (_DWORD)v78 )
            {
LABEL_118:
              v10 = -1073741811;
              goto LABEL_119;
            }
            if ( *(_QWORD *)&lpMem[4] )
            {
              v80 = *(_DWORD **)&lpMem[4];
              v81 = 0;
              if ( v76 )
              {
                while ( 1 )
                {
                  v82 = *v80 + 4;
                  if ( v82 < 4 )
                    break;
                  v1585 = *v80 + 4;
                  if ( (_DWORD *)((char *)v80 + v82) < v80 )
                    break;
                  ++v81;
                  v80 = (_DWORD *)((char *)v80 + v82);
                  if ( v81 >= v76 )
                    goto LABEL_135;
                }
              }
              else
              {
LABEL_135:
                if ( v80 + 1 >= v80 )
                {
                  v10 = 0;
                  if ( (unsigned __int64)v80 + v78 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                  {
                    *v80 = v78;
                    memcpy_0(v80 + 1, L"Kernel-MUI-Number-Allowed", (unsigned int)v78);
                    v77 = *(_DWORD *)lpMem;
                    v76 = ++v1446;
                  }
                  else
                  {
                    v10 = -1073741789;
                  }
LABEL_119:
                  if ( v10 < 0 )
                    goto LABEL_20;
                  v1548 = v1483;
                  if ( &v1548 )
                  {
                    if ( !*(_QWORD *)&lpMem[4] )
                    {
                      v1571 = 8;
                      if ( v77 + 8 < v77 )
                        goto LABEL_44;
                      ++v76;
                      *(_DWORD *)lpMem = v77 + 8;
                      v1446 = v76;
                      v77 += 8;
LABEL_149:
                      v1550 = 0;
                      if ( &v1550 )
                      {
                        if ( !*(_QWORD *)&lpMem[4] )
                        {
                          v1593 = 8;
                          if ( v77 + 8 >= v77 )
                          {
                            *(_DWORD *)lpMem = v77 + 8;
                            v1446 = v76 + 1;
                            v77 += 8;
                            goto LABEL_163;
                          }
LABEL_44:
                          v6 = v1435;
                          v10 = -1073741675;
                          goto LABEL_45;
                        }
                        v86 = *(_DWORD **)&lpMem[4];
                        v87 = 0;
                        if ( v76 )
                        {
                          while ( 1 )
                          {
                            v88 = *v86 + 4;
                            if ( v88 < 4 )
                              break;
                            v1593 = *v86 + 4;
                            if ( (_DWORD *)((char *)v86 + v88) < v86 )
                              goto LABEL_44;
                            ++v87;
                            v86 = (_DWORD *)((char *)v86 + v88);
                            if ( v87 >= v76 )
                              goto LABEL_157;
                          }
                          v10 = -1073741675;
                        }
                        else
                        {
LABEL_157:
                          if ( v86 + 1 < v86 )
                            goto LABEL_44;
                          v10 = 0;
                          if ( (unsigned __int64)(v86 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                            goto LABEL_42;
                          *v86 = 4;
                          v86[1] = v1550;
                          v77 = *(_DWORD *)lpMem;
                          ++v1446;
                        }
                      }
                      else
                      {
                        v10 = -1073741811;
                      }
                      if ( v10 < 0 )
                        goto LABEL_20;
LABEL_163:
                      v1624 = 8;
                      v89 = 0LL;
                      v90 = 0LL;
                      v1472 = 0LL;
                      v91 = 0LL;
                      v1554 = 0LL;
                      v92 = 0;
                      v1442 = 0LL;
                      LODWORD(v1479) = 0;
                      v1460 = 0LL;
                      v1475 = 0;
                      v1445 = 0LL;
                      v1471 = 0LL;
                      v1487 = 0;
                      v1611 = __rdtsc();
                      v93 = v77 + 8;
                      if ( v93 < 8 )
                      {
                        v1497 = -1;
                      }
                      else
                      {
                        v1497 = v93;
                        if ( ((v93 + 7) & 0xFFFFFFF8) >= v93 )
                        {
                          v1497 = (v93 + 7) & 0xFFFFFFF8;
                          v94 = v1497;
                          v95 = GetProcessHeap();
                          v96 = HeapAlloc(v95, 8u, v94);
                          if ( v96 )
                          {
                            *v96 = v1446;
                            if ( v96 + 1 < v96 || (v96[1] = *(_DWORD *)lpMem, v96 + 2 < v96 + 1) )
                            {
                              v89 = 0LL;
                              v97 = -1073741675;
                            }
                            else
                            {
                              v97 = 0;
                              *(_QWORD *)((char *)v96 + v1497 - 8) = v1611;
                              memcpy_0(v96 + 2, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                              v90 = v1497;
                              v89 = v96;
                              v1472 = v96;
                              v96 = 0LL;
                            }
                            if ( v96 )
                            {
                              v98 = GetProcessHeap();
                              HeapFree(v98, 0, v96);
                              v89 = v1472;
                            }
                          }
                          else
                          {
                            v97 = -1073741801;
                            v89 = 0LL;
                          }
LABEL_176:
                          v10 = v97 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v1630 = 0LL;
                          v99 = 0LL;
                          v1667 = 0LL;
                          v1632 = 0LL;
                          v1666 = 0LL;
                          v1572 = 0LL;
                          v1677 = 0LL;
                          if ( v89 )
                          {
                            pcchLength = v90;
                            if ( v90
                              && (v101 = GetProcessHeap(),
                                  v102 = HeapAlloc(v101, 0, v90 + 8),
                                  v1465 = (size_t)v102,
                                  (v103 = v102) != 0LL) )
                            {
                              v104 = (unsigned __int8 *)v1472;
                              v105 = 0;
                              for ( kk = 0LL; kk < v90; ++kk )
                                v105 ^= *((_BYTE *)v1472 + kk);
                              v107 = -1;
                              LODWORD(dwBytes) = 0;
                              v1452 = -1;
                              LODWORD(v1441) = 0;
                              v108 = 0;
                              v1463 = 0;
                              v109 = v102;
                              v110 = v90 & 7;
                              if ( (v90 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v111 = 0;
                                LODWORD(v1441) = 0;
                                v112 = 56;
                                do
                                {
                                  v113 = *v104;
                                  if ( v108 >= 4 )
                                    v111 |= v113 << v112;
                                  else
                                    v92 |= v113 << (v112 - 32);
                                  ++v104;
                                  ++v108;
                                  v112 -= 8;
                                }
                                while ( v108 < v110 );
                                LODWORD(v1441) = v92;
                                LODWORD(dwBytes) = v111;
                                v114 = v111 ^ 0x90DDC3B0;
                                v108 = v92 ^ 0xE0E72D5C;
                                v1452 = v114;
                                v1463 = v92 ^ 0xE0E72D5C;
                                v115 = 0;
                                if ( (v90 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v115 >= 4 )
                                    {
                                      v114 = __ROL4__(v114, 8);
                                      *v109 = v114;
                                    }
                                    else
                                    {
                                      v108 = __ROL4__(v108, 8);
                                      *v109 = v108;
                                    }
                                    ++v109;
                                    ++v115;
                                  }
                                  while ( v115 < v110 );
                                  v108 = v1463;
                                  v114 = v1452;
                                }
                                v116 = v110 - 4;
                                if ( v110 - 4 <= 0 )
                                {
                                  v1452 = 0;
                                  v107 = 0;
                                  if ( v116 < 0 )
                                  {
                                    v108 = (unsigned int)v108 >> (-8 * v116) << (-8 * v116);
                                    v1463 = v108;
                                  }
                                }
                                else
                                {
                                  v107 = v114 >> (8 * (4 - v116)) << (8 * (4 - v116));
                                  v1452 = v107;
                                }
                              }
                              v117 = v90 >> 3;
                              if ( v90 >> 3 )
                              {
                                v118 = dwBytes;
                                v119 = v109 + 7;
                                v120 = v1441;
                                v121 = v104 + 2;
                                do
                                {
                                  v122 = *(v121 - 1) | (*(v121 - 2) << 8);
                                  v123 = v121[2] << 8;
                                  v124 = *v121;
                                  v121 += 8;
                                  v125 = *(v121 - 7) | ((v124 | (v122 << 8)) << 8);
                                  v126 = *(v121 - 3) | ((*(v121 - 4) | ((*(v121 - 5) | v123) << 8)) << 8);
                                  v127 = v126 ^ v107;
                                  v128 = v125 ^ (__ROR4__(v127, 5) + 18333 * __ROL4__(-1972736996 - v127, 11)) ^ v108;
                                  v129 = (47098 * (v128 ^ 0x479D)) ^ __ROR4__(v128, 1) ^ v127;
                                  v130 = __ROR4__(v129, 1) ^ (27676 * __ROL4__(v129 ^ 0x8A6A, 2)) ^ v128;
                                  v131 = (35434 * __ROL4__(v130 ^ 0xB7FA479D, 5) - (v130 >> 8)) ^ v129;
                                  v132 = (v131 >> 1) ^ (18333 * (v131 ^ 0x8A6A)) ^ v130;
                                  v133 = (v132 >> 2) ^ (47098 * __ROL4__(v132 - 18333, 5)) ^ v131;
                                  v134 = (__ROL4__(v133, 14) + 27676 * __ROL4__(v133 ^ 0xB7FA, 1)) ^ v132;
                                  v135 = v133 ^ (v134 - 35434) ^ 0xB7FA479D;
                                  v136 = (47098 * (__ROR4__(v135, 8) - 18333)) ^ v134;
                                  v137 = v136 ^ v135 ^ 0x3D902B81;
                                  v138 = __ROR4__(v137, 9) ^ (27676 * __ROR4__(-1208334435 - v137, 4)) ^ v136;
                                  v139 = ((v138 >> 13) + 35434 * __ROL4__(v138 ^ 0x479D, 6)) ^ v137;
                                  v140 = (v139 >> 15) ^ (18333 * __ROL4__(v139 - 27676, 3)) ^ (v139 + 1972718663) ^ v138;
                                  v141 = (47098 * (v140 - 27676) - (v140 >> 13)) ^ v139;
                                  v142 = __ROR4__(v141, 11) ^ (27676 * __ROR4__(-1208334435 - v141, 9)) ^ v140;
                                  v143 = (v142 + 1208299001) ^ v141;
                                  v144 = (18333 * (v143 ^ 0xB7FA) - __ROR4__(v143, 7)) ^ v142;
                                  v145 = (47098 * __ROL4__(v144 ^ 0x8A6A, 4) - __ROR4__(v144, 16)) ^ v143;
                                  v146 = (__ROR4__(v145, 4) + 27676 * __ROR4__(-1208334435 - v145, 10)) ^ v144;
                                  v147 = __ROR4__(v146, 9) ^ (35434 * __ROR4__(v146 + 1208334435, 4)) ^ v145;
                                  v148 = (18333 * __ROL4__(v147 ^ 0x8A6A6C1C, 8) - __ROL4__(v147, 2)) ^ v146;
                                  v149 = (47098 * __ROR4__(-1972736996 - v148, 11) - __ROR4__(v148, 12)) ^ v147;
                                  v150 = (v149 >> 8) ^ (27676 * (v149 ^ 0xB7FA)) ^ v148;
                                  v1463 = v120 ^ v150;
                                  v120 = v125;
                                  v1452 = v118 ^ v150 ^ v149 ^ 0x3D902B81;
                                  v118 = v126;
                                  *(v119 - 4) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *v119 = v1452;
                                  v119 += 8;
                                  v1452 = __ROR4__(v1452, 8);
                                  *(v119 - 13) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *(v119 - 9) = v1452;
                                  v1452 = __ROR4__(v1452, 8);
                                  *(v119 - 14) = v1463;
                                  v1463 = __ROR4__(v1463, 8);
                                  *(v119 - 10) = v1452;
                                  v1452 = __ROR4__(v1452, 8);
                                  *(v119 - 15) = v1463;
                                  *(v119 - 11) = v1452;
                                  v108 = __ROR4__(v1463, 8);
                                  v107 = __ROR4__(v1452, 8);
                                  v1463 = v108;
                                  v1452 = v107;
                                  --v117;
                                }
                                while ( v117 );
                                v90 = pcchLength;
                                v2 = 0;
                                v103 = (char *)v1465;
                                v99 = 0LL;
                              }
                              v151 = v90 + 8;
                              *(_QWORD *)&v103[v90] = v105;
                              v1572 = v103;
                              v1677 = v90 + 8;
                              v1630 = &qword_180713770;
                              v1667 = 8LL;
                              v1666 = 160LL;
                              v1632 = xmmword_1807136D0;
                              v152 = GetProcessHeap();
                              v153 = HeapAlloc(v152, 8u, 0x30uLL);
                              v154 = v153;
                              if ( v153 )
                              {
                                *v153 = v151;
                                v155 = GetProcessHeap();
                                v156 = HeapAlloc(v155, 8u, v151);
                                if ( !v156 )
                                  goto LABEL_206;
                                *((_QWORD *)v154 + 1) = v156;
                                memcpy_0(v156, v103, v151);
                                v154[4] = 160;
                                v157 = GetProcessHeap();
                                v158 = HeapAlloc(v157, 8u, 0xA0uLL);
                                if ( !v158 )
                                  goto LABEL_206;
                                *((_QWORD *)v154 + 3) = v158;
                                *v158 = xmmword_1807136D0[0];
                                v158[1] = xmmword_1807136D0[1];
                                v158[2] = xmmword_1807136D0[2];
                                v158[3] = xmmword_1807136D0[3];
                                v158[4] = xmmword_1807136D0[4];
                                v158[5] = xmmword_1807136D0[5];
                                v158[6] = xmmword_1807136D0[6];
                                v158[7] = xmmword_1807136D0[7];
                                v158[8] = xmmword_1807136D0[8];
                                v158[9] = xmmword_1807136D0[9];
                                v154[8] = 8;
                                v159 = GetProcessHeap();
                                v160 = HeapAlloc(v159, 8u, 8uLL);
                                if ( v160 )
                                {
                                  *((_QWORD *)v154 + 5) = v160;
                                  v99 = v154;
                                  *v160 = qword_180713770;
                                  v100 = 0;
                                  v154 = 0LL;
                                }
                                else
                                {
LABEL_206:
                                  v100 = -1073741801;
                                }
                                if ( v154 )
                                {
                                  v161 = (void *)*((_QWORD *)v154 + 1);
                                  if ( v161 )
                                  {
                                    v162 = GetProcessHeap();
                                    HeapFree(v162, 0, v161);
                                    *((_QWORD *)v154 + 1) = 0LL;
                                  }
                                  v163 = (void *)*((_QWORD *)v154 + 3);
                                  if ( v163 )
                                  {
                                    v164 = GetProcessHeap();
                                    HeapFree(v164, 0, v163);
                                    *((_QWORD *)v154 + 3) = 0LL;
                                  }
                                  v165 = (void *)*((_QWORD *)v154 + 5);
                                  if ( v165 )
                                  {
                                    v166 = GetProcessHeap();
                                    HeapFree(v166, 0, v165);
                                    *((_QWORD *)v154 + 5) = 0LL;
                                  }
                                  v167 = GetProcessHeap();
                                  HeapFree(v167, 0, v154);
                                }
                              }
                              else
                              {
                                v100 = -1073741801;
                              }
                              v92 = (int)v1479;
                              if ( v100 >= 0 )
                              {
                                v1554 = v99;
                                v99 = 0LL;
                              }
                            }
                            else
                            {
                              v100 = -1073741823;
                            }
                            v168 = v1572;
                            if ( v1572 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v168);
                              v1572 = 0LL;
                            }
                            if ( v99 )
                            {
                              v170 = (void *)v99[1];
                              if ( v170 )
                              {
                                v171 = GetProcessHeap();
                                HeapFree(v171, 0, v170);
                                v99[1] = 0LL;
                              }
                              v172 = (void *)v99[3];
                              if ( v172 )
                              {
                                v173 = GetProcessHeap();
                                HeapFree(v173, 0, v172);
                                v99[3] = 0LL;
                              }
                              v174 = (void *)v99[5];
                              if ( v174 )
                              {
                                v175 = GetProcessHeap();
                                HeapFree(v175, 0, v174);
                                v99[5] = 0LL;
                              }
                              v176 = GetProcessHeap();
                              HeapFree(v176, 0, v99);
                            }
                            v91 = 0LL;
                          }
                          else
                          {
                            v100 = -1073741811;
                          }
                          v10 = v100 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v177 = (const void **)v1554;
                          LODWORD(dwBytes) = 4;
                          v178 = RtlUIntAdd(4u, *(_DWORD *)v1554, &dwBytes);
                          if ( v178 < 0
                            || (v178 = RtlUIntAdd(dwBytes, 4, &dwBytes), v178 < 0)
                            || (v178 = RtlUIntAdd(dwBytes, *((_DWORD *)v177 + 4), &dwBytes), v178 < 0)
                            || (v178 = RtlUIntAdd(dwBytes, 4, &dwBytes), v178 < 0) )
                          {
                            v179 = v1504;
                          }
                          else
                          {
                            v178 = RtlUIntAdd(dwBytes, *((_DWORD *)v177 + 8), &dwBytes);
                            v179 = v1504;
                            if ( v178 >= 0 )
                              v179 = dwBytes;
                            v1504 = v179;
                          }
                          if ( v178 >= 0 )
                          {
                            v180 = v179;
                            v181 = GetProcessHeap();
                            v182 = HeapAlloc(v181, 8u, v180);
                            v183 = v182;
                            if ( v182 )
                            {
                              v1438 = v182;
                              *v182 = *(_DWORD *)v177;
                              v178 = RtlULongLongAdd((unsigned __int64)v182, 4LL, &v1438);
                              if ( v178 >= 0 )
                              {
                                memcpy_0(v1438, v177[1], *(unsigned int *)v177);
                                v178 = RtlULongLongAdd((unsigned __int64)v1438, *(unsigned int *)v177, &v1438);
                                if ( v178 >= 0 )
                                {
                                  v184 = v1438;
                                  *(_DWORD *)v1438 = *((_DWORD *)v177 + 4);
                                  v178 = RtlULongLongAdd((unsigned __int64)v184, 4LL, &v1438);
                                  if ( v178 >= 0 )
                                  {
                                    memcpy_0(v1438, v177[3], *((unsigned int *)v177 + 4));
                                    v178 = RtlULongLongAdd((unsigned __int64)v1438, *((unsigned int *)v177 + 4), &v1438);
                                    if ( v178 >= 0 )
                                    {
                                      v185 = v1438;
                                      *(_DWORD *)v1438 = *((_DWORD *)v177 + 8);
                                      v178 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v1438);
                                      if ( v178 >= 0 )
                                      {
                                        memcpy_0(v1438, v177[5], *((unsigned int *)v177 + 8));
                                        v178 = RtlULongLongAdd(
                                                 (unsigned __int64)v1438,
                                                 *((unsigned int *)v177 + 8),
                                                 &v1438);
                                        if ( v178 >= 0 )
                                        {
                                          v92 = v1504;
                                          v91 = v183;
                                          v1442 = (size_t)v183;
                                          v183 = 0LL;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v183 )
                              {
                                v186 = GetProcessHeap();
                                HeapFree(v186, 0, v183);
                              }
                            }
                            else
                            {
                              v178 = -1073741801;
                            }
                          }
                          v10 = v178 | 0x10000000;
                          if ( v10 < 0 )
                            goto LABEL_446;
                          v187 = 0;
                          v1634 = 0LL;
                          v1573 = 0;
                          v188 = 0;
                          v1676 = 0LL;
                          v1556 = 0;
                          v1506 = 8;
                          v189 = RtlUIntAdd(8u, 48, &v1506);
                          v10 = v189 | 0x10000000;
                          if ( v189 >= 0 )
                          {
                            v192 = (v1506 + 7) & 0xFFFFFFF8;
                            if ( v192 >= v1506 )
                            {
                              v1530 = (v1506 + 7) & 0xFFFFFFF8;
                              v193 = RtlUIntAdd(v192, v190, &v1530);
                              v194 = v1528;
                              v10 = v193;
                              if ( v193 >= 0 )
                                v194 = v1530;
                              v1528 = v194;
                            }
                            else
                            {
                              v10 = -1073741675;
                            }
                            if ( v10 < 0 )
                              goto LABEL_446;
                            if ( !*(_QWORD *)&lpMem[4] || v191 <= 1 )
                              goto LABEL_262;
                            v195 = *(unsigned int **)&lpMem[4];
                            i = *(void **)&lpMem[4];
                            while ( 1 )
                            {
                              v196 = *v195;
                              v10 = RtlULongLongAdd((unsigned __int64)v195, 4LL, &i);
                              if ( v10 < 0 )
                                break;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v196, &i);
                              if ( v10 < 0 )
                                break;
                              v195 = (unsigned int *)i;
                              if ( v198 != -1 )
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                if ( v10 >= 0 )
                                {
                                  v200 = i;
                                  v187 = v199;
                                  if ( !v199 )
                                    v200 = 0LL;
                                  v1573 = v199;
                                  v1634 = v200;
                                }
                                break;
                              }
                            }
                            if ( v10 < 0 )
                              goto LABEL_446;
                            if ( v197 > 2 )
                            {
                              v201 = *(void **)&lpMem[4];
                              i = *(void **)&lpMem[4];
                              while ( 1 )
                              {
                                v10 = RtlULongLongAdd((unsigned __int64)v201, 4LL, &i);
                                if ( v10 < 0 )
                                  break;
                                v10 = RtlULongLongAdd((unsigned __int64)i, v203, &i);
                                if ( v10 < 0 )
                                  break;
                                v201 = i;
                                if ( (unsigned int)(v204 + 1) >= 2 )
                                {
                                  v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                  if ( v10 >= 0 )
                                  {
                                    v206 = i;
                                    v188 = v205;
                                    v1556 = v205;
                                    if ( !v205 )
                                      v206 = 0LL;
                                    v1676 = v206;
                                  }
                                  break;
                                }
                              }
                              if ( v10 < 0 )
                                goto LABEL_446;
                              LODWORD(dwBytes) = 4;
                              v10 = RtlUIntAdd(4u, v202, &dwBytes);
                              if ( v10 < 0
                                || (v10 = RtlUIntAdd(dwBytes, v207, &dwBytes), v10 < 0)
                                || (v10 = RtlUIntAdd(dwBytes, v187, &dwBytes), v10 < 0)
                                || (v10 = RtlUIntAdd(dwBytes, 4, &dwBytes), v10 < 0) )
                              {
                                v208 = v1531;
                              }
                              else
                              {
                                v10 = RtlUIntAdd(dwBytes, v188, &dwBytes);
                                v208 = v1531;
                                if ( v10 >= 0 )
                                  v208 = dwBytes;
                                v1531 = v208;
                              }
                              if ( v10 < 0 )
                                goto LABEL_446;
                              if ( v208 > 0x400000 )
                              {
                                v10 = -2147418113;
                                goto LABEL_446;
                              }
                              v1475 = v208;
                            }
                            else
                            {
LABEL_262:
                              v10 = -1073741811;
                            }
                          }
                          if ( v10 >= 0 )
                          {
                            v209 = v1475;
                            v210 = 0;
                            v211 = GetProcessHeap();
                            v212 = (unsigned int *)HeapAlloc(v211, 8u, v209);
                            if ( v212 )
                            {
                              v213 = v212;
                              v1460 = v212;
                            }
                            else
                            {
                              v210 = -1073741801;
                              v213 = 0LL;
                            }
                            v10 = v210 | 0x10000000;
                            if ( v10 >= 0 )
                            {
                              if ( !v91 || !v213 )
                              {
                                v10 = -2147024809;
                                goto LABEL_446;
                              }
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (v214 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v1694 = v1475;
                                v1692[0] = v91;
                                v1693 = v92;
                                v1692[1] = v213;
                                v1695 = 0;
                                v217 = ((__int64 (__fastcall *)(__int64, _QWORD *))v214)(134LL, v1692);
                                v216 = v1475;
                                v10 = v217 | 0x10000000;
                                if ( v217 >= 0 )
                                  v216 = v1694;
                                v1475 = v216;
                              }
                              else
                              {
                                v215 = GetLastError();
                                v10 = v215;
                                if ( v215 > 0 )
                                  v10 = (unsigned __int16)v215 | 0x80070000;
                                if ( v10 >= 0 )
                                  v10 = -2147467259;
                                v216 = v1475;
                              }
                              if ( v10 == -805306333 )
                              {
                                v10 = -2147024774;
                                goto LABEL_446;
                              }
                              if ( v10 >= 0 )
                              {
                                v218 = 0LL;
                                if ( v216 < 4 )
                                {
LABEL_317:
                                  v219 = -1073741762;
                                  goto LABEL_370;
                                }
                                v220 = *v213;
                                v221 = v213 + 1;
                                if ( v213 + 1 < v213 )
                                  goto LABEL_369;
                                if ( v216 - 4 < (unsigned int)v220 )
                                  goto LABEL_317;
                                v222 = (unsigned int *)((char *)v221 + v220);
                                if ( (unsigned int *)((char *)v221 + v220) < v221 || (unsigned int)v220 >= 0xFFFFFFFC )
                                  goto LABEL_369;
                                if ( v216 - ((_DWORD)v220 + 4) < 4 )
                                  goto LABEL_317;
                                v223 = *v222;
                                v224 = v222 + 1;
                                v1465 = (size_t)(v222 + 1);
                                if ( v222 + 1 < v222 )
                                  goto LABEL_369;
                                v225 = v220 + 8;
                                if ( (int)v220 + 8 < (unsigned int)(v220 + 4) )
                                  goto LABEL_369;
                                if ( v216 - v225 < (unsigned int)v223 )
                                  goto LABEL_317;
                                v226 = (unsigned int *)((char *)v224 + v223);
                                if ( (unsigned int *)((char *)v224 + v223) < v224 )
                                  goto LABEL_369;
                                v227 = v223 + v225;
                                if ( (unsigned int)v223 + v225 < v225 )
                                  goto LABEL_369;
                                if ( v216 - v227 < 4 )
                                  goto LABEL_317;
                                v228 = *v226;
                                v1438 = v226 + 1;
                                if ( v226 + 1 < v226 )
                                  goto LABEL_369;
                                v229 = v227 + 4;
                                if ( v227 + 4 < v227 )
                                  goto LABEL_369;
                                if ( v216 - v229 < (unsigned int)v228 )
                                  goto LABEL_317;
                                if ( (unsigned int)v228 + v229 < v229 )
                                {
LABEL_369:
                                  v219 = -1073741675;
                                  goto LABEL_370;
                                }
                                if ( v216 != (_DWORD)v228 + v229 || (unsigned int)(v220 + v228 + v223) + 12LL != v216 )
                                  goto LABEL_317;
                                v230 = GetProcessHeap();
                                v231 = HeapAlloc(v230, 8u, 0x30uLL);
                                if ( !v231 )
                                {
                                  v219 = -1073741801;
LABEL_359:
                                  if ( v219 >= 0 )
                                  {
                                    v1445 = v218;
                                    v218 = 0LL;
                                  }
                                  if ( v218 )
                                  {
                                    v247 = (void *)v218[1];
                                    if ( v247 )
                                    {
                                      v248 = GetProcessHeap();
                                      HeapFree(v248, 0, v247);
                                      v218[1] = 0LL;
                                    }
                                    v249 = (void *)v218[3];
                                    if ( v249 )
                                    {
                                      v250 = GetProcessHeap();
                                      HeapFree(v250, 0, v249);
                                      v218[3] = 0LL;
                                    }
                                    v251 = (void *)v218[5];
                                    if ( v251 )
                                    {
                                      v252 = GetProcessHeap();
                                      HeapFree(v252, 0, v251);
                                      v218[5] = 0LL;
                                    }
                                    v253 = GetProcessHeap();
                                    HeapFree(v253, 0, v218);
                                  }
LABEL_370:
                                  v10 = v219 | 0x10000000;
                                  if ( v10 < 0 )
                                    goto LABEL_446;
                                  v254 = 0;
                                  v1523 = 0LL;
                                  v255 = 0;
                                  v1613 = 0LL;
                                  if ( !v1445
                                    || (v256 = (unsigned __int8 *)*((_QWORD *)v1445 + 1), (i = v256) == 0LL)
                                    || !*(_DWORD *)v1445 )
                                  {
                                    v255 = -1073741811;
                                    goto LABEL_411;
                                  }
                                  pcchLength = *(unsigned int *)v1445 - 8LL;
                                  v257 = pcchLength;
                                  v258 = GetProcessHeap();
                                  v259 = (DirectUI *)HeapAlloc(v258, 0, v257);
                                  v1465 = (size_t)v259;
                                  v261 = v259;
                                  if ( !v259 )
                                  {
                                    v307 = v1523;
                                    goto LABEL_408;
                                  }
                                  v1457 = 0;
                                  v262 = v256;
                                  LOBYTE(v260) = 0;
                                  v263 = v259;
                                  v264 = 0;
                                  v265 = v257 & 7;
                                  if ( (v257 & 7) != 0 )
                                  {
                                    v1451 = -1;
                                    v266 = 0;
                                    LODWORD(v1441) = 0;
                                    LODWORD(dwBytes) = 0;
                                    v267 = 56;
                                    do
                                    {
                                      v268 = *v262;
                                      if ( v254 >= 4 )
                                        v266 |= v268 << v267;
                                      else
                                        v264 |= v268 << (v267 - 32);
                                      ++v262;
                                      ++v254;
                                      v267 -= 8;
                                    }
                                    while ( v254 < v265 );
                                    LODWORD(dwBytes) = v264;
                                    LODWORD(v1441) = v266;
                                    v264 ^= 0x9612A092;
                                    v269 = v266 ^ 0xEDC2E29B;
                                    v1457 = v264;
                                    v1451 = v266 ^ 0xEDC2E29B;
                                    v270 = 0;
                                    if ( (v257 & 7) != 0 )
                                    {
                                      do
                                      {
                                        if ( v270 >= 4 )
                                        {
                                          v269 = __ROL4__(v269, 8);
                                          *(_BYTE *)v263 = v269;
                                        }
                                        else
                                        {
                                          v264 = __ROL4__(v264, 8);
                                          *(_BYTE *)v263 = v264;
                                        }
                                        v263 = (DirectUI *)((char *)v263 + 1);
                                        ++v270;
                                      }
                                      while ( v270 < v265 );
                                      v264 = v1457;
                                      v269 = v1451;
                                    }
                                    v271 = v265 - 4;
                                    if ( v265 - 4 <= 0 )
                                    {
                                      v254 = 0;
                                      v1451 = 0;
                                      if ( v271 < 0 )
                                      {
                                        v264 = v264 >> (-8 * v271) << (-8 * v271);
                                        v1457 = v264;
                                      }
LABEL_394:
                                      v272 = v257 >> 3;
                                      if ( v257 >> 3 )
                                      {
                                        LODWORD(v260) = v1441;
                                        v273 = (char *)v263 + 7;
                                        v274 = dwBytes;
                                        v275 = v262 + 2;
                                        do
                                        {
                                          v276 = *(v275 - 1) | (*(v275 - 2) << 8);
                                          v277 = v275[2] << 8;
                                          v278 = *v275;
                                          v275 += 8;
                                          v279 = *(v275 - 7) | ((v278 | (v276 << 8)) << 8);
                                          v280 = v279 ^ v264;
                                          v281 = *(v275 - 3) | ((*(v275 - 4) | ((*(v275 - 5) | v277) << 8)) << 8);
                                          v282 = v280 ^ v281 ^ v254 ^ 0xA1FA10AF;
                                          v283 = (__ROL4__(v282, 10) + 3869 * __ROL4__(v282 + 1510006862, 5)) ^ v280;
                                          v284 = (42495 * __ROR4__(v283 + 67440413, 9) - __ROL4__(v283, 2)) ^ v282;
                                          v285 = (8114 * (v284 - 3869) - (v284 >> 13)) ^ v283;
                                          v286 = (1029 * __ROL4__(v285 ^ 0xA5FF, 6) - __ROL4__(v285, 2)) ^ v284;
                                          v287 = (67440413 - (v286 ^ 0xA5FF1FB2)) ^ v285;
                                          v288 = (42495 * (v287 ^ 0xF1D)) ^ __ROR4__(v287, 6) ^ v286;
                                          v289 = (__ROL4__(v288, 2) + 8114 * __ROR4__(v288 + 67440413, 15)) ^ v287;
                                          v290 = (1029 * __ROR4__(v289 + 1510006862, 14) - __ROL4__(v289, 8)) ^ v288;
                                          v291 = __ROR4__(v290, 10) ^ (3869 * __ROR4__(v290 ^ 0xA5FF1FB2, 12)) ^ v289;
                                          v292 = (v291 >> 10) ^ (42495 * (v291 ^ 0x405)) ^ v290;
                                          v293 = (1029 * (__ROR4__(~v292, 5) + 8114)) ^ v291;
                                          v294 = v293 ^ v292 ^ 0xA1FA10AF;
                                          v295 = (__ROR4__(v294, 16) + 3869 * __ROL4__(v294 - 1510006862, 13)) ^ v293;
                                          v296 = (42495 * __ROR4__(v295 - 67440413, 6) - __ROR4__(v295, 4)) ^ v294;
                                          v297 = (8114 * __ROR4__(67440413 - v296, 8) - __ROR4__(v296, 10)) ^ v295;
                                          v298 = (1029 * (v297 ^ 0x1FB2) + __ROR4__(v297, 11)) ^ v296;
                                          v299 = v297 ^ (v298 - 3869) ^ 0xA5FF1FB2;
                                          v300 = (42495 * (v297 ^ (v298 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v299, 7) ^ v298;
                                          v301 = ((v300 >> 5) + 8114 * (v300 ^ 0xA5FF)) ^ v299;
                                          v302 = (1029 * (v301 ^ 0xF1D) - __ROR4__(v301, 11)) ^ v300;
                                          v303 = (__ROL4__(v302, 2) + 3869 * __ROR4__(v302 + 1510006862, 9)) ^ v301;
                                          v304 = (v303 >> 14) ^ (42495 * (v303 ^ 0xF1D)) ^ v302;
                                          v1451 = (unsigned int)v260 ^ v304;
                                          v260 = (void *)v281;
                                          v305 = v274 ^ (8114 * __ROL4__(v304 ^ 0x4050F1D, 5) - (v304 >> 2));
                                          v274 = v279;
                                          v1457 = v305 ^ v303;
                                          *(v273 - 4) = v305 ^ v303;
                                          v1457 = __ROR4__(v1457, 8);
                                          *v273 = v1451;
                                          v273 += 8;
                                          v1451 = __ROR4__(v1451, 8);
                                          *(v273 - 13) = v1457;
                                          v1457 = __ROR4__(v1457, 8);
                                          *(v273 - 9) = v1451;
                                          v1451 = __ROR4__(v1451, 8);
                                          *(v273 - 14) = v1457;
                                          v1457 = __ROR4__(v1457, 8);
                                          *(v273 - 10) = v1451;
                                          v1451 = __ROR4__(v1451, 8);
                                          *(v273 - 15) = v1457;
                                          *(v273 - 11) = v1451;
                                          v264 = __ROR4__(v1457, 8);
                                          v254 = __ROR4__(v1451, 8);
                                          v1457 = v264;
                                          v1451 = v254;
                                          --v272;
                                        }
                                        while ( v272 );
                                        v257 = pcchLength;
                                        LOBYTE(v260) = 0;
                                        v261 = (DirectUI *)v1465;
                                        v2 = 0;
                                      }
                                      for ( mm = 0LL; mm < v257; ++mm )
                                        LOBYTE(v260) = *((_BYTE *)v261 + mm) ^ (unsigned __int8)v260;
                                      if ( (unsigned __int8)v260 == *(_QWORD *)((char *)i + v257) )
                                      {
                                        v307 = v261;
                                        v1613 = v257;
                                        v1523 = v261;
                                        v261 = 0LL;
                                        v308 = 0;
                                      }
                                      else
                                      {
                                        v307 = v1523;
                                        v308 = -1073425151;
                                      }
                                      if ( v261 )
                                      {
                                        DirectUI::HFree(v261, v260);
                                        v307 = v1523;
                                      }
                                      if ( v308 >= 0 )
                                      {
                                        v1471 = v307;
                                        v307 = 0LL;
                                        v1523 = 0LL;
                                        v1487 = v1613;
                                        goto LABEL_409;
                                      }
LABEL_408:
                                      v255 = -1073741823;
LABEL_409:
                                      if ( v307 )
                                      {
                                        v309 = GetProcessHeap();
                                        HeapFree(v309, 0, v307);
                                        v1523 = 0LL;
                                      }
LABEL_411:
                                      v10 = v255 | 0x10000000;
                                      if ( v10 < 0 )
                                        goto LABEL_446;
                                      i = v1471;
                                      LODWORD(dwBytes) = 0;
                                      if ( v1487 >= 4 )
                                      {
                                        LODWORD(v1440) = *(_DWORD *)v1471;
                                        v311 = RtlULongLongAdd((unsigned __int64)v1471, 4LL, &i);
                                        if ( v311 < 0 )
                                          goto LABEL_445;
                                        v311 = RtlUIntAdd(0, v310, &dwBytes);
                                        if ( v311 < 0 )
                                          goto LABEL_445;
                                        if ( v1487 - (unsigned int)dwBytes >= (unsigned int)v312 )
                                        {
                                          v313 = *(unsigned int *)i;
                                          v311 = RtlULongLongAdd((unsigned __int64)i, v312, &i);
                                          if ( v311 < 0 )
                                            goto LABEL_445;
                                          v311 = RtlUIntAdd(dwBytes, v314, &dwBytes);
                                          if ( v311 < 0 )
                                            goto LABEL_445;
                                          if ( v1487 - (unsigned int)dwBytes >= (unsigned int)v313 )
                                          {
                                            v311 = RtlUIntAdd(dwBytes, v313, &dwBytes);
                                            if ( v311 < 0 )
                                              goto LABEL_445;
                                            v316 = i;
                                            if ( v315 + (unsigned __int64)v1487 >= (unsigned __int64)i + v313
                                              && v1487 + v315 - (_QWORD)i - v313 < 8 )
                                            {
                                              v317 = 0LL;
                                              v311 = 0;
                                              v318 = 0;
                                              if ( !i )
                                                goto LABEL_434;
                                              v311 = RtlULongLongAdd(
                                                       (unsigned __int64)i,
                                                       (unsigned int)v313,
                                                       &pcchLength);
                                              if ( v311 < 0 )
                                                goto LABEL_442;
                                              v320 = pcchLength;
                                              if ( (unsigned __int64)v316 < pcchLength )
                                              {
                                                do
                                                {
                                                  v311 = RtlULongLongAdd(v319, 4LL, &pcchLength);
                                                  if ( v311 < 0 )
                                                    goto LABEL_442;
                                                  if ( pcchLength > v322 )
                                                    goto LABEL_437;
                                                  v323 = RtlUIntAdd(4u, *v321, &v1438);
                                                  v311 = v323;
                                                  if ( v323 >= 0 )
                                                    v325 = (unsigned int)v1438;
                                                  v1575 = v325;
                                                  if ( v323 < 0 )
                                                    goto LABEL_442;
                                                  v311 = RtlULongLongAdd(v324, v325, &v1465);
                                                  if ( v311 < 0 )
                                                    goto LABEL_442;
                                                  v319 = v1465;
                                                  if ( v1465 > v320 )
                                                    goto LABEL_437;
                                                  ++v318;
                                                }
                                                while ( v1465 < v320 );
                                              }
                                              if ( v319 == v320 )
                                              {
LABEL_434:
                                                if ( (_DWORD)v313 )
                                                {
                                                  v326 = GetProcessHeap();
                                                  v317 = HeapAlloc(v326, 8u, v313);
                                                  if ( !v317 )
                                                  {
                                                    v311 = -1073741801;
                                                    goto LABEL_442;
                                                  }
                                                  v311 = 0;
                                                }
                                                if ( v316 )
                                                  memcpy_0(v317, v316, v313);
                                                *(_QWORD *)&v1492[4] = v317;
                                                *(_DWORD *)v1492 = v313;
                                                v1491 = v318;
LABEL_442:
                                                if ( v311 < 0 || (_DWORD)v1440 == v1491 )
                                                  goto LABEL_445;
                                                goto LABEL_444;
                                              }
LABEL_437:
                                              v311 = -1073741811;
LABEL_445:
                                              v10 = v311 | 0x10000000;
                                              goto LABEL_446;
                                            }
                                          }
                                        }
                                      }
LABEL_444:
                                      v311 = -1073741762;
                                      goto LABEL_445;
                                    }
                                    v254 = v269 >> (8 * (4 - v271)) << (8 * (4 - v271));
                                  }
                                  else
                                  {
                                    LODWORD(v1441) = -1;
                                    LODWORD(dwBytes) = 0;
                                  }
                                  v1451 = v254;
                                  goto LABEL_394;
                                }
                                v219 = 0;
                                if ( v1460 == (LPVOID)-4LL )
                                {
                                  *(_DWORD *)v231 = 0;
                                  v231[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v231 = v220;
                                  v232 = GetProcessHeap();
                                  v233 = HeapAlloc(v232, 8u, v220);
                                  if ( !v233 )
                                  {
LABEL_339:
                                    v219 = -1073741801;
                                    goto LABEL_351;
                                  }
                                  v231[1] = v233;
                                  memcpy_0(v233, (char *)v1460 + 4, v220);
                                }
                                v234 = (const void *)v1465;
                                if ( v1465 )
                                {
                                  *((_DWORD *)v231 + 4) = v223;
                                  v235 = GetProcessHeap();
                                  v236 = HeapAlloc(v235, 8u, v223);
                                  if ( !v236 )
                                    goto LABEL_339;
                                  v231[3] = v236;
                                  v219 = 0;
                                  memcpy_0(v236, v234, v223);
                                }
                                else
                                {
                                  *((_DWORD *)v231 + 4) = 0;
                                  v231[3] = 0LL;
                                }
                                v237 = v1438;
                                if ( v1438 )
                                {
                                  *((_DWORD *)v231 + 8) = v228;
                                  v238 = GetProcessHeap();
                                  v239 = HeapAlloc(v238, 8u, v228);
                                  if ( !v239 )
                                    goto LABEL_339;
                                  v231[5] = v239;
                                  v219 = 0;
                                  memcpy_0(v239, v237, v228);
                                }
                                else
                                {
                                  *((_DWORD *)v231 + 8) = 0;
                                  v231[5] = 0LL;
                                }
                                v218 = v231;
                                v231 = 0LL;
LABEL_351:
                                if ( v231 )
                                {
                                  v240 = (void *)v231[1];
                                  if ( v240 )
                                  {
                                    v241 = GetProcessHeap();
                                    HeapFree(v241, 0, v240);
                                    v231[1] = 0LL;
                                  }
                                  v242 = (void *)v231[3];
                                  if ( v242 )
                                  {
                                    v243 = GetProcessHeap();
                                    HeapFree(v243, 0, v242);
                                    v231[3] = 0LL;
                                  }
                                  v244 = (void *)v231[5];
                                  if ( v244 )
                                  {
                                    v245 = GetProcessHeap();
                                    HeapFree(v245, 0, v244);
                                    v231[5] = 0LL;
                                  }
                                  v246 = GetProcessHeap();
                                  HeapFree(v246, 0, v231);
                                }
                                goto LABEL_359;
                              }
                            }
                          }
LABEL_446:
                          v327 = v1472;
                          if ( v1472 )
                          {
                            v328 = GetProcessHeap();
                            HeapFree(v328, 0, v327);
                          }
                          v329 = v1554;
                          if ( v1554 )
                          {
                            v330 = (void *)*((_QWORD *)v1554 + 1);
                            if ( v330 )
                            {
                              v331 = GetProcessHeap();
                              HeapFree(v331, 0, v330);
                              v329[1] = 0LL;
                            }
                            v332 = (void *)v329[3];
                            if ( v332 )
                            {
                              v333 = GetProcessHeap();
                              HeapFree(v333, 0, v332);
                              v329[3] = 0LL;
                            }
                            v334 = (void *)v329[5];
                            if ( v334 )
                            {
                              v335 = GetProcessHeap();
                              HeapFree(v335, 0, v334);
                              v329[5] = 0LL;
                            }
                            v336 = GetProcessHeap();
                            HeapFree(v336, 0, v329);
                            v1554 = 0LL;
                          }
                          v337 = (void *)v1442;
                          if ( v1442 )
                          {
                            v338 = GetProcessHeap();
                            HeapFree(v338, 0, v337);
                          }
                          v339 = v1460;
                          if ( v1460 )
                          {
                            v340 = GetProcessHeap();
                            HeapFree(v340, 0, v339);
                          }
                          v341 = v1445;
                          if ( v1445 )
                          {
                            v342 = (void *)*((_QWORD *)v1445 + 1);
                            if ( v342 )
                            {
                              v343 = GetProcessHeap();
                              HeapFree(v343, 0, v342);
                              v341[1] = 0LL;
                            }
                            v344 = (void *)v341[3];
                            if ( v344 )
                            {
                              v345 = GetProcessHeap();
                              HeapFree(v345, 0, v344);
                              v341[3] = 0LL;
                            }
                            v346 = (void *)v341[5];
                            if ( v346 )
                            {
                              v347 = GetProcessHeap();
                              HeapFree(v347, 0, v346);
                              v341[5] = 0LL;
                            }
                            v348 = GetProcessHeap();
                            HeapFree(v348, 0, v341);
                          }
                          v349 = v1471;
                          if ( v1471 )
                          {
                            v350 = GetProcessHeap();
                            HeapFree(v350, 0, v349);
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( !v1491 )
                          {
LABEL_472:
                            v10 = -1073425151;
LABEL_473:
                            v5 = ii;
                            v6 = v1435;
                            goto LABEL_46;
                          }
                          if ( *(_QWORD *)&v1492[4] )
                          {
                            v1442 = *(_QWORD *)&v1492[4];
                            v10 = RtlULongLongAdd(*(unsigned __int64 *)&v1492[4], 4LL, &v1442);
                            if ( v10 < 0 )
                            {
                              v351 = v1597;
                              v352 = v1668;
                            }
                            else
                            {
                              v352 = (int *)v1442;
                              v1597 = v351;
                              if ( !v351 )
                                v352 = 0LL;
                              v1668 = v352;
                            }
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v351 != 4 )
                              goto LABEL_483;
                            v1516 = *v352;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v353 = v1516;
                          if ( v1516 == -805306333 )
                            v353 = -2147024774;
                          v1516 = v353;
                          if ( v353 != -2147024774 )
                          {
                            v10 = v353;
                            if ( v353 < 0 )
                              goto LABEL_473;
                          }
                          if ( v1491 != 6 )
                            goto LABEL_472;
                          if ( *(_QWORD *)&v1492[4] )
                          {
                            v354 = *(void **)&v1492[4];
                            i = *(void **)&v1492[4];
                            do
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v354, 4LL, &i);
                              if ( v10 < 0 )
                                goto LABEL_501;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v355, &i);
                              if ( v10 < 0 )
                                goto LABEL_501;
                              v354 = i;
                            }
                            while ( v356 == -1 );
                            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v10 < 0 )
                            {
LABEL_501:
                              v357 = v1577;
                              v358 = v1638;
                              goto LABEL_502;
                            }
                            v358 = i;
                            v1577 = v357;
                            if ( !v357 )
                              v358 = 0LL;
                            v1638 = v358;
LABEL_502:
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v357 != 8 )
                              goto LABEL_483;
                            v1642 = *v358;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( *(_QWORD *)&v1492[4] )
                          {
                            v359 = *(void **)&v1492[4];
                            i = *(void **)&v1492[4];
                            do
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)v359, 4LL, &i);
                              if ( v10 < 0 )
                                goto LABEL_516;
                              v10 = RtlULongLongAdd((unsigned __int64)i, v360, &i);
                              if ( v10 < 0 )
                                goto LABEL_516;
                              v359 = i;
                            }
                            while ( (unsigned int)(v361 + 1) < 2 );
                            v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v10 < 0 )
                            {
LABEL_516:
                              v362 = v1589;
                              v363 = v1684;
                              goto LABEL_517;
                            }
                            v363 = i;
                            v1589 = v362;
                            if ( !v362 )
                              v363 = 0LL;
                            v1684 = v363;
LABEL_517:
                            if ( v10 < 0 )
                              goto LABEL_473;
                            if ( v362 != 4 )
                              goto LABEL_483;
                            v1681 = *v363;
                          }
                          else
                          {
                            v10 = -1073741811;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          if ( !*(_QWORD *)&v1492[4] )
                          {
                            v10 = -1073741811;
                            goto LABEL_473;
                          }
                          v364 = *(void **)&v1492[4];
                          i = *(void **)&v1492[4];
                          while ( 1 )
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)v364, 4LL, &i);
                            if ( v10 < 0 )
                              break;
                            v10 = RtlULongLongAdd((unsigned __int64)i, v365, &i);
                            if ( v10 < 0 )
                              break;
                            v364 = i;
                            if ( (unsigned int)(v366 + 1) >= 3 )
                            {
                              v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                              if ( v10 >= 0 )
                              {
                                v368 = i;
                                v1683 = v367;
                                if ( !v367 )
                                  v368 = 0LL;
                                v1699 = v368;
                              }
                              break;
                            }
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v369 = *(void **)&v1492[4];
                          i = *(void **)&v1492[4];
                          do
                          {
                            v10 = RtlULongLongAdd((unsigned __int64)v369, 4LL, &i);
                            if ( v10 < 0 )
                              goto LABEL_540;
                            v10 = RtlULongLongAdd((unsigned __int64)i, v370, &i);
                            if ( v10 < 0 )
                              goto LABEL_540;
                            v369 = i;
                          }
                          while ( (unsigned int)(v371 + 1) < 4 );
                          v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v10 < 0 )
                          {
LABEL_540:
                            v372 = v1579;
                            v373 = v1640;
                            goto LABEL_541;
                          }
                          v373 = i;
                          v1579 = v372;
                          if ( !v372 )
                            v373 = 0LL;
                          v1640 = v373;
LABEL_541:
                          if ( v10 >= 0 )
                          {
                            if ( v372 != 4 )
                              goto LABEL_483;
                            v1595 = *v373;
                          }
                          if ( v10 < 0 )
                            goto LABEL_473;
                          v374 = *(unsigned int **)&v1492[4];
                          i = *(void **)&v1492[4];
                          do
                          {
                            v375 = *v374;
                            v10 = RtlULongLongAdd((unsigned __int64)v374, 4LL, &i);
                            if ( v10 < 0 )
                              goto LABEL_553;
                            v10 = RtlULongLongAdd((unsigned __int64)i, v375, &i);
                            if ( v10 < 0 )
                              goto LABEL_553;
                            v374 = (unsigned int *)i;
                          }
                          while ( (unsigned int)(v378 + 1) < 5 );
                          v10 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v10 < 0 )
                          {
LABEL_553:
                            v379 = v1561;
                            v380 = v1670;
                            goto LABEL_554;
                          }
                          v380 = i;
                          v1561 = v379;
                          if ( !v379 )
                            v380 = 0LL;
                          v1670 = v380;
LABEL_554:
                          if ( v10 < 0 )
                          {
                            v381 = v1542;
LABEL_558:
                            if ( v10 >= 0 )
                            {
                              v5 = ii;
                              v6 = v1435;
                              if ( v1615 == v1642 )
                              {
                                LODWORD(uBytes) = v377;
                                v1483 = v381;
                                if ( v376 )
                                  v10 = v376;
                              }
                              else
                              {
                                v10 = -1073425151;
                              }
                              goto LABEL_46;
                            }
                            goto LABEL_473;
                          }
                          if ( v379 == 4 )
                          {
                            v381 = *v380;
                            v1542 = *v380;
                            goto LABEL_558;
                          }
LABEL_483:
                          v10 = -1073741789;
                          goto LABEL_473;
                        }
                      }
                      v97 = -1073741675;
                      goto LABEL_176;
                    }
                    v83 = *(_DWORD **)&lpMem[4];
                    v84 = 0;
                    if ( v76 )
                    {
                      while ( 1 )
                      {
                        v85 = *v83 + 4;
                        if ( v85 < 4 )
                          break;
                        v1571 = *v83 + 4;
                        if ( (_DWORD *)((char *)v83 + v85) < v83 )
                          goto LABEL_44;
                        ++v84;
                        v83 = (_DWORD *)((char *)v83 + v85);
                        if ( v84 >= v76 )
                          goto LABEL_143;
                      }
                      v10 = -1073741675;
                    }
                    else
                    {
LABEL_143:
                      if ( v83 + 1 < v83 )
                        goto LABEL_44;
                      v10 = 0;
                      if ( (unsigned __int64)(v83 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v77 )
                        goto LABEL_42;
                      *v83 = 4;
                      v83[1] = v1548;
                      v77 = *(_DWORD *)lpMem;
                      v76 = ++v1446;
                    }
                  }
                  else
                  {
                    v10 = -1073741811;
                  }
                  if ( v10 < 0 )
                    goto LABEL_20;
                  goto LABEL_149;
                }
              }
            }
            else
            {
              v79 = v78 + 4;
              if ( v79 >= 4 )
              {
                v1585 = v79;
                if ( v79 + v77 < v77 )
                {
                  v10 = -1073741675;
                  v77 = -1;
                  *(_DWORD *)lpMem = -1;
                }
                else
                {
                  ++v76;
                  *(_DWORD *)lpMem = v79 + v77;
                  v1446 = v76;
                  v77 += v79;
                  v10 = 0;
                }
                goto LABEL_119;
              }
            }
            v10 = -1073741675;
            goto LABEL_119;
          }
          v34 = *(_DWORD **)&lpMem[4];
          v74 = 0;
          if ( v35 )
          {
            while ( 1 )
            {
              v75 = *v34 + 4;
              if ( v75 < 4 )
                break;
              v1599 = *v34 + 4;
              if ( (_DWORD *)((char *)v34 + v75) < v34 )
                goto LABEL_44;
              ++v74;
              v34 = (_DWORD *)((char *)v34 + v75);
              if ( v74 >= v35 )
                goto LABEL_108;
            }
            v10 = -1073741675;
          }
          else
          {
LABEL_108:
            if ( v34 + 1 < v34 )
              goto LABEL_44;
            v10 = 0;
            if ( (unsigned __int64)(v34 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v68 )
              goto LABEL_42;
            *v34 = 8;
            *(_QWORD *)(v34 + 1) = v1607;
            ++v1446;
          }
        }
        else
        {
          v10 = -1073741811;
        }
        if ( v10 < 0 )
          goto LABEL_20;
        goto LABEL_114;
      }
      v34 = *(_DWORD **)&lpMem[4];
      v71 = 0;
      if ( v35 )
      {
        while ( 1 )
        {
          v72 = *v34 + 4;
          if ( v72 < 4 )
            break;
          v1586 = *v34 + 4;
          if ( (_DWORD *)((char *)v34 + v72) < v34 )
            goto LABEL_44;
          ++v71;
          v34 = (_DWORD *)((char *)v34 + v72);
          if ( v71 >= v35 )
            goto LABEL_94;
        }
        v10 = -1073741675;
      }
      else
      {
LABEL_94:
        if ( v34 + 1 < v34 )
          goto LABEL_44;
        v73 = (unsigned int)v1465;
        v10 = 0;
        if ( (unsigned __int64)v34 + (unsigned int)v1465 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)v68 )
          goto LABEL_42;
        *v34 = v1465;
        memcpy_0(v34 + 1, (const void *)v1442, v73);
        v68 = *(_DWORD *)lpMem;
        v35 = ++v1446;
      }
    }
    else
    {
      v10 = -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_20;
    goto LABEL_100;
  }
  return 0LL;
}
