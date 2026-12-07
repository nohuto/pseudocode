/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

bool IsAppExecutionRestrictedToStore(void)
{
  unsigned __int64 v0; // r15
  UINT v1; // ebx
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // rsi
  HANDLE v8; // rax
  _QWORD *v9; // rax
  void *v10; // r11
  NTSTATUS v11; // eax
  UINT v12; // r9d
  void *v13; // r11
  void *v14; // r12
  NTSTATUS v15; // eax
  UINT v16; // r9d
  int v17; // r10d
  NTSTATUS v18; // eax
  UINT v19; // r9d
  int v20; // r10d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  NTSTATUS v24; // eax
  UINT v25; // r9d
  NTSTATUS v26; // eax
  UINT v27; // r9d
  int v28; // r10d
  NTSTATUS v29; // eax
  int v30; // r10d
  unsigned int v31; // esi
  HANDLE v32; // rax
  LPVOID v33; // rax
  _DWORD *v34; // r9
  UINT v35; // r11d
  _DWORD *v36; // rax
  UINT v37; // eax
  UINT v38; // r9d
  UINT *v39; // r10
  UINT v40; // edx
  ULONGLONG v41; // r10
  unsigned int *v42; // r10
  unsigned int v43; // r11d
  UINT v44; // r9d
  ULONGLONG v45; // rsi
  UINT *v46; // r10
  UINT v47; // r11d
  UINT v48; // edx
  ULONGLONG v49; // r10
  int v50; // r11d
  _DWORD *v51; // r10
  UINT v52; // r9d
  size_t v53; // rdx
  UINT *v54; // r10
  UINT v55; // r11d
  UINT v56; // edx
  ULONGLONG v57; // r10
  int v58; // r11d
  _DWORD *v59; // r10
  ULONGLONG *v60; // rax
  ULONGLONG v61; // rcx
  UINT v62; // r11d
  UINT v63; // r10d
  NTSTATUS v64; // eax
  UINT *v65; // r9
  UINT v66; // esi
  UINT v67; // edx
  ULONGLONG v68; // rcx
  ULONGLONG v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r10
  void *v72; // rcx
  UINT *v73; // r9
  UINT v74; // r10d
  UINT v75; // edx
  ULONGLONG v76; // r9
  int v77; // r10d
  _DWORD *v78; // r9
  _DWORD *v79; // rax
  UINT v80; // r9d
  UINT *v81; // r10
  UINT v82; // r11d
  UINT v83; // edx
  ULONGLONG v84; // r10
  int v85; // r11d
  _DWORD *v86; // r10
  _DWORD *v87; // rax
  UINT v88; // ecx
  UINT v89; // r9d
  unsigned __int8 *v90; // rsi
  UINT v91; // r9d
  NTSTATUS v92; // r14d
  UINT v93; // ecx
  UINT v94; // esi
  HANDLE v95; // rax
  unsigned __int8 *v96; // rax
  NTSTATUS v97; // eax
  unsigned int v98; // r9d
  ULONGLONG v99; // rcx
  size_t v100; // rcx
  NTSTATUS v101; // eax
  HANDLE v102; // rax
  ULONGLONG v103; // r14
  unsigned __int8 v104; // al
  ULONGLONG v105; // rcx
  ULONGLONG v106; // rcx
  int v107; // r9d
  unsigned __int8 *v108; // r10
  unsigned int v109; // r8d
  unsigned int v110; // edx
  unsigned int v111; // ecx
  int v112; // r9d
  char v113; // di
  int v114; // r11d
  _BYTE *v115; // rsi
  unsigned int v116; // r9d
  unsigned int v117; // r11d
  unsigned int v118; // ecx
  int v119; // ebx
  char v120; // r14
  ULONGLONG v121; // rdx
  _BYTE *v122; // r12
  unsigned __int8 *v123; // r10
  int v124; // r14d
  ULONGLONG v125; // rdi
  UINT v126; // r15d
  int v127; // esi
  int v128; // r11d
  int v129; // edx
  unsigned int v130; // r9d
  int v131; // r10d
  int v132; // r8d
  int v133; // r9d
  unsigned int v134; // edx
  int v135; // r8d
  int v136; // ecx
  int v137; // edx
  int v138; // r8d
  int v139; // r9d
  int v140; // edx
  unsigned int v141; // r8d
  unsigned int v142; // r9d
  int v143; // edx
  int v144; // r8d
  int v145; // r9d
  int v146; // edx
  int v147; // r8d
  int v148; // r9d
  int v149; // r10d
  int v150; // r8d
  unsigned int v151; // edx
  int v152; // r8d
  int v153; // r9d
  HANDLE v154; // rax
  _QWORD *v155; // rsi
  unsigned int v156; // r14d
  HANDLE v157; // rax
  void *v158; // rax
  HANDLE v159; // rax
  _OWORD *v160; // rax
  HANDLE v161; // rax
  _QWORD *v162; // rax
  int v163; // r14d
  int *v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  void *v169; // r12
  HANDLE v170; // rax
  _QWORD *v171; // r13
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  ULONGLONG v176; // r9
  UINT v177; // edx
  SIZE_T v178; // r11
  NTSTATUS v179; // r14d
  unsigned int v180; // esi
  HANDLE v181; // rax
  int *v182; // rax
  void *v183; // rcx
  void *v184; // r13
  ULONGLONG v185; // rcx
  ULONGLONG v186; // rcx
  HANDLE v187; // rax
  ULONGLONG v188; // r9
  UINT v189; // ecx
  UINT *v190; // rcx
  int v191; // eax
  unsigned int v192; // r11d
  ULONGLONG v193; // r10
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  HANDLE v198; // rax
  void *v199; // rsi
  HANDLE v200; // rax
  void *v201; // rsi
  HANDLE v202; // rax
  _QWORD *v203; // rsi
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  unsigned int v210; // esi
  _DWORD *v211; // rcx
  unsigned int v212; // r11d
  int v213; // r11d
  UINT v214; // r10d
  UINT v215; // r10d
  UINT v216; // r10d
  UINT v217; // r9d
  unsigned int v218; // eax
  unsigned int v219; // esi
  HANDLE v220; // rax
  void *v221; // rax
  unsigned int *v222; // rcx
  signed int v223; // eax
  FARPROC v224; // rax
  int v225; // eax
  unsigned int v226; // esi
  void *v227; // rax
  void *v228; // r9
  void *v229; // rcx
  unsigned int *v230; // r10
  unsigned __int64 v231; // r11
  _QWORD *v232; // r13
  ULONGLONG v233; // r12
  NTSTATUS v234; // r14d
  SIZE_T v235; // r12
  SIZE_T v236; // r12
  HANDLE v237; // rax
  _QWORD *v238; // rax
  _QWORD *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rax
  HANDLE v242; // rax
  void *v243; // rax
  HANDLE v244; // rax
  void *v245; // rax
  void *v246; // r12
  HANDLE v247; // rax
  void *v248; // r12
  HANDLE v249; // rax
  void *v250; // r12
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // r14
  void *v254; // rsi
  HANDLE v255; // rax
  void *v256; // rsi
  HANDLE v257; // rax
  void *v258; // rsi
  HANDLE v259; // rax
  HANDLE v260; // rax
  ULONGLONG v261; // r12
  char v262; // si
  DirectUI *v263; // r9
  unsigned __int8 v264; // al
  unsigned __int64 v265; // r8
  ULONGLONG v266; // rdx
  unsigned __int8 *v267; // r9
  void *v268; // r10
  UINT v269; // eax
  unsigned int *v270; // rcx
  int v271; // edx
  unsigned int *v272; // rbx
  int v273; // ecx
  unsigned int v274; // edx
  unsigned int v275; // r8d
  int v276; // ecx
  unsigned int v277; // r10d
  int v278; // r14d
  _BYTE *v279; // r11
  char v280; // r15
  size_t v281; // rcx
  int v282; // r11d
  unsigned __int64 v283; // r10
  int v284; // r13d
  _BYTE *v285; // r12
  UINT v286; // ebx
  unsigned __int8 *v287; // rdx
  ULONGLONG v288; // r15
  int v289; // r10d
  UINT v290; // eax
  int v291; // r14d
  int v292; // r8d
  int v293; // esi
  unsigned int v294; // edx
  int v295; // r9d
  unsigned int v296; // r10d
  int v297; // r8d
  int v298; // r9d
  unsigned int v299; // edx
  int v300; // r8d
  int v301; // r10d
  int v302; // r11d
  unsigned int v303; // r9d
  int v304; // r8d
  unsigned int v305; // r9d
  int v306; // r10d
  int v307; // r11d
  int v308; // edx
  int v309; // r8d
  unsigned int v310; // r9d
  int v311; // edx
  int v312; // r10d
  int v313; // r8d
  unsigned int v314; // edx
  int v315; // r11d
  int v316; // ecx
  int v317; // r8d
  int v318; // r8d
  unsigned __int64 j; // rcx
  unsigned int *v320; // r10
  NTSTATUS v321; // r14d
  void *v322; // r9
  unsigned int *v323; // r10
  void *v324; // r9
  unsigned int *v325; // r10
  unsigned __int8 *v326; // r11
  void *v327; // r9
  unsigned int *v328; // r10
  ULONGLONG v329; // r11
  ULONGLONG v330; // r9
  ULONGLONG v331; // r10
  UINT *v332; // r9
  ULONGLONG v333; // r10
  UINT v334; // r11d
  UINT v335; // edx
  ULONGLONG v336; // r9
  unsigned int v337; // edx
  HANDLE v338; // rax
  void *v339; // rcx
  unsigned int v340; // eax
  void *v341; // rcx
  _DWORD *v342; // r11
  int *v343; // r14
  int v344; // r11d
  unsigned int v345; // r9d
  int v346; // r11d
  int v347; // r9d
  void *v348; // r10
  void **v349; // rax
  _BYTE *v350; // rax
  LPVOID v351; // rcx
  unsigned int v352; // r9d
  ULONGLONG v353; // r11
  unsigned int v354; // r10d
  int v355; // r9d
  int v356; // r9d
  ULONGLONG v357; // r11
  UINT *v358; // rax
  ULONGLONG v359; // rcx
  UINT v360; // eax
  NTSTATUS v361; // eax
  unsigned int v362; // r10d
  unsigned int v363; // r9d
  unsigned int *v364; // rcx
  unsigned int v365; // r9d
  unsigned int v366; // esi
  int v367; // r9d
  int v368; // r9d
  UINT *v369; // rax
  ULONGLONG v370; // rsi
  unsigned int v371; // r9d
  UINT v372; // eax
  unsigned int *v373; // rcx
  unsigned int v374; // esi
  int v375; // r9d
  NTSTATUS v376; // eax
  int v377; // r9d
  size_t v378; // r10
  const void *v379; // r11
  int *v380; // rsi
  int v381; // esi
  void *v382; // rsi
  HANDLE v383; // rax
  void *v384; // rsi
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  void *v388; // r13
  HANDLE v389; // rax
  _OWORD *v390; // rsi
  HANDLE v391; // rax
  _QWORD *v392; // rax
  NTSTATUS v393; // eax
  void *v394; // r9
  void *v395; // r12
  NTSTATUS v396; // eax
  int v397; // r10d
  NTSTATUS v398; // eax
  int v399; // r10d
  NTSTATUS v400; // eax
  int v401; // r10d
  unsigned int v402; // esi
  HANDLE v403; // rax
  LPVOID v404; // rax
  int v405; // r9d
  UINT v406; // r10d
  _DWORD *v407; // r11
  _DWORD *v408; // rax
  UINT v409; // r11d
  UINT *v410; // r9
  UINT v411; // eax
  UINT v412; // edx
  ULONGLONG v413; // r9
  unsigned int *v414; // r9
  unsigned int v415; // r10d
  UINT v416; // r9d
  UINT *v417; // r10
  UINT v418; // r11d
  UINT v419; // edx
  ULONGLONG v420; // r10
  int v421; // r11d
  _DWORD *v422; // r10
  UINT v423; // r9d
  UINT *v424; // r10
  UINT v425; // r11d
  UINT v426; // edx
  ULONGLONG v427; // r10
  int v428; // r11d
  _DWORD *v429; // r10
  _QWORD *v430; // rax
  _BYTE *v431; // rcx
  UINT v432; // ecx
  UINT v433; // r9d
  NTSTATUS v434; // esi
  UINT v435; // r9d
  UINT v436; // ecx
  UINT v437; // esi
  HANDLE v438; // rax
  _DWORD *v439; // rax
  NTSTATUS v440; // eax
  unsigned int v441; // r10d
  ULONGLONG v442; // rcx
  LPVOID v443; // rcx
  NTSTATUS v444; // eax
  ULONGLONG v445; // r9
  int v446; // esi
  ULONGLONG v447; // r11
  unsigned __int8 v448; // al
  ULONGLONG v449; // rcx
  ULONGLONG v450; // rcx
  int v451; // r9d
  unsigned __int8 *v452; // r10
  unsigned int v453; // r8d
  int v454; // edx
  UINT v455; // r9d
  char v456; // bl
  unsigned int v457; // ecx
  HANDLE v458; // rax
  _BYTE *v459; // rsi
  unsigned int v460; // r9d
  int v461; // r11d
  unsigned int v462; // ecx
  unsigned int v463; // edi
  char v464; // r15
  int v465; // r14d
  _BYTE *v466; // rdi
  UINT v467; // r12d
  unsigned __int8 *v468; // rdx
  unsigned int v469; // r15d
  UINT v470; // eax
  int v471; // esi
  int v472; // r11d
  int v473; // r9d
  int v474; // edx
  int v475; // r10d
  int v476; // edx
  int v477; // r10d
  int v478; // r8d
  int v479; // r9d
  unsigned int v480; // edx
  int v481; // r8d
  int v482; // ecx
  int v483; // edx
  int v484; // r8d
  int v485; // r9d
  int v486; // edx
  unsigned int v487; // r8d
  unsigned int v488; // r9d
  int v489; // edx
  int v490; // r8d
  int v491; // r9d
  int v492; // edx
  int v493; // r8d
  int v494; // r9d
  int v495; // r10d
  int v496; // r8d
  unsigned int v497; // edx
  int v498; // r8d
  int v499; // r9d
  _BYTE *v500; // rdx
  const void *v501; // rsi
  HANDLE v502; // rax
  unsigned int *v503; // rbx
  HANDLE v504; // rax
  void *v505; // rax
  HANDLE v506; // rax
  _OWORD *v507; // rax
  HANDLE v508; // rax
  _QWORD *v509; // rax
  int v510; // esi
  int *v511; // rax
  HANDLE v512; // rax
  HANDLE v513; // rax
  HANDLE v514; // rax
  HANDLE v515; // rax
  void *v516; // r12
  HANDLE v517; // rax
  _QWORD *v518; // r13
  HANDLE v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  HANDLE v522; // rax
  unsigned __int8 *v523; // r9
  UINT v524; // edx
  NTSTATUS v525; // esi
  LPVOID v526; // r11
  unsigned int v527; // ebx
  HANDLE v528; // rax
  int *v529; // rax
  void *v530; // rcx
  void *v531; // r13
  ULONGLONG v532; // rcx
  ULONGLONG v533; // rcx
  HANDLE v534; // rax
  NTSTATUS v535; // eax
  UINT v536; // ecx
  UINT *v537; // rcx
  int v538; // eax
  unsigned int v539; // r11d
  ULONGLONG v540; // r10
  _DWORD *v541; // rcx
  unsigned int v542; // r11d
  int v543; // r11d
  UINT v544; // r11d
  UINT v545; // r11d
  UINT v546; // r11d
  UINT v547; // r10d
  unsigned int v548; // r12d
  HANDLE v549; // rax
  LPVOID v550; // rax
  ULONGLONG v551; // rbx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v554; // eax
  unsigned int v555; // r9d
  void *v556; // rcx
  unsigned __int64 v557; // r10
  unsigned __int8 *v558; // r11
  void *v559; // rdx
  ULONGLONG *v560; // r13
  ULONGLONG v561; // r12
  NTSTATUS v562; // esi
  int v563; // r9d
  __int64 v564; // r10
  unsigned __int8 *v565; // r11
  int v566; // r9d
  ULONGLONG v567; // r12
  int v568; // r9d
  int v569; // r9d
  SIZE_T v570; // r12
  int v571; // r9d
  int v572; // r9d
  HANDLE v573; // rax
  _QWORD *v574; // rax
  _QWORD *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rax
  HANDLE v578; // rax
  void *v579; // rax
  HANDLE v580; // rax
  void *v581; // rax
  void *v582; // r12
  HANDLE v583; // rax
  void *v584; // r12
  HANDLE v585; // rax
  void *v586; // r12
  HANDLE v587; // rax
  HANDLE v588; // rax
  ULONGLONG *v589; // rbx
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  ULONGLONG v597; // rax
  ULONGLONG v598; // r12
  unsigned __int64 v599; // rsi
  DirectUI *v600; // r11
  unsigned __int8 v601; // al
  void *v602; // r8
  unsigned __int8 *v603; // r11
  unsigned __int64 v604; // rcx
  int v605; // r14d
  unsigned __int8 *v606; // rax
  int v607; // r8d
  unsigned __int64 v608; // rdi
  int v609; // ecx
  unsigned int v610; // r8d
  unsigned int v611; // r9d
  int v612; // r10d
  int v613; // ecx
  int v614; // esi
  unsigned int v615; // edx
  _BYTE *v616; // rbx
  char v617; // r15
  ULONGLONG v618; // r10
  ULONGLONG v619; // rcx
  int v620; // r9d
  int v621; // r14d
  _BYTE *v622; // r12
  unsigned __int8 *v623; // r13
  int v624; // r11d
  UINT v625; // eax
  int v626; // esi
  int v627; // ebx
  int v628; // ecx
  int v629; // esi
  int v630; // r8d
  int v631; // ebx
  unsigned int v632; // r9d
  int v633; // edx
  unsigned int v634; // r10d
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
  unsigned int v652; // r9d
  int v653; // edx
  int v654; // r8d
  int v655; // r9d
  unsigned __int64 i; // rcx
  int *v657; // r10
  NTSTATUS v658; // esi
  void *v659; // r9
  void *v660; // r11
  __int64 v661; // r10
  void *v662; // r11
  __int64 v663; // r10
  void *v664; // r9
  __int64 v665; // r10
  void *v666; // r11
  ULONGLONG v667; // r11
  ULONGLONG v668; // r10
  UINT *v669; // r10
  ULONGLONG v670; // r11
  UINT v671; // edx
  ULONGLONG v672; // r10
  HANDLE v673; // rax
  size_t v674; // rbx
  int v675; // eax
  HANDLE v676; // rax
  int *v677; // rbx
  void *v678; // rdi
  HANDLE v679; // rax
  void *v680; // rdi
  HANDLE v681; // rax
  void *v682; // rdi
  HANDLE v683; // rax
  HANDLE v684; // rax
  void *v685; // rbx
  HANDLE v686; // rax
  void *v687; // rbx
  HANDLE v688; // rax
  _QWORD *v689; // rbx
  void *v690; // rdi
  HANDLE v691; // rax
  void *v692; // rdi
  HANDLE v693; // rax
  void *v694; // rdi
  HANDLE v695; // rax
  HANDLE v696; // rax
  void *v697; // rbx
  HANDLE v698; // rax
  int *v699; // rbx
  ULONGLONG v700; // r9
  unsigned int v701; // r10d
  int *v702; // rax
  NTSTATUS v703; // eax
  unsigned int *v704; // r9
  int v705; // r10d
  void *v706; // rsi
  HANDLE v707; // rax
  HANDLE v708; // rax
  HANDLE v709; // rax
  HANDLE v710; // rax
  unsigned int *v712; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v713; // [rsp+30h] [rbp-D0h]
  LPVOID lpMem; // [rsp+38h] [rbp-C8h] BYREF
  UINT puResult[2]; // [rsp+40h] [rbp-C0h] BYREF
  UINT v716; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v717; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v718; // [rsp+58h] [rbp-A8h]
  ULONGLONG v719; // [rsp+60h] [rbp-A0h] BYREF
  UINT v720; // [rsp+68h] [rbp-98h]
  ULONGLONG v721; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG pullResult; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v723; // [rsp+80h] [rbp-80h]
  unsigned int v724; // [rsp+88h] [rbp-78h]
  int v725; // [rsp+8Ch] [rbp-74h]
  unsigned __int64 v726; // [rsp+90h] [rbp-70h]
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v728; // [rsp+A0h] [rbp-60h]
  UINT uAddend[4]; // [rsp+A8h] [rbp-58h] BYREF
  ULONGLONG ullAugend; // [rsp+B8h] [rbp-48h]
  LPVOID v731; // [rsp+C0h] [rbp-40h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp-38h]
  ULONGLONG v733; // [rsp+D0h] [rbp-30h]
  ULONGLONG v734; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE *v735; // [rsp+E0h] [rbp-20h]
  _DWORD *v736; // [rsp+E8h] [rbp-18h] BYREF
  UINT v737[4]; // [rsp+F0h] [rbp-10h] BYREF
  UINT v738; // [rsp+100h] [rbp+0h]
  int v739; // [rsp+104h] [rbp+4h]
  ULONGLONG Size; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v741; // [rsp+110h] [rbp+10h] BYREF
  ULONGLONG v742; // [rsp+118h] [rbp+18h] BYREF
  UINT v743; // [rsp+120h] [rbp+20h] BYREF
  int v744; // [rsp+124h] [rbp+24h]
  UINT v745; // [rsp+128h] [rbp+28h]
  UINT v746; // [rsp+12Ch] [rbp+2Ch] BYREF
  UINT v747; // [rsp+130h] [rbp+30h] BYREF
  void *v748; // [rsp+138h] [rbp+38h] BYREF
  UINT v749; // [rsp+140h] [rbp+40h] BYREF
  UINT v750; // [rsp+144h] [rbp+44h]
  UINT v751; // [rsp+148h] [rbp+48h] BYREF
  UINT v752; // [rsp+14Ch] [rbp+4Ch]
  void *v753; // [rsp+150h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  void *v756; // [rsp+168h] [rbp+68h]
  __int128 v757; // [rsp+170h] [rbp+70h] BYREF
  __int128 v758; // [rsp+180h] [rbp+80h]
  __int128 v759; // [rsp+190h] [rbp+90h] BYREF
  __int128 v760; // [rsp+1A0h] [rbp+A0h]
  int *uAugend; // [rsp+220h] [rbp+120h] BYREF
  size_t pcchLength; // [rsp+228h] [rbp+128h] BYREF
  ULONGLONG v763; // [rsp+230h] [rbp+130h] BYREF
  UINT v764; // [rsp+238h] [rbp+138h] BYREF

  LODWORD(v0) = 0;
  v1 = 0;
  v753 = 0LL;
  v738 = 0;
  v745 = 0;
  v748 = 0LL;
  v744 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v748, v2);
  v756 = v748;
  if ( v748 )
  {
    v720 = 0;
    *(_OWORD *)uAddend = 0LL;
    v4 = 0LL;
    v724 = 0;
    v733 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    LODWORD(v763) = -1;
    v7 = v6;
    v739 = 56;
    if ( v6 )
    {
      *v6 = xmmword_1804DA420[0];
      v6[1] = xmmword_1804DA420[1];
      v6[2] = xmmword_1804DA420[2];
      v6[3] = xmmword_1804DA420[3];
      v6[4] = xmmword_1804DA420[4];
      v6[5] = xmmword_1804DA420[5];
      v6[6] = xmmword_1804DA420[6];
      v6[7] = xmmword_1804DA420[7];
      v6[8] = xmmword_1804DA420[8];
      v6[9] = xmmword_1804DA420[9];
      v8 = GetProcessHeap();
      v9 = HeapAlloc(v8, 8u, 8uLL);
      if ( v9 )
      {
        *v9 = qword_1804DA410;
        v734 = __rdtsc();
        LODWORD(uAugend) = 0;
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          v4 = v10;
          v14 = v7;
          goto LABEL_482;
        }
        v11 = RtlUIntAdd(0, puResult[0], (UINT *)&uAugend);
        v3 = v11 | 0x10000000;
        v4 = v13;
        LODWORD(pcchLength) = v11 | 0x10000000;
        v14 = v7;
        if ( v11 < 0 )
        {
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v12, 0xA0u, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v15 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v17 | v15;
        LODWORD(pcchLength) = v17 | v15;
        if ( (v17 | v15) < 0 )
        {
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v16, v16 + 4, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v18 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v20 | v18;
        LODWORD(pcchLength) = v20 | v18;
        if ( (v20 | v18) < 0 )
        {
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v19, v19 + 4, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v21 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v23 | v21;
        LODWORD(pcchLength) = v23 | v21;
        if ( (v23 | v21) < 0 )
        {
          goto LABEL_482;
        }
        pcchLength = 0LL;
        if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v22, &pcchLength) < 0 )
        {
LABEL_14:
          v3 = -1073741762;
LABEL_481:
          LODWORD(pcchLength) = v3;
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (pcchLength + 1), puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v24 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v24 | 0x10000000;
        LODWORD(pcchLength) = v24 | 0x10000000;
        if ( v24 < 0 )
        {
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v25, v25, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v26 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v28 | v26;
        LODWORD(pcchLength) = v28 | v26;
        if ( (v28 | v26) < 0 )
        {
          goto LABEL_482;
        }
        puResult[0] = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v27, v27, puResult);
        v3 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        v29 = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
        v3 = v30 | v29;
        LODWORD(pcchLength) = v30 | v29;
        if ( (v30 | v29) < 0 )
        {
          goto LABEL_482;
        }
        uAddend[1] = (unsigned int)uAugend;
        v31 = (unsigned int)uAugend;
        v32 = GetProcessHeap();
        v33 = HeapAlloc(v32, 8u, v31);
        if ( v33 )
        {
          *(_QWORD *)&uAddend[2] = v33;
          LODWORD(v736) = 0;
          v735 = 0LL;
          uAddend[0] = 0;
          pullResult = (ULONGLONG)v33;
          v718 = (unsigned __int64)v4;
          v717 = (unsigned __int64)v14;
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v33, 4uLL, (ULONGLONG *)&v736);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          if ( (unsigned __int64)(v34 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
          {
            goto LABEL_24;
          }
          v36 = v736;
          *v34 = 4;
          *v36 = 0;
          v37 = 0;
          v38 = uAddend[0] + 1;
          LODWORD(v736) = 0;
          ++uAddend[0];
          v735 = 0LL;
          if ( v14 )
          {
            if ( !v35 )
            {
              goto LABEL_414;
            }
          }
          else if ( v35 )
          {
            goto LABEL_414;
          }
          if ( *(_QWORD *)&uAddend[2] )
          {
            v39 = *(UINT **)&uAddend[2];
            pullResult = *(_QWORD *)&uAddend[2];
            while ( 1 )
            {
              puResult[0] = v37;
              if ( v37 >= v38 )
              {
                break;
              }
              v40 = *v39;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v40, (UINT *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v41, (unsigned int)uAugend, &pullResult);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v39 = (UINT *)pullResult;
              v37 = puResult[0] + 1;
              v717 = (unsigned __int64)v14;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v39, 4uLL, (ULONGLONG *)&v736);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)v42 + v43 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            *v42 = v43;
            if ( v14 )
            {
              memcpy_0(v736, v14, v43);
            }
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v35, (UINT *)&uAugend);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v44 = uAddend[0] + 1;
          LODWORD(v736) = 0;
          ++uAddend[0];
          v735 = 0LL;
          if ( !v4 )
          {
            goto LABEL_414;
          }
          if ( *(_QWORD *)&uAddend[2] )
          {
            v46 = *(UINT **)&uAddend[2];
            v47 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v47 < v44 )
            {
              v48 = *v46;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v48, (UINT *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v49, (unsigned int)uAugend, &pullResult);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v46 = (UINT *)pullResult;
              v47 = v50 + 1;
              v717 = (unsigned __int64)v14;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v46, 4uLL, (ULONGLONG *)&v736);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v51 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            *v51 = 8;
            memcpy_0(v736, v4, 8uLL);
            v45 = 4LL;
          }
          else
          {
            LODWORD(uAugend) = 0;
            v45 = 4LL;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v52 = uAddend[0] + 1;
          LODWORD(v736) = 0;
          ++uAddend[0];
          v735 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v54 = *(UINT **)&uAddend[2];
            v55 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v55 < v52 )
            {
              v56 = *v54;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v56, (UINT *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v57, (unsigned int)uAugend, &pullResult);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v54 = (UINT *)pullResult;
              v55 = v58 + 1;
              v718 = (unsigned __int64)v4;
              v717 = (unsigned __int64)v14;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v54, 4uLL, (ULONGLONG *)&v736);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v59 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v60 = (ULONGLONG *)v736;
            v61 = v734;
            *v59 = 8;
            *v60 = v61;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          uAugend = 0LL;
          ++uAddend[0];
          if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v53, (size_t *)&uAugend) < 0 )
          {
            goto LABEL_14;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, 1uLL, (ULONGLONG *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            v63 = 2 * (_DWORD)uAugend;
            LODWORD(v736) = 0;
            v735 = 0LL;
            if ( 2 * (_DWORD)uAugend )
            {
              if ( *(_QWORD *)&uAddend[2] )
              {
                v65 = *(UINT **)&uAddend[2];
                v66 = 0;
                pullResult = *(_QWORD *)&uAddend[2];
                while ( v66 < v62 )
                {
                  v67 = *v65;
                  LODWORD(uAugend) = 0;
                  LODWORD(pcchLength) = RtlUIntAdd(4u, v67, (UINT *)&uAugend);
                  v3 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v45 = v68;
                    goto LABEL_87;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v69, (unsigned int)uAugend, &pullResult);
                  v3 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v45 = 4LL;
                    goto LABEL_87;
                  }
                  v65 = (UINT *)pullResult;
                  ++v66;
                }
                v45 = 4LL;
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v65, 4uLL, (ULONGLONG *)&v736);
                v3 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_87;
                }
                if ( (unsigned __int64)v70 + v71 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                {
                  v3 = -1073741789;
                  goto LABEL_86;
                }
                v72 = v736;
                *v70 = v71;
                memcpy_0(v72, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v71);
                v62 = ++uAddend[0];
              }
              else
              {
                LODWORD(uAugend) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v63, (UINT *)&uAugend);
                v3 = pcchLength;
                if ( (pcchLength & 0x80000000) == 0LL )
                {
                  v64 = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
                  v62 = uAddend[0];
                  v3 = v64;
                  LODWORD(pcchLength) = v64;
                  if ( v64 >= 0 )
                  {
                    v62 = uAddend[0] + 1;
                    LODWORD(pcchLength) = 0;
                    ++uAddend[0];
                    v3 = 0;
                  }
                }
              }
            }
            else
            {
              v3 = -1073741811;
LABEL_86:
              LODWORD(pcchLength) = v3;
            }
          }
