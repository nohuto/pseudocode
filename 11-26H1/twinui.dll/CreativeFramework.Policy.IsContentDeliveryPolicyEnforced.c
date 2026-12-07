/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  unsigned __int64 v1; // r15
  UINT v2; // ebx
  HLOCAL v3; // rax
  int v4; // r14d
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // rsi
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r11
  NTSTATUS v12; // eax
  UINT v13; // r9d
  void *v14; // r11
  void *v15; // r12
  NTSTATUS v16; // eax
  UINT v17; // r9d
  int v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r9d
  int v21; // r10d
  NTSTATUS v22; // eax
  size_t v23; // rdx
  int v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r9d
  NTSTATUS v27; // eax
  UINT v28; // r9d
  int v29; // r10d
  NTSTATUS v30; // eax
  int v31; // r10d
  unsigned int v32; // esi
  HANDLE v33; // rax
  LPVOID v34; // rax
  _DWORD *v35; // r9
  UINT v36; // r11d
  _DWORD *v37; // rax
  UINT v38; // eax
  UINT v39; // r9d
  UINT *v40; // r10
  UINT v41; // edx
  ULONGLONG v42; // r10
  unsigned int *v43; // r10
  unsigned int v44; // r11d
  UINT v45; // r9d
  ULONGLONG v46; // rsi
  UINT *v47; // r10
  UINT v48; // r11d
  UINT v49; // edx
  ULONGLONG v50; // r10
  int v51; // r11d
  _DWORD *v52; // r10
  UINT v53; // r9d
  size_t v54; // rdx
  UINT *v55; // r10
  UINT v56; // r11d
  UINT v57; // edx
  ULONGLONG v58; // r10
  int v59; // r11d
  _DWORD *v60; // r10
  ULONGLONG *v61; // rax
  ULONGLONG v62; // rcx
  UINT v63; // r11d
  UINT v64; // r10d
  NTSTATUS v65; // eax
  UINT *v66; // r9
  UINT v67; // esi
  UINT v68; // edx
  ULONGLONG v69; // rcx
  ULONGLONG v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  UINT *v74; // r9
  UINT v75; // r10d
  UINT v76; // edx
  ULONGLONG v77; // r9
  int v78; // r10d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  UINT v81; // r9d
  UINT *v82; // r10
  UINT v83; // r11d
  UINT v84; // edx
  ULONGLONG v85; // r10
  int v86; // r11d
  _DWORD *v87; // r10
  _DWORD *v88; // rax
  UINT v89; // ecx
  UINT v90; // r9d
  unsigned __int8 *v91; // rsi
  UINT v92; // r9d
  NTSTATUS v93; // r14d
  UINT v94; // ecx
  UINT v95; // esi
  HANDLE v96; // rax
  unsigned __int8 *v97; // rax
  NTSTATUS v98; // eax
  unsigned int v99; // r9d
  ULONGLONG v100; // rcx
  size_t v101; // rcx
  NTSTATUS v102; // eax
  HANDLE v103; // rax
  ULONGLONG v104; // r14
  unsigned __int8 v105; // al
  ULONGLONG v106; // rcx
  ULONGLONG v107; // rcx
  unsigned int v108; // r9d
  unsigned __int8 *v109; // r10
  UINT v110; // r8d
  unsigned int v111; // edx
  int v112; // ecx
  int v113; // r9d
  char v114; // di
  int v115; // r11d
  _BYTE *v116; // rsi
  unsigned int v117; // r9d
  unsigned int v118; // r11d
  UINT v119; // ecx
  int v120; // ebx
  char v121; // r14
  ULONGLONG v122; // rdx
  _BYTE *v123; // r12
  int v124; // r13d
  unsigned __int8 *v125; // r10
  int v126; // r14d
  ULONGLONG v127; // rdi
  UINT v128; // r15d
  int v129; // esi
  int v130; // r11d
  int v131; // edx
  int v132; // r9d
  int v133; // r10d
  int v134; // r8d
  int v135; // r9d
  unsigned int v136; // edx
  int v137; // r8d
  int v138; // ecx
  int v139; // edx
  int v140; // r8d
  int v141; // r9d
  int v142; // edx
  unsigned int v143; // r8d
  unsigned int v144; // r9d
  int v145; // edx
  int v146; // r8d
  int v147; // r9d
  int v148; // edx
  int v149; // r8d
  int v150; // r9d
  int v151; // r10d
  int v152; // r8d
  unsigned int v153; // edx
  int v154; // r8d
  int v155; // r9d
  HANDLE v156; // rax
  unsigned int *v157; // rsi
  unsigned int v158; // r14d
  HANDLE v159; // rax
  void *v160; // rax
  HANDLE v161; // rax
  _OWORD *v162; // rax
  HANDLE v163; // rax
  _QWORD *v164; // rax
  int v165; // r14d
  int *v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  void *v171; // r12
  HANDLE v172; // rax
  _QWORD *v173; // r13
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  ULONGLONG v178; // r9
  UINT v179; // edx
  ULONGLONG v180; // r11
  NTSTATUS v181; // r14d
  unsigned int v182; // esi
  HANDLE v183; // rax
  int *v184; // rax
  void *v185; // rcx
  void *v186; // r13
  ULONGLONG v187; // rcx
  ULONGLONG v188; // rcx
  HANDLE v189; // rax
  ULONGLONG v190; // r9
  UINT v191; // ecx
  _DWORD *v192; // rcx
  int v193; // eax
  unsigned int v194; // r11d
  ULONGLONG v195; // r10
  HANDLE v196; // rax
  _QWORD *v197; // rsi
  HANDLE v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  void *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rsi
  HANDLE v205; // rax
  _QWORD *v206; // rsi
  HANDLE v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  void *v211; // rsi
  HANDLE v212; // rax
  int v213; // esi
  _DWORD *v214; // rcx
  unsigned int v215; // r11d
  int v216; // r11d
  UINT v217; // r10d
  UINT v218; // r10d
  UINT v219; // r10d
  UINT v220; // r9d
  unsigned int v221; // eax
  unsigned int v222; // esi
  HANDLE v223; // rax
  void *v224; // rax
  void *v225; // rcx
  signed int v226; // eax
  FARPROC v227; // rax
  int v228; // eax
  unsigned int v229; // esi
  void *v230; // rax
  void *v231; // r9
  void *v232; // rcx
  void *v233; // r10
  ULONGLONG v234; // r11
  _QWORD *v235; // r13
  ULONGLONG v236; // r12
  NTSTATUS v237; // r14d
  void *v238; // r12
  SIZE_T v239; // r12
  HANDLE v240; // rax
  _QWORD *v241; // rax
  _QWORD *v242; // rsi
  HANDLE v243; // rax
  void *v244; // rax
  HANDLE v245; // rax
  void *v246; // rax
  HANDLE v247; // rax
  void *v248; // rax
  void *v249; // r12
  HANDLE v250; // rax
  void *v251; // r12
  HANDLE v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  HANDLE v255; // rax
  void *v256; // r14
  void *v257; // rsi
  HANDLE v258; // rax
  void *v259; // rsi
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  HANDLE v263; // rax
  ULONGLONG v264; // r12
  char v265; // si
  DirectUI *v266; // r9
  unsigned __int8 v267; // al
  ULONGLONG v268; // r8
  ULONGLONG v269; // rdx
  unsigned __int8 *v270; // r9
  void *v271; // r10
  int v272; // eax
  void *v273; // rcx
  int v274; // edx
  void *v275; // rbx
  int v276; // ecx
  unsigned int v277; // edx
  unsigned int v278; // r8d
  int v279; // ecx
  unsigned int v280; // r10d
  int v281; // r14d
  _BYTE *v282; // r11
  char v283; // r15
  size_t v284; // rcx
  int v285; // r11d
  unsigned __int64 v286; // r10
  int v287; // r13d
  _BYTE *v288; // r12
  int v289; // ebx
  unsigned __int8 *v290; // rdx
  ULONGLONG v291; // r15
  int v292; // r10d
  UINT v293; // eax
  int v294; // r14d
  int v295; // r8d
  int v296; // esi
  unsigned int v297; // edx
  int v298; // r9d
  unsigned int v299; // r10d
  int v300; // r8d
  int v301; // r9d
  unsigned int v302; // edx
  unsigned int v303; // r8d
  int v304; // r10d
  int v305; // r11d
  unsigned int v306; // r9d
  int v307; // r8d
  unsigned int v308; // r9d
  int v309; // r10d
  int v310; // r11d
  int v311; // edx
  int v312; // r8d
  unsigned int v313; // r9d
  int v314; // edx
  int v315; // r10d
  int v316; // r8d
  unsigned int v317; // edx
  int v318; // r11d
  int v319; // ecx
  int v320; // r8d
  int v321; // r8d
  unsigned __int64 j; // rcx
  void *v323; // r10
  NTSTATUS v324; // r14d
  void *v325; // r9
  void *v326; // r10
  void *v327; // r9
  void *v328; // r10
  unsigned __int8 *v329; // r11
  void *v330; // r9
  void *v331; // r10
  ULONGLONG v332; // r11
  ULONGLONG v333; // r9
  ULONGLONG v334; // r10
  UINT *v335; // r9
  ULONGLONG v336; // r10
  UINT v337; // r11d
  UINT v338; // edx
  ULONGLONG v339; // r9
  unsigned int v340; // edx
  HANDLE v341; // rax
  void *v342; // rcx
  int v343; // eax
  _DWORD *v344; // rcx
  _DWORD *v345; // r11
  int *v346; // r14
  int v347; // r11d
  unsigned int v348; // r9d
  int v349; // r11d
  int v350; // r9d
  _DWORD *v351; // r10
  void **v352; // rax
  _BYTE *v353; // rax
  ULONGLONG v354; // rcx
  unsigned int v355; // r9d
  ULONGLONG v356; // r11
  unsigned int v357; // r10d
  int v358; // r9d
  int v359; // r9d
  ULONGLONG v360; // r11
  int *v361; // rax
  ULONGLONG v362; // rcx
  int v363; // eax
  NTSTATUS v364; // eax
  unsigned int v365; // r10d
  unsigned int v366; // r9d
  unsigned int *v367; // rcx
  unsigned int v368; // r9d
  unsigned int v369; // esi
  int v370; // r9d
  int v371; // r9d
  int *v372; // rax
  ULONGLONG v373; // rsi
  unsigned int v374; // r9d
  int v375; // eax
  unsigned int *v376; // rcx
  unsigned int v377; // esi
  int v378; // r9d
  NTSTATUS v379; // eax
  int v380; // r9d
  size_t v381; // r10
  const void *v382; // r11
  int *v383; // rsi
  int v384; // esi
  void *v385; // rsi
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // r13
  HANDLE v392; // rax
  _OWORD *v393; // rsi
  HANDLE v394; // rax
  _QWORD *v395; // rax
  NTSTATUS v396; // eax
  void *v397; // r9
  void *v398; // r12
  NTSTATUS v399; // eax
  int v400; // r10d
  NTSTATUS v401; // eax
  int v402; // r10d
  NTSTATUS v403; // eax
  int v404; // r10d
  unsigned int v405; // esi
  HANDLE v406; // rax
  LPVOID v407; // rax
  int v408; // r9d
  UINT v409; // r10d
  _DWORD *v410; // r11
  _DWORD *v411; // rax
  UINT v412; // r11d
  UINT *v413; // r9
  unsigned int v414; // eax
  UINT v415; // edx
  ULONGLONG v416; // r9
  unsigned int *v417; // r9
  unsigned int v418; // r10d
  UINT v419; // r9d
  UINT *v420; // r10
  UINT v421; // r11d
  UINT v422; // edx
  ULONGLONG v423; // r10
  int v424; // r11d
  _DWORD *v425; // r10
  UINT v426; // r9d
  UINT *v427; // r10
  UINT v428; // r11d
  UINT v429; // edx
  ULONGLONG v430; // r10
  int v431; // r11d
  _DWORD *v432; // r10
  _QWORD *v433; // rax
  _BYTE *v434; // rcx
  UINT v435; // ecx
  UINT v436; // r9d
  NTSTATUS v437; // esi
  UINT v438; // r9d
  UINT v439; // ecx
  UINT v440; // esi
  HANDLE v441; // rax
  _DWORD *v442; // rax
  NTSTATUS v443; // eax
  unsigned int v444; // r10d
  ULONGLONG v445; // rcx
  ULONGLONG v446; // rcx
  NTSTATUS v447; // eax
  ULONGLONG v448; // r9
  int v449; // esi
  unsigned __int8 *v450; // rsi
  ULONGLONG v451; // r11
  unsigned __int8 v452; // al
  ULONGLONG v453; // rcx
  ULONGLONG v454; // rcx
  int v455; // r10d
  unsigned __int8 *v456; // r8
  UINT v457; // r9d
  int v458; // edx
  int v459; // r10d
  char v460; // bl
  int v461; // ecx
  HANDLE v462; // rax
  _BYTE *v463; // rsi
  unsigned int v464; // r10d
  int v465; // r11d
  UINT v466; // ecx
  unsigned int v467; // edi
  char v468; // r15
  int v469; // r14d
  _BYTE *v470; // rdi
  UINT v471; // r12d
  unsigned __int8 *v472; // rdx
  unsigned int v473; // r15d
  int v474; // eax
  int v475; // esi
  int v476; // r11d
  int v477; // edx
  int v478; // r10d
  int v479; // edx
  unsigned int v480; // r10d
  int v481; // r8d
  int v482; // r9d
  unsigned int v483; // edx
  int v484; // r8d
  int v485; // ecx
  int v486; // edx
  int v487; // r8d
  int v488; // r9d
  int v489; // edx
  unsigned int v490; // r8d
  unsigned int v491; // r9d
  int v492; // edx
  int v493; // r8d
  int v494; // r9d
  int v495; // edx
  int v496; // r8d
  int v497; // r10d
  int v498; // edx
  int v499; // r9d
  unsigned int v500; // r8d
  int v501; // r10d
  int v502; // edx
  int v503; // r10d
  _BYTE *v504; // rdx
  const void *v505; // rsi
  HANDLE v506; // rax
  unsigned int *v507; // rbx
  HANDLE v508; // rax
  void *v509; // rax
  HANDLE v510; // rax
  _OWORD *v511; // rax
  HANDLE v512; // rax
  _QWORD *v513; // rax
  int v514; // esi
  int *v515; // rax
  HANDLE v516; // rax
  HANDLE v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  void *v520; // r12
  HANDLE v521; // rax
  _QWORD *v522; // r13
  HANDLE v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  _DWORD *v527; // r9
  UINT v528; // edx
  NTSTATUS v529; // esi
  LPVOID v530; // r11
  unsigned int v531; // ebx
  HANDLE v532; // rax
  int *v533; // rax
  void *v534; // rcx
  void *v535; // r13
  ULONGLONG v536; // rcx
  ULONGLONG v537; // rcx
  HANDLE v538; // rax
  NTSTATUS v539; // eax
  UINT v540; // ecx
  _DWORD *v541; // rcx
  int v542; // eax
  unsigned int v543; // r11d
  ULONGLONG v544; // r10
  _DWORD *v545; // rcx
  unsigned int v546; // r11d
  int v547; // r11d
  UINT v548; // r11d
  UINT v549; // r11d
  UINT v550; // r11d
  UINT v551; // r10d
  unsigned int v552; // r12d
  HANDLE v553; // rax
  LPVOID v554; // rax
  ULONGLONG v555; // rbx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v558; // eax
  unsigned int v559; // r9d
  void *v560; // rcx
  void *v561; // r10
  _DWORD *v562; // r11
  void *v563; // rdx
  _QWORD *v564; // r13
  ULONGLONG v565; // r12
  NTSTATUS v566; // esi
  int v567; // r9d
  void *v568; // r10
  _DWORD *v569; // r11
  int v570; // r9d
  ULONGLONG v571; // r12
  int v572; // r9d
  int v573; // r9d
  SIZE_T v574; // r12
  int v575; // r9d
  int v576; // r9d
  HANDLE v577; // rax
  _QWORD *v578; // rax
  _QWORD *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rax
  HANDLE v582; // rax
  void *v583; // rax
  HANDLE v584; // rax
  void *v585; // rax
  void *v586; // r12
  HANDLE v587; // rax
  void *v588; // r12
  HANDLE v589; // rax
  void *v590; // r12
  HANDLE v591; // rax
  HANDLE v592; // rax
  _DWORD *v593; // rbx
  void *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  HANDLE v600; // rax
  ULONGLONG v601; // rax
  unsigned __int8 *v602; // r12
  unsigned __int64 v603; // rsi
  DirectUI *v604; // r11
  unsigned __int8 v605; // al
  void *v606; // r8
  unsigned __int8 *v607; // r11
  void *v608; // rcx
  int v609; // r14d
  void *v610; // rax
  int v611; // r8d
  void *v612; // rdi
  int v613; // ecx
  unsigned int v614; // r8d
  unsigned int v615; // r9d
  int v616; // r10d
  int v617; // ecx
  int v618; // esi
  unsigned int v619; // edx
  _BYTE *v620; // rbx
  char v621; // r15
  _DWORD *v622; // r10
  char *v623; // rcx
  int v624; // r9d
  int v625; // r14d
  _BYTE *v626; // r12
  unsigned __int8 *v627; // r13
  int v628; // r11d
  UINT v629; // eax
  int v630; // esi
  int v631; // ebx
  int v632; // ecx
  int v633; // esi
  int v634; // r8d
  int v635; // ebx
  unsigned int v636; // r9d
  int v637; // edx
  unsigned int v638; // r10d
  int v639; // r8d
  int v640; // r9d
  unsigned int v641; // edx
  int v642; // r8d
  int v643; // r10d
  int v644; // r11d
  unsigned int v645; // r9d
  int v646; // edx
  int v647; // r8d
  unsigned int v648; // r9d
  int v649; // edx
  int v650; // r8d
  int v651; // r9d
  int v652; // edx
  unsigned int v653; // r8d
  int v654; // r9d
  int v655; // edx
  int v656; // r8d
  unsigned int v657; // r9d
  unsigned int v658; // edx
  int v659; // r8d
  int v660; // r9d
  unsigned __int64 i; // rcx
  void *v662; // r10
  _DWORD *v663; // rbx
  NTSTATUS v664; // esi
  void *v665; // r9
  void *v666; // r11
  void *v667; // r10
  void *v668; // r11
  void *v669; // r10
  void *v670; // rcx
  void *v671; // r10
  void *v672; // r11
  SIZE_T v673; // r11
  SIZE_T v674; // r10
  UINT *v675; // r10
  ULONGLONG v676; // r11
  UINT v677; // edx
  ULONGLONG v678; // r10
  HANDLE v679; // rax
  size_t v680; // rbx
  int v681; // eax
  HANDLE v682; // rax
  _QWORD *v683; // rbx
  void *v684; // rdi
  HANDLE v685; // rax
  void *v686; // rdi
  HANDLE v687; // rax
  void *v688; // rdi
  HANDLE v689; // rax
  HANDLE v690; // rax
  void *v691; // rbx
  HANDLE v692; // rax
  void *v693; // rbx
  HANDLE v694; // rax
  _QWORD *v695; // rbx
  void *v696; // rdi
  HANDLE v697; // rax
  void *v698; // rdi
  HANDLE v699; // rax
  void *v700; // rdi
  HANDLE v701; // rax
  HANDLE v702; // rax
  void *v703; // rbx
  HANDLE v704; // rax
  int *v705; // rbx
  ULONGLONG v706; // r9
  unsigned int v707; // r10d
  int *v708; // rax
  NTSTATUS v709; // eax
  unsigned int *v710; // r9
  int v711; // r10d
  void *v712; // rsi
  HANDLE v713; // rax
  HANDLE v714; // rax
  HANDLE v715; // rax
  HANDLE v716; // rax
  __int64 v717; // r8
  UINT puResult; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v720; // [rsp+38h] [rbp-C8h]
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v722; // [rsp+48h] [rbp-B8h]
  ULONGLONG v723; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v724; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v725; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG pullResult; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v727; // [rsp+70h] [rbp-90h]
  LPVOID v728; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v730; // [rsp+88h] [rbp-78h]
  UINT uAddend[4]; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG ullAugend; // [rsp+A0h] [rbp-60h]
  ULONGLONG v733; // [rsp+A8h] [rbp-58h]
  ULONGLONG v734; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v735; // [rsp+B8h] [rbp-48h]
  LPVOID v736; // [rsp+C0h] [rbp-40h]
  _BYTE *v737; // [rsp+C8h] [rbp-38h]
  _DWORD *v738; // [rsp+D0h] [rbp-30h] BYREF
  UINT v739[4]; // [rsp+D8h] [rbp-28h] BYREF
  int v740; // [rsp+E8h] [rbp-18h]
  __int64 v741; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v743; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v744; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG Size; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v746; // [rsp+118h] [rbp+18h] BYREF
  UINT v747; // [rsp+120h] [rbp+20h] BYREF
  UINT v748; // [rsp+124h] [rbp+24h] BYREF
  UINT v749; // [rsp+128h] [rbp+28h]
  UINT v750; // [rsp+12Ch] [rbp+2Ch]
  int v751; // [rsp+130h] [rbp+30h]
  int v752; // [rsp+134h] [rbp+34h]
  UINT v753; // [rsp+138h] [rbp+38h] BYREF
  UINT v754; // [rsp+13Ch] [rbp+3Ch] BYREF
  UINT v755; // [rsp+140h] [rbp+40h] BYREF
  int v756; // [rsp+144h] [rbp+44h]
  UINT v757; // [rsp+148h] [rbp+48h] BYREF
  int v758; // [rsp+14Ch] [rbp+4Ch]
  void *v759; // [rsp+150h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  void *v762; // [rsp+168h] [rbp+68h]
  __int128 v763; // [rsp+170h] [rbp+70h] BYREF
  __int128 v764; // [rsp+180h] [rbp+80h]
  __int128 v765; // [rsp+190h] [rbp+90h] BYREF
  __int128 v766; // [rsp+1A0h] [rbp+A0h]
  int *uAugend; // [rsp+220h] [rbp+120h] BYREF
  size_t pcchLength; // [rsp+228h] [rbp+128h] BYREF
  _DWORD *v769; // [rsp+230h] [rbp+130h] BYREF
  int v770; // [rsp+238h] [rbp+138h]

  LODWORD(v1) = 0;
  v2 = 0;
  v759 = 0LL;
  v749 = 0;
  v750 = 0;
  dwBytes = 0LL;
  v751 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&dwBytes, v3);
  v762 = (void *)dwBytes;
  if ( dwBytes )
  {
    LODWORD(v769) = 0;
    *(_OWORD *)uAddend = 0LL;
    v5 = 0LL;
    v740 = 0;
    v735 = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v770 = -1;
    v8 = v7;
    v752 = 56;
    if ( v7 )
    {
      *v7 = xmmword_1804DA420[0];
      v7[1] = xmmword_1804DA420[1];
      v7[2] = xmmword_1804DA420[2];
      v7[3] = xmmword_1804DA420[3];
      v7[4] = xmmword_1804DA420[4];
      v7[5] = xmmword_1804DA420[5];
      v7[6] = xmmword_1804DA420[6];
      v7[7] = xmmword_1804DA420[7];
      v7[8] = xmmword_1804DA420[8];
      v7[9] = xmmword_1804DA420[9];
      v9 = GetProcessHeap();
      v10 = HeapAlloc(v9, 8u, 8uLL);
      if ( v10 )
      {
        *v10 = qword_1804DA410;
        Size = __rdtsc();
        LODWORD(uAugend) = 0;
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          v5 = v11;
          v15 = v8;
          goto LABEL_482;
        }
        v12 = RtlUIntAdd(0, puResult, (UINT *)&uAugend);
        v4 = v12 | 0x10000000;
        v5 = v14;
        LODWORD(pcchLength) = v12 | 0x10000000;
        v15 = v8;
        if ( v12 < 0 )
        {
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v13, 0xA0u, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v16 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v18 | v16;
        LODWORD(pcchLength) = v18 | v16;
        if ( (v18 | v16) < 0 )
        {
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v17, v17 + 4, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v19 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v21 | v19;
        LODWORD(pcchLength) = v21 | v19;
        if ( (v21 | v19) < 0 )
        {
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v20, v20 + 4, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v22 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v24 | v22;
        LODWORD(pcchLength) = v24 | v22;
        if ( (v24 | v22) < 0 )
        {
          goto LABEL_482;
        }
        pcchLength = 0LL;
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v23, &pcchLength) < 0 )
        {
LABEL_14:
          v4 = -1073741762;
LABEL_481:
          LODWORD(pcchLength) = v4;
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v25 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v25 | 0x10000000;
        LODWORD(pcchLength) = v25 | 0x10000000;
        if ( v25 < 0 )
        {
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v26, v26, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v27 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v29 | v27;
        LODWORD(pcchLength) = v29 | v27;
        if ( (v29 | v27) < 0 )
        {
          goto LABEL_482;
        }
        puResult = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v28, v28, &puResult);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v30 = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
        v4 = v31 | v30;
        LODWORD(pcchLength) = v31 | v30;
        if ( (v31 | v30) < 0 )
        {
          goto LABEL_482;
        }
        uAddend[1] = (unsigned int)uAugend;
        v32 = (unsigned int)uAugend;
        v33 = GetProcessHeap();
        v34 = HeapAlloc(v33, 8u, v32);
        if ( v34 )
        {
          *(_QWORD *)&uAddend[2] = v34;
          LODWORD(v738) = 0;
          v737 = 0LL;
          uAddend[0] = 0;
          pullResult = (ULONGLONG)v34;
          v724 = (ULONGLONG)v5;
          v722 = (unsigned __int64)v15;
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v34, 4uLL, (ULONGLONG *)&v738);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          if ( (unsigned __int64)(v35 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
          {
            goto LABEL_24;
          }
          v37 = v738;
          *v35 = 4;
          *v37 = 0;
          v38 = 0;
          v39 = uAddend[0] + 1;
          LODWORD(v738) = 0;
          ++uAddend[0];
          v737 = 0LL;
          if ( v15 )
          {
            if ( !v36 )
            {
              goto LABEL_414;
            }
          }
          else if ( v36 )
          {
            goto LABEL_414;
          }
          if ( *(_QWORD *)&uAddend[2] )
          {
            v40 = *(UINT **)&uAddend[2];
            pullResult = *(_QWORD *)&uAddend[2];
            while ( 1 )
            {
              puResult = v38;
              if ( v38 >= v39 )
              {
                break;
              }
              v41 = *v40;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v41, (UINT *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v42, (unsigned int)uAugend, &pullResult);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v40 = (UINT *)pullResult;
              v38 = puResult + 1;
              v722 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v40, 4uLL, (ULONGLONG *)&v738);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)v43 + v44 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            *v43 = v44;
            if ( v15 )
            {
              memcpy_0(v738, v15, v44);
            }
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v36, (UINT *)&uAugend);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v45 = uAddend[0] + 1;
          LODWORD(v738) = 0;
          ++uAddend[0];
          v737 = 0LL;
          if ( !v5 )
          {
            goto LABEL_414;
          }
          if ( *(_QWORD *)&uAddend[2] )
          {
            v47 = *(UINT **)&uAddend[2];
            v48 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v48 < v45 )
            {
              v49 = *v47;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v49, (UINT *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v50, (unsigned int)uAugend, &pullResult);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v47 = (UINT *)pullResult;
              v48 = v51 + 1;
              v722 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v47, 4uLL, (ULONGLONG *)&v738);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v52 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            *v52 = 8;
            memcpy_0(v738, v5, 8uLL);
            v46 = 4LL;
          }
          else
          {
            LODWORD(uAugend) = 0;
            v46 = 4LL;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v53 = uAddend[0] + 1;
          LODWORD(v738) = 0;
          ++uAddend[0];
          v737 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v55 = *(UINT **)&uAddend[2];
            v56 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v56 < v53 )
            {
              v57 = *v55;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v57, (UINT *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v58, (unsigned int)uAugend, &pullResult);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v55 = (UINT *)pullResult;
              v56 = v59 + 1;
              v724 = (ULONGLONG)v5;
              v722 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v55, 4uLL, (ULONGLONG *)&v738);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v60 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v61 = (ULONGLONG *)v738;
            v62 = Size;
            *v60 = 8;
            *v61 = v62;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          uAugend = 0LL;
          ++uAddend[0];
          if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v54, (size_t *)&uAugend) < 0 )
          {
            goto LABEL_14;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, 1uLL, (ULONGLONG *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            v64 = 2 * (_DWORD)uAugend;
            LODWORD(v738) = 0;
            v737 = 0LL;
            if ( 2 * (_DWORD)uAugend )
            {
              if ( *(_QWORD *)&uAddend[2] )
              {
                v66 = *(UINT **)&uAddend[2];
                v67 = 0;
                pullResult = *(_QWORD *)&uAddend[2];
                while ( v67 < v63 )
                {
                  v68 = *v66;
                  LODWORD(uAugend) = 0;
                  LODWORD(pcchLength) = RtlUIntAdd(4u, v68, (UINT *)&uAugend);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v46 = v69;
                    goto LABEL_87;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v70, (unsigned int)uAugend, &pullResult);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v46 = 4LL;
                    goto LABEL_87;
                  }
                  v66 = (UINT *)pullResult;
                  ++v67;
                }
                v46 = 4LL;
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v66, 4uLL, (ULONGLONG *)&v738);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_87;
                }
                if ( (unsigned __int64)v71 + v72 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                {
                  v4 = -1073741789;
                  goto LABEL_86;
                }
                v73 = v738;
                *v71 = v72;
                memcpy_0(v73, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
                v63 = ++uAddend[0];
              }
              else
              {
                LODWORD(uAugend) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v64, (UINT *)&uAugend);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) == 0LL )
                {
                  v65 = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                  v63 = uAddend[0];
                  v4 = v65;
                  LODWORD(pcchLength) = v65;
                  if ( v65 >= 0 )
                  {
                    v63 = uAddend[0] + 1;
                    LODWORD(pcchLength) = 0;
                    ++uAddend[0];
                    v4 = 0;
                  }
                }
              }
            }
            else
            {
              v4 = -1073741811;
LABEL_86:
              LODWORD(pcchLength) = v4;
            }
          }