LABEL_87:
          if ( v3 < 0 )
          {
            goto LABEL_482;
          }
          LODWORD(v736) = 0;
          v735 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v73 = *(UINT **)&uAddend[2];
            v74 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v74 < v62 )
            {
              v75 = *v73;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v45, v75, (UINT *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v76, (unsigned int)uAugend, &pullResult);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v73 = (UINT *)pullResult;
              v74 = v77 + 1;
              v718 = (unsigned __int64)v4;
              v717 = (unsigned __int64)v14;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v73, v45, (ULONGLONG *)&v736);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v78 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v79 = v736;
            *v78 = v45;
            *v79 = 0;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v45, v45, (UINT *)&uAugend);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          v80 = uAddend[0] + 1;
          LODWORD(v736) = 0;
          ++uAddend[0];
          v735 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            v81 = *(UINT **)&uAddend[2];
            v82 = 0;
            pullResult = *(_QWORD *)&uAddend[2];
            while ( v82 < v80 )
            {
              v83 = *v81;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v45, v83, (UINT *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v84, (unsigned int)uAugend, &pullResult);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v81 = (UINT *)pullResult;
              v82 = v85 + 1;
              v718 = (unsigned __int64)v4;
              v717 = (unsigned __int64)v14;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v81, v45, (ULONGLONG *)&v736);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v86 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_24;
            }
            v87 = v736;
            *v86 = v45;
            *v87 = v45;
          }
          else
          {
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v45, v45, (UINT *)&uAugend);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
            v3 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
          }
          ++uAddend[0];
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v45, v45, (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          puResult[0] = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v88, 8u, puResult);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd(v89, puResult[0], (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult[0] = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v45, v45, puResult);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult[0] = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v45, v45, puResult);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult[0] = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v45, v45, puResult);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_124;
          }
          puResult[0] = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v45, v45, puResult);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, puResult[0], (UINT *)&uAugend);
          v3 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_124:
            if ( v3 < 0 )
            {
              goto LABEL_482;
            }
          }
          else
          {
            v720 = (unsigned int)uAugend;
          }
          v90 = 0LL;
          v721 = 0LL;
          v712 = 0LL;
          v731 = 0LL;
          v716 = 0;
          ullAugend = 0LL;
          v728 = 0LL;
          v723 = 0LL;
          v741 = __rdtsc();
          v764 = 8;
          v92 = RtlUIntAdd(8u, uAddend[1], &v764);
          if ( v92 >= 0 )
          {
            v93 = (v764 + 7) & 0xFFFFFFF8;
            if ( v93 < v764 )
            {
              v3 = -805306219;
              goto LABEL_481;
            }
            v764 = (v764 + 7) & 0xFFFFFFF8;
            v94 = v93;
            v95 = GetProcessHeap();
            v96 = (unsigned __int8 *)HeapAlloc(v95, 8u, v94);
            v90 = v96;
            if ( !v96 )
            {
              v3 = -805306345;
              LODWORD(pcchLength) = -805306345;
LABEL_243:
              if ( v3 < 0 )
              {
                goto LABEL_482;
              }
              v210 = v724;
              if ( !v724 )
              {
                goto LABEL_245;
              }
              if ( !v733 )
              {
LABEL_414:
                v3 = -1073741811;
                goto LABEL_481;
              }
              uAugend = (int *)v733;
              LODWORD(pcchLength) = RtlULongLongAdd(v733, 4uLL, (ULONGLONG *)&uAugend);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                v733 = (ULONGLONG)v341;
                goto LABEL_482;
              }
              v343 = uAugend;
              if ( !*v342 )
              {
                v343 = 0LL;
              }
              if ( *v342 != 4 )
              {
                v3 = -1073741789;
LABEL_420:
                v733 = (ULONGLONG)v341;
                goto LABEL_481;
              }
              v3 = *v343;
              LODWORD(pcchLength) = v3;
              if ( v3 == -805306333 )
              {
                LODWORD(uAugend) = -2147024774;
              }
              else
              {
                LODWORD(uAugend) = v3;
                if ( v3 != -2147024774 )
                {
                  LODWORD(uAugend) = v3;
                  v733 = (ULONGLONG)v341;
                  if ( v3 < 0 )
                  {
                    goto LABEL_482;
                  }
                }
              }
              if ( v210 != 6 )
              {
                v3 = -1073425151;
                goto LABEL_420;
              }
              lpMem = v341;
              v344 = 0;
              v733 = (ULONGLONG)v341;
              while ( !v344 )
              {
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v341, 4uLL, (ULONGLONG *)&lpMem);
                v3 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v345, (ULONGLONG *)&lpMem);
                v3 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                v341 = lpMem;
                v344 = v346 + 1;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v341, 4uLL, (ULONGLONG *)&lpMem);
              v3 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