LABEL_87:
          if ( v4 < 0 )
          {
            goto LABEL_482;
          }
          LODWORD(v738) = 0;
          v737 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v74 = *(UINT **)&uAddend[2];
            v75 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v75 < v63 )
            {
              v76 = *v74;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v46, v76, (UINT *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v77, (unsigned int)uAugend, &pullResult);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v74 = (UINT *)pullResult;
              v75 = v78 + 1;
              v724 = (ULONGLONG)v5;
              v722 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v74, v46, (ULONGLONG *)&v738);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v79 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v80 = v738;
            *v79 = v46;
            *v80 = 0;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (UINT *)&uAugend);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v81 = uAddend[0] + 1;
          LODWORD(v738) = 0;
          ++uAddend[0];
          v737 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v82 = *(UINT **)&uAddend[2];
            v83 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v83 < v81 )
            {
              v84 = *v82;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v46, v84, (UINT *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v85, (unsigned int)uAugend, &pullResult);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v82 = (UINT *)pullResult;
              v83 = v86 + 1;
              v724 = (ULONGLONG)v5;
              v722 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v82, v46, (ULONGLONG *)&v738);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v87 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v88 = v738;
            *v87 = v46;
            *v88 = v46;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (UINT *)&uAugend);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          ++uAddend[0];
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          puResult = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v89, 8u, &puResult);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd(v90, puResult, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, &puResult);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, &puResult);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, &puResult);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, &puResult);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult, (UINT *)&uAugend);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_124:
            if ( v4 < 0 )
            {
              goto LABEL_482;
            }
          }
          else
          {
            LODWORD(v769) = (_DWORD)uAugend;
          }
          v91 = 0LL;
          v725 = 0LL;
          v720 = 0LL;
          v736 = 0LL;
          LODWORD(v741) = 0;
          ullAugend = 0LL;
          v730 = 0LL;
          v728 = 0LL;
          v743 = __rdtsc();
          v747 = 8;
          v93 = RtlUIntAdd(8u, uAddend[1], &v747);
          if ( v93 >= 0 )
          {
            v94 = (v747 + 7) & 0xFFFFFFF8;
            if ( v94 < v747 )
            {
              v4 = -805306219;
              goto LABEL_481;
            }
            v747 = (v747 + 7) & 0xFFFFFFF8;
            v95 = v94;
            v96 = GetProcessHeap();
            v97 = (unsigned __int8 *)HeapAlloc(v96, 8u, v95);
            v91 = v97;
            if ( !v97 )
            {
              v4 = -805306345;
              LODWORD(pcchLength) = -805306345;
LABEL_243:
              if ( v4 < 0 )
              {
                goto LABEL_482;
              }
              v213 = v740;
              if ( !v740 )
              {
                goto LABEL_245;
              }
              if ( !v735 )
              {
LABEL_414:
                v4 = -1073741811;
                goto LABEL_481;
              }
              uAugend = (int *)v735;
              LODWORD(pcchLength) = RtlULongLongAdd(v735, 4uLL, (ULONGLONG *)&uAugend);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                v735 = (ULONGLONG)v344;
                goto LABEL_482;
              }
              v346 = uAugend;
              if ( !*v345 )
              {
                v346 = 0LL;
              }
              if ( *v345 != 4 )
              {
                v4 = -1073741789;
LABEL_420:
                v735 = (ULONGLONG)v344;
                goto LABEL_481;
              }
              v4 = *v346;
              LODWORD(pcchLength) = v4;
              if ( v4 == -805306333 )
              {
                LODWORD(uAugend) = -2147024774;
              }
              else
              {
                LODWORD(uAugend) = v4;
                if ( v4 != -2147024774 )
                {
                  LODWORD(uAugend) = v4;
                  v735 = (ULONGLONG)v344;
                  if ( v4 < 0 )
                  {
                    goto LABEL_482;
                  }
                }
              }
              if ( v213 != 6 )
              {
                v4 = -1073425151;
                goto LABEL_420;
              }
              v769 = v344;
              v347 = 0;
              v735 = (ULONGLONG)v344;
              while ( !v347 )
              {
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v344, 4uLL, (ULONGLONG *)&v769);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v769, v348, (ULONGLONG *)&v769);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                v344 = v769;
                v347 = v349 + 1;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v344, 4uLL, (ULONGLONG *)&v769);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
LABEL_482:
                v385 = *(void **)&uAddend[2];
                *(_QWORD *)uAddend = 0LL;
                if ( *(_QWORD *)&uAddend[2] )
                {
                  v386 = GetProcessHeap();
                  HeapFree(v386, 0, v385);
                  *(_QWORD *)&uAddend[2] = 0LL;
                }
                v387 = (void *)v735;
                if ( v735 )
                {
                  v388 = GetProcessHeap();
                  HeapFree(v388, 0, v387);
                }
                if ( v15 )
                {
                  v389 = GetProcessHeap();
                  HeapFree(v389, 0, v15);
                }
                if ( v5 )
                {
                  v390 = GetProcessHeap();
                  HeapFree(v390, 0, v5);
                }
                if ( v4 < 0 )
                {
                  v2 = v749;
                  goto LABEL_854;
                }
                if ( !v751 )
                {
                  goto LABEL_852;
                }
                v740 = 0;
                *(_OWORD *)v739 = 0LL;
                v391 = 0LL;
                v734 = 0LL;
                v392 = GetProcessHeap();
                v393 = HeapAlloc(v392, 8u, 0xA0uLL);
                if ( !v393 )
                {
                  v398 = 0LL;
                  goto LABEL_843;
                }
                *v393 = xmmword_1804DA420[0];
                v393[1] = xmmword_1804DA420[1];
                v393[2] = xmmword_1804DA420[2];
                v393[3] = xmmword_1804DA420[3];
                v393[4] = xmmword_1804DA420[4];
                v393[5] = xmmword_1804DA420[5];
                v393[6] = xmmword_1804DA420[6];
                v393[7] = xmmword_1804DA420[7];
                v393[8] = xmmword_1804DA420[8];
                v393[9] = xmmword_1804DA420[9];
                v394 = GetProcessHeap();
                v395 = HeapAlloc(v394, 8u, 8uLL);
                if ( !v395 )
                {
                  v398 = v393;
                  goto LABEL_843;
                }
                *v395 = qword_1804DA410;
                v737 = (_BYTE *)__rdtsc();
                LODWORD(uAugend) = 0;
                LODWORD(v769) = 0;
                v396 = RtlUIntAdd(4u, 4u, (UINT *)&v769);
                v391 = v397;
                v398 = v393;
                if ( v396 < 0 )
                {
                  goto LABEL_843;
                }
                if ( RtlUIntAdd(0, (UINT)v769, (UINT *)&uAugend) < 0 )
                {
                  goto LABEL_843;
                }
                LODWORD(v769) = 0;
                if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&v769) < 0 )
                {
                  goto LABEL_843;
                }
                v399 = RtlUIntAdd((UINT)uAugend, (UINT)v769, (UINT *)&uAugend);
                if ( (v400 | v399) < 0 )
                {
                  goto LABEL_843;
                }
                LODWORD(v769) = 0;
                if ( RtlUIntAdd(4u, 8u, (UINT *)&v769) < 0 )
                {
                  goto LABEL_843;
                }
                v401 = RtlUIntAdd((UINT)uAugend, (UINT)v769, (UINT *)&uAugend);
                if ( (v402 | v401) < 0 )
                {
                  goto LABEL_843;
                }
                LODWORD(v769) = 0;
                if ( RtlUIntAdd(4u, 8u, (UINT *)&v769) < 0 )
                {
                  goto LABEL_843;
                }
                v403 = RtlUIntAdd((UINT)uAugend, (UINT)v769, (UINT *)&uAugend);
                if ( (v404 | v403) < 0 )
                {
                  goto LABEL_843;
                }
                v739[1] = (unsigned int)uAugend;
                v405 = (unsigned int)uAugend;
                v406 = GetProcessHeap();
                v407 = HeapAlloc(v406, 8u, v405);
                if ( !v407 )
                {
                  goto LABEL_843;
                }
                *(_QWORD *)&v739[2] = v407;
                LODWORD(v744) = 0;
                v743 = 0LL;
                v739[0] = 0;
                Size = (ULONGLONG)v407;
                Src = v391;
                v724 = (ULONGLONG)v398;
                LODWORD(v769) = 0;
                if ( RtlULongLongAdd((ULONGLONG)v407, 4uLL, &v744) < 0 )
                {
                  goto LABEL_843;
                }
                if ( (unsigned __int64)(v410 + 2) > *(_QWORD *)&v739[2] + (unsigned __int64)v739[1] )
                {
                  goto LABEL_843;
                }
                v411 = (_DWORD *)v744;
                *v410 = v408;
                *v411 = v408;
                v412 = ++v739[0];
                LODWORD(v744) = 0;
                v743 = 0LL;
                if ( !v409 )
                {
                  goto LABEL_843;
                }
                if ( *(_QWORD *)&v739[2] )
                {
                  v413 = *(UINT **)&v739[2];
                  v414 = 0;
                  Size = *(_QWORD *)&v739[2];
                  while ( 1 )
                  {
                    LODWORD(v769) = v414;
                    if ( v414 >= v412 )
                    {
                      break;
                    }
                    v415 = *v413;
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, v415, (UINT *)&uAugend) < 0
                      || RtlULongLongAdd(v416, (unsigned int)uAugend, &Size) < 0 )
                    {
                      goto LABEL_843;
                    }
                    v413 = (UINT *)Size;
                    v414 = (_DWORD)v769 + 1;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v413, 4uLL, &v744) < 0
                    || (unsigned __int64)v417 + v418 + 4 > *(_QWORD *)&v739[2] + (unsigned __int64)v739[1] )
                  {
                    goto LABEL_843;
                  }
                  *v417 = v418;
                  memcpy_0((void *)v744, v398, v418);
                }
                else
                {
                  LODWORD(uAugend) = 0;
                  if ( RtlUIntAdd(4u, v409, (UINT *)&uAugend) < 0 || RtlUIntAdd(v739[1], (UINT)uAugend, &v739[1]) < 0 )
                  {
                    goto LABEL_843;
                  }
                }
                v419 = v739[0] + 1;
                LODWORD(v746) = 0;
                ++v739[0];
                Size = 0LL;
                if ( v391 )
                {
                  if ( *(_QWORD *)&v739[2] )
                  {
                    v420 = *(UINT **)&v739[2];
                    v421 = 0;
                    v769 = *(_DWORD **)&v739[2];
                    while ( v421 < v419 )
                    {
                      v422 = *v420;
                      LODWORD(uAugend) = 0;
                      if ( RtlUIntAdd(4u, v422, (UINT *)&uAugend) < 0
                        || RtlULongLongAdd(v423, (unsigned int)uAugend, (ULONGLONG *)&v769) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v420 = v769;
                      v421 = v424 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v420, 4uLL, &v746) < 0
                      || (unsigned __int64)(v425 + 3) > *(_QWORD *)&v739[2] + (unsigned __int64)v739[1] )
                    {
                      goto LABEL_843;
                    }
                    *v425 = 8;
                    memcpy_0((void *)v746, v391, 8uLL);
                  }
                  else
                  {
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v739[1], (UINT)uAugend, &v739[1]) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  v426 = v739[0] + 1;
                  LODWORD(v746) = 0;
                  ++v739[0];
                  Size = 0LL;
                  if ( *(_QWORD *)&v739[2] )
                  {
                    v427 = *(UINT **)&v739[2];
                    v428 = 0;
                    v769 = *(_DWORD **)&v739[2];
                    while ( v428 < v426 )
                    {
                      v429 = *v427;
                      LODWORD(uAugend) = 0;
                      if ( RtlUIntAdd(4u, v429, (UINT *)&uAugend) < 0
                        || RtlULongLongAdd(v430, (unsigned int)uAugend, (ULONGLONG *)&v769) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v427 = v769;
                      v428 = v431 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v427, 4uLL, &v746) < 0
                      || (unsigned __int64)(v432 + 3) > *(_QWORD *)&v739[2] + (unsigned __int64)v739[1] )
                    {
                      goto LABEL_843;
                    }
                    v433 = (_QWORD *)v746;
                    v434 = v737;
                    *v432 = 8;
                    *v433 = v434;
                  }
                  else
                  {
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v739[1], (UINT)uAugend, &v739[1]) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  ++v739[0];
                  LODWORD(uAugend) = 0;
                  if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) >= 0 )
                  {
                    LODWORD(v769) = (_DWORD)uAugend;
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(v435, v435 + 4, (UINT *)&uAugend) >= 0
                      && RtlUIntAdd(v436, (UINT)uAugend, (UINT *)&v769) >= 0 )
                    {
                      v749 = (unsigned int)v769;
                      v720 = 0LL;
                      v727 = 0LL;
                      v725 = 0LL;
                      LODWORD(v741) = 0;
                      ullAugend = 0LL;
                      v730 = 0LL;
                      v728 = 0LL;
                      v737 = (_BYTE *)__rdtsc();
                      v748 = 8;
                      v437 = RtlUIntAdd(8u, v739[1], &v748);
                      if ( v437 >= 0 )
                      {
                        v439 = (v748 + 7) & 0xFFFFFFF8;
                        if ( v439 < v748 )
                        {
                          goto LABEL_843;
                        }
                        v748 = (v748 + 7) & 0xFFFFFFF8;
                        v440 = v439;
                        v441 = GetProcessHeap();
                        v442 = HeapAlloc(v441, 8u, v440);
                        v743 = (ULONGLONG)v442;
                        if ( !v442 )
                        {
                          v449 = -805306345;
LABEL_827:
                          v705 = (int *)v734;
                          if ( v449 >= 0 )
                          {
                            if ( v740 )
                            {
                              if ( v734 )
                              {
                                uAugend = (int *)v734;
                                if ( RtlULongLongAdd(v734, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                                {
                                  v708 = uAugend;
                                  if ( !*v705 )
                                  {
                                    v708 = 0LL;
                                  }
                                  if ( *v705 == 4 && *v708 >= 0 && v707 > 1 )
                                  {
                                    for ( uAugend = v705; ; v706 = (ULONGLONG)uAugend )
                                    {
                                      v709 = RtlULongLongAdd(v706, 4uLL, (ULONGLONG *)&uAugend);
                                      if ( v711
                                        || v709 < 0
                                        || RtlULongLongAdd((ULONGLONG)uAugend, *v710, (ULONGLONG *)&uAugend) < 0 )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_844;
                        }
                        *v442 = v739[0];
                        v769 = v442;
                        v443 = RtlULongLongAdd((ULONGLONG)v442, 4uLL, (ULONGLONG *)&v769);
                        Size = v445;
                        v437 = v443;
                        if ( v443 < 0
                          || (v446 = (ULONGLONG)v769,
                              *v769 = v739[1],
                              v447 = RtlULongLongAdd(v446, v444, (ULONGLONG *)&v769),
                              Size = v448,
                              v437 = v447,
                              v447 < 0) )
                        {
                          v462 = GetProcessHeap();
                          HeapFree(v462, 0, (LPVOID)Size);
                          v438 = 0;
                        }
                        else
                        {
                          *(_QWORD *)(v748 + v448 - 8) = v737;
                          memcpy_0(v769, *(const void **)&v739[2], v739[1]);
                          v438 = v748;
                          v720 = (LPVOID)v743;
                        }
                      }
                      v449 = v437 | 0x10000000;
                      if ( v449 < 0 )
                      {
                        v527 = v720;
                        goto LABEL_803;
                      }
                      v450 = (unsigned __int8 *)v720;
                      v735 = 0LL;
                      if ( v720 )
                      {
                        pullResult = v438;
                        if ( !v438
                          || (dwBytes = v438 + 8LL, (v743 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
                        {
                          v449 = -805306367;
                          goto LABEL_804;
                        }
                        v451 = pullResult;
                        v452 = 0;
                        LOBYTE(uAugend) = 0;
                        v453 = 0LL;
                        if ( pullResult )
                        {
                          do
                          {
                            v452 ^= v450[v453++];
                          }
                          while ( v453 < pullResult );
                          LOBYTE(uAugend) = v452;
                        }
                        v454 = v743;
                        lpMem = (LPVOID)v743;
                        v722 = 0xC81ECB17B1B54A58uLL;
                        v455 = -1;
                        LODWORD(v769) = 0;
                        puResult = 0;
                        v456 = v450;
                        v457 = 0;
                        v458 = pullResult & 7;
                        if ( (pullResult & 7) != 0 )
                        {
                          v459 = 0;
                          v460 = 56;
                          do
                          {
                            v461 = *v456++;
                            LODWORD(v769) = v461;
                            if ( (unsigned int)v1 >= 4 )
                            {
                              LODWORD(v769) = (_DWORD)v769 << v460;
                              v459 |= (unsigned int)v769;
                            }
                            else
                            {
                              LODWORD(v769) = (_DWORD)v769 << (v460 - 32);
                              v457 |= (unsigned int)v769;
                            }
                            LODWORD(v1) = v1 + 1;
                            LODWORD(v769) = v459;
                            v460 -= 8;
                            puResult = v457;
                          }
                          while ( (int)v1 < v458 );
                          v457 ^= 0xB17A307A;
                          v720 = v450;
                          v463 = lpMem;
                          v464 = v459 ^ 0x42F6B18D;
                          Src = v391;
                          v465 = 0;
                          v724 = (ULONGLONG)v398;
                          v466 = v457;
                          v467 = v464;
                          do
                          {
                            v737 = v463 + 1;
                            if ( v465 >= 4 )
                            {
                              v467 = __ROR4__(v467, 24);
                              v468 = v467;
                            }
                            else
                            {
                              v466 = __ROR4__(v466, 24);
                              v468 = v466;
                            }
                            *v463 = v468;
                            ++v465;
                            v463 = v737;
                          }
                          while ( v465 < v458 );
                          v451 = pullResult;
                          v454 = (ULONGLONG)v737;
                          lpMem = v737;
                          LODWORD(v1) = 0;
                          if ( (unsigned int)v458 <= 4 )
                          {
                            v455 = 0;
                            if ( (unsigned int)v458 < 4 )
                            {
                              v457 = v457 >> (8 * (4 - v458)) << (8 * (4 - v458));
                              v454 = (ULONGLONG)lpMem;
                            }
                          }
                          else
                          {
                            v455 = v464 >> (8 * (8 - v458)) << (8 * (8 - v458));
                            v454 = (ULONGLONG)v737;
                          }
                        }
                        v737 = (_BYTE *)(v451 >> 3);
                        if ( v451 >> 3 )
                        {
                          v469 = WORD2(v722);
                          v470 = v737;
                          v471 = puResult;
                          LODWORD(v727) = HIDWORD(v722) ^ 0xB1B54A58;
                          v472 = v456 + 2;
                          v473 = HIDWORD(v722) ^ 0xB1B54A58;
                          LODWORD(v736) = WORD1(v722);
                          v474 = (int)v769;
                          Size = v454 + 7;
                          do
                          {
                            v475 = v472[1] | ((*v472 | ((*(v472 - 1) | (*(v472 - 2) << 8)) << 8)) << 8);
                            v476 = v472[5] | ((v472[4] | ((v472[3] | (v472[2] << 8)) << 8)) << 8);
                            v737 = v472 + 8;
                            LODWORD(v769) = v476 ^ v455;
                            v477 = v475 ^ v457 ^ ((v476 ^ v455) - 19032);
                            v478 = __ROR4__(v477, 15);
                            v479 = HIDWORD(v722) ^ v477;
                            v480 = (unsigned int)v769 ^ (__ROR4__(v479, 7) + WORD1(v722) * v478);
                            v481 = v479 ^ (v469 * __ROR4__(v480 - 1313519016, 9) - __ROR4__(v480, 10));
                            v482 = v480 ^ (__ROR4__(v481, 27) + HIWORD(v722) * __ROR4__(v481 ^ v469, 28));
                            v483 = v481 ^ (HIDWORD(v722) - (v482 ^ 0xB1B54A58));
                            v484 = v482 ^ (WORD1(v722) * (v483 - 19032) - (v483 >> 6));
                            v485 = v483 ^ (19032 * (v469 ^ __ROR4__(v484, 15)));
                            v486 = v484 ^ (v469 * (HIWORD(v722) + __ROR4__(~v485, 3)));
                            v487 = v485 ^ (v486 - 19032 - HIDWORD(v722));
                            v488 = v486 ^ ((_DWORD)v736 * (v487 ^ HIWORD(v722))) ^ __ROR4__(v487, 10);
                            v489 = v487 ^ __ROR4__(v488, 3) ^ (v469 * __ROR4__(v488 ^ 0x4A58, 26));
                            v490 = v488 ^ (19032 * (__ROR4__(v489, 15) - HIWORD(v722)));
                            v491 = v489 ^ (19032 * (HIWORD(v722) ^ v490)) ^ ((v490 ^ (v490 >> 14)) >> 1) ^ (19032 * ((8 * (v490 - v469)) | ((v490 - v469) >> 29)));
                            v492 = v490 ^ (WORD1(v722) * (v491 - v469) - (v491 >> 13));
                            v493 = v491 ^ __ROR4__(v492, 11) ^ (v469 * __ROR4__(-1313519016 - v492, 9));
                            v494 = v492 ^ (v493 + 1313519016 - HIWORD(v722));
                            v495 = v493 ^ (19032 * (v494 ^ WORD1(v722)) - __ROR4__(v494, 7));
                            v496 = v494 ^ (WORD1(v722) * __ROR4__(HIWORD(v722) ^ v495, 28) - __ROR4__(v495, 16));
                            v497 = v495 ^ (__ROR4__(v496, 4) + v469 * __ROR4__(-1313519016 - v496, 10));
                            v498 = v496 ^ __ROR4__(v497, 9) ^ (HIWORD(v722) * __ROR4__(v497 + 1313519016, 4));
                            v499 = v497 ^ (19032 * __ROR4__(HIDWORD(v722) ^ v498, 24) - __ROR4__(v498, 30));
                            v500 = v498 ^ (WORD1(v722) * __ROR4__(HIDWORD(v722) - v499, 11) - __ROR4__(v499, 12));
                            v501 = v473 ^ v474;
                            v474 = v476;
                            v502 = v499 ^ (v500 >> 8) ^ (v469 * (v500 ^ WORD1(v722)));
                            v457 = v502 ^ v471;
                            v503 = v502 ^ v501;
                            v504 = (_BYTE *)Size;
                            v455 = v500 ^ v503;
                            v471 = v475;
                            *(_BYTE *)(Size - 4) = v457;
                            *v504 = v455;
                            *(v504 - 5) = __ROR4__(v457, 8);
                            *(v504 - 1) = __ROR4__(v455, 8);
                            *(v504 - 6) = __ROR4__(v457, 16);
                            *(v504 - 2) = __ROR4__(v455, 16);
                            *(v504 - 7) = __ROR4__(v457, 24);
                            *(v504 - 3) = __ROR4__(v455, 24);
                            Size = (ULONGLONG)(v504 + 8);
                            v472 = v737;
                            --v470;
                          }
                          while ( v470 );
                          v452 = (unsigned __int8)uAugend;
                          v4 = pcchLength;
                          LODWORD(v1) = 0;
                          v398 = (void *)v724;
                          v391 = Src;
                          v451 = pullResult;
                        }
                        v505 = (const void *)v743;
                        *(_QWORD *)(v743 + v451) = v452;
                        v506 = GetProcessHeap();
                        v507 = (unsigned int *)HeapAlloc(v506, 8u, 0x30uLL);
                        if ( v507 )
                        {
                          *v507 = dwBytes;
                          v508 = GetProcessHeap();
                          v509 = HeapAlloc(v508, 8u, (unsigned int)dwBytes);
                          if ( v509 )
                          {
                            *((_QWORD *)v507 + 1) = v509;
                            memcpy_0(v509, v505, (unsigned int)dwBytes);
                            v507[4] = 160;
                            v510 = GetProcessHeap();
                            v511 = HeapAlloc(v510, 8u, 0xA0uLL);
                            if ( v511 )
                            {
                              *((_QWORD *)v507 + 3) = v511;
                              *v511 = xmmword_1804DA370[0];
                              v511[1] = xmmword_1804DA370[1];
                              v511[2] = xmmword_1804DA370[2];
                              v511[3] = xmmword_1804DA370[3];
                              v511[4] = xmmword_1804DA370[4];
                              v511[5] = xmmword_1804DA370[5];
                              v511[6] = xmmword_1804DA370[6];
                              v511[7] = xmmword_1804DA370[7];
                              v511[8] = xmmword_1804DA370[8];
                              v511[9] = xmmword_1804DA370[9];
                              v507[8] = 8;
                              v512 = GetProcessHeap();
                              v513 = HeapAlloc(v512, 8u, 8uLL);
                              if ( v513 )
                              {
                                *((_QWORD *)v507 + 5) = v513;
                                v514 = 0;
                                *v513 = qword_1804DA418;
                                v735 = 0LL;
LABEL_594:
                                lpMem = v398;
                                v520 = v391;
                                v769 = v720;
                                v723 = (ULONGLONG)v391;
                                v727 = v507;
                                v521 = GetProcessHeap();
                                HeapFree(v521, 0, (LPVOID)v743);
                                v522 = (_QWORD *)v735;
                                if ( v735 )
                                {
                                  uAugend = *(int **)(v735 + 8);
                                  if ( uAugend )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, uAugend);
                                    v522[1] = 0LL;
                                  }
                                  uAugend = (int *)v522[3];
                                  if ( uAugend )
                                  {
                                    v524 = GetProcessHeap();
                                    HeapFree(v524, 0, uAugend);
                                    v522[3] = 0LL;
                                  }
                                  uAugend = (int *)v522[5];
                                  if ( uAugend )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, uAugend);
                                    v522[5] = 0LL;
                                  }
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v522);
                                  v727 = v507;
                                }
                                v449 = v514 | 0x10000000;
                                v527 = v769;
                                v391 = v520;
                                v720 = v769;
                                v398 = lpMem;
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v528 = *v507;
                                v756 = 0;
                                LODWORD(uAugend) = 4;
                                v529 = RtlUIntAdd(4u, v528, (UINT *)&uAugend);
                                if ( v529 >= 0 )
                                {
                                  v529 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                  if ( v529 >= 0 )
                                  {
                                    v529 = RtlUIntAdd((UINT)uAugend, v507[4], (UINT *)&uAugend);
                                    if ( v529 >= 0 )
                                    {
                                      v529 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                      if ( v529 >= 0 )
                                      {
                                        v529 = RtlUIntAdd((UINT)uAugend, v507[8], (UINT *)&uAugend);
                                        if ( v529 >= 0 )
                                        {
                                          v756 = (int)uAugend;
                                          v531 = (unsigned int)uAugend;
                                          v532 = GetProcessHeap();
                                          v533 = (int *)HeapAlloc(v532, 8u, v531);
                                          if ( !v533 )
                                          {
                                            v527 = v769;
                                            v449 = -805306345;
                                            v391 = (void *)v723;
                                            v398 = lpMem;
                                            v720 = v769;
                                            goto LABEL_803;
                                          }
                                          v507 = (unsigned int *)v727;
                                          uAugend = v533;
                                          *v533 = *(_DWORD *)v727;
                                          v529 = RtlULongLongAdd((ULONGLONG)v533, 4uLL, (ULONGLONG *)&uAugend);
                                          v535 = v534;
                                          if ( v529 < 0 )
                                          {
                                            goto LABEL_618;
                                          }
                                          memcpy_0(uAugend, *((const void **)v507 + 1), *v507);
                                          v529 = RtlULongLongAdd((ULONGLONG)uAugend, *v507, (ULONGLONG *)&uAugend);
                                          if ( v529 < 0 )
                                          {
                                            goto LABEL_618;
                                          }
                                          v536 = (ULONGLONG)uAugend;
                                          *uAugend = v507[4];
                                          v529 = RtlULongLongAdd(v536, 4uLL, (ULONGLONG *)&uAugend);
                                          if ( v529 < 0
                                            || (memcpy_0(uAugend, *((const void **)v507 + 3), v507[4]),
                                                v529 = RtlULongLongAdd(
                                                         (ULONGLONG)uAugend,
                                                         v507[4],
                                                         (ULONGLONG *)&uAugend),
                                                v529 < 0)
                                            || (v537 = (ULONGLONG)uAugend,
                                                *uAugend = v507[8],
                                                v529 = RtlULongLongAdd(v537, 4uLL, (ULONGLONG *)&uAugend),
                                                v529 < 0)
                                            || (memcpy_0(uAugend, *((const void **)v507 + 5), v507[8]),
                                                v529 = RtlULongLongAdd(
                                                         (ULONGLONG)uAugend,
                                                         v507[8],
                                                         (ULONGLONG *)&uAugend),
                                                v529 < 0) )
                                          {
LABEL_618:
                                            v538 = GetProcessHeap();
                                            HeapFree(v538, 0, v535);
                                            v530 = lpMem;
                                          }
                                          else
                                          {
                                            v530 = lpMem;
                                            LODWORD(v741) = v756;
                                            v725 = (ULONGLONG)v535;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v449 = v529 | 0x10000000;
                                v527 = v769;
                                v391 = (void *)v723;
                                v398 = v530;
                                v720 = v769;
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v753 = 8;
                                v539 = RtlUIntAdd(8u, v749, &v753);
                                v449 = v539 | 0x10000000;
                                v720 = v527;
                                if ( v539 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v540 = (v753 + 7) & 0xFFFFFFF8;
                                if ( v540 < v753 )
                                {
                                  v449 = -1073741675;
                                  v720 = v527;
                                  goto LABEL_803;
                                }
                                v755 = (v753 + 7) & 0xFFFFFFF8;
                                v449 = RtlUIntAdd(v540, 8u, &v755);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_627;
                                }
                                if ( !*(_QWORD *)&v739[2] )
                                {
                                  v449 = -1073741811;
LABEL_627:
                                  v720 = v527;
                                  goto LABEL_803;
                                }
                                v720 = v527;
                                if ( v739[0] <= 1 )
                                {
                                  goto LABEL_629;
                                }
                                v541 = *(_DWORD **)&v739[2];
                                v542 = 0;
                                lpMem = *(LPVOID *)&v739[2];
                                while ( 1 )
                                {
                                  LODWORD(uAugend) = v542;
                                  if ( v542 )
                                  {
                                    break;
                                  }
                                  v449 = RtlULongLongAdd((ULONGLONG)v541, 4uLL, (ULONGLONG *)&lpMem);
                                  if ( v449 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v449 = RtlULongLongAdd((ULONGLONG)lpMem, v543, (ULONGLONG *)&lpMem);
                                  if ( v449 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v541 = lpMem;
                                  v542 = (_DWORD)uAugend + 1;
                                }
                                LODWORD(v769) = *v541;
                                v449 = RtlULongLongAdd((ULONGLONG)v541, 4uLL, (ULONGLONG *)&lpMem);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                if ( v739[0] <= 2 )
                                {
LABEL_629:
                                  v449 = -1073741811;
                                  goto LABEL_803;
                                }
                                v545 = *(_DWORD **)&v739[2];
                                v546 = 0;
                                lpMem = *(LPVOID *)&v739[2];
                                while ( 1 )
                                {
                                  v735 = v544;
                                  v733 = (ULONGLONG)v398;
                                  v722 = (unsigned __int64)v391;
                                  Src = v527;
                                  v724 = (ULONGLONG)v507;
                                  if ( v546 >= 2 )
                                  {
                                    break;
                                  }
                                  LODWORD(uAugend) = *v545;
                                  v449 = RtlULongLongAdd((ULONGLONG)v545, 4uLL, (ULONGLONG *)&lpMem);
                                  if ( v449 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v449 = RtlULongLongAdd((ULONGLONG)lpMem, (unsigned int)uAugend, (ULONGLONG *)&lpMem);
                                  if ( v449 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v545 = lpMem;
                                  v546 = v547 + 1;
                                }
                                v449 = RtlULongLongAdd((ULONGLONG)v545, 4uLL, (ULONGLONG *)&lpMem);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                LODWORD(uAugend) = v548;
                                v449 = RtlUIntAdd(v548, v755, (UINT *)&uAugend);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v449 = RtlUIntAdd((UINT)uAugend, v549, (UINT *)&uAugend);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v449 = RtlUIntAdd((UINT)uAugend, (UINT)v769, (UINT *)&uAugend);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v449 = RtlUIntAdd((UINT)uAugend, v550, (UINT *)&uAugend);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v449 = RtlUIntAdd((UINT)uAugend, v551, (UINT *)&uAugend);
                                if ( v449 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                if ( (unsigned int)uAugend > 0x400000 )
                                {
                                  v449 = -2147418113;
                                  goto LABEL_803;
                                }
                                v552 = (unsigned int)uAugend;
                                v553 = GetProcessHeap();
                                v554 = HeapAlloc(v553, 8u, v552);
                                ullAugend = (ULONGLONG)v554;
                                if ( !v554 )
                                {
                                  v527 = Src;
                                  v398 = (void *)v733;
                                  v601 = v735;
                                  ullAugend = 0LL;
                                  v449 = -805306345;
                                  v727 = v507;
                                  v720 = Src;
                                  goto LABEL_726;
                                }
                                v555 = v735;
                                hModule = 0LL;
                                v763 = 0LL;
                                v764 = 0LL;
                                if ( !v735 )
                                {
                                  v449 = -2147024809;
                                  v527 = Src;
                                  v727 = (LPVOID)v724;
                                  v720 = Src;
LABEL_654:
                                  v398 = (void *)v733;
LABEL_655:
                                  v725 = v555;
                                  goto LABEL_803;
                                }
                                LODWORD(v764) = v741;
                                *(_QWORD *)&v763 = v735;
                                *((_QWORD *)&v763 + 1) = v554;
                                *(_QWORD *)((char *)&v764 + 4) = v552;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v558 = ProcAddress(134LL, &v763);
                                  LODWORD(uAugend) = v552;
                                  v449 = v558 | 0x10000000;
                                  if ( v558 >= 0 )
                                  {
                                    v559 = DWORD1(v764);
                                    v560 = v391;
                                    v561 = (void *)v724;
                                    v562 = Src;
                                    v563 = (void *)v733;
LABEL_668:
                                    v564 = 0LL;
                                    v723 = ullAugend;
                                    LODWORD(uAugend) = 0;
                                    if ( v559 < 4 )
                                    {
                                      v449 = -805306306;
                                      v727 = v561;
                                      v527 = v562;
                                      v720 = v562;
                                      v391 = v560;
                                      v398 = v563;
                                      goto LABEL_655;
                                    }
                                    v565 = *(unsigned int *)ullAugend;
                                    LODWORD(v769) = *(_DWORD *)ullAugend;
                                    v566 = RtlULongLongAdd(ullAugend, 4uLL, &v723);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v566 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v567 - (int)uAugend < (unsigned int)v565 )
                                    {
LABEL_673:
                                      v391 = (void *)v722;
                                      v449 = -805306306;
                                      v727 = v568;
                                      v527 = v569;
                                      v720 = v569;
                                      goto LABEL_654;
                                    }
                                    v743 = v723;
                                    Size = v565;
                                    v566 = RtlULongLongAdd(v723, v565, &v723);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v566 = RtlUIntAdd((UINT)uAugend, v565, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( (unsigned int)(v570 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v571 = *(unsigned int *)v723;
                                    LODWORD(v741) = *(_DWORD *)v723;
                                    v566 = RtlULongLongAdd(v723, 4uLL, &v723);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v566 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v572 - (int)uAugend < (unsigned int)v571 )
                                    {
                                      goto LABEL_673;
                                    }
                                    dwBytes = v723;
                                    pullResult = v571;
                                    v566 = RtlULongLongAdd(v723, (unsigned int)v571, &v723);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v566 = RtlUIntAdd((UINT)uAugend, v571, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( (unsigned int)(v573 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v574 = *(unsigned int *)v723;
                                    v566 = RtlULongLongAdd(v723, 4uLL, &v723);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v566 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v575 - (int)uAugend < (unsigned int)v574 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v566 = RtlUIntAdd((UINT)uAugend, v574, (UINT *)&uAugend);
                                    if ( v566 < 0 )
                                    {
LABEL_722:
                                      v593 = 0LL;
                                      goto LABEL_723;
                                    }
                                    if ( v576 != (_DWORD)uAugend
                                      || (unsigned int)((_DWORD)v769 + v574 + v741) + 12LL != v576 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v577 = GetProcessHeap();
                                    v578 = HeapAlloc(v577, 8u, 0x30uLL);
                                    v579 = v578;
                                    if ( !v578 )
                                    {
                                      v449 = -805306345;
                                      v527 = Src;
                                      v391 = (void *)v722;
                                      v398 = (void *)v733;
                                      v727 = (LPVOID)v724;
                                      v720 = Src;
                                      v725 = v735;
                                      v730 = 0LL;
                                      goto LABEL_803;
                                    }
                                    v566 = 0;
                                    if ( v743 )
                                    {
                                      *(_DWORD *)v578 = (_DWORD)v769;
                                      v580 = GetProcessHeap();
                                      v581 = HeapAlloc(v580, 8u, Size);
                                      if ( !v581 )
                                      {
                                        goto LABEL_700;
                                      }
                                      v579[1] = v581;
                                      memcpy_0(v581, (const void *)v743, Size);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v578 = 0;
                                      v578[1] = 0LL;
                                    }
                                    if ( !dwBytes )
                                    {
                                      *((_DWORD *)v579 + 4) = 0;
                                      v579[3] = 0LL;
LABEL_698:
                                      if ( v723 )
                                      {
                                        *((_DWORD *)v579 + 8) = v574;
                                        v584 = GetProcessHeap();
                                        v585 = HeapAlloc(v584, 8u, v574);
                                        if ( !v585 )
                                        {
                                          goto LABEL_700;
                                        }
                                        v579[5] = v585;
                                        v566 = 0;
                                        memcpy_0(v585, (const void *)v723, v574);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v579 + 8) = 0;
                                        v579[5] = 0LL;
                                      }
                                      v564 = v579;
LABEL_710:
                                      if ( v566 >= 0 )
                                      {
                                        v593 = v564;
LABEL_712:
                                        v730 = v593;
                                        goto LABEL_723;
                                      }
                                      v593 = 0LL;
                                      v730 = 0LL;
                                      if ( v564 )
                                      {
                                        v594 = (void *)v564[1];
                                        if ( v594 )
                                        {
                                          v595 = GetProcessHeap();
                                          HeapFree(v595, 0, v594);
                                          v564[1] = 0LL;
                                        }
                                        v596 = (void *)v564[3];
                                        if ( v596 )
                                        {
                                          v597 = GetProcessHeap();
                                          HeapFree(v597, 0, v596);
                                          v564[3] = 0LL;
                                        }
                                        v598 = (void *)v564[5];
                                        if ( v598 )
                                        {
                                          v599 = GetProcessHeap();
                                          HeapFree(v599, 0, v598);
                                          v564[5] = 0LL;
                                        }
                                        v600 = GetProcessHeap();
                                        HeapFree(v600, 0, v564);
                                        v593 = 0LL;
                                        goto LABEL_712;
                                      }
LABEL_723:
                                      v449 = v566 | 0x10000000;
                                      v527 = Src;
                                      v391 = (void *)v722;
                                      v601 = v735;
                                      v398 = (void *)v733;
                                      v727 = (LPVOID)v724;
                                      v720 = Src;
                                      v725 = v735;
                                      if ( v449 < 0 )
                                      {
                                        goto LABEL_803;
                                      }
                                      if ( !v593 )
                                      {
                                        goto LABEL_725;
                                      }
                                      v602 = (unsigned __int8 *)*((_QWORD *)v593 + 1);
                                      pullResult = (ULONGLONG)v602;
                                      if ( !v602 || !*v593 )
                                      {
                                        v398 = (void *)v733;
LABEL_725:
                                        v720 = Src;
                                        v449 = -805306355;
                                        v727 = (LPVOID)v724;
LABEL_726:
                                        v725 = v601;
                                        goto LABEL_803;
                                      }
                                      lpMem = (LPVOID)((unsigned int)*v593 - 8LL);
                                      v603 = (unsigned __int64)lpMem;
                                      v743 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)lpMem);
                                      v604 = (DirectUI *)v743;
                                      if ( !v743 )
                                      {
                                        v527 = Src;
                                        v398 = (void *)v733;
                                        v727 = (LPVOID)v724;
                                        v720 = Src;
                                        v725 = v735;
LABEL_757:
                                        v449 = -805306367;
                                        v728 = 0LL;
                                        goto LABEL_803;
                                      }
                                      v723 = 0x7F1137FAB69605ELL;
                                      v728 = v602;
                                      v605 = 0;
                                      Size = v603 & 7;
                                      LOBYTE(uAugend) = 0;
                                      if ( (v603 & 7) != 0 )
                                      {
                                        v770 = 0;
                                        v606 = v391;
                                        v607 = v602;
                                        v608 = (void *)v724;
                                        v609 = 0;
                                        v610 = Src;
                                        v725 = v735;
                                        do
                                        {
                                          v391 = v606;
                                          Src = v606;
                                          v611 = *v607;
                                          v612 = v608;
                                          ++v607;
                                          v727 = v608;
                                          v613 = v752;
                                          v398 = (void *)v733;
                                          v724 = v733;
                                          v720 = v610;
                                          if ( (unsigned int)v609 >= 4 )
                                          {
                                            v770 |= v611 << v752;
                                          }
                                          else
                                          {
                                            v613 = v752;
                                            LODWORD(v1) = (v611 << (v752 - 32)) | v1;
                                          }
                                          ++v609;
                                          v752 = v613 - 8;
                                          v608 = v612;
                                          v606 = v391;
                                        }
                                        while ( v609 < (int)Size );
                                        v605 = (unsigned __int8)uAugend;
                                        v614 = v1 ^ 0x92F65A5;
                                        v4 = pcchLength;
                                        v615 = v770 ^ 0x699A899C;
                                        puResult = v1;
                                        v616 = v1 ^ 0x92F65A5;
                                        v728 = v607;
                                        v604 = (DirectUI *)v743;
                                        v617 = 0;
                                        v730 = v593;
                                        v618 = v770 ^ 0x699A899C;
                                        v619 = Size;
                                        v620 = (_BYTE *)v743;
                                        do
                                        {
                                          v769 = v620 + 1;
                                          if ( v617 >= 4 )
                                          {
                                            v618 = __ROR4__(v618, 24);
                                            v621 = v618;
                                          }
                                          else
                                          {
                                            v616 = __ROR4__(v616, 24);
                                            v621 = v616;
                                          }
                                          *v620 = v621;
                                          ++v617;
                                          v620 = v769;
                                        }
                                        while ( v617 < (int)v619 );
                                        v603 = (unsigned __int64)lpMem;
                                        v622 = v769;
                                        v623 = (char *)v728;
                                        LODWORD(v1) = 0;
                                        if ( v619 <= 4 )
                                        {
                                          v624 = 0;
                                          if ( v619 >= 4 )
                                          {
                                            goto LABEL_749;
                                          }
                                          v614 = v614 >> (8 * (4 - v619)) << (8 * (4 - v619));
                                        }
                                        else
                                        {
                                          v624 = v615 >> (8 * (8 - v619)) << (8 * (8 - v619));
                                        }
                                      }
                                      else
                                      {
                                        v614 = 0;
                                        v727 = (LPVOID)v724;
                                        v398 = (void *)v733;
                                        v720 = Src;
                                        v624 = 0;
                                        v724 = v733;
                                        v622 = (_DWORD *)v743;
                                        v725 = v735;
                                        puResult = 0;
                                        v749 = 0;
                                        LODWORD(v769) = 0;
                                        Src = v391;
                                      }
                                      v623 = (char *)v728;
LABEL_749:
                                      if ( v603 >> 3 )
                                      {
                                        v625 = HIDWORD(v723);
                                        v626 = (char *)v622 + 7;
                                        v627 = (unsigned __int8 *)(v623 + 2);
                                        v628 = WORD2(v723);
                                        v1 = v603 >> 3;
                                        LODWORD(v769) = 24670;
                                        v629 = puResult;
                                        LODWORD(v741) = WORD2(v723);
                                        do
                                        {
                                          v630 = *(v627 - 1) | (*(v627 - 2) << 8);
                                          v631 = v627[2] << 8;
                                          v632 = *v627;
                                          v627 += 8;
                                          v633 = *(v627 - 7) | ((v632 | (v630 << 8)) << 8);
                                          v634 = v633 ^ v614;
                                          v635 = *(v627 - 3) | ((*(v627 - 4) | ((*(v627 - 5) | v631) << 8)) << 8);
                                          v636 = v634 ^ v635 ^ v625 ^ v624 ^ 0xAB69605E;
                                          v637 = v634 ^ (__ROR4__(v636, 22) + v628 * __ROR4__(v636 + 1419157410, 27));
                                          v638 = v636 ^ (WORD1(v723) * __ROR4__(v625 + v637, 9) - __ROR4__(v637, 30));
                                          v639 = v637 ^ ((_DWORD)v769 * (v638 - v628) - (v638 >> 13));
                                          v640 = v638 ^ (HIWORD(v723) * __ROR4__(v639 ^ WORD1(v723), 26)
                                                       - __ROR4__(v639, 30));
                                          v641 = v639 ^ (v625 - (v640 ^ 0xAB69605E));
                                          v642 = v640 ^ (WORD1(v723) * (v628 ^ v641)) ^ __ROR4__(v641, 6);
                                          v643 = v641 ^ (__ROR4__(v642, 30) + (_DWORD)v769 * __ROR4__(v625 + v642, 15));
                                          v644 = v642 ^ (HIWORD(v723) * __ROR4__(v643 + 1419157410, 14)
                                                       - __ROR4__(v643, 24));
                                          v645 = v643 ^ __ROR4__(v644, 10) ^ (v741 * __ROR4__(v644 ^ 0xAB69605E, 12));
                                          v646 = v644 ^ (v645 >> 10) ^ (WORD1(v723) * (v645 ^ HIWORD(v723)));
                                          v628 = v741;
                                          v647 = v645 ^ (HIWORD(v723) * ((_DWORD)v769 + __ROR4__(~v646, 5)));
                                          v648 = v646 ^ (v647 - HIWORD(v723)) ^ 0xAB69605E;
                                          v649 = v647 ^ ((v648 >> 2) + v741 * __ROR4__(HIWORD(v723) ^ v648, 30));
                                          v650 = v648 ^ (__ROR4__(v649, 25) + WORD1(v723) * __ROR4__(v649 - v625, 6));
                                          v651 = v649 ^ ((_DWORD)v769 * (v741 ^ v650) + __ROR4__(v650, 9));
                                          v652 = v650 ^ (__ROR4__(v651, 25)
                                                       + HIWORD(v723) * __ROR4__(WORD1(v723) ^ v651, 27));
                                          v653 = v651 ^ v652 ^ v625 ^ 0xAB69605E;
                                          v654 = v652 ^ (v741 * (__ROR4__(v653, 3) - WORD1(v723)));
                                          v655 = v653 ^ ((_DWORD)v769 * __ROR4__(v654 - v625, 1) - __ROR4__(v654, 6));
                                          v656 = v654 ^ (__ROR4__(v655, 18)
                                                       + HIWORD(v723) * __ROR4__(v655 - 1419157410, 29));
                                          v657 = v655 ^ (v741 * __ROR4__(v656 - 1419157410, 17) - __ROR4__(v656, 14));
                                          v658 = v656 ^ (v657 >> 3) ^ (WORD1(v723) * ((unsigned int)v769 ^ v657));
                                          v659 = v629 ^ __ROR4__(v658, 30) ^ ((_DWORD)v769 * __ROR4__(v625 ^ v658, 28));
                                          v629 = v633;
                                          v614 = v657 ^ v659;
                                          v660 = v770;
                                          *(v626 - 4) = v614;
                                          v624 = v658 ^ v660;
                                          *v626 = v624;
                                          *(v626 - 5) = __ROR4__(v614, 8);
                                          v626 += 8;
                                          v770 = v635;
                                          *(v626 - 9) = __ROR4__(v624, 8);
                                          *(v626 - 14) = __ROR4__(v614, 16);
                                          *(v626 - 10) = __ROR4__(v624, 16);
                                          *(v626 - 15) = __ROR4__(v614, 24);
                                          *(v626 - 11) = __ROR4__(v624, 24);
                                          --v1;
                                        }
                                        while ( v1 );
                                        v605 = (unsigned __int8)uAugend;
                                        v4 = pcchLength;
                                        v398 = (void *)v724;
                                        v391 = Src;
                                        v604 = (DirectUI *)v743;
                                        v603 = (unsigned __int64)lpMem;
                                      }
                                      for ( i = 0LL; i < v603; ++i )
                                      {
                                        v605 ^= *((_BYTE *)v604 + i);
                                      }
                                      v769 = (_DWORD *)ullAugend;
                                      v723 = (ULONGLONG)v730;
                                      if ( v605 != *(_QWORD *)(v603 + pullResult) )
                                      {
                                        DirectUI::HFree(v604, (void *)ullAugend);
                                        v527 = v720;
                                        goto LABEL_757;
                                      }
                                      v662 = v727;
                                      v663 = v720;
                                      LODWORD(uAugend) = 0;
                                      Src = v604;
                                      if ( (unsigned int)v603 < 4 )
                                      {
                                        goto LABEL_796;
                                      }
                                      v770 = *(_DWORD *)v604;
                                      v664 = RtlULongLongAdd((ULONGLONG)v604, 4uLL, (ULONGLONG *)&Src);
                                      v730 = v665;
                                      v527 = v663;
                                      ullAugend = (ULONGLONG)v769;
                                      v728 = v666;
                                      v727 = v667;
                                      v720 = v663;
                                      if ( v664 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      v664 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                                      v730 = (LPVOID)v723;
                                      v728 = v604;
                                      ullAugend = (ULONGLONG)v769;
                                      v727 = v662;
                                      v720 = v663;
                                      if ( v664 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      if ( (unsigned int)((_DWORD)lpMem - (_DWORD)uAugend) < 4 )
                                      {
                                        v730 = (LPVOID)v723;
                                        ullAugend = (ULONGLONG)v769;
LABEL_797:
                                        v720 = v663;
                                        v727 = v662;
                                        v728 = v604;
LABEL_798:
                                        v664 = STATUS_DATA_ERROR;
                                        goto LABEL_799;
                                      }
                                      LODWORD(pcchLength) = *(_DWORD *)Src;
                                      v664 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                                      v728 = v668;
                                      v730 = (LPVOID)v723;
                                      ullAugend = (ULONGLONG)v769;
                                      v727 = v669;
                                      v720 = v663;
                                      if ( v664 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      v664 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                      v730 = (LPVOID)v723;
                                      v728 = v604;
                                      ullAugend = (ULONGLONG)v769;
                                      v727 = v662;
                                      v720 = v663;
                                      if ( v664 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      if ( (int)lpMem - (int)uAugend < (unsigned int)pcchLength )
                                      {
                                        v730 = (LPVOID)v723;
                                        ullAugend = (ULONGLONG)v769;
LABEL_796:
                                        v527 = v663;
                                        goto LABEL_797;
                                      }
                                      v664 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                                      v527 = v663;
                                      ullAugend = (ULONGLONG)v769;
                                      v728 = v604;
                                      v730 = (LPVOID)v723;
                                      v727 = v662;
                                      v720 = v663;
                                      if ( v664 >= 0 )
                                      {
                                        pullResult = (unsigned int)pcchLength;
                                        if ( (char *)v604 + (unsigned int)lpMem < (char *)Src + (unsigned int)pcchLength
                                          || (unsigned __int64)(unsigned int)lpMem
                                           + (DirectUI *)((char *)v604 - (unsigned int)pcchLength)
                                           - (DirectUI *)Src >= 8 )
                                        {
                                          ullAugend = (ULONGLONG)v769;
                                          v730 = (LPVOID)v723;
                                          goto LABEL_796;
                                        }
                                        v670 = 0LL;
                                        lpMem = 0LL;
                                        v664 = 0;
                                        ullAugend = (ULONGLONG)v769;
                                        Size = 0LL;
                                        v743 = 0LL;
                                        dwBytes = 0LL;
                                        LODWORD(uAugend) = 0;
                                        v728 = v604;
                                        v730 = (LPVOID)v723;
                                        v727 = v662;
                                        v720 = v663;
                                        if ( Src )
                                        {
                                          v737 = Src;
                                          v664 = RtlULongLongAdd((ULONGLONG)Src, pullResult, &Size);
                                          v527 = v663;
                                          v730 = (LPVOID)v723;
                                          v728 = v672;
                                          ullAugend = (ULONGLONG)v769;
                                          v727 = v671;
                                          v720 = v663;
                                          if ( v664 < 0 )
                                          {
LABEL_791:
                                            v681 = v740;
                                            goto LABEL_792;
                                          }
                                          v728 = v672;
                                          v673 = Size;
                                          v727 = v671;
                                          v674 = (SIZE_T)v737;
                                          v720 = v663;
                                          v730 = (LPVOID)v723;
                                          ullAugend = (ULONGLONG)v769;
                                          while ( v674 < v673 )
                                          {
                                            v664 = RtlULongLongAdd(v674, 4uLL, &v743);
                                            if ( v664 < 0 )
                                            {
                                              goto LABEL_791;
                                            }
                                            if ( v743 > v676 )
                                            {
                                              goto LABEL_780;
                                            }
                                            v677 = *v675;
                                            LODWORD(v769) = 0;
                                            v664 = RtlUIntAdd(4u, v677, (UINT *)&v769);
                                            if ( v664 < 0 )
                                            {
                                              goto LABEL_799;
                                            }
                                            v664 = RtlULongLongAdd(v678, (unsigned int)v769, &dwBytes);
                                            if ( v664 < 0 )
                                            {
                                              goto LABEL_791;
                                            }
                                            v674 = dwBytes;
                                            if ( dwBytes > v673 )
                                            {
                                              goto LABEL_780;
                                            }
                                            LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                          }
                                          if ( v674 != v673 )
                                          {
LABEL_780:
                                            v664 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_799;
                                          }
                                          v670 = 0LL;
                                        }
                                        if ( !(_DWORD)pcchLength )
                                        {
                                          v680 = pullResult;
                                          goto LABEL_788;
                                        }
                                        v679 = GetProcessHeap();
                                        v680 = pullResult;
                                        lpMem = HeapAlloc(v679, 8u, pullResult);
                                        v670 = lpMem;
                                        if ( lpMem )
                                        {
                                          v664 = 0;
LABEL_788:
                                          if ( Src )
                                          {
                                            memcpy_0(v670, Src, v680);
                                            v670 = lpMem;
                                          }
                                          v681 = (int)uAugend;
                                          v527 = v720;
                                          v740 = (int)uAugend;
                                          v734 = (ULONGLONG)v670;
LABEL_792:
                                          if ( v664 < 0 || v770 == v681 )
                                          {
                                            goto LABEL_799;
                                          }
                                          goto LABEL_798;
                                        }
                                        v527 = v720;
                                        v664 = STATUS_NO_MEMORY;
                                        v734 = 0LL;
                                        v740 = 0;
                                      }
LABEL_799:
                                      v449 = v664 | 0x10000000;
                                      goto LABEL_803;
                                    }
                                    *((_DWORD *)v579 + 4) = v741;
                                    v582 = GetProcessHeap();
                                    v583 = HeapAlloc(v582, 8u, pullResult);
                                    if ( v583 )
                                    {
                                      v579[3] = v583;
                                      v566 = 0;
                                      memcpy_0(v583, (const void *)dwBytes, pullResult);
                                      goto LABEL_698;
                                    }
LABEL_700:
                                    v566 = STATUS_NO_MEMORY;
                                    v586 = (void *)v579[1];
                                    if ( v586 )
                                    {
                                      v587 = GetProcessHeap();
                                      HeapFree(v587, 0, v586);
                                      v579[1] = 0LL;
                                    }
                                    v588 = (void *)v579[3];
                                    if ( v588 )
                                    {
                                      v589 = GetProcessHeap();
                                      HeapFree(v589, 0, v588);
                                      v579[3] = 0LL;
                                    }
                                    v590 = (void *)v579[5];
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      v579[5] = 0LL;
                                    }
                                    v592 = GetProcessHeap();
                                    HeapFree(v592, 0, v579);
                                    goto LABEL_710;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v449 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v449 = (unsigned __int16)LastError | 0x80070000;
                                  }
                                  LODWORD(uAugend) = v552;
                                  if ( v449 >= 0 )
                                  {
                                    v449 = -2147467259;
                                    LODWORD(uAugend) = v552;
                                  }
                                }
                                v725 = v555;
                                if ( v449 == -805306333 )
                                {
                                  v449 = -2147024774;
                                  v527 = Src;
                                  v398 = (void *)v733;
                                  v727 = (LPVOID)v724;
                                  v720 = Src;
                                  goto LABEL_803;
                                }
                                v562 = Src;
                                v560 = v391;
                                v561 = (void *)v724;
                                v527 = Src;
                                v563 = (void *)v733;
                                v727 = (LPVOID)v724;
                                v398 = (void *)v733;
                                v720 = Src;
                                if ( v449 < 0 )
                                {
LABEL_803:
                                  if ( !v527 )
                                  {
LABEL_805:
                                    v683 = v727;
                                    if ( v727 )
                                    {
                                      v684 = (void *)*((_QWORD *)v727 + 1);
                                      if ( v684 )
                                      {
                                        v685 = GetProcessHeap();
                                        HeapFree(v685, 0, v684);
                                        v683[1] = 0LL;
                                      }
                                      v686 = (void *)v683[3];
                                      if ( v686 )
                                      {
                                        v687 = GetProcessHeap();
                                        HeapFree(v687, 0, v686);
                                        v683[3] = 0LL;
                                      }
                                      v688 = (void *)v683[5];
                                      if ( v688 )
                                      {
                                        v689 = GetProcessHeap();
                                        HeapFree(v689, 0, v688);
                                        v683[5] = 0LL;
                                      }
                                      v690 = GetProcessHeap();
                                      HeapFree(v690, 0, v683);
                                    }
                                    v691 = (void *)v725;
                                    if ( v725 )
                                    {
                                      v692 = GetProcessHeap();
                                      HeapFree(v692, 0, v691);
                                    }
                                    v693 = (void *)ullAugend;
                                    if ( ullAugend )
                                    {
                                      v694 = GetProcessHeap();
                                      HeapFree(v694, 0, v693);
                                    }
                                    v695 = v730;
                                    if ( v730 )
                                    {
                                      v696 = (void *)*((_QWORD *)v730 + 1);
                                      if ( v696 )
                                      {
                                        v697 = GetProcessHeap();
                                        HeapFree(v697, 0, v696);
                                        v695[1] = 0LL;
                                      }
                                      v698 = (void *)v695[3];
                                      if ( v698 )
                                      {
                                        v699 = GetProcessHeap();
                                        HeapFree(v699, 0, v698);
                                        v695[3] = 0LL;
                                      }
                                      v700 = (void *)v695[5];
                                      if ( v700 )
                                      {
                                        v701 = GetProcessHeap();
                                        HeapFree(v701, 0, v700);
                                        v695[5] = 0LL;
                                      }
                                      v702 = GetProcessHeap();
                                      HeapFree(v702, 0, v695);
                                    }
                                    v703 = v728;
                                    if ( v728 )
                                    {
                                      v704 = GetProcessHeap();
                                      HeapFree(v704, 0, v703);
                                    }
                                    goto LABEL_827;
                                  }
LABEL_804:
                                  v682 = GetProcessHeap();
                                  HeapFree(v682, 0, v720);
                                  goto LABEL_805;
                                }
                                v559 = (unsigned int)uAugend;
                                goto LABEL_668;
                              }
                            }
                          }
                          v514 = -1073741801;
                          v515 = (int *)*((_QWORD *)v507 + 1);
                          v735 = 0LL;
                          uAugend = v515;
                          if ( v515 )
                          {
                            v516 = GetProcessHeap();
                            HeapFree(v516, 0, uAugend);
                            *((_QWORD *)v507 + 1) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v507 + 3);
                          if ( uAugend )
                          {
                            v517 = GetProcessHeap();
                            HeapFree(v517, 0, uAugend);
                            *((_QWORD *)v507 + 3) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v507 + 5);
                          if ( uAugend )
                          {
                            v518 = GetProcessHeap();
                            HeapFree(v518, 0, uAugend);
                            *((_QWORD *)v507 + 5) = 0LL;
                          }
                          v519 = GetProcessHeap();
                          HeapFree(v519, 0, v507);
                        }
                        else
                        {
                          v514 = -1073741801;
                        }
                        v507 = 0LL;
                        goto LABEL_594;
                      }
                    }
                  }
                }
LABEL_843:
                v705 = 0LL;
LABEL_844:
                v712 = *(void **)&v739[2];
                *(_QWORD *)v739 = 0LL;
                if ( *(_QWORD *)&v739[2] )
                {
                  v713 = GetProcessHeap();
                  HeapFree(v713, 0, v712);
                  *(_QWORD *)&v739[2] = 0LL;
                }
                if ( v705 )
                {
                  v714 = GetProcessHeap();
                  HeapFree(v714, 0, v705);
                }
                if ( v398 )
                {
                  v715 = GetProcessHeap();
                  HeapFree(v715, 0, v398);
                }
                if ( v391 )
                {
                  v716 = GetProcessHeap();
                  HeapFree(v716, 0, v391);
                }
LABEL_852:
                v2 = v750;
                v759 = v762;
                dwBytes = 0LL;
                goto LABEL_854;
              }
              v352 = (void **)v769;
              if ( !v350 )
              {
                v352 = 0LL;
              }
              if ( v350 == 8 )
              {
                v353 = *v352;
                v354 = (ULONGLONG)v351;
                v769 = v351;
                v355 = 0;
                v737 = v353;
                v356 = 4LL;
                while ( v355 < 2 )
                {
                  LODWORD(pcchLength) = RtlULongLongAdd(v354, v356, (ULONGLONG *)&v769);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_482;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v769, v357, (ULONGLONG *)&v769);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_482;
                  }
                  v354 = (ULONGLONG)v769;
                  v355 = v358 + 1;
                }
                LODWORD(pcchLength) = RtlULongLongAdd(v354, v356, (ULONGLONG *)&v769);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                v361 = v769;
                if ( !v359 )
                {
                  v361 = 0LL;
                }
                if ( v359 == (_DWORD)v360 )
                {
                  v362 = v735;
                  v363 = *v361;
                  lpMem = (LPVOID)v735;
                  LODWORD(v769) = v363;
                  while ( 1 )
                  {
                    v364 = RtlULongLongAdd(v362, v360, (ULONGLONG *)&lpMem);
                    LODWORD(pcchLength) = v364;
                    v4 = v364;
                    if ( v366 >= 3 )
                    {
                      break;
                    }
                    if ( v364 < 0 )
                    {
                      goto LABEL_482;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v365, (ULONGLONG *)&lpMem);
                    v4 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_482;
                    }
                    v362 = (ULONGLONG)lpMem;
                  }
                  if ( v364 >= 0 )
                  {
                    v367 = (unsigned int *)v735;
                    v368 = 0;
                    lpMem = (LPVOID)v735;
                    while ( v368 < 4 )
                    {
                      v369 = *v367;
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v367, 4uLL, (ULONGLONG *)&lpMem);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_482;
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v369, (ULONGLONG *)&lpMem);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_482;
                      }
                      v367 = (unsigned int *)lpMem;
                      v368 = v370 + 1;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v367, 4uLL, (ULONGLONG *)&lpMem);
                    v4 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      v372 = (int *)lpMem;
                      if ( !v371 )
                      {
                        v372 = 0LL;
                      }
                      if ( v371 != 4 )
                      {
                        goto LABEL_24;
                      }
                      v373 = v735;
                      v374 = 0;
                      v375 = *v372;
                      v376 = (unsigned int *)v735;
                      lpMem = (LPVOID)v735;
                      LODWORD(v741) = v375;
                      while ( 1 )
                      {
                        v743 = v373;
                        if ( v374 >= 5 )
                        {
                          break;
                        }
                        v377 = *v376;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v376, 4uLL, (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_482;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v377, (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_482;
                        }
                        v376 = (unsigned int *)lpMem;
                        v374 = v378 + 1;
                        v373 = v735;
                      }
                      v379 = RtlULongLongAdd((ULONGLONG)v376, 4uLL, (ULONGLONG *)&lpMem);
                      LODWORD(pcchLength) = v379;
                      v4 = v379;
                      if ( v379 < 0 )
                      {
                        LODWORD(pcchLength) = v379;
                        goto LABEL_482;
                      }
                      v383 = (int *)lpMem;
                      if ( !v380 )
                      {
                        v383 = 0LL;
                      }
                      if ( v380 != 4 )
                      {
                        goto LABEL_24;
                      }
                      v384 = *v383;
                      if ( (_BYTE *)Size != v737 )
                      {
LABEL_245:
                        v4 = -1073425151;
                        goto LABEL_481;
                      }
                      v750 = (unsigned int)v769;
                      v751 = v384;
                      if ( (unsigned int)v741 > 4 || (unsigned int)v381 > 4 )
                      {
                        v4 = -2147024774;
                        goto LABEL_481;
                      }
                      memcpy_0(v762, v382, v381);
                      v735 = v743;
                      v750 = (unsigned int)v769;
                      v751 = v384;
                      if ( (_DWORD)uAugend )
                      {
                        v4 = (int)uAugend;
                        LODWORD(pcchLength) = (_DWORD)uAugend;
                        v750 = (unsigned int)v769;
                        v751 = v384;
                        v735 = v743;
                      }
                    }
                  }
                  goto LABEL_482;
                }
              }
LABEL_24:
              v4 = -1073741789;
              goto LABEL_481;
            }
            *(_DWORD *)v97 = uAddend[0];
            pcchLength = (size_t)v97;
            v98 = RtlULongLongAdd((ULONGLONG)v97, 4uLL, &pcchLength);
            pullResult = v100;
            v93 = v98;
            if ( v98 < 0
              || (v101 = pcchLength,
                  *(_DWORD *)pcchLength = uAddend[1],
                  v102 = RtlULongLongAdd(v101, v99, &pcchLength),
                  pullResult = (ULONGLONG)v91,
                  v93 = v102,
                  v102 < 0) )
            {
              v103 = GetProcessHeap();
              HeapFree(v103, 0, (LPVOID)pullResult);
              v92 = 0;
              v91 = 0LL;
            }
            else
            {
              *(_QWORD *)&v91[v747 - 8] = v743;
              memcpy_0((void *)pcchLength, *(const void **)&uAddend[2], uAddend[1]);
              v92 = v747;
              v725 = (ULONGLONG)v91;
            }
          }
          v4 = v93 | 0x10000000;
          LODWORD(pcchLength) = v4;
          if ( v4 < 0 )
          {
            goto LABEL_219;
          }
          lpMem = 0LL;
          if ( !v91 )
          {
            v4 = -805306355;
            goto LABEL_481;
          }
          v104 = v92;
          pullResult = v92;
          if ( !v92 || (Src = DirectUI::HAlloc((DirectUI *)(v92 + 8LL))) == 0LL )
          {
            v4 = -805306367;
            LODWORD(pcchLength) = -805306367;
            goto LABEL_220;
          }
          v105 = 0;
          v106 = 0LL;
          LOBYTE(uAugend) = 0;
          if ( v104 )
          {
            do
            {
              v105 ^= v91[v106++];
            }
            while ( v106 < v104 );
            LOBYTE(uAugend) = v105;
          }
          v107 = (ULONGLONG)Src;
          v734 = (ULONGLONG)Src;
          v720 = (LPVOID)0xC81ECB17B1B54A58LL;
          v108 = -1;
          LODWORD(pcchLength) = 0;
          puResult = 0;
          v109 = v91;
          v110 = 0;
          v111 = v104 & 7;
          if ( (v104 & 7) != 0 )
          {
            v112 = 0;
            v113 = 0;
            LODWORD(v727) = 0;
            v114 = 56;
            do
            {
              v115 = *v109++;
              if ( (unsigned int)v112 >= 4 )
              {
                v113 |= v115 << v114;
              }
              else
              {
                v110 |= v115 << (v114 - 32);
              }
              v114 -= 8;
              v112 = (_DWORD)v727 + 1;
              LODWORD(pcchLength) = v113;
              puResult = v110;
              LODWORD(v727) = v112;
            }
            while ( v112 < (int)v111 );
            v110 ^= 0xB17A307A;
            v725 = (ULONGLONG)v91;
            v116 = (_BYTE *)v734;
            v117 = v113 ^ 0x42F6B18D;
            v118 = v117;
            v105 = (unsigned __int8)uAugend;
            v119 = v110;
            v724 = (ULONGLONG)v5;
            v722 = (unsigned __int64)v15;
            v120 = 0;
            do
            {
              v743 = (ULONGLONG)(v116 + 1);
              if ( v120 >= 4 )
              {
                v118 = __ROR4__(v118, 24);
                v121 = v118;
              }
              else
              {
                v119 = __ROR4__(v119, 24);
                v121 = v119;
              }
              *v116 = v121;
              ++v120;
              v116 = (_BYTE *)v743;
            }
            while ( v120 < (int)v111 );
            v107 = v743;
            v104 = pullResult;
            v734 = v743;
            if ( v111 <= 4 )
            {
              v108 = 0;
              if ( v111 < 4 )
              {
                v110 = v110 >> (8 * (4 - v111)) << (8 * (4 - v111));
                v107 = v734;
              }
            }
            else
            {
              v108 = v117 >> (8 * (8 - v111)) << (8 * (8 - v111));
              v107 = v743;
            }
          }
          v122 = v104 >> 3;
          if ( v104 >> 3 )
          {
            v123 = (_BYTE *)(v107 + 7);
            v124 = WORD2(v720);
            v125 = v109 + 2;
            v126 = pcchLength;
            v127 = v122;
            v128 = puResult;
            LODWORD(v727) = WORD1(v720);
            do
            {
              v129 = v125[1] | ((*v125 | ((*(v125 - 1) | (*(v125 - 2) << 8)) << 8)) << 8);
              v130 = v125[5] | ((v125[4] | ((v125[3] | (v125[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v125 + 8);
              v131 = v108 ^ v130;
              v132 = v110 ^ HIDWORD(v720) ^ v129 ^ ((v108 ^ v130) - 19032);
              v133 = v131 ^ (__ROR4__(v132, 7) + WORD1(v720) * __ROR4__(HIDWORD(v720) ^ v132, 15));
              v134 = v132 ^ (v124 * __ROR4__(v133 - 1313519016, 9) - __ROR4__(v133, 10));
              v135 = v133 ^ (__ROR4__(v134, 27) + HIWORD(v720) * __ROR4__(v134 ^ v124, 28));
              v136 = v134 ^ (HIDWORD(v720) - (v135 ^ 0xB1B54A58));
              v137 = v135 ^ (WORD1(v720) * (v136 - 19032) - (v136 >> 6));
              v138 = v136 ^ (19032 * (v124 ^ __ROR4__(v137, 15)));
              v139 = v137 ^ (v124 * (HIWORD(v720) + __ROR4__(~v138, 3)));
              v140 = v138 ^ (v139 - HIDWORD(v720) - 19032);
              v141 = v139 ^ ((_DWORD)v727 * (v140 ^ HIWORD(v720))) ^ __ROR4__(v140, 10);
              v142 = v140 ^ __ROR4__(v141, 3) ^ (v124 * __ROR4__(v141 ^ 0x4A58, 26));
              v143 = v141 ^ (19032 * (__ROR4__(v142, 15) - HIWORD(v720)));
              v144 = v142 ^ ((v143 ^ (v143 >> 14)) >> 1) ^ (19032 * (HIWORD(v720) ^ v143)) ^ (19032
                                                                                            * ((8 * (v143 - v124)) | ((v143 - v124) >> 29)));
              v145 = v143 ^ (WORD1(v720) * (v144 - v124) - (v144 >> 13));
              v146 = v144 ^ __ROR4__(v145, 11) ^ (v124 * __ROR4__(-1313519016 - v145, 9));
              v147 = v145 ^ (v146 + 1313519016 - HIWORD(v720));
              v148 = v146 ^ (19032 * (v147 ^ WORD1(v720)) - __ROR4__(v147, 7));
              v149 = v147 ^ (WORD1(v720) * __ROR4__(HIWORD(v720) ^ v148, 28) - __ROR4__(v148, 16));
              v150 = v148 ^ (__ROR4__(v149, 4) + v124 * __ROR4__(-1313519016 - v149, 10));
              v151 = v149 ^ __ROR4__(v150, 9) ^ (HIWORD(v720) * __ROR4__(v150 + 1313519016, 4));
              v152 = v150 ^ (19032 * __ROR4__(HIDWORD(v720) ^ v151, 24) - __ROR4__(v151, 30));
              v153 = v151 ^ (WORD1(v720) * __ROR4__(HIDWORD(v720) - v152, 11) - __ROR4__(v152, 12));
              v125 = (unsigned __int8 *)pcchLength;
              v154 = v152 ^ (v153 >> 8) ^ (v124 * (WORD1(v720) ^ v153));
              v155 = v153 ^ v154;
              v110 = v128 ^ v154;
              v108 = v126 ^ HIDWORD(v720) ^ v155 ^ 0xB1B54A58;
              *(v123 - 4) = v110;
              v128 = v129;
              *v123 = v108;
              v126 = v130;
              *(v123 - 5) = __ROR4__(v110, 8);
              v123 += 8;
              *(v123 - 9) = __ROR4__(v108, 8);
              *(v123 - 14) = __ROR4__(v110, 16);
              *(v123 - 10) = __ROR4__(v108, 16);
              *(v123 - 15) = __ROR4__(v110, 24);
              *(v123 - 11) = __ROR4__(v108, 24);
              --v127;
            }
            while ( v127 );
            v105 = (unsigned __int8)uAugend;
            v15 = (void *)v722;
            LODWORD(v1) = 0;
            v5 = (void *)v724;
            v104 = pullResult;
          }
          *(_QWORD *)((char *)Src + v104) = v105;
          v156 = GetProcessHeap();
          v157 = (unsigned int *)HeapAlloc(v156, 8u, 0x30uLL);
          if ( v157 )
          {
            *v157 = v104 + 8;
            v158 = v104 + 8;
            v159 = GetProcessHeap();
            v160 = HeapAlloc(v159, 8u, v158);
            if ( v160 )
            {
              *((_QWORD *)v157 + 1) = v160;
              memcpy_0(v160, Src, v158);
              v157[4] = 160;
              v161 = GetProcessHeap();
              v162 = HeapAlloc(v161, 8u, 0xA0uLL);
              if ( v162 )
              {
                *((_QWORD *)v157 + 3) = v162;
                *v162 = xmmword_1804DA370[0];
                v162[1] = xmmword_1804DA370[1];
                v162[2] = xmmword_1804DA370[2];
                v162[3] = xmmword_1804DA370[3];
                v162[4] = xmmword_1804DA370[4];
                v162[5] = xmmword_1804DA370[5];
                v162[6] = xmmword_1804DA370[6];
                v162[7] = xmmword_1804DA370[7];
                v162[8] = xmmword_1804DA370[8];
                v162[9] = xmmword_1804DA370[9];
                v157[8] = 8;
                v163 = GetProcessHeap();
                v164 = HeapAlloc(v163, 8u, 8uLL);
                if ( v164 )
                {
                  *((_QWORD *)v157 + 5) = v164;
                  v165 = 0;
                  *v164 = qword_1804DA418;
                  lpMem = 0LL;
LABEL_175:
                  v734 = (ULONGLONG)v15;
                  v171 = v5;
                  v723 = v725;
                  v724 = (ULONGLONG)v5;
                  v720 = v157;
                  v172 = GetProcessHeap();
                  HeapFree(v172, 0, Src);
                  v173 = lpMem;
                  if ( lpMem )
                  {
                    uAugend = (int *)*((_QWORD *)lpMem + 1);
                    if ( uAugend )
                    {
                      v174 = GetProcessHeap();
                      HeapFree(v174, 0, uAugend);
                      v173[1] = 0LL;
                    }
                    uAugend = (int *)v173[3];
                    if ( uAugend )
                    {
                      v175 = GetProcessHeap();
                      HeapFree(v175, 0, uAugend);
                      v173[3] = 0LL;
                    }
                    uAugend = (int *)v173[5];
                    if ( uAugend )
                    {
                      v176 = GetProcessHeap();
                      HeapFree(v176, 0, uAugend);
                      v173[5] = 0LL;
                    }
                    v177 = GetProcessHeap();
                    HeapFree(v177, 0, v173);
                    v720 = v157;
                  }
                  v4 = v165 | 0x10000000;
                  v178 = v723;
                  v5 = v171;
                  LODWORD(pcchLength) = v4;
                  v15 = (void *)v734;
                  if ( v4 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v179 = *v157;
                  v758 = 0;
                  LODWORD(uAugend) = 4;
                  v181 = RtlUIntAdd(4u, v179, (UINT *)&uAugend);
                  if ( v181 >= 0 )
                  {
                    v181 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                    if ( v181 >= 0 )
                    {
                      v181 = RtlUIntAdd((UINT)uAugend, v157[4], (UINT *)&uAugend);
                      if ( v181 >= 0 )
                      {
                        v181 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                        if ( v181 >= 0 )
                        {
                          v181 = RtlUIntAdd((UINT)uAugend, v157[8], (UINT *)&uAugend);
                          if ( v181 >= 0 )
                          {
                            v758 = (int)uAugend;
                            v182 = (unsigned int)uAugend;
                            v183 = GetProcessHeap();
                            v184 = (int *)HeapAlloc(v183, 8u, v182);
                            if ( !v184 )
                            {
                              v91 = (unsigned __int8 *)v723;
                              v4 = -805306345;
                              v5 = (void *)v724;
                              v15 = (void *)v734;
                              LODWORD(pcchLength) = -805306345;
                              goto LABEL_219;
                            }
                            v157 = (unsigned int *)v720;
                            uAugend = v184;
                            *v184 = *(_DWORD *)v720;
                            v181 = RtlULongLongAdd((ULONGLONG)v184, 4uLL, (ULONGLONG *)&uAugend);
                            v186 = v185;
                            if ( v181 < 0 )
                            {
                              goto LABEL_199;
                            }
                            memcpy_0(uAugend, *((const void **)v157 + 1), *v157);
                            v181 = RtlULongLongAdd((ULONGLONG)uAugend, *v157, (ULONGLONG *)&uAugend);
                            if ( v181 < 0 )
                            {
                              goto LABEL_199;
                            }
                            v187 = (ULONGLONG)uAugend;
                            *uAugend = v157[4];
                            v181 = RtlULongLongAdd(v187, 4uLL, (ULONGLONG *)&uAugend);
                            if ( v181 < 0
                              || (memcpy_0(uAugend, *((const void **)v157 + 3), v157[4]),
                                  v181 = RtlULongLongAdd((ULONGLONG)uAugend, v157[4], (ULONGLONG *)&uAugend),
                                  v181 < 0)
                              || (v188 = (ULONGLONG)uAugend,
                                  *uAugend = v157[8],
                                  v181 = RtlULongLongAdd(v188, 4uLL, (ULONGLONG *)&uAugend),
                                  v181 < 0)
                              || (memcpy_0(uAugend, *((const void **)v157 + 5), v157[8]),
                                  v181 = RtlULongLongAdd((ULONGLONG)uAugend, v157[8], (ULONGLONG *)&uAugend),
                                  v181 < 0) )
                            {
LABEL_199:
                              v189 = GetProcessHeap();
                              HeapFree(v189, 0, v186);
                              v180 = v734;
                            }
                            else
                            {
                              v180 = v734;
                              LODWORD(v741) = v758;
                              v736 = v186;
                            }
                          }
                        }
                      }
                    }
                  }
                  v178 = v723;
                  v4 = v181 | 0x10000000;
                  v5 = (void *)v724;
                  v15 = (void *)v180;
                  LODWORD(pcchLength) = v4;
                  if ( v4 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v754 = 8;
                  v4 = RtlUIntAdd(8u, (UINT)v769, &v754) | 0x10000000;
                  v725 = v190;
                  LODWORD(pcchLength) = v4;
                  if ( v4 < 0 )
                  {
                    goto LABEL_262;
                  }
                  v191 = (v754 + 7) & 0xFFFFFFF8;
                  if ( v191 < v754 )
                  {
                    v4 = -1073741675;
                    v91 = (unsigned __int8 *)v190;
                    LODWORD(pcchLength) = -1073741675;
                    goto LABEL_219;
                  }
                  v757 = (v754 + 7) & 0xFFFFFFF8;
                  LODWORD(pcchLength) = RtlUIntAdd(v191, 8u, &v757);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                    {
                      v192 = *(_DWORD **)&uAddend[2];
                      v193 = 0;
                      lpMem = *(LPVOID *)&uAddend[2];
                      v725 = v723;
                      while ( 1 )
                      {
                        LODWORD(uAugend) = v193;
                        if ( v193 )
                        {
                          break;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v192, 4uLL, (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v194, (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        v192 = lpMem;
                        v193 = (_DWORD)uAugend + 1;
                      }
                      LODWORD(v769) = *v192;
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v192, 4uLL, (ULONGLONG *)&lpMem);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_218;
                      }
                      if ( uAddend[0] <= 2 )
                      {
                        v4 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
LABEL_218:
                        v91 = (unsigned __int8 *)v178;
                        goto LABEL_219;
                      }
                      v214 = *(_DWORD **)&uAddend[2];
                      v215 = 0;
                      lpMem = *(LPVOID *)&uAddend[2];
                      while ( 1 )
                      {
                        v723 = v195;
                        v722 = (unsigned __int64)v15;
                        v733 = (ULONGLONG)v5;
                        v724 = v178;
                        Src = v157;
                        if ( v215 >= 2 )
                        {
                          break;
                        }
                        LODWORD(uAugend) = *v214;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v214, 4uLL, (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                (ULONGLONG)lpMem,
                                                (unsigned int)uAugend,
                                                (ULONGLONG *)&lpMem);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        v214 = lpMem;
                        v215 = v216 + 1;
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v214, 4uLL, (ULONGLONG *)&lpMem);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_262;
                      }
                      LODWORD(uAugend) = v217;
                      LODWORD(pcchLength) = RtlUIntAdd(v217, v757, (UINT *)&uAugend);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_258;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v218, (UINT *)&uAugend);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)v769, (UINT *)&uAugend),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v219, (UINT *)&uAugend),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v220, (UINT *)&uAugend),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL) )
                      {
LABEL_258:
                        if ( v4 < 0 )
                        {
LABEL_262:
                          v91 = (unsigned __int8 *)v725;
                          goto LABEL_219;
                        }
                        v221 = 0;
                      }
                      else
                      {
                        v221 = (unsigned int)uAugend;
                      }
                      if ( v221 > 0x400000 )
                      {
                        v4 = -2147418113;
                        LODWORD(pcchLength) = -2147418113;
                        goto LABEL_262;
                      }
                      v222 = v221;
                      v223 = GetProcessHeap();
                      ullAugend = (ULONGLONG)HeapAlloc(v223, 8u, v222);
                      if ( !ullAugend )
                      {
                        ullAugend = 0LL;
                        v224 = (void *)v723;
                        v4 = -805306345;
                        goto LABEL_266;
                      }
                      v224 = (void *)v723;
                      phModule = 0LL;
                      v765 = 0LL;
                      v766 = 0LL;
                      if ( !v723 )
                      {
                        v4 = -2147024809;
LABEL_266:
                        v91 = (unsigned __int8 *)v724;
                        v225 = Src;
LABEL_267:
                        v720 = v225;
                        LODWORD(pcchLength) = v4;
                        v736 = v224;
                        goto LABEL_219;
                      }
                      *(_QWORD *)&v765 = v723;
                      LODWORD(v766) = v741;
                      *((_QWORD *)&v765 + 1) = ullAugend;
                      *(_QWORD *)((char *)&v766 + 4) = v222;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v227 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v228 = v227(134LL, &v765);
                        LODWORD(uAugend) = v222;
                        v4 = v228 | 0x10000000;
                        LODWORD(pcchLength) = v228 | 0x10000000;
                        if ( v228 >= 0 )
                        {
                          v229 = DWORD1(v766);
                          v230 = v5;
                          v231 = (void *)v723;
                          v232 = v15;
                          v233 = Src;
                          v234 = v724;
LABEL_280:
                          v235 = 0LL;
                          v725 = ullAugend;
                          LODWORD(uAugend) = 0;
                          if ( v229 < 4 )
                          {
                            v5 = v230;
                            v15 = v232;
LABEL_282:
                            v4 = -805306306;
                            v720 = v233;
                            LODWORD(pcchLength) = -805306306;
                            v91 = (unsigned __int8 *)v234;
                            v736 = v231;
                            goto LABEL_219;
                          }
                          v236 = *(unsigned int *)ullAugend;
                          LODWORD(pcchLength) = *(_DWORD *)ullAugend;
                          v237 = RtlULongLongAdd(ullAugend, 4uLL, &v725);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v237 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v229 - (unsigned int)uAugend < (unsigned int)v236 )
                          {
LABEL_286:
                            v5 = (void *)v733;
                            v15 = (void *)v722;
                            goto LABEL_282;
                          }
                          v734 = v725;
                          pullResult = v236;
                          v237 = RtlULongLongAdd(v725, v236, &v725);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v237 = RtlUIntAdd((UINT)uAugend, v236, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v229 - (unsigned int)uAugend < 4 )
                          {
                            goto LABEL_286;
                          }
                          v238 = (void *)*(unsigned int *)v725;
                          LODWORD(v769) = *(_DWORD *)v725;
                          v237 = RtlULongLongAdd(v725, 4uLL, &v725);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v237 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v229 - (unsigned int)uAugend < (unsigned int)v238 )
                          {
                            goto LABEL_286;
                          }
                          v720 = (LPVOID)v725;
                          lpMem = v238;
                          v237 = RtlULongLongAdd(v725, (unsigned int)v238, &v725);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v237 = RtlUIntAdd((UINT)uAugend, (UINT)v238, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v229 - (unsigned int)uAugend < 4 )
                          {
                            goto LABEL_286;
                          }
                          v239 = *(unsigned int *)v725;
                          v237 = RtlULongLongAdd(v725, 4uLL, &v725);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v237 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v229 - (unsigned int)uAugend < (unsigned int)v239 )
                          {
                            goto LABEL_286;
                          }
                          v237 = RtlUIntAdd((UINT)uAugend, v239, (UINT *)&uAugend);
                          if ( v237 < 0 )
                          {
LABEL_325:
                            v225 = Src;
                            v4 = v237 | 0x10000000;
                            v91 = (unsigned __int8 *)v724;
                            v5 = (void *)v733;
                            v224 = (void *)v723;
                            v15 = (void *)v722;
                            LODWORD(pcchLength) = v4;
                            v720 = Src;
                            v736 = (LPVOID)v723;
                            if ( v4 < 0 )
                            {
                              goto LABEL_219;
                            }
                            v256 = v730;
                            if ( !v730 )
                            {
                              v4 = -805306355;
                              goto LABEL_267;
                            }
                            v264 = *((_QWORD *)v730 + 1);
                            v737 = (_BYTE *)v264;
                            if ( !v264 || !*(_DWORD *)v730 )
                            {
                              v4 = -805306355;
                              v15 = (void *)v722;
                              goto LABEL_267;
                            }
                            lpMem = (LPVOID)(*(unsigned int *)v730 - 8LL);
                            v265 = (char)lpMem;
                            v743 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)lpMem);
                            v266 = (DirectUI *)v743;
                            if ( !v743 )
                            {
                              v91 = (unsigned __int8 *)v724;
                              v15 = (void *)v722;
                              v720 = Src;
                              v736 = (LPVOID)v723;
LABEL_367:
                              v4 = -805306367;
                              v728 = 0LL;
                              LODWORD(pcchLength) = -805306367;
                              goto LABEL_219;
                            }
                            v728 = (LPVOID)0x7F1137FAB69605ELL;
                            pullResult = v264;
                            v267 = 0;
                            v741 = v265 & 7;
                            LOBYTE(uAugend) = 0;
                            v734 = v743;
                            if ( (v265 & 7) != 0 )
                            {
                              LODWORD(v769) = 0;
                              v268 = (ULONGLONG)v5;
                              v269 = v724;
                              v270 = (unsigned __int8 *)v264;
                              v271 = (void *)v722;
                              v272 = 0;
                              v736 = (LPVOID)v723;
                              v273 = Src;
                              LODWORD(pcchLength) = 56;
                              do
                              {
                                v91 = (unsigned __int8 *)v269;
                                v725 = v269;
                                v274 = *v270;
                                v5 = (void *)v268;
                                ++v270;
                                v724 = v268;
                                v275 = v273;
                                v720 = v273;
                                v15 = v271;
                                v276 = pcchLength;
                                v722 = (unsigned __int64)v271;
                                if ( (unsigned int)v769 >= 4 )
                                {
                                  LODWORD(v1) = (v274 << pcchLength) | v1;
                                }
                                else
                                {
                                  v276 = pcchLength;
                                  v272 |= v274 << (pcchLength - 32);
                                }
                                LODWORD(v769) = (_DWORD)v769 + 1;
                                v269 = (ULONGLONG)v91;
                                LODWORD(pcchLength) = v276 - 8;
                                v273 = v275;
                              }
                              while ( (int)v769 < (int)v741 );
                              v277 = v741;
                              puResult = v1;
                              v278 = v272 ^ 0x92F65A5;
                              pullResult = (ULONGLONG)v270;
                              v266 = (DirectUI *)v743;
                              v279 = v1 ^ 0x699A899C;
                              LODWORD(v727) = v272;
                              v267 = (unsigned __int8)uAugend;
                              v280 = v278;
                              v730 = v256;
                              v281 = 0;
                              LODWORD(v769) = v1 ^ 0x699A899C;
                              v282 = (_BYTE *)v743;
                              do
                              {
                                pcchLength = (size_t)(v282 + 1);
                                if ( v281 >= 4 )
                                {
                                  v279 = __ROR4__(v279, 24);
                                  v283 = v279;
                                }
                                else
                                {
                                  v280 = __ROR4__(v280, 24);
                                  v283 = v280;
                                }
                                *v282 = v283;
                                ++v281;
                                v282 = (_BYTE *)pcchLength;
                              }
                              while ( v281 < (int)v277 );
                              v256 = v730;
                              v284 = pcchLength;
                              v734 = pcchLength;
                              LODWORD(v1) = 0;
                              if ( v277 <= 4 )
                              {
                                v285 = 0;
                                if ( v277 >= 4 )
                                {
                                  goto LABEL_359;
                                }
                                v278 = v278 >> (8 * (4 - v277)) << (8 * (4 - v277));
                              }
                              else
                              {
                                v285 = (unsigned int)v769 >> (8 * (8 - v277)) << (8 * (8 - v277));
                              }
                              v284 = v734;
                            }
                            else
                            {
                              v285 = 0;
                              v91 = (unsigned __int8 *)v724;
                              v720 = Src;
                              v15 = (void *)v722;
                              v278 = 0;
                              v736 = (LPVOID)v723;
                              v284 = v743;
                              LODWORD(v727) = 0;
                              puResult = -1;
                              LODWORD(pcchLength) = 0;
                              v725 = v724;
                              v724 = (ULONGLONG)v5;
                            }
LABEL_359:
                            v286 = (unsigned __int64)lpMem;
                            v734 = (unsigned __int64)lpMem >> 3;
                            if ( (unsigned __int64)lpMem >> 3 )
                            {
                              v287 = HIDWORD(v728);
                              v288 = (_BYTE *)(v284 + 7);
                              v289 = (int)v727;
                              v290 = (unsigned __int8 *)(pullResult + 2);
                              v291 = v734;
                              v292 = WORD2(v728);
                              LODWORD(pcchLength) = 24670;
                              v293 = puResult;
                              LODWORD(v769) = WORD2(v728);
                              do
                              {
                                v294 = v290[1] | ((*v290 | ((*(v290 - 1) | (*(v290 - 2) << 8)) << 8)) << 8);
                                v295 = v294 ^ v278;
                                v296 = v290[5] | ((v290[4] | ((v290[3] | (v290[2] << 8)) << 8)) << 8);
                                pullResult = (ULONGLONG)(v290 + 8);
                                v297 = v295 ^ v296 ^ v285 ^ v287 ^ 0xAB69605E;
                                v298 = v295 ^ (__ROR4__(v297, 22) + v292 * __ROR4__(v297 + 1419157410, 27));
                                v299 = v297 ^ (WORD1(v728) * __ROR4__(v298 + v287, 9) - __ROR4__(v298, 30));
                                v300 = v298 ^ (pcchLength * (v299 - (_DWORD)v769) - (v299 >> 13));
                                v301 = v299 ^ (HIWORD(v728) * __ROR4__(v300 ^ WORD1(v728), 26) - __ROR4__(v300, 30));
                                v302 = v300 ^ (v287 - (v301 ^ 0xAB69605E));
                                v303 = v301 ^ (WORD1(v728) * ((unsigned int)v769 ^ v302)) ^ __ROR4__(v302, 6);
                                v304 = v302 ^ (__ROR4__(v303, 30) + pcchLength * __ROR4__(v303 + v287, 15));
                                v305 = v303 ^ (HIWORD(v728) * __ROR4__(v304 + 1419157410, 14) - __ROR4__(v304, 24));
                                v306 = v304 ^ __ROR4__(v305, 10) ^ ((_DWORD)v769 * __ROR4__(v305 ^ 0xAB69605E, 12));
                                v307 = v306 ^ (HIWORD(v728)
                                             * (pcchLength
                                              + __ROR4__(
                                                  ~(v305 ^ (v306 >> 10) ^ (WORD1(v728) * (v306 ^ HIWORD(v728)))),
                                                  5)));
                                v308 = v305 ^ (v306 >> 10) ^ (WORD1(v728) * (v306 ^ HIWORD(v728))) ^ (v307 - HIWORD(v728)) ^ 0xAB69605E;
                                v309 = v307 ^ ((v308 >> 2) + (_DWORD)v769 * __ROR4__(HIWORD(v728) ^ v308, 30));
                                v310 = v308 ^ (__ROR4__(v309, 25) + WORD1(v728) * __ROR4__(v309 - v287, 6));
                                v311 = v309 ^ (pcchLength * ((unsigned int)v769 ^ v310) + __ROR4__(v310, 9));
                                v312 = v310 ^ (__ROR4__(v311, 25) + HIWORD(v728) * __ROR4__(WORD1(v728) ^ v311, 27));
                                v313 = v287 ^ v311 ^ v312 ^ 0xAB69605E;
                                v314 = v312 ^ ((_DWORD)v769 * (__ROR4__(v313, 3) - WORD1(v728)));
                                v315 = v313 ^ (pcchLength * __ROR4__(v314 - v287, 1) - __ROR4__(v314, 6));
                                v316 = v314 ^ (__ROR4__(v315, 18) + HIWORD(v728) * __ROR4__(v315 - 1419157410, 29));
                                v317 = v315 ^ ((_DWORD)v769 * __ROR4__(v316 - 1419157410, 17) - __ROR4__(v316, 14));
                                v292 = (int)v769;
                                v318 = v316 ^ (v317 >> 3) ^ (WORD1(v728) * (v317 ^ pcchLength));
                                v319 = __ROR4__(v318, 30);
                                v320 = v287 ^ v318;
                                v285 = v293 ^ v318;
                                v293 = v296;
                                v321 = v317 ^ v319 ^ (pcchLength * __ROR4__(v320, 28));
                                v290 = (unsigned __int8 *)pullResult;
                                v278 = v289 ^ v321;
                                v289 = v294;
                                *(v288 - 4) = v278;
                                *v288 = v285;
                                *(v288 - 5) = __ROR4__(v278, 8);
                                v288 += 8;
                                *(v288 - 9) = __ROR4__(v285, 8);
                                *(v288 - 14) = __ROR4__(v278, 16);
                                *(v288 - 10) = __ROR4__(v285, 16);
                                *(v288 - 15) = __ROR4__(v278, 24);
                                *(v288 - 11) = __ROR4__(v285, 24);
                                --v291;
                              }
                              while ( v291 );
                              v267 = (unsigned __int8)uAugend;
                              v15 = (void *)v722;
                              LODWORD(v1) = 0;
                              v5 = (void *)v724;
                              v91 = (unsigned __int8 *)v725;
                              v256 = v730;
                              v266 = (DirectUI *)v743;
                              v286 = (unsigned __int64)lpMem;
                            }
                            for ( j = 0LL; j < v286; ++j )
                            {
                              v267 ^= *((_BYTE *)v266 + j);
                            }
                            v769 = (_DWORD *)ullAugend;
                            v723 = (ULONGLONG)v256;
                            v730 = v256;
                            if ( v267 != *(_QWORD *)&v737[v286] )
                            {
                              DirectUI::HFree(v266, v256);
                              goto LABEL_367;
                            }
                            v323 = v720;
                            LODWORD(uAugend) = 0;
                            v724 = (ULONGLONG)v266;
                            if ( (unsigned int)lpMem < 4 )
                            {
                              v730 = v256;
LABEL_408:
                              v720 = v323;
                              v728 = v266;
LABEL_409:
                              v324 = STATUS_DATA_ERROR;
                              goto LABEL_410;
                            }
                            LODWORD(v741) = *(_DWORD *)v266;
                            v324 = RtlULongLongAdd((ULONGLONG)v266, 4uLL, &v724);
                            v728 = v325;
                            v730 = (LPVOID)v723;
                            ullAugend = (ULONGLONG)v769;
                            v720 = v326;
                            if ( v324 < 0 )
                            {
                              goto LABEL_410;
                            }
                            v324 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                            ullAugend = (ULONGLONG)v769;
                            v728 = v266;
                            v730 = (LPVOID)v723;
                            v720 = v323;
                            if ( v324 < 0 )
                            {
                              goto LABEL_410;
                            }
                            if ( (unsigned int)((_DWORD)lpMem - (_DWORD)uAugend) < 4 )
                            {
                              v730 = (LPVOID)v723;
LABEL_407:
                              ullAugend = (ULONGLONG)v769;
                              goto LABEL_408;
                            }
                            LODWORD(pcchLength) = *(_DWORD *)v724;
                            v324 = RtlULongLongAdd(v724, 4uLL, &v724);
                            v728 = v327;
                            v730 = (LPVOID)v723;
                            ullAugend = (ULONGLONG)v769;
                            v720 = v328;
                            if ( v324 < 0 )
                            {
                              goto LABEL_410;
                            }
                            v324 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                            ullAugend = (ULONGLONG)v769;
                            v728 = v266;
                            v730 = (LPVOID)v723;
                            v720 = v323;
                            if ( v324 < 0 )
                            {
                              goto LABEL_410;
                            }
                            if ( (int)lpMem - (int)uAugend < (unsigned int)pcchLength )
                            {
                              v730 = (LPVOID)v723;
LABEL_406:
                              v91 = v329;
                              goto LABEL_407;
                            }
                            v324 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                            v728 = v266;
                            v91 = v329;
                            v730 = (LPVOID)v723;
                            ullAugend = (ULONGLONG)v769;
                            v720 = v323;
                            if ( v324 >= 0 )
                            {
                              if ( (unsigned __int64)v266 + (unsigned int)lpMem < (unsigned int)pcchLength + v724
                                || (unsigned __int64)v266
                                 + (unsigned int)lpMem
                                 - (unsigned __int64)(unsigned int)pcchLength
                                 - v724 >= 8 )
                              {
                                v730 = (LPVOID)v723;
                                goto LABEL_406;
                              }
                              v324 = 0;
                              v730 = (LPVOID)v723;
                              v91 = v329;
                              ullAugend = (ULONGLONG)v769;
                              lpMem = 0LL;
                              v743 = 0LL;
                              pullResult = 0LL;
                              v734 = 0LL;
                              LODWORD(uAugend) = 0;
                              v728 = v266;
                              v720 = v323;
                              if ( v724 )
                              {
                                v737 = (_BYTE *)v724;
                                v324 = RtlULongLongAdd(v724, (unsigned int)pcchLength, &v743);
                                ullAugend = (ULONGLONG)v769;
                                v728 = v330;
                                v730 = (LPVOID)v723;
                                v720 = v331;
                                if ( v324 < 0 )
                                {
LABEL_401:
                                  v343 = v740;
                                  goto LABEL_402;
                                }
                                v728 = v330;
                                v332 = 4LL;
                                v333 = (ULONGLONG)v737;
                                v720 = v331;
                                v334 = v743;
                                v730 = (LPVOID)v723;
                                ullAugend = (ULONGLONG)v769;
                                while ( v333 < v334 )
                                {
                                  v324 = RtlULongLongAdd(v333, v332, &pullResult);
                                  if ( v324 < 0 )
                                  {
                                    goto LABEL_401;
                                  }
                                  if ( pullResult > v336 )
                                  {
                                    goto LABEL_391;
                                  }
                                  v338 = *v335;
                                  LODWORD(v769) = 0;
                                  v324 = RtlUIntAdd(v337, v338, (UINT *)&v769);
                                  if ( v324 < 0 )
                                  {
                                    goto LABEL_410;
                                  }
                                  v324 = RtlULongLongAdd(v339, (unsigned int)v769, &v734);
                                  if ( v324 < 0 )
                                  {
                                    goto LABEL_401;
                                  }
                                  v333 = v734;
                                  if ( v734 > v334 )
                                  {
                                    goto LABEL_391;
                                  }
                                  LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                }
                                if ( v333 != v334 )
                                {
LABEL_391:
                                  v324 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_410;
                                }
                              }
                              v340 = pcchLength;
                              if ( !(_DWORD)pcchLength )
                              {
                                v342 = 0LL;
                                goto LABEL_398;
                              }
                              v341 = GetProcessHeap();
                              lpMem = HeapAlloc(v341, 8u, (unsigned int)pcchLength);
                              v342 = lpMem;
                              if ( lpMem )
                              {
                                v340 = pcchLength;
                                v324 = 0;
LABEL_398:
                                if ( v724 )
                                {
                                  memcpy_0(v342, (const void *)v724, v340);
                                }
                                v735 = (ULONGLONG)lpMem;
                                v343 = (int)uAugend;
                                v740 = (int)uAugend;
LABEL_402:
                                if ( v324 < 0 || (_DWORD)v741 == v343 )
                                {
                                  goto LABEL_410;
                                }
                                goto LABEL_409;
                              }
                              v735 = 0LL;
                              v324 = STATUS_NO_MEMORY;
                              v740 = 0;
                            }
LABEL_410:
                            v4 = v324 | 0x10000000;
                            LODWORD(pcchLength) = v4;
                            goto LABEL_219;
                          }
                          if ( v229 != (_DWORD)uAugend
                            || (unsigned int)(pcchLength + v239 + (_DWORD)v769) + 12LL != v229 )
                          {
                            goto LABEL_286;
                          }
                          v240 = GetProcessHeap();
                          v241 = HeapAlloc(v240, 8u, 0x30uLL);
                          v242 = v241;
                          if ( !v241 )
                          {
                            v4 = -805306345;
                            v91 = (unsigned __int8 *)v724;
                            v5 = (void *)v733;
                            v15 = (void *)v722;
                            LODWORD(pcchLength) = -805306345;
                            v720 = Src;
                            v736 = (LPVOID)v723;
                            v730 = 0LL;
                            goto LABEL_219;
                          }
                          v237 = 0;
                          if ( v734 )
                          {
                            *(_DWORD *)v241 = pcchLength;
                            v243 = GetProcessHeap();
                            v244 = HeapAlloc(v243, 8u, pullResult);
                            if ( !v244 )
                            {
                              goto LABEL_313;
                            }
                            v242[1] = v244;
                            memcpy_0(v244, (const void *)v734, pullResult);
                          }
                          else
                          {
                            *(_DWORD *)v241 = 0;
                            v241[1] = 0LL;
                          }
                          if ( !v720 )
                          {
                            *((_DWORD *)v242 + 4) = 0;
                            v242[3] = 0LL;
LABEL_311:
                            if ( v725 )
                            {
                              *((_DWORD *)v242 + 8) = v239;
                              v247 = GetProcessHeap();
                              v248 = HeapAlloc(v247, 8u, v239);
                              if ( !v248 )
                              {
                                goto LABEL_313;
                              }
                              v242[5] = v248;
                              v237 = 0;
                              memcpy_0(v248, (const void *)v725, v239);
                            }
                            else
                            {
                              *((_DWORD *)v242 + 8) = 0;
                              v242[5] = 0LL;
                            }
                            v235 = v242;
LABEL_323:
                            if ( v237 < 0 )
                            {
                              v730 = 0LL;
                              if ( v235 )
                              {
                                v257 = (void *)v235[1];
                                if ( v257 )
                                {
                                  v258 = GetProcessHeap();
                                  HeapFree(v258, 0, v257);
                                  v235[1] = 0LL;
                                }
                                v259 = (void *)v235[3];
                                if ( v259 )
                                {
                                  v260 = GetProcessHeap();
                                  HeapFree(v260, 0, v259);
                                  v235[3] = 0LL;
                                }
                                v261 = (void *)v235[5];
                                if ( v261 )
                                {
                                  v262 = GetProcessHeap();
                                  HeapFree(v262, 0, v261);
                                  v235[5] = 0LL;
                                }
                                v263 = GetProcessHeap();
                                HeapFree(v263, 0, v235);
                                v730 = 0LL;
                              }
                            }
                            else
                            {
                              v730 = v235;
                            }
                            goto LABEL_325;
                          }
                          *((_DWORD *)v242 + 4) = (_DWORD)v769;
                          v245 = GetProcessHeap();
                          v246 = HeapAlloc(v245, 8u, (SIZE_T)lpMem);
                          if ( v246 )
                          {
                            v242[3] = v246;
                            v237 = 0;
                            memcpy_0(v246, v720, (size_t)lpMem);
                            goto LABEL_311;
                          }
LABEL_313:
                          v237 = STATUS_NO_MEMORY;
                          v249 = (void *)v242[1];
                          if ( v249 )
                          {
                            v250 = GetProcessHeap();
                            HeapFree(v250, 0, v249);
                            v242[1] = 0LL;
                          }
                          v251 = (void *)v242[3];
                          if ( v251 )
                          {
                            v252 = GetProcessHeap();
                            HeapFree(v252, 0, v251);
                            v242[3] = 0LL;
                          }
                          v253 = (void *)v242[5];
                          if ( v253 )
                          {
                            v254 = GetProcessHeap();
                            HeapFree(v254, 0, v253);
                            v242[5] = 0LL;
                          }
                          v255 = GetProcessHeap();
                          HeapFree(v255, 0, v242);
                          goto LABEL_323;
                        }
                      }
                      else
                      {
                        v226 = GetLastError();
                        LODWORD(pcchLength) = v226;
                        v4 = v226;
                        if ( v226 > 0 )
                        {
                          v4 = (unsigned __int16)v226 | 0x80070000;
                          LODWORD(pcchLength) = v4;
                        }
                        LODWORD(uAugend) = v222;
                        if ( v4 >= 0 )
                        {
                          v4 = -2147467259;
                          LODWORD(uAugend) = v222;
                          LODWORD(pcchLength) = -2147467259;
                        }
                      }
                      if ( v4 == -805306333 )
                      {
                        v4 = -2147024774;
                        v91 = (unsigned __int8 *)v724;
                        LODWORD(pcchLength) = -2147024774;
                        v720 = Src;
                        v736 = (LPVOID)v723;
                        goto LABEL_219;
                      }
                      v233 = Src;
                      v230 = v5;
                      v234 = v724;
                      v232 = v15;
                      v231 = (void *)v723;
                      v91 = (unsigned __int8 *)v724;
                      v720 = Src;
                      v736 = (LPVOID)v723;
                      if ( v4 >= 0 )
                      {
                        v229 = (unsigned int)uAugend;
                        goto LABEL_280;
                      }
LABEL_219:
                      if ( !v91 )
                      {
LABEL_221:
                        v197 = v720;
                        if ( v720 )
                        {
                          uAugend = (int *)*((_QWORD *)v720 + 1);
                          if ( uAugend )
                          {
                            v198 = GetProcessHeap();
                            HeapFree(v198, 0, uAugend);
                            v197[1] = 0LL;
                          }
                          uAugend = (int *)v197[3];
                          if ( uAugend )
                          {
                            v199 = GetProcessHeap();
                            HeapFree(v199, 0, uAugend);
                            v197[3] = 0LL;
                          }
                          uAugend = (int *)v197[5];
                          if ( uAugend )
                          {
                            v200 = GetProcessHeap();
                            HeapFree(v200, 0, uAugend);
                            v197[5] = 0LL;
                          }
                          v201 = GetProcessHeap();
                          HeapFree(v201, 0, v197);
                        }
                        v202 = v736;
                        if ( v736 )
                        {
                          v203 = GetProcessHeap();
                          HeapFree(v203, 0, v202);
                        }
                        v204 = (void *)ullAugend;
                        if ( ullAugend )
                        {
                          v205 = GetProcessHeap();
                          HeapFree(v205, 0, v204);
                        }
                        v206 = v730;
                        if ( v730 )
                        {
                          uAugend = (int *)*((_QWORD *)v730 + 1);
                          if ( uAugend )
                          {
                            v207 = GetProcessHeap();
                            HeapFree(v207, 0, uAugend);
                            v206[1] = 0LL;
                          }
                          uAugend = (int *)v206[3];
                          if ( uAugend )
                          {
                            v208 = GetProcessHeap();
                            HeapFree(v208, 0, uAugend);
                            v206[3] = 0LL;
                          }
                          uAugend = (int *)v206[5];
                          if ( uAugend )
                          {
                            v209 = GetProcessHeap();
                            HeapFree(v209, 0, uAugend);
                            v206[5] = 0LL;
                          }
                          v210 = GetProcessHeap();
                          HeapFree(v210, 0, v206);
                        }
                        v211 = v728;
                        if ( v728 )
                        {
                          v212 = GetProcessHeap();
                          HeapFree(v212, 0, v211);
                        }
                        goto LABEL_243;
                      }
LABEL_220:
                      v196 = GetProcessHeap();
                      HeapFree(v196, 0, v91);
                      goto LABEL_221;
                    }
                    v4 = -1073741811;
                    LODWORD(pcchLength) = -1073741811;
                  }
                  v91 = (unsigned __int8 *)v723;
                  goto LABEL_219;
                }
              }
            }
            v165 = -1073741801;
            v166 = (int *)*((_QWORD *)v157 + 1);
            lpMem = 0LL;
            uAugend = v166;
            if ( v166 )
            {
              v167 = GetProcessHeap();
              HeapFree(v167, 0, uAugend);
              *((_QWORD *)v157 + 1) = 0LL;
            }
            uAugend = (int *)*((_QWORD *)v157 + 3);
            if ( uAugend )
            {
              v168 = GetProcessHeap();
              HeapFree(v168, 0, uAugend);
              *((_QWORD *)v157 + 3) = 0LL;
            }
            uAugend = (int *)*((_QWORD *)v157 + 5);
            if ( uAugend )
            {
              v169 = GetProcessHeap();
              HeapFree(v169, 0, uAugend);
              *((_QWORD *)v157 + 5) = 0LL;
            }
            v170 = GetProcessHeap();
            HeapFree(v170, 0, v157);
          }
          else
          {
            v165 = -1073741801;
          }
          v157 = 0LL;
          goto LABEL_175;
        }
      }
      else
      {
        v15 = v8;
      }
    }
    else
    {
      v15 = 0LL;
    }
    v4 = -1073741801;
    goto LABEL_481;
  }
  v4 = -2147024882;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&dwBytes);
  if ( v4 >= 0 && v2 == 4 )
  {
    LODWORD(v1) = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&v759);
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v759);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v717);
  return (unsigned int)(v1 - 3) > 2;
}