LABEL_482:
                v382 = *(void **)&uAddend[2];
                *(_QWORD *)uAddend = 0LL;
                if ( *(_QWORD *)&uAddend[2] )
                {
                  v383 = GetProcessHeap();
                  HeapFree(v383, 0, v382);
                  *(_QWORD *)&uAddend[2] = 0LL;
                }
                v384 = (void *)v733;
                if ( v733 )
                {
                  v385 = GetProcessHeap();
                  HeapFree(v385, 0, v384);
                }
                if ( v14 )
                {
                  v386 = GetProcessHeap();
                  HeapFree(v386, 0, v14);
                }
                if ( v4 )
                {
                  v387 = GetProcessHeap();
                  HeapFree(v387, 0, v4);
                }
                if ( v3 < 0 )
                {
                  v1 = v738;
                  goto LABEL_854;
                }
                if ( !v744 )
                {
                  goto LABEL_852;
                }
                v725 = 0;
                *(_OWORD *)v737 = 0LL;
                v388 = 0LL;
                dwBytes = 0LL;
                v389 = GetProcessHeap();
                v390 = HeapAlloc(v389, 8u, 0xA0uLL);
                if ( !v390 )
                {
                  v395 = 0LL;
                  goto LABEL_843;
                }
                *v390 = xmmword_1804DA420[0];
                v390[1] = xmmword_1804DA420[1];
                v390[2] = xmmword_1804DA420[2];
                v390[3] = xmmword_1804DA420[3];
                v390[4] = xmmword_1804DA420[4];
                v390[5] = xmmword_1804DA420[5];
                v390[6] = xmmword_1804DA420[6];
                v390[7] = xmmword_1804DA420[7];
                v390[8] = xmmword_1804DA420[8];
                v390[9] = xmmword_1804DA420[9];
                v391 = GetProcessHeap();
                v392 = HeapAlloc(v391, 8u, 8uLL);
                if ( !v392 )
                {
                  v395 = v390;
                  goto LABEL_843;
                }
                *v392 = qword_1804DA410;
                v735 = (_BYTE *)__rdtsc();
                LODWORD(uAugend) = 0;
                v716 = 0;
                v393 = RtlUIntAdd(4u, 4u, &v716);
                v388 = v394;
                v395 = v390;
                if ( v393 < 0 )
                {
                  goto LABEL_843;
                }
                if ( RtlUIntAdd(0, v716, (UINT *)&uAugend) < 0 )
                {
                  goto LABEL_843;
                }
                v716 = 0;
                if ( RtlUIntAdd(4u, 0xA0u, &v716) < 0 )
                {
                  goto LABEL_843;
                }
                v396 = RtlUIntAdd((UINT)uAugend, v716, (UINT *)&uAugend);
                if ( (v397 | v396) < 0 )
                {
                  goto LABEL_843;
                }
                v716 = 0;
                if ( RtlUIntAdd(4u, 8u, &v716) < 0 )
                {
                  goto LABEL_843;
                }
                v398 = RtlUIntAdd((UINT)uAugend, v716, (UINT *)&uAugend);
                if ( (v399 | v398) < 0 )
                {
                  goto LABEL_843;
                }
                v716 = 0;
                if ( RtlUIntAdd(4u, 8u, &v716) < 0 )
                {
                  goto LABEL_843;
                }
                v400 = RtlUIntAdd((UINT)uAugend, v716, (UINT *)&uAugend);
                if ( (v401 | v400) < 0 )
                {
                  goto LABEL_843;
                }
                v737[1] = (unsigned int)uAugend;
                v402 = (unsigned int)uAugend;
                v403 = GetProcessHeap();
                v404 = HeapAlloc(v403, 8u, v402);
                if ( !v404 )
                {
                  goto LABEL_843;
                }
                *(_QWORD *)&v737[2] = v404;
                LODWORD(v742) = 0;
                v741 = 0LL;
                v737[0] = 0;
                v734 = (ULONGLONG)v404;
                Src = v388;
                v718 = (unsigned __int64)v395;
                v716 = 0;
                if ( RtlULongLongAdd((ULONGLONG)v404, 4uLL, &v742) < 0 )
                {
                  goto LABEL_843;
                }
                if ( (unsigned __int64)(v407 + 2) > *(_QWORD *)&v737[2] + (unsigned __int64)v737[1] )
                {
                  goto LABEL_843;
                }
                v408 = (_DWORD *)v742;
                *v407 = v405;
                *v408 = v405;
                v409 = ++v737[0];
                LODWORD(v742) = 0;
                v741 = 0LL;
                if ( !v406 )
                {
                  goto LABEL_843;
                }
                if ( *(_QWORD *)&v737[2] )
                {
                  v410 = *(UINT **)&v737[2];
                  v411 = 0;
                  v734 = *(_QWORD *)&v737[2];
                  while ( 1 )
                  {
                    v716 = v411;
                    if ( v411 >= v409 )
                    {
                      break;
                    }
                    v412 = *v410;
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, v412, (UINT *)&uAugend) < 0
                      || RtlULongLongAdd(v413, (unsigned int)uAugend, &v734) < 0 )
                    {
                      goto LABEL_843;
                    }
                    v410 = (UINT *)v734;
                    v411 = v716 + 1;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v410, 4uLL, &v742) < 0
                    || (unsigned __int64)v414 + v415 + 4 > *(_QWORD *)&v737[2] + (unsigned __int64)v737[1] )
                  {
                    goto LABEL_843;
                  }
                  *v414 = v415;
                  memcpy_0((void *)v742, v395, v415);
                }
                else
                {
                  LODWORD(uAugend) = 0;
                  if ( RtlUIntAdd(4u, v406, (UINT *)&uAugend) < 0 || RtlUIntAdd(v737[1], (UINT)uAugend, &v737[1]) < 0 )
                  {
                    goto LABEL_843;
                  }
                }
                v416 = v737[0] + 1;
                LODWORD(v742) = 0;
                ++v737[0];
                v741 = 0LL;
                if ( v388 )
                {
                  if ( *(_QWORD *)&v737[2] )
                  {
                    v417 = *(UINT **)&v737[2];
                    v418 = 0;
                    v734 = *(_QWORD *)&v737[2];
                    while ( v418 < v416 )
                    {
                      v419 = *v417;
                      LODWORD(uAugend) = 0;
                      if ( RtlUIntAdd(4u, v419, (UINT *)&uAugend) < 0
                        || RtlULongLongAdd(v420, (unsigned int)uAugend, &v734) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v417 = (UINT *)v734;
                      v418 = v421 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v417, 4uLL, &v742) < 0
                      || (unsigned __int64)(v422 + 3) > *(_QWORD *)&v737[2] + (unsigned __int64)v737[1] )
                    {
                      goto LABEL_843;
                    }
                    *v422 = 8;
                    memcpy_0((void *)v742, v388, 8uLL);
                  }
                  else
                  {
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v737[1], (UINT)uAugend, &v737[1]) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  v423 = v737[0] + 1;
                  LODWORD(v742) = 0;
                  ++v737[0];
                  v741 = 0LL;
                  if ( *(_QWORD *)&v737[2] )
                  {
                    v424 = *(UINT **)&v737[2];
                    v425 = 0;
                    v734 = *(_QWORD *)&v737[2];
                    while ( v425 < v423 )
                    {
                      v426 = *v424;
                      LODWORD(uAugend) = 0;
                      if ( RtlUIntAdd(4u, v426, (UINT *)&uAugend) < 0
                        || RtlULongLongAdd(v427, (unsigned int)uAugend, &v734) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v424 = (UINT *)v734;
                      v425 = v428 + 1;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v424, 4uLL, &v742) < 0
                      || (unsigned __int64)(v429 + 3) > *(_QWORD *)&v737[2] + (unsigned __int64)v737[1] )
                    {
                      goto LABEL_843;
                    }
                    v430 = (_QWORD *)v742;
                    v431 = v735;
                    *v429 = 8;
                    *v430 = v431;
                  }
                  else
                  {
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v737[1], (UINT)uAugend, &v737[1]) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  ++v737[0];
                  LODWORD(uAugend) = 0;
                  if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) >= 0 )
                  {
                    v716 = (unsigned int)uAugend;
                    LODWORD(uAugend) = 0;
                    if ( RtlUIntAdd(v432, v432 + 4, (UINT *)&uAugend) >= 0
                      && RtlUIntAdd(v433, (UINT)uAugend, &v716) >= 0 )
                    {
                      v738 = v716;
                      v716 = 0;
                      v713 = 0LL;
                      *(_QWORD *)puResult = 0LL;
                      v721 = 0LL;
                      ullAugend = 0LL;
                      v728 = 0LL;
                      v723 = 0LL;
                      v735 = (_BYTE *)__rdtsc();
                      v743 = 8;
                      v434 = RtlUIntAdd(8u, v737[1], &v743);
                      if ( v434 >= 0 )
                      {
                        v436 = (v743 + 7) & 0xFFFFFFF8;
                        if ( v436 < v743 )
                        {
                          goto LABEL_843;
                        }
                        v743 = (v743 + 7) & 0xFFFFFFF8;
                        v437 = v436;
                        v438 = GetProcessHeap();
                        v439 = HeapAlloc(v438, 8u, v437);
                        v741 = (ULONGLONG)v439;
                        if ( !v439 )
                        {
                          v446 = -805306345;
LABEL_827:
                          v699 = (int *)dwBytes;
                          if ( v446 >= 0 )
                          {
                            if ( v725 )
                            {
                              if ( dwBytes )
                              {
                                uAugend = (int *)dwBytes;
                                if ( RtlULongLongAdd(dwBytes, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                                {
                                  v702 = uAugend;
                                  if ( !*v699 )
                                  {
                                    v702 = 0LL;
                                  }
                                  if ( *v699 == 4 && *v702 >= 0 && v701 > 1 )
                                  {
                                    for ( uAugend = v699; ; v700 = (ULONGLONG)uAugend )
                                    {
                                      v703 = RtlULongLongAdd(v700, 4uLL, (ULONGLONG *)&uAugend);
                                      if ( v705
                                        || v703 < 0
                                        || RtlULongLongAdd((ULONGLONG)uAugend, *v704, (ULONGLONG *)&uAugend) < 0 )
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
                        *v439 = v737[0];
                        lpMem = v439;
                        v440 = RtlULongLongAdd((ULONGLONG)v439, 4uLL, (ULONGLONG *)&lpMem);
                        v734 = v442;
                        v434 = v440;
                        if ( v440 < 0
                          || (v443 = lpMem,
                              *(_DWORD *)lpMem = v737[1],
                              v444 = RtlULongLongAdd((ULONGLONG)v443, v441, (ULONGLONG *)&lpMem),
                              v734 = v445,
                              v434 = v444,
                              v444 < 0) )
                        {
                          v458 = GetProcessHeap();
                          HeapFree(v458, 0, (LPVOID)v734);
                          v435 = 0;
                        }
                        else
                        {
                          *(_QWORD *)(v743 + v445 - 8) = v735;
                          memcpy_0(lpMem, *(const void **)&v737[2], v737[1]);
                          v435 = v743;
                          v713 = (unsigned __int8 *)v741;
                        }
                      }
                      v446 = v434 | 0x10000000;
                      if ( v446 < 0 )
                      {
                        v523 = v713;
                        goto LABEL_803;
                      }
                      v733 = 0LL;
                      if ( v713 )
                      {
                        pullResult = v435;
                        if ( !v435 || (Size = v435 + 8LL, (v741 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                        {
                          v446 = -805306367;
                          goto LABEL_804;
                        }
                        v447 = pullResult;
                        v448 = 0;
                        LOBYTE(uAugend) = 0;
                        v449 = 0LL;
                        if ( pullResult )
                        {
                          do
                          {
                            v448 ^= v713[v449++];
                          }
                          while ( v449 < pullResult );
                          LOBYTE(uAugend) = v448;
                        }
                        v450 = v741;
                        lpMem = (LPVOID)v741;
                        v717 = 0xC81ECB17B1B54A58uLL;
                        v451 = -1;
                        v720 = 0;
                        puResult[0] = 0;
                        v452 = v713;
                        v453 = 0;
                        v454 = pullResult & 7;
                        if ( (pullResult & 7) != 0 )
                        {
                          v455 = 0;
                          v456 = 56;
                          do
                          {
                            v457 = *v452++;
                            v724 = v457;
                            if ( (unsigned int)v0 >= 4 )
                            {
                              v724 <<= v456;
                              v455 |= v724;
                            }
                            else
                            {
                              v724 <<= v456 - 32;
                              v453 |= v724;
                            }
                            LODWORD(v0) = v0 + 1;
                            v720 = v455;
                            v456 -= 8;
                            puResult[0] = v453;
                          }
                          while ( (int)v0 < v454 );
                          v453 ^= 0xB17A307A;
                          v459 = lpMem;
                          v460 = v455 ^ 0x42F6B18D;
                          Src = v388;
                          v461 = 0;
                          v718 = (unsigned __int64)v395;
                          v462 = v453;
                          v463 = v460;
                          do
                          {
                            v735 = v459 + 1;
                            if ( v461 >= 4 )
                            {
                              v463 = __ROR4__(v463, 24);
                              v464 = v463;
                            }
                            else
                            {
                              v462 = __ROR4__(v462, 24);
                              v464 = v462;
                            }
                            *v459 = v464;
                            ++v461;
                            v459 = v735;
                          }
                          while ( v461 < v454 );
                          v447 = pullResult;
                          v450 = (ULONGLONG)v735;
                          lpMem = v735;
                          LODWORD(v0) = 0;
                          if ( (unsigned int)v454 <= 4 )
                          {
                            v451 = 0;
                            if ( (unsigned int)v454 < 4 )
                            {
                              v453 = v453 >> (8 * (4 - v454)) << (8 * (4 - v454));
                              v450 = (ULONGLONG)lpMem;
                            }
                          }
                          else
                          {
                            v451 = v460 >> (8 * (8 - v454)) << (8 * (8 - v454));
                            v450 = (ULONGLONG)v735;
                          }
                        }
                        v735 = (_BYTE *)(v447 >> 3);
                        if ( v447 >> 3 )
                        {
                          v465 = WORD2(v717);
                          v466 = v735;
                          v467 = puResult[0];
                          v724 = HIDWORD(v717) ^ 0xB1B54A58;
                          v468 = v452 + 2;
                          v469 = HIDWORD(v717) ^ 0xB1B54A58;
                          LODWORD(v731) = WORD1(v717);
                          v470 = v720;
                          v734 = v450 + 7;
                          do
                          {
                            v471 = v468[1] | ((*v468 | ((*(v468 - 1) | (*(v468 - 2) << 8)) << 8)) << 8);
                            v472 = v468[5] | ((v468[4] | ((v468[3] | (v468[2] << 8)) << 8)) << 8);
                            v735 = v468 + 8;
                            v473 = v472 ^ v451;
                            v474 = v471 ^ v453 ^ (v473 - 19032);
                            v475 = __ROR4__(v474, 15);
                            v476 = HIDWORD(v717) ^ v474;
                            v477 = v473 ^ (__ROR4__(v476, 7) + WORD1(v717) * v475);
                            v478 = v476 ^ (v465 * __ROR4__(v477 - 1313519016, 9) - __ROR4__(v477, 10));
                            v479 = v477 ^ (__ROR4__(v478, 27) + HIWORD(v717) * __ROR4__(v478 ^ v465, 28));
                            v480 = v478 ^ (HIDWORD(v717) - (v479 ^ 0xB1B54A58));
                            v481 = v479 ^ (WORD1(v717) * (v480 - 19032) - (v480 >> 6));
                            v482 = v480 ^ (19032 * (v465 ^ __ROR4__(v481, 15)));
                            v483 = v481 ^ (v465 * (HIWORD(v717) + __ROR4__(~v482, 3)));
                            v484 = v482 ^ (v483 - 19032 - HIDWORD(v717));
                            v485 = v483 ^ ((_DWORD)v731 * (v484 ^ HIWORD(v717))) ^ __ROR4__(v484, 10);
                            v486 = v484 ^ __ROR4__(v485, 3) ^ (v465 * __ROR4__(v485 ^ 0x4A58, 26));
                            v487 = v485 ^ (19032 * (__ROR4__(v486, 15) - HIWORD(v717)));
                            v488 = v486 ^ (19032 * (HIWORD(v717) ^ v487)) ^ ((v487 ^ (v487 >> 14)) >> 1) ^ (19032 * ((8 * (v487 - v465)) | ((v487 - v465) >> 29)));
                            v489 = v487 ^ (WORD1(v717) * (v488 - v465) - (v488 >> 13));
                            v490 = v488 ^ __ROR4__(v489, 11) ^ (v465 * __ROR4__(-1313519016 - v489, 9));
                            v491 = v489 ^ (v490 + 1313519016 - HIWORD(v717));
                            v492 = v490 ^ (19032 * (v491 ^ WORD1(v717)) - __ROR4__(v491, 7));
                            v493 = v491 ^ (WORD1(v717) * __ROR4__(HIWORD(v717) ^ v492, 28) - __ROR4__(v492, 16));
                            v494 = v492 ^ (__ROR4__(v493, 4) + v465 * __ROR4__(-1313519016 - v493, 10));
                            v495 = v493 ^ __ROR4__(v494, 9) ^ (HIWORD(v717) * __ROR4__(v494 + 1313519016, 4));
                            v496 = v494 ^ (19032 * __ROR4__(HIDWORD(v717) ^ v495, 24) - __ROR4__(v495, 30));
                            v497 = v495 ^ (WORD1(v717) * __ROR4__(HIDWORD(v717) - v496, 11) - __ROR4__(v496, 12));
                            v498 = v496 ^ (v497 >> 8) ^ (v465 * (WORD1(v717) ^ v497));
                            v499 = v497 ^ v498;
                            v500 = (_BYTE *)v734;
                            v453 = v467 ^ v498;
                            v451 = v470 ^ v469 ^ v499;
                            v467 = v471;
                            v470 = v472;
                            *(_BYTE *)(v734 - 4) = v453;
                            *v500 = v451;
                            *(v500 - 5) = __ROR4__(v453, 8);
                            *(v500 - 1) = __ROR4__(v451, 8);
                            *(v500 - 6) = __ROR4__(v453, 16);
                            *(v500 - 2) = __ROR4__(v451, 16);
                            *(v500 - 7) = __ROR4__(v453, 24);
                            *(v500 - 3) = __ROR4__(v451, 24);
                            v734 = (ULONGLONG)(v500 + 8);
                            v468 = v735;
                            --v466;
                          }
                          while ( v466 );
                          v448 = (unsigned __int8)uAugend;
                          v3 = pcchLength;
                          LODWORD(v0) = 0;
                          v395 = (void *)v718;
                          v388 = Src;
                          v447 = pullResult;
                        }
                        v501 = (const void *)v741;
                        *(_QWORD *)(v741 + v447) = v448;
                        v502 = GetProcessHeap();
                        v503 = (unsigned int *)HeapAlloc(v502, 8u, 0x30uLL);
                        if ( v503 )
                        {
                          *v503 = Size;
                          v504 = GetProcessHeap();
                          v505 = HeapAlloc(v504, 8u, (unsigned int)Size);
                          if ( v505 )
                          {
                            *((_QWORD *)v503 + 1) = v505;
                            memcpy_0(v505, v501, (unsigned int)Size);
                            v503[4] = 160;
                            v506 = GetProcessHeap();
                            v507 = HeapAlloc(v506, 8u, 0xA0uLL);
                            if ( v507 )
                            {
                              *((_QWORD *)v503 + 3) = v507;
                              *v507 = xmmword_1804DA370[0];
                              v507[1] = xmmword_1804DA370[1];
                              v507[2] = xmmword_1804DA370[2];
                              v507[3] = xmmword_1804DA370[3];
                              v507[4] = xmmword_1804DA370[4];
                              v507[5] = xmmword_1804DA370[5];
                              v507[6] = xmmword_1804DA370[6];
                              v507[7] = xmmword_1804DA370[7];
                              v507[8] = xmmword_1804DA370[8];
                              v507[9] = xmmword_1804DA370[9];
                              v503[8] = 8;
                              v508 = GetProcessHeap();
                              v509 = HeapAlloc(v508, 8u, 8uLL);
                              if ( v509 )
                              {
                                *((_QWORD *)v503 + 5) = v509;
                                v510 = 0;
                                *v509 = qword_1804DA418;
                                v733 = 0LL;
LABEL_594:
                                lpMem = v395;
                                v516 = v388;
                                v719 = (ULONGLONG)v713;
                                v718 = (unsigned __int64)v388;
                                *(_QWORD *)puResult = v503;
                                v517 = GetProcessHeap();
                                HeapFree(v517, 0, (LPVOID)v741);
                                v518 = (_QWORD *)v733;
                                if ( v733 )
                                {
                                  uAugend = *(int **)(v733 + 8);
                                  if ( uAugend )
                                  {
                                    v519 = GetProcessHeap();
                                    HeapFree(v519, 0, uAugend);
                                    v518[1] = 0LL;
                                  }
                                  uAugend = (int *)v518[3];
                                  if ( uAugend )
                                  {
                                    v520 = GetProcessHeap();
                                    HeapFree(v520, 0, uAugend);
                                    v518[3] = 0LL;
                                  }
                                  uAugend = (int *)v518[5];
                                  if ( uAugend )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, uAugend);
                                    v518[5] = 0LL;
                                  }
                                  v522 = GetProcessHeap();
                                  HeapFree(v522, 0, v518);
                                  *(_QWORD *)puResult = v503;
                                }
                                v446 = v510 | 0x10000000;
                                v523 = (unsigned __int8 *)v719;
                                v388 = v516;
                                v713 = (unsigned __int8 *)v719;
                                v395 = lpMem;
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v524 = *v503;
                                v750 = 0;
                                LODWORD(uAugend) = 4;
                                v525 = RtlUIntAdd(4u, v524, (UINT *)&uAugend);
                                if ( v525 >= 0 )
                                {
                                  v525 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                  if ( v525 >= 0 )
                                  {
                                    v525 = RtlUIntAdd((UINT)uAugend, v503[4], (UINT *)&uAugend);
                                    if ( v525 >= 0 )
                                    {
                                      v525 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                      if ( v525 >= 0 )
                                      {
                                        v525 = RtlUIntAdd((UINT)uAugend, v503[8], (UINT *)&uAugend);
                                        if ( v525 >= 0 )
                                        {
                                          v750 = (unsigned int)uAugend;
                                          v527 = (unsigned int)uAugend;
                                          v528 = GetProcessHeap();
                                          v529 = (int *)HeapAlloc(v528, 8u, v527);
                                          if ( !v529 )
                                          {
                                            v523 = (unsigned __int8 *)v719;
                                            v446 = -805306345;
                                            v388 = (void *)v718;
                                            v395 = lpMem;
                                            v713 = (unsigned __int8 *)v719;
                                            goto LABEL_803;
                                          }
                                          v503 = *(unsigned int **)puResult;
                                          uAugend = v529;
                                          *v529 = **(_DWORD **)puResult;
                                          v525 = RtlULongLongAdd((ULONGLONG)v529, 4uLL, (ULONGLONG *)&uAugend);
                                          v531 = v530;
                                          if ( v525 < 0 )
                                          {
                                            goto LABEL_618;
                                          }
                                          memcpy_0(uAugend, *((const void **)v503 + 1), *v503);
                                          v525 = RtlULongLongAdd((ULONGLONG)uAugend, *v503, (ULONGLONG *)&uAugend);
                                          if ( v525 < 0 )
                                          {
                                            goto LABEL_618;
                                          }
                                          v532 = (ULONGLONG)uAugend;
                                          *uAugend = v503[4];
                                          v525 = RtlULongLongAdd(v532, 4uLL, (ULONGLONG *)&uAugend);
                                          if ( v525 < 0
                                            || (memcpy_0(uAugend, *((const void **)v503 + 3), v503[4]),
                                                v525 = RtlULongLongAdd(
                                                         (ULONGLONG)uAugend,
                                                         v503[4],
                                                         (ULONGLONG *)&uAugend),
                                                v525 < 0)
                                            || (v533 = (ULONGLONG)uAugend,
                                                *uAugend = v503[8],
                                                v525 = RtlULongLongAdd(v533, 4uLL, (ULONGLONG *)&uAugend),
                                                v525 < 0)
                                            || (memcpy_0(uAugend, *((const void **)v503 + 5), v503[8]),
                                                v525 = RtlULongLongAdd(
                                                         (ULONGLONG)uAugend,
                                                         v503[8],
                                                         (ULONGLONG *)&uAugend),
                                                v525 < 0) )
                                          {
LABEL_618:
                                            v534 = GetProcessHeap();
                                            HeapFree(v534, 0, v531);
                                            v526 = lpMem;
                                          }
                                          else
                                          {
                                            v526 = lpMem;
                                            v716 = v750;
                                            v721 = (ULONGLONG)v531;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v446 = v525 | 0x10000000;
                                v523 = (unsigned __int8 *)v719;
                                v388 = (void *)v718;
                                v395 = v526;
                                v713 = (unsigned __int8 *)v719;
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v747 = 8;
                                v535 = RtlUIntAdd(8u, v738, &v747);
                                v446 = v535 | 0x10000000;
                                v713 = v523;
                                if ( v535 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v536 = (v747 + 7) & 0xFFFFFFF8;
                                if ( v536 < v747 )
                                {
                                  v446 = -1073741675;
                                  v713 = v523;
                                  goto LABEL_803;
                                }
                                v749 = (v747 + 7) & 0xFFFFFFF8;
                                v446 = RtlUIntAdd(v536, 8u, &v749);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_627;
                                }
                                if ( !*(_QWORD *)&v737[2] )
                                {
                                  v446 = -1073741811;
LABEL_627:
                                  v713 = v523;
                                  goto LABEL_803;
                                }
                                v713 = v523;
                                if ( v737[0] <= 1 )
                                {
                                  goto LABEL_629;
                                }
                                v537 = *(UINT **)&v737[2];
                                v538 = 0;
                                lpMem = *(LPVOID *)&v737[2];
                                while ( 1 )
                                {
                                  LODWORD(uAugend) = v538;
                                  if ( v538 )
                                  {
                                    break;
                                  }
                                  v446 = RtlULongLongAdd((ULONGLONG)v537, 4uLL, (ULONGLONG *)&lpMem);
                                  if ( v446 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v446 = RtlULongLongAdd((ULONGLONG)lpMem, v539, (ULONGLONG *)&lpMem);
                                  if ( v446 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v537 = (UINT *)lpMem;
                                  v538 = (_DWORD)uAugend + 1;
                                }
                                v738 = *v537;
                                v446 = RtlULongLongAdd((ULONGLONG)v537, 4uLL, (ULONGLONG *)&lpMem);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                if ( v737[0] <= 2 )
                                {
LABEL_629:
                                  v446 = -1073741811;
                                  goto LABEL_803;
                                }
                                v541 = *(_DWORD **)&v737[2];
                                v542 = 0;
                                lpMem = *(LPVOID *)&v737[2];
                                while ( 1 )
                                {
                                  v733 = v540;
                                  v726 = (unsigned __int64)v395;
                                  v717 = (unsigned __int64)v388;
                                  Src = v523;
                                  v718 = (unsigned __int64)v503;
                                  if ( v542 >= 2 )
                                  {
                                    break;
                                  }
                                  LODWORD(uAugend) = *v541;
                                  v446 = RtlULongLongAdd((ULONGLONG)v541, 4uLL, (ULONGLONG *)&lpMem);
                                  if ( v446 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v446 = RtlULongLongAdd((ULONGLONG)lpMem, (unsigned int)uAugend, (ULONGLONG *)&lpMem);
                                  if ( v446 < 0 )
                                  {
                                    goto LABEL_803;
                                  }
                                  v541 = lpMem;
                                  v542 = v543 + 1;
                                }
                                v446 = RtlULongLongAdd((ULONGLONG)v541, 4uLL, (ULONGLONG *)&lpMem);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                LODWORD(uAugend) = v544;
                                v446 = RtlUIntAdd(v544, v749, (UINT *)&uAugend);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v446 = RtlUIntAdd((UINT)uAugend, v545, (UINT *)&uAugend);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v446 = RtlUIntAdd((UINT)uAugend, v738, (UINT *)&uAugend);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v446 = RtlUIntAdd((UINT)uAugend, v546, (UINT *)&uAugend);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                v446 = RtlUIntAdd((UINT)uAugend, v547, (UINT *)&uAugend);
                                if ( v446 < 0 )
                                {
                                  goto LABEL_803;
                                }
                                if ( (unsigned int)uAugend > 0x400000 )
                                {
                                  v446 = -2147418113;
                                  goto LABEL_803;
                                }
                                v548 = (unsigned int)uAugend;
                                v549 = GetProcessHeap();
                                v550 = HeapAlloc(v549, 8u, v548);
                                ullAugend = (ULONGLONG)v550;
                                if ( !v550 )
                                {
                                  v523 = (unsigned __int8 *)Src;
                                  v395 = (void *)v726;
                                  v597 = v733;
                                  ullAugend = 0LL;
                                  v446 = -805306345;
                                  *(_QWORD *)puResult = v503;
                                  v713 = (unsigned __int8 *)Src;
                                  goto LABEL_726;
                                }
                                v551 = v733;
                                hModule = 0LL;
                                v757 = 0LL;
                                v758 = 0LL;
                                if ( !v733 )
                                {
                                  v446 = -2147024809;
                                  v523 = (unsigned __int8 *)Src;
                                  *(_QWORD *)puResult = v718;
                                  v713 = (unsigned __int8 *)Src;
LABEL_654:
                                  v395 = (void *)v726;
LABEL_655:
                                  v721 = v551;
                                  goto LABEL_803;
                                }
                                LODWORD(v758) = v716;
                                *(_QWORD *)&v757 = v733;
                                *((_QWORD *)&v757 + 1) = v550;
                                *(_QWORD *)((char *)&v758 + 4) = v548;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v554 = ProcAddress(134LL, &v757);
                                  LODWORD(uAugend) = v548;
                                  v446 = v554 | 0x10000000;
                                  if ( v554 >= 0 )
                                  {
                                    v555 = DWORD1(v758);
                                    v556 = v388;
                                    v557 = v718;
                                    v558 = (unsigned __int8 *)Src;
                                    v559 = (void *)v726;
LABEL_668:
                                    v560 = 0LL;
                                    v719 = ullAugend;
                                    LODWORD(uAugend) = 0;
                                    if ( v555 < 4 )
                                    {
                                      v446 = -805306306;
                                      *(_QWORD *)puResult = v557;
                                      v523 = v558;
                                      v713 = v558;
                                      v388 = v556;
                                      v395 = v559;
                                      goto LABEL_655;
                                    }
                                    v561 = *(unsigned int *)ullAugend;
                                    v716 = *(_DWORD *)ullAugend;
                                    v562 = RtlULongLongAdd(ullAugend, 4uLL, &v719);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v562 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v563 - (int)uAugend < (unsigned int)v561 )
                                    {
LABEL_673:
                                      v388 = (void *)v717;
                                      v446 = -805306306;
                                      *(_QWORD *)puResult = v564;
                                      v523 = v565;
                                      v713 = v565;
                                      goto LABEL_654;
                                    }
                                    v741 = v719;
                                    v734 = v561;
                                    v562 = RtlULongLongAdd(v719, v561, &v719);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v562 = RtlUIntAdd((UINT)uAugend, v561, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( (unsigned int)(v566 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v567 = *(unsigned int *)v719;
                                    v720 = *(_DWORD *)v719;
                                    v562 = RtlULongLongAdd(v719, 4uLL, &v719);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v562 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v568 - (int)uAugend < (unsigned int)v567 )
                                    {
                                      goto LABEL_673;
                                    }
                                    Size = v719;
                                    pullResult = v567;
                                    v562 = RtlULongLongAdd(v719, (unsigned int)v567, &v719);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v562 = RtlUIntAdd((UINT)uAugend, v567, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( (unsigned int)(v569 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v570 = *(unsigned int *)v719;
                                    v562 = RtlULongLongAdd(v719, 4uLL, &v719);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    v562 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
                                      goto LABEL_722;
                                    }
                                    if ( v571 - (int)uAugend < (unsigned int)v570 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v562 = RtlUIntAdd((UINT)uAugend, v570, (UINT *)&uAugend);
                                    if ( v562 < 0 )
                                    {
LABEL_722:
                                      v589 = 0LL;
                                      goto LABEL_723;
                                    }
                                    if ( v572 != (_DWORD)uAugend || v716 + (_DWORD)v570 + v720 + 12LL != v572 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v573 = GetProcessHeap();
                                    v574 = HeapAlloc(v573, 8u, 0x30uLL);
                                    v575 = v574;
                                    if ( !v574 )
                                    {
                                      v446 = -805306345;
                                      v523 = (unsigned __int8 *)Src;
                                      v388 = (void *)v717;
                                      v395 = (void *)v726;
                                      *(_QWORD *)puResult = v718;
                                      v713 = (unsigned __int8 *)Src;
                                      v721 = v733;
                                      v728 = 0LL;
                                      goto LABEL_803;
                                    }
                                    v562 = 0;
                                    if ( v741 )
                                    {
                                      *(_DWORD *)v574 = v716;
                                      v576 = GetProcessHeap();
                                      v577 = HeapAlloc(v576, 8u, v734);
                                      if ( !v577 )
                                      {
                                        goto LABEL_700;
                                      }
                                      v575[1] = v577;
                                      memcpy_0(v577, (const void *)v741, v734);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v574 = 0;
                                      v574[1] = 0LL;
                                    }
                                    if ( !Size )
                                    {
                                      *((_DWORD *)v575 + 4) = 0;
                                      v575[3] = 0LL;
LABEL_698:
                                      if ( v719 )
                                      {
                                        *((_DWORD *)v575 + 8) = v570;
                                        v580 = GetProcessHeap();
                                        v581 = HeapAlloc(v580, 8u, v570);
                                        if ( !v581 )
                                        {
                                          goto LABEL_700;
                                        }
                                        v575[5] = v581;
                                        v562 = 0;
                                        memcpy_0(v581, (const void *)v719, v570);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v575 + 8) = 0;
                                        v575[5] = 0LL;
                                      }
                                      v560 = v575;
LABEL_710:
                                      if ( v562 >= 0 )
                                      {
                                        v589 = v560;
LABEL_712:
                                        v728 = v589;
                                        goto LABEL_723;
                                      }
                                      v589 = 0LL;
                                      v728 = 0LL;
                                      if ( v560 )
                                      {
                                        v590 = (void *)v560[1];
                                        if ( v590 )
                                        {
                                          v591 = GetProcessHeap();
                                          HeapFree(v591, 0, v590);
                                          v560[1] = 0LL;
                                        }
                                        v592 = (void *)v560[3];
                                        if ( v592 )
                                        {
                                          v593 = GetProcessHeap();
                                          HeapFree(v593, 0, v592);
                                          v560[3] = 0LL;
                                        }
                                        v594 = (void *)v560[5];
                                        if ( v594 )
                                        {
                                          v595 = GetProcessHeap();
                                          HeapFree(v595, 0, v594);
                                          v560[5] = 0LL;
                                        }
                                        v596 = GetProcessHeap();
                                        HeapFree(v596, 0, v560);
                                        v589 = 0LL;
                                        goto LABEL_712;
                                      }
LABEL_723:
                                      v446 = v562 | 0x10000000;
                                      v523 = (unsigned __int8 *)Src;
                                      v388 = (void *)v717;
                                      v597 = v733;
                                      v395 = (void *)v726;
                                      *(_QWORD *)puResult = v718;
                                      v713 = (unsigned __int8 *)Src;
                                      v721 = v733;
                                      if ( v446 < 0 )
                                      {
                                        goto LABEL_803;
                                      }
                                      if ( !v589 )
                                      {
                                        goto LABEL_725;
                                      }
                                      v598 = v589[1];
                                      pullResult = v598;
                                      if ( !v598 || !*(_DWORD *)v589 )
                                      {
                                        v395 = (void *)v726;
LABEL_725:
                                        v713 = (unsigned __int8 *)Src;
                                        v446 = -805306355;
                                        *(_QWORD *)puResult = v718;
LABEL_726:
                                        v721 = v597;
                                        goto LABEL_803;
                                      }
                                      v731 = (LPVOID)(*(unsigned int *)v589 - 8LL);
                                      v599 = (unsigned __int64)v731;
                                      v741 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v731);
                                      v600 = (DirectUI *)v741;
                                      if ( !v741 )
                                      {
                                        v523 = (unsigned __int8 *)Src;
                                        v395 = (void *)v726;
                                        *(_QWORD *)puResult = v718;
                                        v713 = (unsigned __int8 *)Src;
                                        v721 = v733;
LABEL_757:
                                        v446 = -805306367;
                                        v723 = 0LL;
                                        goto LABEL_803;
                                      }
                                      v723 = (LPVOID)0x7F1137FAB69605ELL;
                                      v719 = v598;
                                      v601 = 0;
                                      v734 = v599 & 7;
                                      LOBYTE(uAugend) = 0;
                                      if ( (v599 & 7) != 0 )
                                      {
                                        LODWORD(v763) = 0;
                                        v602 = v388;
                                        v603 = (unsigned __int8 *)v598;
                                        v604 = v718;
                                        v605 = 0;
                                        v606 = (unsigned __int8 *)Src;
                                        v721 = v733;
                                        do
                                        {
                                          v388 = v602;
                                          Src = v602;
                                          v607 = *v603;
                                          v608 = v604;
                                          ++v603;
                                          *(_QWORD *)puResult = v604;
                                          v609 = v739;
                                          v395 = (void *)v726;
                                          v718 = v726;
                                          v713 = v606;
                                          if ( (unsigned int)v605 >= 4 )
                                          {
                                            LODWORD(v763) = (v607 << v739) | v763;
                                          }
                                          else
                                          {
                                            v609 = v739;
                                            LODWORD(v0) = (v607 << (v739 - 32)) | v0;
                                          }
                                          ++v605;
                                          v739 = v609 - 8;
                                          v604 = v608;
                                          v602 = v388;
                                        }
                                        while ( v605 < (int)v734 );
                                        v601 = (unsigned __int8)uAugend;
                                        v610 = v0 ^ 0x92F65A5;
                                        v3 = pcchLength;
                                        v611 = v763 ^ 0x699A899C;
                                        v720 = v0;
                                        v612 = v0 ^ 0x92F65A5;
                                        v719 = (ULONGLONG)v603;
                                        v600 = (DirectUI *)v741;
                                        v613 = 0;
                                        v728 = v589;
                                        v614 = v763 ^ 0x699A899C;
                                        v615 = v734;
                                        v616 = (_BYTE *)v741;
                                        do
                                        {
                                          v735 = v616 + 1;
                                          if ( v613 >= 4 )
                                          {
                                            v614 = __ROR4__(v614, 24);
                                            v617 = v614;
                                          }
                                          else
                                          {
                                            v612 = __ROR4__(v612, 24);
                                            v617 = v612;
                                          }
                                          *v616 = v617;
                                          ++v613;
                                          v616 = v735;
                                        }
                                        while ( v613 < (int)v615 );
                                        v599 = (unsigned __int64)v731;
                                        v618 = (ULONGLONG)v735;
                                        v619 = v719;
                                        LODWORD(v0) = 0;
                                        if ( v615 <= 4 )
                                        {
                                          v620 = 0;
                                          if ( v615 >= 4 )
                                          {
                                            goto LABEL_749;
                                          }
                                          v610 = v610 >> (8 * (4 - v615)) << (8 * (4 - v615));
                                        }
                                        else
                                        {
                                          v620 = v611 >> (8 * (8 - v615)) << (8 * (8 - v615));
                                        }
                                      }
                                      else
                                      {
                                        v610 = 0;
                                        *(_QWORD *)puResult = v718;
                                        v395 = (void *)v726;
                                        v713 = (unsigned __int8 *)Src;
                                        v620 = 0;
                                        v718 = v726;
                                        v618 = v741;
                                        v721 = v733;
                                        v720 = 0;
                                        v738 = 0;
                                        v739 = 0;
                                        Src = v388;
                                      }
                                      v619 = v719;
LABEL_749:
                                      if ( v599 >> 3 )
                                      {
                                        v621 = HIDWORD(v723);
                                        v622 = (_BYTE *)(v618 + 7);
                                        v623 = (unsigned __int8 *)(v619 + 2);
                                        v624 = WORD2(v723);
                                        v0 = v599 >> 3;
                                        v724 = 24670;
                                        v625 = v720;
                                        v739 = WORD2(v723);
                                        do
                                        {
                                          v626 = *(v623 - 1) | (*(v623 - 2) << 8);
                                          v627 = v623[2] << 8;
                                          v628 = *v623;
                                          v623 += 8;
                                          v629 = *(v623 - 7) | ((v628 | (v626 << 8)) << 8);
                                          v630 = v629 ^ v610;
                                          v631 = *(v623 - 3) | ((*(v623 - 4) | ((*(v623 - 5) | v627) << 8)) << 8);
                                          v632 = v630 ^ v631 ^ v621 ^ v620 ^ 0xAB69605E;
                                          v633 = v630 ^ (__ROR4__(v632, 22) + v624 * __ROR4__(v632 + 1419157410, 27));
                                          v634 = v632 ^ (WORD1(v723) * __ROR4__(v621 + v633, 9) - __ROR4__(v633, 30));
                                          v635 = v633 ^ (v724 * (v634 - v624) - (v634 >> 13));
                                          v636 = v634 ^ (HIWORD(v723) * __ROR4__(v635 ^ WORD1(v723), 26)
                                                       - __ROR4__(v635, 30));
                                          v637 = v635 ^ (v621 - (v636 ^ 0xAB69605E));
                                          v638 = v636 ^ (WORD1(v723) * (v624 ^ v637)) ^ __ROR4__(v637, 6);
                                          v639 = v637 ^ (__ROR4__(v638, 30) + v724 * __ROR4__(v621 + v638, 15));
                                          v640 = v638 ^ (HIWORD(v723) * __ROR4__(v639 + 1419157410, 14)
                                                       - __ROR4__(v639, 24));
                                          v641 = v639 ^ __ROR4__(v640, 10) ^ (v739 * __ROR4__(v640 ^ 0xAB69605E, 12));
                                          v642 = v641 ^ (HIWORD(v723)
                                                       * (v724
                                                        + __ROR4__(
                                                            ~(v640 ^ (v641 >> 10) ^ (WORD1(v723) * (v641 ^ HIWORD(v723)))),
                                                            5)));
                                          v643 = v640 ^ (v641 >> 10) ^ (WORD1(v723) * (v641 ^ HIWORD(v723))) ^ (v642 - HIWORD(v723)) ^ 0xAB69605E;
                                          v644 = v642 ^ ((v643 >> 2) + v739 * __ROR4__(HIWORD(v723) ^ v643, 30));
                                          v645 = v643 ^ (__ROR4__(v644, 25) + WORD1(v723) * __ROR4__(v644 - v621, 6));
                                          v646 = v644 ^ (v724 * (v739 ^ v645) + __ROR4__(v645, 9));
                                          v647 = v645 ^ (__ROR4__(v646, 25)
                                                       + HIWORD(v723) * __ROR4__(WORD1(v723) ^ v646, 27));
                                          v624 = v739;
                                          v648 = v621 ^ v646 ^ v647 ^ 0xAB69605E;
                                          v649 = v647 ^ (v739 * (__ROR4__(v648, 3) - WORD1(v723)));
                                          v650 = v648 ^ (v724 * __ROR4__(v649 - v621, 1) - __ROR4__(v649, 6));
                                          v651 = v649 ^ (__ROR4__(v650, 18)
                                                       + HIWORD(v723) * __ROR4__(v650 - 1419157410, 29));
                                          v652 = v650 ^ (v739 * __ROR4__(v651 - 1419157410, 17) - __ROR4__(v651, 14));
                                          v653 = v651 ^ (v652 >> 3) ^ (WORD1(v723) * (v724 ^ v652));
                                          v654 = v625 ^ __ROR4__(v653, 30) ^ (v724 * __ROR4__(v621 ^ v653, 28));
                                          v625 = v629;
                                          v610 = v652 ^ v654;
                                          v655 = v763;
                                          *(v622 - 4) = v610;
                                          v620 = v653 ^ v655;
                                          *v622 = v620;
                                          *(v622 - 5) = __ROR4__(v610, 8);
                                          v622 += 8;
                                          LODWORD(v763) = v631;
                                          *(v622 - 9) = __ROR4__(v620, 8);
                                          *(v622 - 14) = __ROR4__(v610, 16);
                                          *(v622 - 10) = __ROR4__(v620, 16);
                                          *(v622 - 15) = __ROR4__(v610, 24);
                                          *(v622 - 11) = __ROR4__(v620, 24);
                                          --v0;
                                        }
                                        while ( v0 );
                                        v601 = (unsigned __int8)uAugend;
                                        v3 = pcchLength;
                                        v395 = (void *)v718;
                                        v388 = Src;
                                        v600 = (DirectUI *)v741;
                                        v599 = (unsigned __int64)v731;
                                      }
                                      for ( i = 0LL; i < v599; ++i )
                                      {
                                        v601 ^= *((_BYTE *)v600 + i);
                                      }
                                      v763 = ullAugend;
                                      v719 = (ULONGLONG)v728;
                                      if ( v601 != *(_QWORD *)(v599 + pullResult) )
                                      {
                                        DirectUI::HFree(v600, (void *)ullAugend);
                                        v523 = v713;
                                        goto LABEL_757;
                                      }
                                      v657 = *(int **)puResult;
                                      LODWORD(uAugend) = 0;
                                      lpMem = v600;
                                      if ( (unsigned int)v599 < 4 )
                                      {
                                        goto LABEL_796;
                                      }
                                      v738 = *(_DWORD *)v600;
                                      v658 = RtlULongLongAdd((ULONGLONG)v600, 4uLL, (ULONGLONG *)&lpMem);
                                      v728 = v659;
                                      v523 = v713;
                                      ullAugend = v763;
                                      v723 = v660;
                                      *(_QWORD *)puResult = v661;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      v658 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                                      v728 = (LPVOID)v719;
                                      v723 = v600;
                                      ullAugend = v763;
                                      *(_QWORD *)puResult = v657;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      if ( (unsigned int)((_DWORD)v731 - (_DWORD)uAugend) < 4 )
                                      {
                                        v728 = (LPVOID)v719;
                                        ullAugend = v763;
LABEL_797:
                                        *(_QWORD *)puResult = v657;
                                        v723 = v600;
LABEL_798:
                                        v658 = STATUS_DATA_ERROR;
                                        goto LABEL_799;
                                      }
                                      LODWORD(pcchLength) = *(_DWORD *)lpMem;
                                      v658 = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, (ULONGLONG *)&lpMem);
                                      v723 = v662;
                                      v728 = (LPVOID)v719;
                                      ullAugend = v763;
                                      *(_QWORD *)puResult = v663;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      v658 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                                      v728 = (LPVOID)v719;
                                      v723 = v600;
                                      ullAugend = v763;
                                      *(_QWORD *)puResult = v657;
                                      if ( v658 < 0 )
                                      {
                                        goto LABEL_799;
                                      }
                                      if ( (int)v731 - (int)uAugend < (unsigned int)pcchLength )
                                      {
                                        v728 = (LPVOID)v719;
                                        ullAugend = v763;
LABEL_796:
                                        v523 = v713;
                                        goto LABEL_797;
                                      }
                                      v658 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                                      v523 = v713;
                                      ullAugend = v763;
                                      v723 = v600;
                                      v728 = (LPVOID)v719;
                                      *(_QWORD *)puResult = v657;
                                      if ( v658 >= 0 )
                                      {
                                        pullResult = (unsigned int)pcchLength;
                                        if ( (char *)v600 + (unsigned int)v731 < (char *)lpMem
                                                                               + (unsigned int)pcchLength
                                          || (unsigned __int64)v600
                                           + (unsigned int)v731
                                           - (unsigned __int64)(unsigned int)pcchLength
                                           - (_QWORD)lpMem >= 8 )
                                        {
                                          ullAugend = v763;
                                          v728 = (LPVOID)v719;
                                          goto LABEL_796;
                                        }
                                        v664 = 0LL;
                                        ullAugend = v763;
                                        v658 = 0;
                                        v748 = 0LL;
                                        v734 = 0LL;
                                        v741 = 0LL;
                                        Size = 0LL;
                                        LODWORD(uAugend) = 0;
                                        v723 = v600;
                                        v728 = (LPVOID)v719;
                                        *(_QWORD *)puResult = v657;
                                        if ( lpMem )
                                        {
                                          v735 = lpMem;
                                          v658 = RtlULongLongAdd((ULONGLONG)lpMem, pullResult, &v734);
                                          v523 = v713;
                                          v728 = (LPVOID)v719;
                                          v723 = v666;
                                          ullAugend = v763;
                                          *(_QWORD *)puResult = v665;
                                          if ( v658 < 0 )
                                          {
LABEL_791:
                                            v675 = v725;
                                            goto LABEL_792;
                                          }
                                          v723 = v666;
                                          v667 = v734;
                                          *(_QWORD *)puResult = v665;
                                          v668 = (ULONGLONG)v735;
                                          v728 = (LPVOID)v719;
                                          ullAugend = v763;
                                          while ( v668 < v667 )
                                          {
                                            v658 = RtlULongLongAdd(v668, 4uLL, &v741);
                                            if ( v658 < 0 )
                                            {
                                              goto LABEL_791;
                                            }
                                            if ( v741 > v670 )
                                            {
                                              goto LABEL_780;
                                            }
                                            v671 = *v669;
                                            LODWORD(v763) = 0;
                                            v658 = RtlUIntAdd(4u, v671, (UINT *)&v763);
                                            if ( v658 < 0 )
                                            {
                                              goto LABEL_799;
                                            }
                                            v658 = RtlULongLongAdd(v672, (unsigned int)v763, &Size);
                                            if ( v658 < 0 )
                                            {
                                              goto LABEL_791;
                                            }
                                            v668 = Size;
                                            if ( Size > v667 )
                                            {
                                              goto LABEL_780;
                                            }
                                            LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                          }
                                          if ( v668 != v667 )
                                          {
LABEL_780:
                                            v658 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_799;
                                          }
                                          v664 = 0LL;
                                        }
                                        if ( !(_DWORD)pcchLength )
                                        {
                                          v674 = pullResult;
                                          goto LABEL_788;
                                        }
                                        v673 = GetProcessHeap();
                                        v674 = pullResult;
                                        v748 = HeapAlloc(v673, 8u, pullResult);
                                        v664 = v748;
                                        if ( v748 )
                                        {
                                          v658 = 0;
LABEL_788:
                                          if ( lpMem )
                                          {
                                            memcpy_0(v664, lpMem, v674);
                                            v664 = v748;
                                          }
                                          v675 = (int)uAugend;
                                          dwBytes = (SIZE_T)v664;
                                          v523 = v713;
                                          v725 = (int)uAugend;
LABEL_792:
                                          if ( v658 < 0 || v738 == v675 )
                                          {
                                            goto LABEL_799;
                                          }
                                          goto LABEL_798;
                                        }
                                        v523 = v713;
                                        v658 = STATUS_NO_MEMORY;
                                        dwBytes = 0LL;
                                        v725 = 0;
                                      }
LABEL_799:
                                      v446 = v658 | 0x10000000;
                                      goto LABEL_803;
                                    }
                                    *((_DWORD *)v575 + 4) = v720;
                                    v578 = GetProcessHeap();
                                    v579 = HeapAlloc(v578, 8u, pullResult);
                                    if ( v579 )
                                    {
                                      v575[3] = v579;
                                      v562 = 0;
                                      memcpy_0(v579, (const void *)Size, pullResult);
                                      goto LABEL_698;
                                    }
LABEL_700:
                                    v562 = STATUS_NO_MEMORY;
                                    v582 = (void *)v575[1];
                                    if ( v582 )
                                    {
                                      v583 = GetProcessHeap();
                                      HeapFree(v583, 0, v582);
                                      v575[1] = 0LL;
                                    }
                                    v584 = (void *)v575[3];
                                    if ( v584 )
                                    {
                                      v585 = GetProcessHeap();
                                      HeapFree(v585, 0, v584);
                                      v575[3] = 0LL;
                                    }
                                    v586 = (void *)v575[5];
                                    if ( v586 )
                                    {
                                      v587 = GetProcessHeap();
                                      HeapFree(v587, 0, v586);
                                      v575[5] = 0LL;
                                    }
                                    v588 = GetProcessHeap();
                                    HeapFree(v588, 0, v575);
                                    goto LABEL_710;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v446 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v446 = (unsigned __int16)LastError | 0x80070000;
                                  }
                                  LODWORD(uAugend) = v548;
                                  if ( v446 >= 0 )
                                  {
                                    v446 = -2147467259;
                                    LODWORD(uAugend) = v548;
                                  }
                                }
                                v721 = v551;
                                if ( v446 == -805306333 )
                                {
                                  v446 = -2147024774;
                                  v523 = (unsigned __int8 *)Src;
                                  v395 = (void *)v726;
                                  *(_QWORD *)puResult = v718;
                                  v713 = (unsigned __int8 *)Src;
                                  goto LABEL_803;
                                }
                                v558 = (unsigned __int8 *)Src;
                                v556 = v388;
                                v557 = v718;
                                v523 = (unsigned __int8 *)Src;
                                v559 = (void *)v726;
                                *(_QWORD *)puResult = v718;
                                v395 = (void *)v726;
                                v713 = (unsigned __int8 *)Src;
                                if ( v446 < 0 )
                                {
LABEL_803:
                                  if ( !v523 )
                                  {
LABEL_805:
                                    v677 = *(int **)puResult;
                                    if ( *(_QWORD *)puResult )
                                    {
                                      v678 = *(void **)(*(_QWORD *)puResult + 8LL);
                                      if ( v678 )
                                      {
                                        v679 = GetProcessHeap();
                                        HeapFree(v679, 0, v678);
                                        *((_QWORD *)v677 + 1) = 0LL;
                                      }
                                      v680 = (void *)*((_QWORD *)v677 + 3);
                                      if ( v680 )
                                      {
                                        v681 = GetProcessHeap();
                                        HeapFree(v681, 0, v680);
                                        *((_QWORD *)v677 + 3) = 0LL;
                                      }
                                      v682 = (void *)*((_QWORD *)v677 + 5);
                                      if ( v682 )
                                      {
                                        v683 = GetProcessHeap();
                                        HeapFree(v683, 0, v682);
                                        *((_QWORD *)v677 + 5) = 0LL;
                                      }
                                      v684 = GetProcessHeap();
                                      HeapFree(v684, 0, v677);
                                    }
                                    v685 = (void *)v721;
                                    if ( v721 )
                                    {
                                      v686 = GetProcessHeap();
                                      HeapFree(v686, 0, v685);
                                    }
                                    v687 = (void *)ullAugend;
                                    if ( ullAugend )
                                    {
                                      v688 = GetProcessHeap();
                                      HeapFree(v688, 0, v687);
                                    }
                                    v689 = v728;
                                    if ( v728 )
                                    {
                                      v690 = (void *)*((_QWORD *)v728 + 1);
                                      if ( v690 )
                                      {
                                        v691 = GetProcessHeap();
                                        HeapFree(v691, 0, v690);
                                        v689[1] = 0LL;
                                      }
                                      v692 = (void *)v689[3];
                                      if ( v692 )
                                      {
                                        v693 = GetProcessHeap();
                                        HeapFree(v693, 0, v692);
                                        v689[3] = 0LL;
                                      }
                                      v694 = (void *)v689[5];
                                      if ( v694 )
                                      {
                                        v695 = GetProcessHeap();
                                        HeapFree(v695, 0, v694);
                                        v689[5] = 0LL;
                                      }
                                      v696 = GetProcessHeap();
                                      HeapFree(v696, 0, v689);
                                    }
                                    v697 = v723;
                                    if ( v723 )
                                    {
                                      v698 = GetProcessHeap();
                                      HeapFree(v698, 0, v697);
                                    }
                                    goto LABEL_827;
                                  }
LABEL_804:
                                  v676 = GetProcessHeap();
                                  HeapFree(v676, 0, v713);
                                  goto LABEL_805;
                                }
                                v555 = (unsigned int)uAugend;
                                goto LABEL_668;
                              }
                            }
                          }
                          v510 = -1073741801;
                          v511 = (int *)*((_QWORD *)v503 + 1);
                          v733 = 0LL;
                          uAugend = v511;
                          if ( v511 )
                          {
                            v512 = GetProcessHeap();
                            HeapFree(v512, 0, uAugend);
                            *((_QWORD *)v503 + 1) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v503 + 3);
                          if ( uAugend )
                          {
                            v513 = GetProcessHeap();
                            HeapFree(v513, 0, uAugend);
                            *((_QWORD *)v503 + 3) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v503 + 5);
                          if ( uAugend )
                          {
                            v514 = GetProcessHeap();
                            HeapFree(v514, 0, uAugend);
                            *((_QWORD *)v503 + 5) = 0LL;
                          }
                          v515 = GetProcessHeap();
                          HeapFree(v515, 0, v503);
                        }
                        else
                        {
                          v510 = -1073741801;
                        }
                        v503 = 0LL;
                        goto LABEL_594;
                      }
                    }
                  }
                }
LABEL_843:
                v699 = 0LL;
LABEL_844:
                v706 = *(void **)&v737[2];
                *(_QWORD *)v737 = 0LL;
                if ( *(_QWORD *)&v737[2] )
                {
                  v707 = GetProcessHeap();
                  HeapFree(v707, 0, v706);
                  *(_QWORD *)&v737[2] = 0LL;
                }
                if ( v699 )
                {
                  v708 = GetProcessHeap();
                  HeapFree(v708, 0, v699);
                }
                if ( v395 )
                {
                  v709 = GetProcessHeap();
                  HeapFree(v709, 0, v395);
                }
                if ( v388 )
                {
                  v710 = GetProcessHeap();
                  HeapFree(v710, 0, v388);
                }
LABEL_852:
                v1 = v745;
                v753 = v756;
                v748 = 0LL;
                goto LABEL_854;
              }
              v349 = (void **)lpMem;
              if ( !v347 )
              {
                v349 = 0LL;
              }
              if ( v347 == 8 )
              {
                v350 = *v349;
                v351 = v348;
                lpMem = v348;
                v352 = 0;
                v735 = v350;
                v353 = 4LL;
                while ( v352 < 2 )
                {
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v351, v353, (ULONGLONG *)&lpMem);
                  v3 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_482;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v354, (ULONGLONG *)&lpMem);
                  v3 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_482;
                  }
                  v351 = lpMem;
                  v352 = v355 + 1;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v351, v353, (ULONGLONG *)&lpMem);
                v3 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                v358 = (UINT *)lpMem;
                if ( !v356 )
                {
                  v358 = 0LL;
                }
                if ( v356 == (_DWORD)v357 )
                {
                  v359 = v733;
                  v360 = *v358;
                  lpMem = (LPVOID)v733;
                  v716 = v360;
                  while ( 1 )
                  {
                    v361 = RtlULongLongAdd(v359, v357, (ULONGLONG *)&lpMem);
                    LODWORD(pcchLength) = v361;
                    v3 = v361;
                    if ( v363 >= 3 )
                    {
                      break;
                    }
                    if ( v361 < 0 )
                    {
                      goto LABEL_482;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v362, (ULONGLONG *)&lpMem);
                    v3 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_482;
                    }
                    v359 = (ULONGLONG)lpMem;
                  }
                  if ( v361 >= 0 )
                  {
                    v364 = (unsigned int *)v733;
                    v365 = 0;
                    lpMem = (LPVOID)v733;
                    while ( v365 < 4 )
                    {
                      v366 = *v364;
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v364, 4uLL, (ULONGLONG *)&lpMem);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_482;
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v366, (ULONGLONG *)&lpMem);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_482;
                      }
                      v364 = (unsigned int *)lpMem;
                      v365 = v367 + 1;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v364, 4uLL, (ULONGLONG *)&lpMem);
                    v3 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      v369 = (UINT *)lpMem;
                      if ( !v368 )
                      {
                        v369 = 0LL;
                      }
                      if ( v368 != 4 )
                      {
                        goto LABEL_24;
                      }
                      v370 = v733;
                      v371 = 0;
                      v372 = *v369;
                      v373 = (unsigned int *)v733;
                      lpMem = (LPVOID)v733;
                      v720 = v372;
                      while ( 1 )
                      {
                        v741 = v370;
                        if ( v371 >= 5 )
                        {
                          break;
                        }
                        v374 = *v373;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v373, 4uLL, (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_482;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v374, (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_482;
                        }
                        v373 = (unsigned int *)lpMem;
                        v371 = v375 + 1;
                        v370 = v733;
                      }
                      v376 = RtlULongLongAdd((ULONGLONG)v373, 4uLL, (ULONGLONG *)&lpMem);
                      LODWORD(pcchLength) = v376;
                      v3 = v376;
                      if ( v376 < 0 )
                      {
                        LODWORD(pcchLength) = v376;
                        goto LABEL_482;
                      }
                      v380 = (int *)lpMem;
                      if ( !v377 )
                      {
                        v380 = 0LL;
                      }
                      if ( v377 != 4 )
                      {
                        goto LABEL_24;
                      }
                      v381 = *v380;
                      if ( (_BYTE *)v734 != v735 )
                      {
LABEL_245:
                        v3 = -1073425151;
                        goto LABEL_481;
                      }
                      v745 = v716;
                      v744 = v381;
                      if ( v720 > 4 || (unsigned int)v378 > 4 )
                      {
                        v3 = -2147024774;
                        goto LABEL_481;
                      }
                      memcpy_0(v756, v379, v378);
                      v733 = v741;
                      v745 = v716;
                      v744 = v381;
                      if ( (_DWORD)uAugend )
                      {
                        v3 = (int)uAugend;
                        LODWORD(pcchLength) = (_DWORD)uAugend;
                        v745 = v716;
                        v744 = v381;
                        v733 = v741;
                      }
                    }
                  }
                  goto LABEL_482;
                }
              }
LABEL_24:
              v3 = -1073741789;
              goto LABEL_481;
            }
            *(_DWORD *)v96 = uAddend[0];
            pcchLength = (size_t)v96;
            v97 = RtlULongLongAdd((ULONGLONG)v96, 4uLL, &pcchLength);
            pullResult = v99;
            v92 = v97;
            if ( v97 < 0
              || (v100 = pcchLength,
                  *(_DWORD *)pcchLength = uAddend[1],
                  v101 = RtlULongLongAdd(v100, v98, &pcchLength),
                  pullResult = (ULONGLONG)v90,
                  v92 = v101,
                  v101 < 0) )
            {
              v102 = GetProcessHeap();
              HeapFree(v102, 0, (LPVOID)pullResult);
              v91 = 0;
              v90 = 0LL;
            }
            else
            {
              *(_QWORD *)&v90[v764 - 8] = v741;
              memcpy_0((void *)pcchLength, *(const void **)&uAddend[2], uAddend[1]);
              v91 = v764;
              v721 = (ULONGLONG)v90;
            }
          }
          v3 = v92 | 0x10000000;
          LODWORD(pcchLength) = v3;
          if ( v3 < 0 )
          {
            goto LABEL_219;
          }
          lpMem = 0LL;
          if ( !v90 )
          {
            v3 = -805306355;
            goto LABEL_481;
          }
          v103 = v91;
          pullResult = v91;
          if ( !v91 || (Src = DirectUI::HAlloc((DirectUI *)(v91 + 8LL))) == 0LL )
          {
            v3 = -805306367;
            LODWORD(pcchLength) = -805306367;
            goto LABEL_220;
          }
          v104 = 0;
          v105 = 0LL;
          LOBYTE(uAugend) = 0;
          if ( v103 )
          {
            do
            {
              v104 ^= v90[v105++];
            }
            while ( v105 < v103 );
            LOBYTE(uAugend) = v104;
          }
          v106 = (ULONGLONG)Src;
          dwBytes = (SIZE_T)Src;
          v107 = -1;
          LODWORD(pcchLength) = 0;
          puResult[0] = 0;
          v108 = v90;
          v109 = 0;
          v110 = v103 & 7;
          if ( (v103 & 7) != 0 )
          {
            v111 = 0;
            v112 = 0;
            v725 = 0;
            v113 = 56;
            do
            {
              v114 = *v108++;
              if ( v111 >= 4 )
              {
                v112 |= v114 << v113;
              }
              else
              {
                v109 |= v114 << (v113 - 32);
              }
              v113 -= 8;
              v111 = v725 + 1;
              LODWORD(pcchLength) = v112;
              puResult[0] = v109;
              v725 = v111;
            }
            while ( (int)v111 < (int)v110 );
            v109 ^= 0xB17A307A;
            v721 = (ULONGLONG)v90;
            v115 = (_BYTE *)dwBytes;
            v116 = v112 ^ 0x42F6B18D;
            v117 = v116;
            v104 = (unsigned __int8)uAugend;
            v118 = v109;
            v718 = (unsigned __int64)v4;
            v717 = (unsigned __int64)v14;
            v119 = 0;
            do
            {
              v741 = (ULONGLONG)(v115 + 1);
              if ( v119 >= 4 )
              {
                v117 = __ROR4__(v117, 24);
                v120 = v117;
              }
              else
              {
                v118 = __ROR4__(v118, 24);
                v120 = v118;
              }
              *v115 = v120;
              ++v119;
              v115 = (_BYTE *)v741;
            }
            while ( v119 < (int)v110 );
            v106 = v741;
            v103 = pullResult;
            dwBytes = v741;
            if ( v110 <= 4 )
            {
              v107 = 0;
              if ( v110 < 4 )
              {
                v109 = v109 >> (8 * (4 - v110)) << (8 * (4 - v110));
                v106 = dwBytes;
              }
            }
            else
            {
              v107 = v116 >> (8 * (8 - v110)) << (8 * (8 - v110));
              v106 = v741;
            }
          }
          v121 = v103 >> 3;
          if ( v103 >> 3 )
          {
            v122 = (_BYTE *)(v106 + 7);
            v123 = v108 + 2;
            v124 = pcchLength;
            v125 = v121;
            v126 = puResult[0];
            v725 = 45493;
            do
            {
              v127 = v123[1] | ((*v123 | ((*(v123 - 1) | (*(v123 - 2) << 8)) << 8)) << 8);
              v128 = v123[5] | ((v123[4] | ((v123[3] | (v123[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v123 + 8);
              v129 = v107 ^ v128;
              v130 = v109 ^ v127 ^ ((v107 ^ v128) - 19032) ^ 0xC81ECB17;
              v131 = v129 ^ (__ROR4__(v130, 7) + 45493 * __ROR4__(v130 ^ 0xC81ECB17, 15));
              v132 = v130 ^ (51991 * __ROR4__(v131 - 1313519016, 9) - __ROR4__(v131, 10));
              v133 = v131 ^ (__ROR4__(v132, 27) + 51230 * __ROR4__(v132 ^ 0xCB17, 28));
              v134 = v132 ^ (-937506025 - (v133 ^ 0xB1B54A58));
              v135 = v133 ^ (45493 * (v134 - 19032) - (v134 >> 6));
              v136 = v134 ^ (19032 * (__ROR4__(v135, 15) ^ 0xCB17));
              v137 = v135 ^ (51991 * (__ROR4__(~v136, 3) + 51230));
              v138 = v136 ^ (v137 + 937486993);
              v139 = v137 ^ (v725 * (v138 ^ 0xC81E)) ^ __ROR4__(v138, 10);
              v140 = v138 ^ __ROR4__(v139, 3) ^ (51991 * __ROR4__(v139 ^ 0x4A58, 26));
              v141 = v139 ^ (19032 * (__ROR4__(v140, 15) - 51230));
              v142 = v140 ^ (19032 * (v141 ^ 0xC81E)) ^ ((v141 ^ (v141 >> 14)) >> 1) ^ (19032
                                                                                      * ((8 * (v141 - 51991)) | ((v141 - 51991) >> 29)));
              v143 = v141 ^ (45493 * (v142 - 51991) - (v142 >> 13));
              v144 = v142 ^ __ROR4__(v143, 11) ^ (51991 * __ROR4__(-1313519016 - v143, 9));
              v145 = v143 ^ (v144 + 1313467786);
              v146 = v144 ^ (19032 * (v145 ^ 0xB1B5) - __ROR4__(v145, 7));
              v147 = v145 ^ (45493 * __ROR4__(v146 ^ 0xC81E, 28) - __ROR4__(v146, 16));
              v148 = v146 ^ (__ROR4__(v147, 4) + 51991 * __ROR4__(-1313519016 - v147, 10));
              v149 = v147 ^ __ROR4__(v148, 9) ^ (51230 * __ROR4__(v148 + 1313519016, 4));
              v150 = v148 ^ (19032 * __ROR4__(v149 ^ 0xC81ECB17, 24) - __ROR4__(v149, 30));
              v151 = v149 ^ (45493 * __ROR4__(-937506025 - v150, 11) - __ROR4__(v150, 12));
              v123 = (unsigned __int8 *)pcchLength;
              v152 = v150 ^ (v151 >> 8) ^ (51991 * (v151 ^ 0xB1B5));
              v153 = v151 ^ v152;
              v109 = v126 ^ v152;
              v107 = v124 ^ v153 ^ 0x79AB814F;
              *(v122 - 4) = v109;
              v126 = v127;
              *v122 = v107;
              v124 = v128;
              *(v122 - 5) = __ROR4__(v109, 8);
              v122 += 8;
              *(v122 - 9) = __ROR4__(v107, 8);
              *(v122 - 14) = __ROR4__(v109, 16);
              *(v122 - 10) = __ROR4__(v107, 16);
              *(v122 - 15) = __ROR4__(v109, 24);
              *(v122 - 11) = __ROR4__(v107, 24);
              --v125;
            }
            while ( v125 );
            v104 = (unsigned __int8)uAugend;
            v14 = (void *)v717;
            LODWORD(v0) = 0;
            v4 = (void *)v718;
            v103 = pullResult;
          }
          *(_QWORD *)((char *)Src + v103) = v104;
          v154 = GetProcessHeap();
          v155 = HeapAlloc(v154, 8u, 0x30uLL);
          if ( v155 )
          {
            *(_DWORD *)v155 = v103 + 8;
            v156 = v103 + 8;
            v157 = GetProcessHeap();
            v158 = HeapAlloc(v157, 8u, v156);
            if ( v158 )
            {
              v155[1] = v158;
              memcpy_0(v158, Src, v156);
              *((_DWORD *)v155 + 4) = 160;
              v159 = GetProcessHeap();
              v160 = HeapAlloc(v159, 8u, 0xA0uLL);
              if ( v160 )
              {
                v155[3] = v160;
                *v160 = xmmword_1804DA370[0];
                v160[1] = xmmword_1804DA370[1];
                v160[2] = xmmword_1804DA370[2];
                v160[3] = xmmword_1804DA370[3];
                v160[4] = xmmword_1804DA370[4];
                v160[5] = xmmword_1804DA370[5];
                v160[6] = xmmword_1804DA370[6];
                v160[7] = xmmword_1804DA370[7];
                v160[8] = xmmword_1804DA370[8];
                v160[9] = xmmword_1804DA370[9];
                *((_DWORD *)v155 + 8) = 8;
                v161 = GetProcessHeap();
                v162 = HeapAlloc(v161, 8u, 8uLL);
                if ( v162 )
                {
                  v155[5] = v162;
                  v163 = 0;
                  *v162 = qword_1804DA418;
                  lpMem = 0LL;
LABEL_175:
                  dwBytes = (SIZE_T)v14;
                  v169 = v4;
                  v719 = v721;
                  v718 = (unsigned __int64)v4;
                  v712 = (unsigned int *)v155;
                  v170 = GetProcessHeap();
                  HeapFree(v170, 0, Src);
                  v171 = lpMem;
                  if ( lpMem )
                  {
                    uAugend = (int *)*((_QWORD *)lpMem + 1);
                    if ( uAugend )
                    {
                      v172 = GetProcessHeap();
                      HeapFree(v172, 0, uAugend);
                      *((_QWORD *)lpMem + 1) = 0LL;
                    }
                    uAugend = (int *)v171[3];
                    if ( uAugend )
                    {
                      v173 = GetProcessHeap();
                      HeapFree(v173, 0, uAugend);
                      v171[3] = 0LL;
                    }
                    uAugend = (int *)v171[5];
                    if ( uAugend )
                    {
                      v174 = GetProcessHeap();
                      HeapFree(v174, 0, uAugend);
                      v171[5] = 0LL;
                    }
                    v175 = GetProcessHeap();
                    HeapFree(v175, 0, v171);
                    v712 = (unsigned int *)v155;
                  }
                  v3 = v163 | 0x10000000;
                  v176 = v719;
                  v4 = v169;
                  LODWORD(pcchLength) = v3;
                  v14 = (void *)dwBytes;
                  if ( v3 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v177 = *(_DWORD *)v155;
                  v752 = 0;
                  LODWORD(uAugend) = 4;
                  v179 = RtlUIntAdd(4u, v177, (UINT *)&uAugend);
                  if ( v179 >= 0 )
                  {
                    v179 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                    if ( v179 >= 0 )
                    {
                      v179 = RtlUIntAdd((UINT)uAugend, *((_DWORD *)v155 + 4), (UINT *)&uAugend);
                      if ( v179 >= 0 )
                      {
                        v179 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                        if ( v179 >= 0 )
                        {
                          v179 = RtlUIntAdd((UINT)uAugend, *((_DWORD *)v155 + 8), (UINT *)&uAugend);
                          if ( v179 >= 0 )
                          {
                            v752 = (unsigned int)uAugend;
                            v180 = (unsigned int)uAugend;
                            v181 = GetProcessHeap();
                            v182 = (int *)HeapAlloc(v181, 8u, v180);
                            if ( !v182 )
                            {
                              v90 = (unsigned __int8 *)v719;
                              v3 = -805306345;
                              v4 = (void *)v718;
                              v14 = (void *)dwBytes;
                              LODWORD(pcchLength) = -805306345;
                              goto LABEL_219;
                            }
                            v155 = v712;
                            uAugend = v182;
                            *v182 = *v712;
                            v179 = RtlULongLongAdd((ULONGLONG)v182, 4uLL, (ULONGLONG *)&uAugend);
                            v184 = v183;
                            if ( v179 < 0 )
                            {
                              goto LABEL_199;
                            }
                            memcpy_0(uAugend, *((const void **)v712 + 1), *v712);
                            v179 = RtlULongLongAdd((ULONGLONG)uAugend, *v712, (ULONGLONG *)&uAugend);
                            if ( v179 < 0 )
                            {
                              goto LABEL_199;
                            }
                            v185 = (ULONGLONG)uAugend;
                            *uAugend = v712[4];
                            v179 = RtlULongLongAdd(v185, 4uLL, (ULONGLONG *)&uAugend);
                            if ( v179 < 0
                              || (memcpy_0(uAugend, *((const void **)v712 + 3), v712[4]),
                                  v179 = RtlULongLongAdd((ULONGLONG)uAugend, v712[4], (ULONGLONG *)&uAugend),
                                  v179 < 0)
                              || (v186 = (ULONGLONG)uAugend,
                                  *uAugend = v712[8],
                                  v179 = RtlULongLongAdd(v186, 4uLL, (ULONGLONG *)&uAugend),
                                  v179 < 0)
                              || (memcpy_0(uAugend, *((const void **)v712 + 5), v712[8]),
                                  v179 = RtlULongLongAdd((ULONGLONG)uAugend, v712[8], (ULONGLONG *)&uAugend),
                                  v179 < 0) )
                            {
LABEL_199:
                              v187 = GetProcessHeap();
                              HeapFree(v187, 0, v184);
                              v178 = dwBytes;
                            }
                            else
                            {
                              v178 = dwBytes;
                              v716 = v752;
                              v731 = v184;
                            }
                          }
                        }
                      }
                    }
                  }
                  v176 = v719;
                  v3 = v179 | 0x10000000;
                  v4 = (void *)v718;
                  v14 = (void *)v178;
                  LODWORD(pcchLength) = v3;
                  if ( v3 < 0 )
                  {
                    goto LABEL_218;
                  }
                  v746 = 8;
                  v3 = RtlUIntAdd(8u, v720, &v746) | 0x10000000;
                  v721 = v188;
                  LODWORD(pcchLength) = v3;
                  if ( v3 < 0 )
                  {
                    goto LABEL_262;
                  }
                  v189 = (v746 + 7) & 0xFFFFFFF8;
                  if ( v189 < v746 )
                  {
                    v3 = -1073741675;
                    v90 = (unsigned __int8 *)v188;
                    LODWORD(pcchLength) = -1073741675;
                    goto LABEL_219;
                  }
                  v751 = (v746 + 7) & 0xFFFFFFF8;
                  LODWORD(pcchLength) = RtlUIntAdd(v189, 8u, &v751);
                  v3 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                    {
                      v190 = *(UINT **)&uAddend[2];
                      v191 = 0;
                      lpMem = *(LPVOID *)&uAddend[2];
                      v721 = v719;
                      while ( 1 )
                      {
                        LODWORD(uAugend) = v191;
                        if ( v191 )
                        {
                          break;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v190, 4uLL, (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)lpMem, v192, (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        v190 = (UINT *)lpMem;
                        v191 = (_DWORD)uAugend + 1;
                      }
                      v720 = *v190;
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v190, 4uLL, (ULONGLONG *)&lpMem);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_218;
                      }
                      if ( uAddend[0] <= 2 )
                      {
                        v3 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
LABEL_218:
                        v90 = (unsigned __int8 *)v176;
                        goto LABEL_219;
                      }
                      v211 = *(_DWORD **)&uAddend[2];
                      v212 = 0;
                      lpMem = *(LPVOID *)&uAddend[2];
                      while ( 1 )
                      {
                        v719 = v193;
                        v717 = (unsigned __int64)v14;
                        v726 = (unsigned __int64)v4;
                        v718 = v176;
                        Src = v155;
                        if ( v212 >= 2 )
                        {
                          break;
                        }
                        LODWORD(uAugend) = *v211;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v211, 4uLL, (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        LODWORD(pcchLength) = RtlULongLongAdd(
                                                (ULONGLONG)lpMem,
                                                (unsigned int)uAugend,
                                                (ULONGLONG *)&lpMem);
                        v3 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_218;
                        }
                        v211 = lpMem;
                        v212 = v213 + 1;
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v211, 4uLL, (ULONGLONG *)&lpMem);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_262;
                      }
                      LODWORD(uAugend) = v214;
                      LODWORD(pcchLength) = RtlUIntAdd(v214, v751, (UINT *)&uAugend);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
                        goto LABEL_258;
                      }
                      LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v215, (UINT *)&uAugend);
                      v3 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v720, (UINT *)&uAugend),
                            v3 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v216, (UINT *)&uAugend),
                            v3 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, v217, (UINT *)&uAugend),
                            v3 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL) )
                      {
LABEL_258:
                        if ( v3 < 0 )
                        {
LABEL_262:
                          v90 = (unsigned __int8 *)v721;
                          goto LABEL_219;
                        }
                        v218 = 0;
                      }
                      else
                      {
                        v218 = (unsigned int)uAugend;
                      }
                      if ( v218 > 0x400000 )
                      {
                        v3 = -2147418113;
                        LODWORD(pcchLength) = -2147418113;
                        goto LABEL_262;
                      }
                      v219 = v218;
                      v220 = GetProcessHeap();
                      ullAugend = (ULONGLONG)HeapAlloc(v220, 8u, v219);
                      if ( !ullAugend )
                      {
                        ullAugend = 0LL;
                        v221 = (void *)v719;
                        v3 = -805306345;
                        goto LABEL_266;
                      }
                      v221 = (void *)v719;
                      phModule = 0LL;
                      v759 = 0LL;
                      v760 = 0LL;
                      if ( !v719 )
                      {
                        v3 = -2147024809;
LABEL_266:
                        v90 = (unsigned __int8 *)v718;
                        v222 = (unsigned int *)Src;
LABEL_267:
                        v712 = v222;
                        LODWORD(pcchLength) = v3;
                        v731 = v221;
                        goto LABEL_219;
                      }
                      *(_QWORD *)&v759 = v719;
                      LODWORD(v760) = v716;
                      *((_QWORD *)&v759 + 1) = ullAugend;
                      *(_QWORD *)((char *)&v760 + 4) = v219;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v224 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v225 = v224(134LL, &v759);
                        LODWORD(uAugend) = v219;
                        v3 = v225 | 0x10000000;
                        LODWORD(pcchLength) = v225 | 0x10000000;
                        if ( v225 >= 0 )
                        {
                          v226 = DWORD1(v760);
                          v227 = v4;
                          v228 = (void *)v719;
                          v229 = v14;
                          v230 = (unsigned int *)Src;
                          v231 = v718;
LABEL_280:
                          v232 = 0LL;
                          v721 = ullAugend;
                          LODWORD(uAugend) = 0;
                          if ( v226 < 4 )
                          {
                            v4 = v227;
                            v14 = v229;
LABEL_282:
                            v3 = -805306306;
                            v712 = v230;
                            LODWORD(pcchLength) = -805306306;
                            v90 = (unsigned __int8 *)v231;
                            v731 = v228;
                            goto LABEL_219;
                          }
                          v233 = *(unsigned int *)ullAugend;
                          LODWORD(pcchLength) = *(_DWORD *)ullAugend;
                          v234 = RtlULongLongAdd(ullAugend, 4uLL, &v721);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v234 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v226 - (unsigned int)uAugend < (unsigned int)v233 )
                          {
LABEL_286:
                            v4 = (void *)v726;
                            v14 = (void *)v717;
                            goto LABEL_282;
                          }
                          Size = v721;
                          pullResult = v233;
                          v234 = RtlULongLongAdd(v721, v233, &v721);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v234 = RtlUIntAdd((UINT)uAugend, v233, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v226 - (unsigned int)uAugend < 4 )
                          {
                            goto LABEL_286;
                          }
                          v235 = *(unsigned int *)v721;
                          v716 = *(_DWORD *)v721;
                          v234 = RtlULongLongAdd(v721, 4uLL, &v721);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v234 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v226 - (unsigned int)uAugend < (unsigned int)v235 )
                          {
                            goto LABEL_286;
                          }
                          lpMem = (LPVOID)v721;
                          dwBytes = v235;
                          v234 = RtlULongLongAdd(v721, (unsigned int)v235, &v721);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v234 = RtlUIntAdd((UINT)uAugend, v235, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v226 - (unsigned int)uAugend < 4 )
                          {
                            goto LABEL_286;
                          }
                          v236 = *(unsigned int *)v721;
                          v234 = RtlULongLongAdd(v721, 4uLL, &v721);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          v234 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
                            goto LABEL_325;
                          }
                          if ( v226 - (unsigned int)uAugend < (unsigned int)v236 )
                          {
                            goto LABEL_286;
                          }
                          v234 = RtlUIntAdd((UINT)uAugend, v236, (UINT *)&uAugend);
                          if ( v234 < 0 )
                          {
LABEL_325:
                            v222 = (unsigned int *)Src;
                            v3 = v234 | 0x10000000;
                            v90 = (unsigned __int8 *)v718;
                            v4 = (void *)v726;
                            v221 = (void *)v719;
                            v14 = (void *)v717;
                            LODWORD(pcchLength) = v3;
                            v712 = (unsigned int *)Src;
                            v731 = (LPVOID)v719;
                            if ( v3 < 0 )
                            {
                              goto LABEL_219;
                            }
                            v253 = v728;
                            if ( !v728 )
                            {
                              v3 = -805306355;
                              goto LABEL_267;
                            }
                            v261 = *((_QWORD *)v728 + 1);
                            v735 = (_BYTE *)v261;
                            if ( !v261 || !*(_DWORD *)v728 )
                            {
                              v3 = -805306355;
                              v14 = (void *)v717;
                              goto LABEL_267;
                            }
                            lpMem = (LPVOID)(*(unsigned int *)v728 - 8LL);
                            v262 = (char)lpMem;
                            v741 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)lpMem);
                            v263 = (DirectUI *)v741;
                            if ( !v741 )
                            {
                              v90 = (unsigned __int8 *)v718;
                              v14 = (void *)v717;
                              v712 = (unsigned int *)Src;
                              v731 = (LPVOID)v719;
LABEL_367:
                              v3 = -805306367;
                              v723 = 0LL;
                              LODWORD(pcchLength) = -805306367;
                              goto LABEL_219;
                            }
                            v723 = (LPVOID)0x7F1137FAB69605ELL;
                            pullResult = v261;
                            v264 = 0;
                            Size = v262 & 7;
                            LOBYTE(uAugend) = 0;
                            dwBytes = v741;
                            if ( (v262 & 7) != 0 )
                            {
                              v725 = 0;
                              v265 = (unsigned __int64)v4;
                              v266 = v718;
                              v267 = (unsigned __int8 *)v261;
                              v268 = (void *)v717;
                              v269 = 0;
                              v731 = (LPVOID)v719;
                              v270 = (unsigned int *)Src;
                              LODWORD(pcchLength) = 56;
                              do
                              {
                                v90 = (unsigned __int8 *)v266;
                                v721 = v266;
                                v271 = *v267;
                                v4 = (void *)v265;
                                ++v267;
                                v718 = v265;
                                v272 = v270;
                                v712 = v270;
                                v14 = v268;
                                v273 = pcchLength;
                                v717 = (unsigned __int64)v268;
                                if ( (unsigned int)v725 >= 4 )
                                {
                                  LODWORD(v0) = (v271 << pcchLength) | v0;
                                }
                                else
                                {
                                  v273 = pcchLength;
                                  v269 |= v271 << (pcchLength - 32);
                                }
                                ++v725;
                                v266 = (ULONGLONG)v90;
                                LODWORD(pcchLength) = v273 - 8;
                                v270 = v272;
                              }
                              while ( v725 < (int)Size );
                              v274 = Size;
                              v720 = v0;
                              v275 = v269 ^ 0x92F65A5;
                              pullResult = (ULONGLONG)v267;
                              v263 = (DirectUI *)v741;
                              v276 = v0 ^ 0x699A899C;
                              puResult[0] = v269;
                              v264 = (unsigned __int8)uAugend;
                              v277 = v275;
                              v728 = v253;
                              v278 = 0;
                              v716 = v0 ^ 0x699A899C;
                              v279 = (_BYTE *)v741;
                              do
                              {
                                pcchLength = (size_t)(v279 + 1);
                                if ( v278 >= 4 )
                                {
                                  v276 = __ROR4__(v276, 24);
                                  v280 = v276;
                                }
                                else
                                {
                                  v277 = __ROR4__(v277, 24);
                                  v280 = v277;
                                }
                                *v279 = v280;
                                ++v278;
                                v279 = (_BYTE *)pcchLength;
                              }
                              while ( v278 < (int)v274 );
                              v253 = v728;
                              v281 = pcchLength;
                              dwBytes = pcchLength;
                              LODWORD(v0) = 0;
                              if ( v274 <= 4 )
                              {
                                v282 = 0;
                                if ( v274 >= 4 )
                                {
                                  goto LABEL_359;
                                }
                                v275 = v275 >> (8 * (4 - v274)) << (8 * (4 - v274));
                              }
                              else
                              {
                                v282 = v716 >> (8 * (8 - v274)) << (8 * (8 - v274));
                              }
                              v281 = dwBytes;
                            }
                            else
                            {
                              v282 = 0;
                              v90 = (unsigned __int8 *)v718;
                              v712 = (unsigned int *)Src;
                              v14 = (void *)v717;
                              v275 = 0;
                              v731 = (LPVOID)v719;
                              v281 = v741;
                              puResult[0] = 0;
                              v720 = -1;
                              LODWORD(pcchLength) = 0;
                              v721 = v718;
                              v718 = (unsigned __int64)v4;
                            }
LABEL_359:
                            v283 = (unsigned __int64)lpMem;
                            Size = (unsigned __int64)lpMem >> 3;
                            if ( (unsigned __int64)lpMem >> 3 )
                            {
                              v284 = HIDWORD(v723);
                              v285 = (_BYTE *)(v281 + 7);
                              v286 = puResult[0];
                              v287 = (unsigned __int8 *)(pullResult + 2);
                              v288 = Size;
                              v289 = WORD2(v723);
                              LODWORD(pcchLength) = 24670;
                              v290 = v720;
                              v725 = WORD2(v723);
                              do
                              {
                                v291 = v287[1] | ((*v287 | ((*(v287 - 1) | (*(v287 - 2) << 8)) << 8)) << 8);
                                v292 = v291 ^ v275;
                                v293 = v287[5] | ((v287[4] | ((v287[3] | (v287[2] << 8)) << 8)) << 8);
                                pullResult = (ULONGLONG)(v287 + 8);
                                v294 = v292 ^ v293 ^ v282 ^ v284 ^ 0xAB69605E;
                                v295 = v292 ^ (__ROR4__(v294, 22) + v289 * __ROR4__(v294 + 1419157410, 27));
                                v296 = v294 ^ (WORD1(v723) * __ROR4__(v295 + v284, 9) - __ROR4__(v295, 30));
                                v297 = v295 ^ (pcchLength * (v296 - v725) - (v296 >> 13));
                                v298 = v296 ^ (HIWORD(v723) * __ROR4__(v297 ^ WORD1(v723), 26) - __ROR4__(v297, 30));
                                v299 = v297 ^ (v284 - (v298 ^ 0xAB69605E));
                                v300 = v298 ^ (WORD1(v723) * (v725 ^ v299)) ^ __ROR4__(v299, 6);
                                v301 = v299 ^ (__ROR4__(v300, 30) + pcchLength * __ROR4__(v300 + v284, 15));
                                v302 = v300 ^ (HIWORD(v723) * __ROR4__(v301 + 1419157410, 14) - __ROR4__(v301, 24));
                                v303 = v301 ^ __ROR4__(v302, 10) ^ (v725 * __ROR4__(v302 ^ 0xAB69605E, 12));
                                v304 = v303 ^ (HIWORD(v723)
                                             * (pcchLength
                                              + __ROR4__(
                                                  ~(v302 ^ (v303 >> 10) ^ (WORD1(v723) * (v303 ^ HIWORD(v723)))),
                                                  5)));
                                v305 = v302 ^ (v303 >> 10) ^ (WORD1(v723) * (v303 ^ HIWORD(v723))) ^ (v304 - HIWORD(v723)) ^ 0xAB69605E;
                                v306 = v304 ^ ((v305 >> 2) + v725 * __ROR4__(HIWORD(v723) ^ v305, 30));
                                v307 = v305 ^ (__ROR4__(v306, 25) + WORD1(v723) * __ROR4__(v306 - v284, 6));
                                v308 = v306 ^ (pcchLength * (v725 ^ v307) + __ROR4__(v307, 9));
                                v309 = v307 ^ (__ROR4__(v308, 25) + HIWORD(v723) * __ROR4__(WORD1(v723) ^ v308, 27));
                                v310 = v284 ^ v308 ^ v309 ^ 0xAB69605E;
                                v311 = v309 ^ (v725 * (__ROR4__(v310, 3) - WORD1(v723)));
                                v312 = v310 ^ (pcchLength * __ROR4__(v311 - v284, 1) - __ROR4__(v311, 6));
                                v313 = v311 ^ (__ROR4__(v312, 18) + HIWORD(v723) * __ROR4__(v312 - 1419157410, 29));
                                v314 = v312 ^ (v725 * __ROR4__(v313 - 1419157410, 17) - __ROR4__(v313, 14));
                                v289 = v725;
                                v315 = v313 ^ (v314 >> 3) ^ (WORD1(v723) * (v314 ^ pcchLength));
                                v316 = __ROR4__(v315, 30);
                                v317 = v284 ^ v315;
                                v282 = v290 ^ v315;
                                v290 = v293;
                                v318 = v314 ^ v316 ^ (pcchLength * __ROR4__(v317, 28));
                                v287 = (unsigned __int8 *)pullResult;
                                v275 = v286 ^ v318;
                                v286 = v291;
                                *(v285 - 4) = v275;
                                *v285 = v282;
                                *(v285 - 5) = __ROR4__(v275, 8);
                                v285 += 8;
                                *(v285 - 9) = __ROR4__(v282, 8);
                                *(v285 - 14) = __ROR4__(v275, 16);
                                *(v285 - 10) = __ROR4__(v282, 16);
                                *(v285 - 15) = __ROR4__(v275, 24);
                                *(v285 - 11) = __ROR4__(v282, 24);
                                --v288;
                              }
                              while ( v288 );
                              v264 = (unsigned __int8)uAugend;
                              v14 = (void *)v717;
                              LODWORD(v0) = 0;
                              v4 = (void *)v718;
                              v90 = (unsigned __int8 *)v721;
                              v253 = v728;
                              v263 = (DirectUI *)v741;
                              v283 = (unsigned __int64)lpMem;
                            }
                            for ( j = 0LL; j < v283; ++j )
                            {
                              v264 ^= *((_BYTE *)v263 + j);
                            }
                            v718 = ullAugend;
                            v719 = (ULONGLONG)v253;
                            v728 = v253;
                            if ( v264 != *(_QWORD *)&v735[v283] )
                            {
                              DirectUI::HFree(v263, v253);
                              goto LABEL_367;
                            }
                            v320 = v712;
                            LODWORD(uAugend) = 0;
                            Src = v263;
                            if ( (unsigned int)lpMem < 4 )
                            {
                              v728 = v253;
LABEL_408:
                              v712 = v320;
                              v723 = v263;
LABEL_409:
                              v321 = STATUS_DATA_ERROR;
                              goto LABEL_410;
                            }
                            v720 = *(_DWORD *)v263;
                            v321 = RtlULongLongAdd((ULONGLONG)v263, 4uLL, (ULONGLONG *)&Src);
                            v723 = v322;
                            v728 = (LPVOID)v719;
                            ullAugend = v718;
                            v712 = v323;
                            if ( v321 < 0 )
                            {
                              goto LABEL_410;
                            }
                            v321 = RtlUIntAdd(0, 4u, (UINT *)&uAugend);
                            ullAugend = v718;
                            v723 = v263;
                            v728 = (LPVOID)v719;
                            v712 = v320;
                            if ( v321 < 0 )
                            {
                              goto LABEL_410;
                            }
                            if ( (unsigned int)((_DWORD)lpMem - (_DWORD)uAugend) < 4 )
                            {
                              v728 = (LPVOID)v719;
LABEL_407:
                              ullAugend = v718;
                              goto LABEL_408;
                            }
                            LODWORD(pcchLength) = *(_DWORD *)Src;
                            v321 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                            v723 = v324;
                            v728 = (LPVOID)v719;
                            ullAugend = v718;
                            v712 = v325;
                            if ( v321 < 0 )
                            {
                              goto LABEL_410;
                            }
                            v321 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                            ullAugend = v718;
                            v723 = v263;
                            v728 = (LPVOID)v719;
                            v712 = v320;
                            if ( v321 < 0 )
                            {
                              goto LABEL_410;
                            }
                            if ( (int)lpMem - (int)uAugend < (unsigned int)pcchLength )
                            {
                              v728 = (LPVOID)v719;
LABEL_406:
                              v90 = v326;
                              goto LABEL_407;
                            }
                            v321 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                            v723 = v263;
                            v90 = v326;
                            v728 = (LPVOID)v719;
                            ullAugend = v718;
                            v712 = v320;
                            if ( v321 >= 0 )
                            {
                              if ( (char *)v263 + (unsigned int)lpMem < (char *)Src + (unsigned int)pcchLength
                                || (unsigned __int64)(unsigned int)lpMem
                                 + (DirectUI *)((char *)v263 - (unsigned int)pcchLength)
                                 - (DirectUI *)Src >= 8 )
                              {
                                v728 = (LPVOID)v719;
                                goto LABEL_406;
                              }
                              v321 = 0;
                              v728 = (LPVOID)v719;
                              v90 = v326;
                              ullAugend = v718;
                              dwBytes = 0LL;
                              v741 = 0LL;
                              pullResult = 0LL;
                              Size = 0LL;
                              LODWORD(uAugend) = 0;
                              v723 = v263;
                              v712 = v320;
                              if ( Src )
                              {
                                v735 = Src;
                                v321 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)pcchLength, &v741);
                                ullAugend = v718;
                                v723 = v327;
                                v728 = (LPVOID)v719;
                                v712 = v328;
                                if ( v321 < 0 )
                                {
LABEL_401:
                                  v340 = v724;
                                  goto LABEL_402;
                                }
                                v723 = v327;
                                v329 = 4LL;
                                v330 = (ULONGLONG)v735;
                                v712 = v328;
                                v331 = v741;
                                v728 = (LPVOID)v719;
                                ullAugend = v718;
                                while ( v330 < v331 )
                                {
                                  v321 = RtlULongLongAdd(v330, v329, &pullResult);
                                  if ( v321 < 0 )
                                  {
                                    goto LABEL_401;
                                  }
                                  if ( pullResult > v333 )
                                  {
                                    goto LABEL_391;
                                  }
                                  v335 = *v332;
                                  v716 = 0;
                                  v321 = RtlUIntAdd(v334, v335, &v716);
                                  if ( v321 < 0 )
                                  {
                                    goto LABEL_410;
                                  }
                                  v321 = RtlULongLongAdd(v336, v716, &Size);
                                  if ( v321 < 0 )
                                  {
                                    goto LABEL_401;
                                  }
                                  v330 = Size;
                                  if ( Size > v331 )
                                  {
                                    goto LABEL_391;
                                  }
                                  LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                }
                                if ( v330 != v331 )
                                {
LABEL_391:
                                  v321 = STATUS_INVALID_PARAMETER;
                                  goto LABEL_410;
                                }
                              }
                              v337 = pcchLength;
                              if ( !(_DWORD)pcchLength )
                              {
                                v339 = 0LL;
                                goto LABEL_398;
                              }
                              v338 = GetProcessHeap();
                              dwBytes = (SIZE_T)HeapAlloc(v338, 8u, (unsigned int)pcchLength);
                              v339 = (void *)dwBytes;
                              if ( dwBytes )
                              {
                                v337 = pcchLength;
                                v321 = 0;
LABEL_398:
                                if ( Src )
                                {
                                  memcpy_0(v339, Src, v337);
                                }
                                v733 = dwBytes;
                                v340 = (unsigned int)uAugend;
                                v724 = (unsigned int)uAugend;
LABEL_402:
                                if ( v321 < 0 || v720 == v340 )
                                {
                                  goto LABEL_410;
                                }
                                goto LABEL_409;
                              }
                              v733 = 0LL;
                              v321 = STATUS_NO_MEMORY;
                              v724 = 0;
                            }
LABEL_410:
                            v3 = v321 | 0x10000000;
                            LODWORD(pcchLength) = v3;
                            goto LABEL_219;
                          }
                          if ( v226 != (_DWORD)uAugend || (unsigned int)pcchLength + (_DWORD)v236 + v716 + 12LL != v226 )
                          {
                            goto LABEL_286;
                          }
                          v237 = GetProcessHeap();
                          v238 = HeapAlloc(v237, 8u, 0x30uLL);
                          v239 = v238;
                          if ( !v238 )
                          {
                            v3 = -805306345;
                            v90 = (unsigned __int8 *)v718;
                            v4 = (void *)v726;
                            v14 = (void *)v717;
                            LODWORD(pcchLength) = -805306345;
                            v712 = (unsigned int *)Src;
                            v731 = (LPVOID)v719;
                            v728 = 0LL;
                            goto LABEL_219;
                          }
                          v234 = 0;
                          if ( Size )
                          {
                            *(_DWORD *)v238 = pcchLength;
                            v240 = GetProcessHeap();
                            v241 = HeapAlloc(v240, 8u, pullResult);
                            if ( !v241 )
                            {
                              goto LABEL_313;
                            }
                            v239[1] = v241;
                            memcpy_0(v241, (const void *)Size, pullResult);
                          }
                          else
                          {
                            *(_DWORD *)v238 = 0;
                            v238[1] = 0LL;
                          }
                          if ( !lpMem )
                          {
                            *((_DWORD *)v239 + 4) = 0;
                            v239[3] = 0LL;
LABEL_311:
                            if ( v721 )
                            {
                              *((_DWORD *)v239 + 8) = v236;
                              v244 = GetProcessHeap();
                              v245 = HeapAlloc(v244, 8u, v236);
                              if ( !v245 )
                              {
                                goto LABEL_313;
                              }
                              v239[5] = v245;
                              v234 = 0;
                              memcpy_0(v245, (const void *)v721, v236);
                            }
                            else
                            {
                              *((_DWORD *)v239 + 8) = 0;
                              v239[5] = 0LL;
                            }
                            v232 = v239;
LABEL_323:
                            if ( v234 < 0 )
                            {
                              v728 = 0LL;
                              if ( v232 )
                              {
                                v254 = (void *)v232[1];
                                if ( v254 )
                                {
                                  v255 = GetProcessHeap();
                                  HeapFree(v255, 0, v254);
                                  v232[1] = 0LL;
                                }
                                v256 = (void *)v232[3];
                                if ( v256 )
                                {
                                  v257 = GetProcessHeap();
                                  HeapFree(v257, 0, v256);
                                  v232[3] = 0LL;
                                }
                                v258 = (void *)v232[5];
                                if ( v258 )
                                {
                                  v259 = GetProcessHeap();
                                  HeapFree(v259, 0, v258);
                                  v232[5] = 0LL;
                                }
                                v260 = GetProcessHeap();
                                HeapFree(v260, 0, v232);
                                v728 = 0LL;
                              }
                            }
                            else
                            {
                              v728 = v232;
                            }
                            goto LABEL_325;
                          }
                          *((_DWORD *)v239 + 4) = v716;
                          v242 = GetProcessHeap();
                          v243 = HeapAlloc(v242, 8u, dwBytes);
                          if ( v243 )
                          {
                            v239[3] = v243;
                            v234 = 0;
                            memcpy_0(v243, lpMem, dwBytes);
                            goto LABEL_311;
                          }
LABEL_313:
                          v234 = STATUS_NO_MEMORY;
                          v246 = (void *)v239[1];
                          if ( v246 )
                          {
                            v247 = GetProcessHeap();
                            HeapFree(v247, 0, v246);
                            v239[1] = 0LL;
                          }
                          v248 = (void *)v239[3];
                          if ( v248 )
                          {
                            v249 = GetProcessHeap();
                            HeapFree(v249, 0, v248);
                            v239[3] = 0LL;
                          }
                          v250 = (void *)v239[5];
                          if ( v250 )
                          {
                            v251 = GetProcessHeap();
                            HeapFree(v251, 0, v250);
                            v239[5] = 0LL;
                          }
                          v252 = GetProcessHeap();
                          HeapFree(v252, 0, v239);
                          goto LABEL_323;
                        }
                      }
                      else
                      {
                        v223 = GetLastError();
                        LODWORD(pcchLength) = v223;
                        v3 = v223;
                        if ( v223 > 0 )
                        {
                          v3 = (unsigned __int16)v223 | 0x80070000;
                          LODWORD(pcchLength) = v3;
                        }
                        LODWORD(uAugend) = v219;
                        if ( v3 >= 0 )
                        {
                          v3 = -2147467259;
                          LODWORD(uAugend) = v219;
                          LODWORD(pcchLength) = -2147467259;
                        }
                      }
                      if ( v3 == -805306333 )
                      {
                        v3 = -2147024774;
                        v90 = (unsigned __int8 *)v718;
                        LODWORD(pcchLength) = -2147024774;
                        v712 = (unsigned int *)Src;
                        v731 = (LPVOID)v719;
                        goto LABEL_219;
                      }
                      v230 = (unsigned int *)Src;
                      v227 = v4;
                      v231 = v718;
                      v229 = v14;
                      v228 = (void *)v719;
                      v90 = (unsigned __int8 *)v718;
                      v712 = (unsigned int *)Src;
                      v731 = (LPVOID)v719;
                      if ( v3 >= 0 )
                      {
                        v226 = (unsigned int)uAugend;
                        goto LABEL_280;
                      }
LABEL_219:
                      if ( !v90 )
                      {
LABEL_221:
                        if ( v712 )
                        {
                          uAugend = (int *)*((_QWORD *)v712 + 1);
                          if ( uAugend )
                          {
                            v195 = GetProcessHeap();
                            HeapFree(v195, 0, uAugend);
                            *((_QWORD *)v712 + 1) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v712 + 3);
                          if ( uAugend )
                          {
                            v196 = GetProcessHeap();
                            HeapFree(v196, 0, uAugend);
                            *((_QWORD *)v712 + 3) = 0LL;
                          }
                          uAugend = (int *)*((_QWORD *)v712 + 5);
                          if ( uAugend )
                          {
                            v197 = GetProcessHeap();
                            HeapFree(v197, 0, uAugend);
                            *((_QWORD *)v712 + 5) = 0LL;
                          }
                          v198 = GetProcessHeap();
                          HeapFree(v198, 0, v712);
                        }
                        v199 = v731;
                        if ( v731 )
                        {
                          v200 = GetProcessHeap();
                          HeapFree(v200, 0, v199);
                        }
                        v201 = (void *)ullAugend;
                        if ( ullAugend )
                        {
                          v202 = GetProcessHeap();
                          HeapFree(v202, 0, v201);
                        }
                        v203 = v728;
                        if ( v728 )
                        {
                          uAugend = (int *)*((_QWORD *)v728 + 1);
                          if ( uAugend )
                          {
                            v204 = GetProcessHeap();
                            HeapFree(v204, 0, uAugend);
                            v203[1] = 0LL;
                          }
                          uAugend = (int *)v203[3];
                          if ( uAugend )
                          {
                            v205 = GetProcessHeap();
                            HeapFree(v205, 0, uAugend);
                            v203[3] = 0LL;
                          }
                          uAugend = (int *)v203[5];
                          if ( uAugend )
                          {
                            v206 = GetProcessHeap();
                            HeapFree(v206, 0, uAugend);
                            v203[5] = 0LL;
                          }
                          v207 = GetProcessHeap();
                          HeapFree(v207, 0, v203);
                        }
                        v208 = v723;
                        if ( v723 )
                        {
                          v209 = GetProcessHeap();
                          HeapFree(v209, 0, v208);
                        }
                        goto LABEL_243;
                      }
LABEL_220:
                      v194 = GetProcessHeap();
                      HeapFree(v194, 0, v90);
                      goto LABEL_221;
                    }
                    v3 = -1073741811;
                    LODWORD(pcchLength) = -1073741811;
                  }
                  v90 = (unsigned __int8 *)v719;
                  goto LABEL_219;
                }
              }
            }
            v163 = -1073741801;
            v164 = (int *)v155[1];
            lpMem = 0LL;
            uAugend = v164;
            if ( v164 )
            {
              v165 = GetProcessHeap();
              HeapFree(v165, 0, uAugend);
              v155[1] = 0LL;
            }
            uAugend = (int *)v155[3];
            if ( uAugend )
            {
              v166 = GetProcessHeap();
              HeapFree(v166, 0, uAugend);
              v155[3] = 0LL;
            }
            uAugend = (int *)v155[5];
            if ( uAugend )
            {
              v167 = GetProcessHeap();
              HeapFree(v167, 0, uAugend);
              v155[5] = 0LL;
            }
            v168 = GetProcessHeap();
            HeapFree(v168, 0, v155);
          }
          else
          {
            v163 = -1073741801;
          }
          v155 = 0LL;
          goto LABEL_175;
        }
      }
      else
      {
        v14 = v7;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v3 = -1073741801;
    goto LABEL_481;
  }
  v3 = -2147024882;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v748);
  if ( v3 >= 0 && v1 == 4 )
  {
    LODWORD(v0) = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&v753);
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v753);
  return (_DWORD)v0 == 1;
}
