/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     StringLengthWorkerW
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  int v1; // esi
  UINT v2; // ebx
  void *v3; // rdi
  int v4; // r15d
  void *v5; // r13
  int v6; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  UINT v11; // r10d
  unsigned int v12; // edx
  unsigned int v13; // eax
  size_t v14; // rdx
  unsigned int v15; // r9d
  UINT v16; // r9d
  unsigned int v17; // r11d
  unsigned int v18; // r10d
  unsigned int v19; // r9d
  UINT v20; // r11d
  UINT v21; // eax
  unsigned int v22; // ecx
  UINT v23; // r14d
  HANDLE v24; // rax
  LPVOID v25; // rax
  _DWORD *v26; // r9
  UINT v27; // r11d
  _DWORD *v28; // rax
  UINT v29; // r9d
  UINT v30; // r9d
  UINT *v31; // r10
  UINT v32; // eax
  UINT v33; // edx
  ULONGLONG v34; // r10
  unsigned int *v35; // r10
  unsigned int v36; // r11d
  UINT v37; // r10d
  UINT v38; // r9d
  UINT *v39; // r10
  UINT v40; // r11d
  UINT v41; // edx
  ULONGLONG v42; // r10
  int v43; // r11d
  _DWORD *v44; // r10
  size_t v45; // rdx
  UINT *v46; // r10
  UINT v47; // r11d
  UINT v48; // edx
  ULONGLONG v49; // r10
  int v50; // r11d
  _DWORD *v51; // r10
  ULONGLONG *v52; // rax
  ULONGLONG v53; // rcx
  UINT v54; // r11d
  UINT v55; // r10d
  NTSTATUS v56; // eax
  UINT *v57; // r9
  UINT v58; // r14d
  UINT v59; // edx
  ULONGLONG v60; // r9
  _DWORD *v61; // r9
  __int64 v62; // r10
  void *v63; // rcx
  UINT v64; // r10d
  UINT v65; // r9d
  UINT *v66; // r9
  UINT v67; // r10d
  UINT v68; // edx
  ULONGLONG v69; // r9
  int v70; // r10d
  UINT *v71; // r9
  _DWORD *v72; // rax
  UINT v73; // r10d
  UINT *v74; // r10
  UINT v75; // r11d
  UINT v76; // edx
  ULONGLONG v77; // r10
  int v78; // r11d
  UINT v79; // r9d
  UINT *v80; // r10
  UINT *v81; // rax
  UINT v82; // ecx
  UINT v83; // r9d
  UINT v84; // r10d
  UINT v85; // r10d
  UINT v86; // r10d
  UINT v87; // r10d
  char *v88; // r14
  unsigned int v89; // r9d
  NTSTATUS v90; // r15d
  UINT v91; // ecx
  UINT v92; // r14d
  HANDLE v93; // rax
  char *v94; // rax
  NTSTATUS v95; // eax
  unsigned int v96; // r10d
  void *v97; // rcx
  ULONGLONG v98; // rcx
  NTSTATUS v99; // eax
  HANDLE v100; // rax
  unsigned __int64 v101; // r15
  void *v102; // rax
  unsigned int v103; // r9d
  ULONGLONG v104; // rdx
  unsigned __int8 v105; // al
  unsigned __int64 v106; // rcx
  ULONGLONG v107; // rcx
  int v108; // r15d
  unsigned __int8 *v109; // r10
  UINT v110; // r8d
  int v111; // r15d
  unsigned int v112; // ecx
  char v113; // si
  int v114; // r11d
  _BYTE *v115; // rdx
  unsigned int v116; // r15d
  unsigned int v117; // r11d
  int v118; // r14d
  unsigned int v119; // ecx
  char v120; // bl
  int v121; // r8d
  unsigned __int8 *v122; // rdx
  int v123; // r12d
  ULONGLONG v124; // rsi
  int v125; // edi
  int v126; // eax
  int v127; // r14d
  int v128; // r11d
  int v129; // r15d
  int v130; // edx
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
  int v148; // r10d
  int v149; // edx
  unsigned int v150; // r15d
  int v151; // r9d
  unsigned int v152; // r8d
  int v153; // edx
  int v154; // r15d
  _BYTE *v155; // rdx
  void *v156; // r15
  HANDLE v157; // rax
  unsigned int *v158; // r14
  ULONGLONG v159; // rax
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  int v164; // r15d
  HANDLE v165; // rax
  _QWORD *v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  _QWORD *v172; // r13
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  ULONGLONG v177; // r9
  UINT v178; // edx
  NTSTATUS v179; // r15d
  unsigned int v180; // r14d
  HANDLE v181; // rax
  _DWORD *v182; // rax
  void *v183; // rcx
  void *v184; // r13
  ULONGLONG v185; // rcx
  ULONGLONG v186; // rcx
  HANDLE v187; // rax
  NTSTATUS v188; // eax
  ULONGLONG v189; // r9
  void *v190; // r10
  UINT v191; // ecx
  _OWORD *v192; // r9
  UINT *v193; // rcx
  int v194; // eax
  ULONGLONG v195; // r10
  ULONGLONG v196; // r11
  HANDLE v197; // rax
  _QWORD *v198; // r14
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  void *v203; // r14
  HANDLE v204; // rax
  void *v205; // r14
  HANDLE v206; // rax
  _QWORD *v207; // r14
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  void *v212; // r14
  HANDLE v213; // rax
  _DWORD *v214; // rcx
  unsigned int i; // eax
  UINT v216; // r10d
  UINT v217; // r10d
  UINT v218; // r10d
  UINT v219; // r9d
  unsigned int v220; // eax
  unsigned int v221; // r14d
  HANDLE v222; // rax
  ULONGLONG v223; // rax
  void *v224; // rcx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v227; // eax
  unsigned int v228; // r14d
  void *v229; // rax
  ULONGLONG v230; // r9
  void *v231; // r10
  unsigned __int64 v232; // r11
  _OWORD *v233; // rcx
  ULONGLONG v234; // rdx
  _QWORD *v235; // r13
  ULONGLONG v236; // r12
  NTSTATUS v237; // r15d
  char *v238; // r11
  SIZE_T v239; // r12
  SIZE_T v240; // r12
  HANDLE v241; // rax
  _QWORD *v242; // rax
  _QWORD *v243; // r14
  HANDLE v244; // rax
  void *v245; // rax
  HANDLE v246; // rax
  void *v247; // rax
  HANDLE v248; // rax
  void *v249; // rax
  void *v250; // r12
  HANDLE v251; // rax
  void *v252; // r12
  HANDLE v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  HANDLE v256; // rax
  void *v257; // r15
  void *v258; // r14
  HANDLE v259; // rax
  void *v260; // r14
  HANDLE v261; // rax
  void *v262; // r14
  HANDLE v263; // rax
  HANDLE v264; // rax
  ULONGLONG v265; // r12
  char v266; // r14
  DirectUI *v267; // r9
  unsigned __int8 v268; // al
  unsigned __int8 *v269; // rax
  ULONGLONG v270; // rdx
  _OWORD *v271; // r10
  void *v272; // rcx
  ULONGLONG v273; // r14
  int v274; // edx
  void *v275; // rbx
  UINT v276; // ecx
  unsigned int v277; // r11d
  unsigned int v278; // edx
  unsigned int v279; // r10d
  _BYTE *v280; // rcx
  int v281; // r8d
  int v282; // r15d
  char v283; // r14
  UINT v284; // r8d
  int v285; // r11d
  ULONGLONG v286; // r10
  int v287; // r13d
  _BYTE *v288; // r12
  int v289; // ebx
  unsigned __int8 *v290; // rdx
  int v291; // edi
  UINT v292; // r10d
  char *v293; // rax
  int v294; // r15d
  int v295; // r14d
  int v296; // edx
  unsigned int v297; // r8d
  int v298; // r9d
  unsigned int v299; // edx
  UINT v300; // r8d
  int v301; // r9d
  unsigned int v302; // edx
  int v303; // r8d
  UINT v304; // r10d
  int v305; // r11d
  UINT v306; // r9d
  UINT v307; // r8d
  unsigned int v308; // r9d
  UINT v309; // r10d
  int v310; // r11d
  UINT v311; // edx
  int v312; // r8d
  unsigned int v313; // r9d
  UINT v314; // edx
  UINT v315; // r10d
  int v316; // r8d
  UINT v317; // edx
  UINT v318; // r11d
  int v319; // ecx
  int v320; // r8d
  UINT v321; // r8d
  ULONGLONG j; // rcx
  ULONGLONG v323; // rax
  char *v324; // r11
  void *v325; // r10
  NTSTATUS v326; // r15d
  void *v327; // r9
  char *v328; // r11
  void *v329; // r10
  NTSTATUS v330; // eax
  ULONGLONG v331; // r8
  void *v332; // r9
  void *v333; // r10
  NTSTATUS v334; // eax
  char *v335; // r11
  void *v336; // r9
  void *v337; // r10
  SIZE_T v338; // r9
  SIZE_T v339; // r10
  UINT *v340; // r9
  unsigned __int64 v341; // r10
  UINT v342; // r11d
  UINT v343; // edx
  ULONGLONG v344; // r9
  unsigned int v345; // edx
  HANDLE v346; // rax
  void *v347; // rcx
  UINT v348; // eax
  _DWORD *v349; // rcx
  _OWORD *v350; // r9
  int v351; // r11d
  int *v352; // r15
  int v353; // r11d
  unsigned int v354; // r9d
  int v355; // r11d
  int v356; // r9d
  _DWORD *v357; // r10
  SIZE_T *v358; // rax
  SIZE_T v359; // rax
  ULONGLONG v360; // rcx
  unsigned int v361; // r9d
  unsigned int v362; // r10d
  int v363; // r9d
  int v364; // r9d
  int v365; // r10d
  UINT *v366; // rcx
  unsigned int v367; // edx
  unsigned int *v368; // rax
  __int64 v369; // r9
  unsigned int *v370; // rcx
  _DWORD *v371; // rcx
  unsigned int k; // r10d
  int v373; // r10d
  int v374; // r10d
  int *v375; // rax
  _DWORD *v376; // rcx
  unsigned int v377; // r10d
  int v378; // eax
  int v379; // r10d
  NTSTATUS v380; // eax
  size_t v381; // r9
  int v382; // r10d
  const void *v383; // r11
  int *v384; // rax
  void *v385; // r14
  HANDLE v386; // rax
  void *v387; // r14
  HANDLE v388; // rax
  HANDLE v389; // rax
  void *v390; // r12
  HANDLE v391; // rax
  void *v392; // r13
  HANDLE v393; // rax
  _OWORD *v394; // r14
  HANDLE v395; // rax
  _QWORD *v396; // rax
  NTSTATUS v397; // eax
  void *v398; // r9
  UINT v399; // r10d
  NTSTATUS v400; // eax
  UINT v401; // r10d
  int v402; // r11d
  NTSTATUS v403; // eax
  UINT v404; // r10d
  int v405; // r11d
  NTSTATUS v406; // eax
  int v407; // r11d
  unsigned int v408; // r14d
  HANDLE v409; // rax
  LPVOID v410; // rax
  __int64 v411; // r9
  UINT v412; // r10d
  _DWORD *v413; // r11
  _DWORD *v414; // rax
  UINT v415; // r11d
  UINT v416; // eax
  __int64 v417; // r10
  UINT *v418; // r9
  UINT v419; // edx
  ULONGLONG v420; // r9
  unsigned int *v421; // r9
  unsigned int v422; // r10d
  UINT v423; // r9d
  __int64 v424; // r10
  UINT *v425; // r10
  UINT v426; // r11d
  UINT v427; // edx
  ULONGLONG v428; // r10
  int v429; // r11d
  _DWORD *v430; // r10
  UINT v431; // r9d
  int v432; // r10d
  UINT *v433; // r10
  UINT v434; // r11d
  UINT v435; // edx
  ULONGLONG v436; // r10
  int v437; // r11d
  _DWORD *v438; // r10
  _QWORD *v439; // rax
  SIZE_T v440; // rcx
  UINT v441; // ecx
  int v442; // r10d
  UINT v443; // r9d
  unsigned __int8 *v444; // r10
  UINT v445; // r9d
  ULONGLONG v446; // r10
  NTSTATUS v447; // r14d
  UINT v448; // ecx
  UINT v449; // r14d
  HANDLE v450; // rax
  _DWORD *v451; // rax
  NTSTATUS v452; // eax
  unsigned int v453; // r10d
  ULONGLONG v454; // rcx
  SIZE_T v455; // rcx
  NTSTATUS v456; // eax
  ULONGLONG v457; // r9
  int v458; // r14d
  ULONGLONG v459; // r11
  unsigned __int8 v460; // al
  ULONGLONG v461; // rcx
  ULONGLONG v462; // rcx
  unsigned int v463; // r9d
  int v464; // r10d
  unsigned __int8 *v465; // r8
  unsigned int v466; // edx
  UINT v467; // r10d
  char v468; // bl
  unsigned int v469; // r11d
  int v470; // ecx
  HANDLE v471; // rax
  unsigned int v472; // r10d
  _BYTE *v473; // r14
  unsigned int v474; // esi
  int v475; // edi
  unsigned int v476; // ecx
  char v477; // r8
  int v478; // r15d
  SIZE_T v479; // rsi
  int v480; // r12d
  unsigned __int8 *v481; // rdx
  unsigned int v482; // edi
  UINT v483; // eax
  int v484; // r14d
  int v485; // r11d
  int v486; // edx
  int v487; // r10d
  int v488; // edx
  int v489; // r10d
  int v490; // r8d
  int v491; // r9d
  unsigned int v492; // edx
  int v493; // r8d
  int v494; // ecx
  int v495; // edx
  int v496; // r8d
  int v497; // r9d
  int v498; // edx
  unsigned int v499; // r8d
  unsigned int v500; // r9d
  int v501; // edx
  int v502; // r8d
  int v503; // r9d
  int v504; // edx
  int v505; // r8d
  int v506; // r10d
  int v507; // edx
  int v508; // r9d
  unsigned int v509; // r8d
  int v510; // r10d
  int v511; // edx
  int v512; // r10d
  _BYTE *v513; // rdx
  const void *v514; // r14
  HANDLE v515; // rax
  unsigned int *v516; // rbx
  HANDLE v517; // rax
  void *v518; // rax
  HANDLE v519; // rax
  _OWORD *v520; // rax
  int v521; // r14d
  HANDLE v522; // rax
  _QWORD *v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  void *v528; // r12
  HANDLE v529; // rax
  _QWORD *v530; // r13
  HANDLE v531; // rax
  HANDLE v532; // rax
  HANDLE v533; // rax
  HANDLE v534; // rax
  ULONGLONG v535; // r9
  UINT v536; // edx
  SIZE_T v537; // r11
  NTSTATUS v538; // r14d
  unsigned int v539; // ebx
  HANDLE v540; // rax
  _DWORD *v541; // rax
  void *v542; // rcx
  void *v543; // r13
  ULONGLONG v544; // rcx
  ULONGLONG v545; // rcx
  HANDLE v546; // rax
  NTSTATUS v547; // eax
  UINT v548; // ecx
  UINT *v549; // rcx
  int v550; // eax
  unsigned int v551; // r11d
  ULONGLONG v552; // r10
  _DWORD *v553; // rcx
  unsigned int m; // r11d
  int v555; // r11d
  UINT v556; // r11d
  UINT v557; // r11d
  UINT v558; // r11d
  UINT v559; // r10d
  unsigned int v560; // r12d
  HANDLE v561; // rax
  LPVOID v562; // rax
  unsigned int *v563; // r13
  ULONGLONG v564; // rbx
  signed int v565; // eax
  FARPROC v566; // rax
  int v567; // eax
  unsigned int v568; // r9d
  void *v569; // r10
  ULONGLONG v570; // r11
  ULONGLONG v571; // rcx
  void *v572; // rdx
  ULONGLONG v573; // r12
  NTSTATUS v574; // r14d
  int v575; // r9d
  void *v576; // r10
  unsigned __int8 *v577; // r11
  int v578; // r9d
  ULONGLONG v579; // r12
  int v580; // r9d
  int v581; // r9d
  SIZE_T v582; // r12
  int v583; // r9d
  int v584; // r9d
  HANDLE v585; // rax
  _QWORD *v586; // rax
  _QWORD *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rax
  HANDLE v590; // rax
  void *v591; // rax
  HANDLE v592; // rax
  void *v593; // rax
  void *v594; // r12
  HANDLE v595; // rax
  void *v596; // r12
  HANDLE v597; // rax
  void *v598; // r12
  HANDLE v599; // rax
  HANDLE v600; // rax
  unsigned int *v601; // rbx
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rcx
  ULONGLONG v610; // rax
  unsigned __int8 *v611; // r12
  ULONGLONG v612; // r14
  LPVOID v613; // rax
  void *v614; // rcx
  unsigned __int8 v615; // al
  unsigned __int8 *v616; // r14
  UINT v617; // eax
  ULONGLONG v618; // r8
  int v619; // r15d
  int v620; // r8d
  void *v621; // rsi
  int v622; // ecx
  unsigned int v623; // r9d
  UINT v624; // r8d
  int v625; // ecx
  int v626; // r10d
  _BYTE *v627; // rbx
  unsigned int v628; // edx
  char v629; // r11
  ULONGLONG v630; // rcx
  ULONGLONG v631; // r8
  UINT v632; // r11d
  int v633; // r9d
  int v634; // r15d
  _BYTE *v635; // r12
  UINT v636; // edi
  unsigned __int8 *v637; // r13
  int v638; // r10d
  ULONGLONG v639; // rax
  int v640; // r14d
  int v641; // ebx
  int v642; // ecx
  int v643; // r14d
  int v644; // ebx
  unsigned int v645; // r8d
  int v646; // r9d
  unsigned int v647; // edx
  int v648; // r8d
  int v649; // r9d
  unsigned int v650; // edx
  int v651; // r8d
  int v652; // r10d
  int v653; // r11d
  unsigned int v654; // r9d
  int v655; // r8d
  unsigned int v656; // r9d
  int v657; // r10d
  int v658; // r11d
  int v659; // edx
  int v660; // r8d
  unsigned int v661; // r9d
  int v662; // edx
  int v663; // r10d
  int v664; // r8d
  unsigned int v665; // r9d
  int v666; // edx
  int v667; // r11d
  int v668; // r9d
  void *v669; // r10
  unsigned __int64 n; // rcx
  void *v671; // r11
  NTSTATUS v672; // r14d
  ULONGLONG v673; // r9
  void *v674; // r10
  void *v675; // r11
  void *v676; // r10
  void *v677; // r11
  void *v678; // rcx
  void *v679; // r10
  void *v680; // r11
  SIZE_T v681; // r10
  SIZE_T v682; // r11
  UINT *v683; // r10
  ULONGLONG v684; // r11
  UINT v685; // edx
  ULONGLONG v686; // r10
  HANDLE v687; // rax
  size_t v688; // rbx
  int v689; // eax
  HANDLE v690; // rax
  _QWORD *v691; // rbx
  void *v692; // rsi
  HANDLE v693; // rax
  void *v694; // rsi
  HANDLE v695; // rax
  void *v696; // rsi
  HANDLE v697; // rax
  HANDLE v698; // rax
  void *v699; // rbx
  HANDLE v700; // rax
  void *v701; // rbx
  HANDLE v702; // rax
  _QWORD *v703; // rbx
  void *v704; // rsi
  HANDLE v705; // rax
  void *v706; // rsi
  HANDLE v707; // rax
  void *v708; // rsi
  HANDLE v709; // rax
  HANDLE v710; // rax
  void *v711; // rbx
  HANDLE v712; // rax
  _DWORD *v713; // rbx
  ULONGLONG v714; // r9
  unsigned int v715; // r10d
  int *v716; // rax
  NTSTATUS v717; // eax
  unsigned int *v718; // r9
  int v719; // r10d
  void *v720; // r14
  HANDLE v721; // rax
  HANDLE v722; // rax
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rax
  void *v727; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v728; // [rsp+30h] [rbp-D0h]
  UINT uAddend; // [rsp+38h] [rbp-C8h] BYREF
  UINT v730; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID v731; // [rsp+40h] [rbp-C0h]
  ULONGLONG v732; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v733; // [rsp+50h] [rbp-B0h]
  ULONGLONG v734; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v735; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG ullAugend; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v737; // [rsp+70h] [rbp-90h]
  ULONGLONG v738; // [rsp+78h] [rbp-88h]
  ULONGLONG v739; // [rsp+80h] [rbp-80h] BYREF
  UINT v740; // [rsp+88h] [rbp-78h]
  ULONGLONG v741; // [rsp+90h] [rbp-70h]
  ULONGLONG pullResult; // [rsp+98h] [rbp-68h] BYREF
  ULONGLONG ullAddend; // [rsp+A0h] [rbp-60h]
  ULONGLONG v744; // [rsp+A8h] [rbp-58h]
  UINT uAugend[4]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v746; // [rsp+C0h] [rbp-40h]
  int v747; // [rsp+C8h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D0h] [rbp-30h] BYREF
  ULONGLONG v749; // [rsp+D8h] [rbp-28h]
  void *Src; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG Size; // [rsp+E8h] [rbp-18h] BYREF
  UINT v752[4]; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v753; // [rsp+100h] [rbp+0h]
  _DWORD *v754; // [rsp+108h] [rbp+8h] BYREF
  UINT v755; // [rsp+110h] [rbp+10h]
  ULONGLONG v756; // [rsp+118h] [rbp+18h]
  ULONGLONG v757; // [rsp+120h] [rbp+20h] BYREF
  ULONGLONG v758; // [rsp+128h] [rbp+28h] BYREF
  UINT v759; // [rsp+130h] [rbp+30h] BYREF
  int v760; // [rsp+134h] [rbp+34h]
  HLOCAL v761; // [rsp+138h] [rbp+38h]
  UINT v762; // [rsp+140h] [rbp+40h] BYREF
  UINT v763; // [rsp+144h] [rbp+44h] BYREF
  int v764; // [rsp+148h] [rbp+48h]
  UINT v765; // [rsp+14Ch] [rbp+4Ch]
  UINT v766; // [rsp+150h] [rbp+50h] BYREF
  UINT v767; // [rsp+154h] [rbp+54h]
  int v768; // [rsp+158h] [rbp+58h]
  UINT v769; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v770; // [rsp+160h] [rbp+60h]
  size_t pcchLength; // [rsp+168h] [rbp+68h] BYREF
  HLOCAL hMem; // [rsp+170h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+178h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+80h] BYREF
  __int128 v775; // [rsp+188h] [rbp+88h] BYREF
  __int128 v776; // [rsp+198h] [rbp+98h]
  __int128 v777; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v778; // [rsp+1B8h] [rbp+B8h]
  _DWORD *puResult; // [rsp+230h] [rbp+130h] BYREF
  LPVOID lpMem; // [rsp+238h] [rbp+138h]
  ULONGLONG v781; // [rsp+240h] [rbp+140h] BYREF
  UINT v782; // [rsp+248h] [rbp+148h] BYREF

  v1 = 0;
  v764 = 0;
  v2 = 0;
  hMem = 0LL;
  v765 = 0;
  puResult = 0LL;
  v768 = 0;
  v761 = LocalAlloc(0x40u, 4uLL);
  v3 = v761;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&puResult);
  if ( !v761 )
  {
    v3 = 0LL;
    v4 = -2147024882;
    goto LABEL_854;
  }
  v740 = 0;
  *(_OWORD *)uAugend = 0LL;
  v5 = 0LL;
  LODWORD(v749) = 0;
  v756 = 0LL;
  v6 = 0;
  ProcessHeap = GetProcessHeap();
  v760 = 56;
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v781) = -1;
  if ( !v8 )
  {
    v8 = 0LL;
    goto LABEL_480;
  }
  *v8 = xmmword_1804DA420[0];
  v8[1] = xmmword_1804DA420[1];
  v8[2] = xmmword_1804DA420[2];
  v8[3] = xmmword_1804DA420[3];
  v8[4] = xmmword_1804DA420[4];
  v8[5] = xmmword_1804DA420[5];
  v8[6] = xmmword_1804DA420[6];
  v8[7] = xmmword_1804DA420[7];
  v8[8] = xmmword_1804DA420[8];
  v8[9] = xmmword_1804DA420[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v5 = v10;
  if ( !v10 )
  {
    v5 = 0LL;
    goto LABEL_480;
  }
  *v10 = qword_1804DA410;
  Size = __rdtsc();
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v12 = -1;
  v13 = (_DWORD)puResult + v11 + 160;
  if ( v13 >= (unsigned int)puResult )
  {
    v12 = (_DWORD)puResult + v11 + 160;
  }
  v4 = v13 < (unsigned int)puResult ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v13 < (unsigned int)puResult )
  {
    goto LABEL_475;
  }
  v4 = v12 + 12 < v12 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v12 + 12 < v12 )
  {
    goto LABEL_475;
  }
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v11, v11 + 4, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v4 = v15 + (unsigned int)puResult < v15 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v15 + (unsigned int)puResult < v15 )
  {
    goto LABEL_475;
  }
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"PickerRestrictedPolicy-Enabled", v14, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_14:
    v4 = -1073741762;
LABEL_481:
    LODWORD(lpMem) = v4;
    goto LABEL_482;
  }
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 2 * ++pcchLength, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v4 = v17 + (unsigned int)puResult < v17 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v17 + (unsigned int)puResult < v17 )
  {
    goto LABEL_475;
  }
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v16, v16, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v4 = v18 + (unsigned int)puResult < v18 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v18 + (unsigned int)puResult < v18 )
  {
    goto LABEL_475;
  }
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v21 = v20;
  v22 = v19 + (_DWORD)puResult;
  if ( v19 + (unsigned int)puResult >= v19 )
  {
    v21 = v19 + (_DWORD)puResult;
  }
  v4 = v22 < v19 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v22 < v19 )
  {
LABEL_475:
    if ( v4 < 0 )
    {
      goto LABEL_482;
    }
LABEL_476:
    if ( v6 )
    {
      v4 = v6;
      LODWORD(lpMem) = v6;
    }
    goto LABEL_482;
  }
  uAugend[1] = v21;
  v23 = v21;
  v24 = GetProcessHeap();
  v25 = HeapAlloc(v24, 8u, v23);
  if ( !v25 )
  {
LABEL_480:
    v4 = -1073741801;
    goto LABEL_481;
  }
  *(_QWORD *)&uAugend[2] = v25;
  uAugend[0] = 0;
  LODWORD(v754) = 0;
  v753 = 0LL;
  pullResult = (ULONGLONG)v25;
  v727 = v3;
  v733 = (unsigned __int64)v5;
  v737 = (unsigned __int64)v8;
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v25, 4uLL, (ULONGLONG *)&v754);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  if ( (unsigned __int64)(v26 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
  {
    goto LABEL_26;
  }
  v28 = v754;
  *v26 = 4;
  *v28 = 0;
  v29 = ++uAugend[0];
  LODWORD(v754) = 0;
  v753 = 0LL;
  if ( !v27 )
  {
    goto LABEL_450;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v31 = *(UINT **)&uAugend[2];
    v32 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( 1 )
    {
      uAddend = v32;
      if ( v32 >= v29 )
      {
        break;
      }
      v33 = *v31;
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v33, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(v34, (unsigned int)puResult, &pullResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v31 = (UINT *)pullResult;
      v32 = uAddend + 1;
      v737 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v31, 4uLL, (ULONGLONG *)&v754);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    if ( (unsigned __int64)v35 + v36 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_26;
    }
    *v35 = v36;
    memcpy_0(v754, v8, v36);
    v30 = uAugend[0] + 1;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, v27, (UINT *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v30 = uAugend[0] + 1;
  }
  uAugend[0] = v30;
  LODWORD(v754) = 0;
  v753 = 0LL;
  if ( !v5 )
  {
LABEL_450:
    v4 = -1073741811;
    goto LABEL_481;
  }
  if ( *(_QWORD *)&uAugend[2] )
  {
    v39 = *(UINT **)&uAugend[2];
    v40 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( v40 < v30 )
    {
      v41 = *v39;
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v41, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(v42, (unsigned int)puResult, &pullResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v39 = (UINT *)pullResult;
      v40 = v43 + 1;
      v737 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v39, 4uLL, (ULONGLONG *)&v754);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    if ( (unsigned __int64)(v44 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_26;
    }
    *v44 = 8;
    memcpy_0(v754, v5, 8uLL);
    v37 = 4;
    v38 = uAugend[0] + 1;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v38 = uAugend[0] + 1;
  }
  uAugend[0] = v38;
  LODWORD(v754) = 0;
  v753 = 0LL;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v46 = *(UINT **)&uAugend[2];
    v47 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( v47 < v38 )
    {
      v48 = *v46;
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v48, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(v49, (unsigned int)puResult, &pullResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v46 = (UINT *)pullResult;
      v47 = v50 + 1;
      v733 = (unsigned __int64)v5;
      v737 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v46, 4uLL, (ULONGLONG *)&v754);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    if ( (unsigned __int64)(v51 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_26;
    }
    v52 = (ULONGLONG *)v754;
    v53 = Size;
    *v51 = 8;
    *v52 = v53;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(lpMem) = RtlUIntAdd(v37, 8u, (UINT *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
  }
  ++uAugend[0];
  puResult = 0LL;
  if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v45, (size_t *)&puResult) < 0 )
  {
    goto LABEL_14;
  }
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)puResult, 1uLL, (ULONGLONG *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem >= 0 )
  {
    v55 = 2 * (_DWORD)puResult;
    LODWORD(v754) = 0;
    v753 = 0LL;
    if ( !(2 * (_DWORD)puResult) )
    {
      v4 = -1073741811;
      goto LABEL_82;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v57 = *(UINT **)&uAugend[2];
      v58 = 0;
      pullResult = *(_QWORD *)&uAugend[2];
      while ( v58 < v54 )
      {
        v59 = *v57;
        LODWORD(puResult) = 0;
        LODWORD(lpMem) = RtlUIntAdd(4u, v59, (UINT *)&puResult);
        v4 = (int)lpMem;
        if ( (int)lpMem < 0 )
        {
          goto LABEL_83;
        }
        LODWORD(lpMem) = RtlULongLongAdd(v60, (unsigned int)puResult, &pullResult);
        v4 = (int)lpMem;
        if ( (int)lpMem < 0 )
        {
          goto LABEL_83;
        }
        v57 = (UINT *)pullResult;
        ++v58;
      }
      LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v57, 4uLL, (ULONGLONG *)&v754);
      v4 = (int)lpMem;
      if ( (int)lpMem >= 0 )
      {
        if ( (unsigned __int64)v61 + v62 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          v63 = v754;
          *v61 = v62;
          memcpy_0(v63, L"PickerRestrictedPolicy-Enabled", (unsigned int)v62);
          v54 = ++uAugend[0];
          goto LABEL_83;
        }
        v4 = -1073741789;
        goto LABEL_82;
      }
    }
    else
    {
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v55, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem >= 0 )
      {
        v56 = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
        v54 = uAugend[0];
        v4 = v56;
        LODWORD(lpMem) = v56;
        if ( v56 >= 0 )
        {
          v54 = ++uAugend[0];
          v4 = 0;
LABEL_82:
          LODWORD(lpMem) = v4;
        }
      }
    }
  }
LABEL_83:
  if ( v4 < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(v754) = 0;
  v753 = 0LL;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v66 = *(UINT **)&uAugend[2];
    v67 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( v67 < v54 )
    {
      v68 = *v66;
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v68, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(v69, (unsigned int)puResult, &pullResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v66 = (UINT *)pullResult;
      v67 = v70 + 1;
      v733 = (unsigned __int64)v5;
      v737 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v66, 4uLL, (ULONGLONG *)&v754);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    if ( (unsigned __int64)(v71 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_26;
    }
    v72 = v754;
    *v71 = v64;
    *v72 = 0;
    v65 = uAugend[0] + 1;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v65 = uAugend[0] + 1;
  }
  uAugend[0] = v65;
  LODWORD(v754) = 0;
  v753 = 0LL;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v74 = *(UINT **)&uAugend[2];
    v75 = 0;
    pullResult = *(_QWORD *)&uAugend[2];
    while ( v75 < v65 )
    {
      v76 = *v74;
      LODWORD(puResult) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v76, (UINT *)&puResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(v77, (unsigned int)puResult, &pullResult);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v74 = (UINT *)pullResult;
      v75 = v78 + 1;
      v733 = (unsigned __int64)v5;
      v737 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v74, 4uLL, (ULONGLONG *)&v754);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    if ( (unsigned __int64)(v80 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_26;
    }
    v81 = v754;
    *v80 = v79;
    v73 = v79;
    *v81 = v79;
  }
  else
  {
    LODWORD(puResult) = 0;
    LODWORD(lpMem) = RtlUIntAdd(v64, v64, (UINT *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlUIntAdd(uAugend[1], (UINT)puResult, &uAugend[1]);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
  }
  ++uAugend[0];
  LODWORD(puResult) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v73, v73, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  uAddend = 0;
  LODWORD(lpMem) = RtlUIntAdd(v82, 8u, &uAddend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(lpMem) = RtlUIntAdd(v83, uAddend, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_120;
  }
  uAddend = 0;
  LODWORD(lpMem) = RtlUIntAdd(v84, v84, &uAddend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, uAddend, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_120;
  }
  uAddend = 0;
  LODWORD(lpMem) = RtlUIntAdd(v85, v85, &uAddend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, uAddend, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_120;
  }
  uAddend = 0;
  LODWORD(lpMem) = RtlUIntAdd(v86, v86, &uAddend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, uAddend, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_120;
  }
  uAddend = 0;
  LODWORD(lpMem) = RtlUIntAdd(v87, v87, &uAddend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, uAddend, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_120:
    if ( v4 < 0 )
    {
      goto LABEL_482;
    }
  }
  else
  {
    v740 = (unsigned int)puResult;
  }
  v88 = 0LL;
  v735 = 0LL;
  uAddend = 0;
  v731 = 0LL;
  v738 = 0LL;
  v730 = 0;
  v741 = 0LL;
  v744 = 0LL;
  v746 = 0LL;
  v757 = __rdtsc();
  v782 = 8;
  v90 = RtlUIntAdd(8u, uAugend[1], &v782);
  if ( v90 >= 0 )
  {
    v91 = (v782 + 7) & 0xFFFFFFF8;
    if ( v91 < v782 )
    {
      v4 = -805306219;
      goto LABEL_481;
    }
    v782 = (v782 + 7) & 0xFFFFFFF8;
    v92 = v91;
    v93 = GetProcessHeap();
    v94 = (char *)HeapAlloc(v93, 8u, v92);
    v88 = v94;
    if ( !v94 )
    {
      v4 = -805306345;
      LODWORD(lpMem) = -805306345;
      goto LABEL_241;
    }
    *(_DWORD *)v94 = uAugend[0];
    puResult = v94;
    v95 = RtlULongLongAdd((ULONGLONG)v94, 4uLL, (ULONGLONG *)&puResult);
    lpMem = v97;
    v90 = v95;
    if ( v95 < 0
      || (v98 = (ULONGLONG)puResult,
          *puResult = uAugend[1],
          v99 = RtlULongLongAdd(v98, v96, (ULONGLONG *)&puResult),
          lpMem = v88,
          v90 = v99,
          v99 < 0) )
    {
      v100 = GetProcessHeap();
      HeapFree(v100, 0, lpMem);
      v88 = (char *)v735;
      v89 = v735;
    }
    else
    {
      *(_QWORD *)&v88[v782 - 8] = v757;
      memcpy_0(puResult, *(const void **)&uAugend[2], uAugend[1]);
      v89 = v782;
      uAddend = v782;
      v735 = (ULONGLONG)v88;
    }
  }
  v4 = v90 | 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v4 < 0 )
  {
    goto LABEL_217;
  }
  ullAugend = 0LL;
  if ( !v88 )
  {
    v4 = -805306355;
    goto LABEL_481;
  }
  v101 = v89;
  if ( !v89
    || (dwBytes = v89 + 8LL,
        v102 = DirectUI::HAlloc((DirectUI *)dwBytes),
        v103 = 0,
        Src = v102,
        (v104 = (ULONGLONG)v102) == 0) )
  {
    v4 = -805306367;
    LODWORD(lpMem) = -805306367;
    goto LABEL_218;
  }
  v105 = 0;
  v106 = 0LL;
  LOBYTE(puResult) = 0;
  if ( v101 )
  {
    do
    {
      v105 ^= v88[v106++];
    }
    while ( v106 < v101 );
    LOBYTE(puResult) = v105;
  }
  v107 = v104;
  v734 = v104;
  v108 = -1;
  v732 = 0xC81ECB17B1B54A58uLL;
  LODWORD(lpMem) = 0;
  v109 = (unsigned __int8 *)v88;
  v747 = 0;
  v110 = uAddend & 7;
  if ( (uAddend & 7) != 0 )
  {
    LODWORD(ullAddend) = 0;
    v111 = 0;
    v112 = 0;
    v113 = 56;
    do
    {
      v114 = *v109++;
      if ( v112 >= 4 )
      {
        v111 |= v114 << v113;
      }
      else
      {
        v103 |= v114 << (v113 - 32);
      }
      v113 -= 8;
      v112 = ullAddend + 1;
      LODWORD(lpMem) = v111;
      v747 = v103;
      LODWORD(ullAddend) = v112;
    }
    while ( (int)v112 < (int)v110 );
    v115 = (_BYTE *)v734;
    v103 ^= 0xB17A307A;
    v116 = v111 ^ 0x42F6B18D;
    v735 = (ULONGLONG)v88;
    v105 = (unsigned __int8)puResult;
    v117 = v116;
    LODWORD(ullAddend) = 0;
    v118 = 0;
    v119 = v103;
    v733 = (unsigned __int64)v5;
    v737 = (unsigned __int64)v8;
    v727 = v3;
    do
    {
      v757 = (ULONGLONG)(v115 + 1);
      if ( v118 >= 4 )
      {
        v117 = __ROR4__(v117, 24);
        v120 = v117;
      }
      else
      {
        v119 = __ROR4__(v119, 24);
        v120 = v119;
      }
      *v115 = v120;
      ++v118;
      v115 = (_BYTE *)v757;
    }
    while ( v118 < (int)v110 );
    v734 = v757;
    v107 = v757;
    if ( v110 <= 4 )
    {
      v108 = 0;
      if ( v110 < 4 )
      {
        v103 = v103 >> (8 * (4 - v110)) << (8 * (4 - v110));
        v107 = v734;
      }
    }
    else
    {
      v108 = v116 >> (8 * (8 - v110)) << (8 * (8 - v110));
      v107 = v757;
    }
  }
  v757 = (unsigned __int64)uAddend >> 3;
  if ( v757 )
  {
    v121 = WORD1(v732);
    v122 = v109 + 2;
    v123 = WORD2(v732);
    v124 = v757;
    v125 = (int)lpMem;
    v126 = v747;
    LODWORD(ullAddend) = WORD1(v732);
    pullResult = v107 + 7;
    do
    {
      v127 = v122[1] | ((*v122 | ((*(v122 - 1) | (*(v122 - 2) << 8)) << 8)) << 8);
      v128 = v122[5] | ((v122[4] | ((v122[3] | (v122[2] << 8)) << 8)) << 8);
      lpMem = v122 + 8;
      v129 = v128 ^ v108;
      v130 = v127 ^ v103 ^ HIDWORD(v732) ^ (v129 - 19032);
      v131 = v129 ^ (__ROR4__(v130, 7) + v121 * __ROR4__(HIDWORD(v732) ^ v130, 15));
      v132 = v130 ^ (v123 * __ROR4__(v131 - 1313519016, 9) - __ROR4__(v131, 10));
      v133 = v131 ^ (__ROR4__(v132, 27) + HIWORD(v732) * __ROR4__(v132 ^ v123, 28));
      v134 = v132 ^ (HIDWORD(v732) - (v133 ^ 0xB1B54A58));
      v135 = v133 ^ (WORD1(v732) * (v134 - 19032) - (v134 >> 6));
      v136 = v134 ^ (19032 * (v123 ^ __ROR4__(v135, 15)));
      v137 = v135 ^ (v123 * (HIWORD(v732) + __ROR4__(~v136, 3)));
      v138 = v136 ^ (v137 - 19032 - HIDWORD(v732));
      v139 = v137 ^ (ullAddend * (v138 ^ HIWORD(v732))) ^ __ROR4__(v138, 10);
      v140 = v138 ^ __ROR4__(v139, 3) ^ (v123 * __ROR4__(v139 ^ 0x4A58, 26));
      v141 = v139 ^ (19032 * (__ROR4__(v140, 15) - HIWORD(v732)));
      v142 = v140 ^ (19032 * (HIWORD(v732) ^ v141)) ^ ((v141 ^ (v141 >> 14)) >> 1) ^ (19032
                                                                                    * ((8 * (v141 - v123)) | ((v141 - v123) >> 29)));
      v143 = v141 ^ (WORD1(v732) * (v142 - v123) - (v142 >> 13));
      v144 = v142 ^ __ROR4__(v143, 11) ^ (v123 * __ROR4__(-1313519016 - v143, 9));
      v145 = v143 ^ (v144 + 1313519016 - HIWORD(v732));
      v146 = v144 ^ (19032 * (v145 ^ WORD1(v732)) - __ROR4__(v145, 7));
      v147 = v145 ^ (WORD1(v732) * __ROR4__(HIWORD(v732) ^ v146, 28) - __ROR4__(v146, 16));
      v148 = v146 ^ (__ROR4__(v147, 4) + v123 * __ROR4__(-1313519016 - v147, 10));
      v149 = v147 ^ __ROR4__(v148, 9) ^ (HIWORD(v732) * __ROR4__(v148 + 1313519016, 4));
      v150 = v125 ^ HIDWORD(v732) ^ 0xB1B54A58;
      v125 = v128;
      v151 = v148 ^ (19032 * __ROR4__(HIDWORD(v732) ^ v149, 24) - __ROR4__(v149, 30));
      v152 = v149 ^ (WORD1(v732) * __ROR4__(HIDWORD(v732) - v151, 11) - __ROR4__(v151, 12));
      v153 = v151 ^ (v152 >> 8) ^ (v123 * (v152 ^ WORD1(v732)));
      v103 = v153 ^ v126;
      v154 = v153 ^ v150;
      v155 = (_BYTE *)pullResult;
      v108 = v152 ^ v154;
      v121 = WORD1(v732);
      v126 = v127;
      *(_BYTE *)(pullResult - 4) = v103;
      *v155 = v108;
      *(v155 - 5) = __ROR4__(v103, 8);
      *(v155 - 1) = __ROR4__(v108, 8);
      *(v155 - 6) = __ROR4__(v103, 16);
      *(v155 - 2) = __ROR4__(v108, 16);
      *(v155 - 7) = __ROR4__(v103, 24);
      *(v155 - 3) = __ROR4__(v108, 24);
      pullResult = (ULONGLONG)(v155 + 8);
      v122 = (unsigned __int8 *)lpMem;
      --v124;
    }
    while ( v124 );
    v105 = (unsigned __int8)puResult;
    v3 = v761;
    v8 = (_OWORD *)v737;
    v5 = (void *)v733;
  }
  v156 = Src;
  *(_QWORD *)((char *)Src + uAddend) = v105;
  v157 = GetProcessHeap();
  v158 = (unsigned int *)HeapAlloc(v157, 8u, 0x30uLL);
  v159 = 0LL;
  if ( !v158 )
  {
    v164 = -1073741801;
LABEL_170:
    v158 = (unsigned int *)v159;
    goto LABEL_171;
  }
  *v158 = dwBytes;
  v160 = GetProcessHeap();
  v161 = HeapAlloc(v160, 8u, (unsigned int)dwBytes);
  if ( !v161 )
  {
    goto LABEL_161;
  }
  *((_QWORD *)v158 + 1) = v161;
  memcpy_0(v161, v156, (unsigned int)dwBytes);
  v158[4] = 160;
  v162 = GetProcessHeap();
  v163 = HeapAlloc(v162, 8u, 0xA0uLL);
  v164 = 0;
  if ( !v163 )
  {
    goto LABEL_161;
  }
  *((_QWORD *)v158 + 3) = v163;
  *v163 = xmmword_1804DA370[0];
  v163[1] = xmmword_1804DA370[1];
  v163[2] = xmmword_1804DA370[2];
  v163[3] = xmmword_1804DA370[3];
  v163[4] = xmmword_1804DA370[4];
  v163[5] = xmmword_1804DA370[5];
  v163[6] = xmmword_1804DA370[6];
  v163[7] = xmmword_1804DA370[7];
  v163[8] = xmmword_1804DA370[8];
  v163[9] = xmmword_1804DA370[9];
  v158[8] = 8;
  v165 = GetProcessHeap();
  v166 = HeapAlloc(v165, 8u, 8uLL);
  if ( !v166 )
  {
LABEL_161:
    v164 = -1073741801;
    puResult = (_DWORD *)*((_QWORD *)v158 + 1);
    if ( puResult )
    {
      v167 = GetProcessHeap();
      HeapFree(v167, 0, puResult);
      *((_QWORD *)v158 + 1) = 0LL;
    }
    puResult = (_DWORD *)*((_QWORD *)v158 + 3);
    if ( puResult )
    {
      v168 = GetProcessHeap();
      HeapFree(v168, 0, puResult);
      *((_QWORD *)v158 + 3) = 0LL;
    }
    puResult = (_DWORD *)*((_QWORD *)v158 + 5);
    if ( puResult )
    {
      v169 = GetProcessHeap();
      HeapFree(v169, 0, puResult);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v170 = GetProcessHeap();
    HeapFree(v170, 0, v158);
    v159 = ullAugend;
    goto LABEL_170;
  }
  *((_QWORD *)v158 + 5) = v166;
  *v166 = qword_1804DA418;
  ullAugend = 0LL;
LABEL_171:
  dwBytes = (SIZE_T)v727;
  v734 = v735;
  v739 = (ULONGLONG)v8;
  v733 = (unsigned __int64)v5;
  v731 = v158;
  v171 = GetProcessHeap();
  HeapFree(v171, 0, Src);
  v172 = (_QWORD *)ullAugend;
  if ( ullAugend )
  {
    puResult = *(_DWORD **)(ullAugend + 8);
    if ( puResult )
    {
      v173 = GetProcessHeap();
      HeapFree(v173, 0, puResult);
      v172[1] = 0LL;
    }
    puResult = (_DWORD *)v172[3];
    if ( puResult )
    {
      v174 = GetProcessHeap();
      HeapFree(v174, 0, puResult);
      v172[3] = 0LL;
    }
    puResult = (_DWORD *)v172[5];
    if ( puResult )
    {
      v175 = GetProcessHeap();
      HeapFree(v175, 0, puResult);
      v172[5] = 0LL;
    }
    v176 = GetProcessHeap();
    HeapFree(v176, 0, v172);
    v731 = v158;
  }
  v4 = v164 | 0x10000000;
  v177 = v734;
  v5 = (void *)v733;
  LODWORD(lpMem) = v4;
  v727 = (void *)dwBytes;
  if ( v4 < 0 )
  {
    goto LABEL_216;
  }
  v178 = *v158;
  v770 = 0;
  LODWORD(puResult) = 4;
  v179 = RtlUIntAdd(4u, v178, (UINT *)&puResult);
  if ( v179 >= 0 )
  {
    v179 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
    if ( v179 >= 0 )
    {
      v179 = RtlUIntAdd((UINT)puResult, v158[4], (UINT *)&puResult);
      if ( v179 >= 0 )
      {
        v179 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
        if ( v179 >= 0 )
        {
          v179 = RtlUIntAdd((UINT)puResult, v158[8], (UINT *)&puResult);
          if ( v179 >= 0 )
          {
            v770 = (unsigned int)puResult;
            v180 = (unsigned int)puResult;
            v181 = GetProcessHeap();
            v182 = HeapAlloc(v181, 8u, v180);
            if ( !v182 )
            {
              v4 = -805306345;
              v88 = (char *)v734;
              v5 = (void *)v733;
              v8 = (_OWORD *)v739;
              LODWORD(lpMem) = -805306345;
              v727 = (void *)dwBytes;
              goto LABEL_217;
            }
            v158 = (unsigned int *)v731;
            puResult = v182;
            *v182 = *(_DWORD *)v731;
            v179 = RtlULongLongAdd((ULONGLONG)v182, 4uLL, (ULONGLONG *)&puResult);
            v184 = v183;
            if ( v179 < 0 )
            {
              goto LABEL_195;
            }
            memcpy_0(puResult, *((const void **)v158 + 1), *v158);
            v179 = RtlULongLongAdd((ULONGLONG)puResult, *v158, (ULONGLONG *)&puResult);
            if ( v179 < 0 )
            {
              goto LABEL_195;
            }
            v185 = (ULONGLONG)puResult;
            *puResult = v158[4];
            v179 = RtlULongLongAdd(v185, 4uLL, (ULONGLONG *)&puResult);
            if ( v179 < 0
              || (memcpy_0(puResult, *((const void **)v158 + 3), v158[4]),
                  v179 = RtlULongLongAdd((ULONGLONG)puResult, v158[4], (ULONGLONG *)&puResult),
                  v179 < 0)
              || (v186 = (ULONGLONG)puResult,
                  *puResult = v158[8],
                  v179 = RtlULongLongAdd(v186, 4uLL, (ULONGLONG *)&puResult),
                  v179 < 0)
              || (memcpy_0(puResult, *((const void **)v158 + 5), v158[8]),
                  v179 = RtlULongLongAdd((ULONGLONG)puResult, v158[8], (ULONGLONG *)&puResult),
                  v179 < 0) )
            {
LABEL_195:
              v187 = GetProcessHeap();
              HeapFree(v187, 0, v184);
            }
            else
            {
              v730 = v770;
              v738 = (ULONGLONG)v184;
            }
          }
        }
      }
    }
  }
  v4 = v179 | 0x10000000;
  v177 = v734;
  v5 = (void *)v733;
  v8 = (_OWORD *)v739;
  LODWORD(lpMem) = v4;
  v727 = (void *)dwBytes;
  if ( v4 < 0 )
  {
    goto LABEL_216;
  }
  v763 = 8;
  v188 = RtlUIntAdd(8u, v740, &v763);
  v727 = v190;
  v4 = v188 | 0x10000000;
  LODWORD(lpMem) = v188 | 0x10000000;
  v735 = v189;
  if ( v188 < 0 )
  {
    goto LABEL_260;
  }
  v191 = (v763 + 7) & 0xFFFFFFF8;
  if ( v191 < v763 )
  {
    v4 = -1073741675;
    v88 = (char *)v189;
    LODWORD(lpMem) = -1073741675;
LABEL_205:
    v727 = v190;
    goto LABEL_217;
  }
  v769 = (v763 + 7) & 0xFFFFFFF8;
  LODWORD(lpMem) = RtlUIntAdd(v191, 8u, &v769);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_204:
    v88 = (char *)v734;
    v8 = v192;
    goto LABEL_205;
  }
  if ( !*(_QWORD *)&uAugend[2] )
  {
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
    goto LABEL_204;
  }
  v727 = v190;
  if ( uAugend[0] <= 1 )
  {
    v88 = (char *)v734;
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
    v8 = v192;
    goto LABEL_217;
  }
  v193 = *(UINT **)&uAugend[2];
  v194 = 0;
  v8 = (_OWORD *)v739;
  ullAugend = *(_QWORD *)&uAugend[2];
  v735 = v734;
  while ( 1 )
  {
    LODWORD(puResult) = v194;
    if ( v194 )
    {
      break;
    }
    LODWORD(ullAddend) = *v193;
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v193, 4uLL, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_216;
    }
    LODWORD(lpMem) = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_216;
    }
    v193 = (UINT *)ullAugend;
    v194 = (_DWORD)puResult + 1;
  }
  v740 = *v193;
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v193, 4uLL, &ullAugend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_216;
  }
  if ( uAugend[0] <= 2 )
  {
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
LABEL_216:
    v88 = (char *)v177;
    goto LABEL_217;
  }
  v214 = *(_DWORD **)&uAugend[2];
  ullAugend = *(_QWORD *)&uAugend[2];
  for ( i = 0; ; i = (_DWORD)puResult + 1 )
  {
    LODWORD(puResult) = i;
    v734 = v196;
    v732 = v195;
    v737 = (unsigned __int64)v8;
    ullAddend = (ULONGLONG)v5;
    v733 = v177;
    v739 = (ULONGLONG)v158;
    if ( i >= 2 )
    {
      break;
    }
    LODWORD(ullAddend) = *v214;
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v214, 4uLL, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_216;
    }
    LODWORD(lpMem) = RtlULongLongAdd(ullAugend, (unsigned int)ullAddend, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_216;
    }
    v214 = (_DWORD *)ullAugend;
  }
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v214, 4uLL, &ullAugend);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_260;
  }
  LODWORD(puResult) = v216;
  LODWORD(lpMem) = RtlUIntAdd(v216, v769, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_256;
  }
  LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v217, (UINT *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0
    || (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v740, (UINT *)&puResult), v4 = (int)lpMem, (int)lpMem < 0)
    || (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v218, (UINT *)&puResult), v4 = (int)lpMem, (int)lpMem < 0)
    || (LODWORD(lpMem) = RtlUIntAdd((UINT)puResult, v219, (UINT *)&puResult), v4 = (int)lpMem, (int)lpMem < 0) )
  {
LABEL_256:
    if ( v4 < 0 )
    {
LABEL_260:
      v88 = (char *)v735;
      goto LABEL_217;
    }
    v220 = 0;
  }
  else
  {
    v220 = (unsigned int)puResult;
  }
  if ( v220 > 0x400000 )
  {
    v4 = -2147418113;
    LODWORD(lpMem) = -2147418113;
    goto LABEL_260;
  }
  v221 = v220;
  v222 = GetProcessHeap();
  v741 = (ULONGLONG)HeapAlloc(v222, 8u, v221);
  if ( !v741 )
  {
    v741 = 0LL;
    v223 = v734;
    v4 = -805306345;
    goto LABEL_264;
  }
  v223 = v734;
  phModule = 0LL;
  v775 = 0LL;
  v776 = 0LL;
  if ( !v734 )
  {
    v4 = -2147024809;
LABEL_264:
    v224 = (void *)v739;
    v8 = (_OWORD *)v737;
    v88 = (char *)v733;
    v727 = (void *)v732;
LABEL_265:
    LODWORD(lpMem) = v4;
    v731 = v224;
    v738 = v223;
    goto LABEL_217;
  }
  *(_QWORD *)&v775 = v734;
  LODWORD(v776) = v730;
  *((_QWORD *)&v775 + 1) = v741;
  *(_QWORD *)((char *)&v776 + 4) = v221;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v227 = ProcAddress(134LL, &v775);
    LODWORD(puResult) = v221;
    v4 = v227 | 0x10000000;
    LODWORD(lpMem) = v227 | 0x10000000;
    if ( v227 >= 0 )
    {
      v228 = DWORD1(v776);
      v229 = v5;
      v230 = v734;
      v231 = (void *)v739;
      v232 = v733;
      v233 = (_OWORD *)v737;
      v234 = v732;
LABEL_278:
      v235 = 0LL;
      v735 = v741;
      LODWORD(puResult) = 0;
      if ( v228 < 4 )
      {
        v88 = (char *)v232;
        v727 = (void *)v234;
        v5 = v229;
        v8 = v233;
LABEL_280:
        v4 = -805306306;
        v731 = v231;
        LODWORD(lpMem) = -805306306;
        v738 = v230;
        goto LABEL_217;
      }
      v236 = *(unsigned int *)v741;
      LODWORD(lpMem) = *(_DWORD *)v741;
      v237 = RtlULongLongAdd(v741, 4uLL, &v735);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      v237 = RtlUIntAdd(0, 4u, (UINT *)&puResult);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      if ( v228 - (unsigned int)puResult < (unsigned int)v236 )
      {
LABEL_284:
        v5 = (void *)ullAddend;
        v88 = v238;
        v8 = (_OWORD *)v737;
        v727 = (void *)v732;
        goto LABEL_280;
      }
      Src = (void *)v735;
      pullResult = v236;
      v237 = RtlULongLongAdd(v735, v236, &v735);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      v237 = RtlUIntAdd((UINT)puResult, v236, (UINT *)&puResult);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      if ( v228 - (unsigned int)puResult < 4 )
      {
        goto LABEL_284;
      }
      v239 = *(unsigned int *)v735;
      v730 = *(_DWORD *)v735;
      v237 = RtlULongLongAdd(v735, 4uLL, &v735);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      v237 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      if ( v228 - (unsigned int)puResult < (unsigned int)v239 )
      {
        goto LABEL_284;
      }
      ullAugend = v735;
      dwBytes = v239;
      v237 = RtlULongLongAdd(v735, (unsigned int)v239, &v735);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      v237 = RtlUIntAdd((UINT)puResult, v239, (UINT *)&puResult);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      if ( v228 - (unsigned int)puResult < 4 )
      {
        goto LABEL_284;
      }
      v240 = *(unsigned int *)v735;
      v237 = RtlULongLongAdd(v735, 4uLL, &v735);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      v237 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
      if ( v237 < 0 )
      {
        goto LABEL_323;
      }
      if ( v228 - (unsigned int)puResult < (unsigned int)v240 )
      {
        goto LABEL_284;
      }
      v237 = RtlUIntAdd((UINT)puResult, v240, (UINT *)&puResult);
      if ( v237 < 0 )
      {
LABEL_323:
        v224 = (void *)v739;
        v4 = v237 | 0x10000000;
        v88 = (char *)v733;
        v5 = (void *)ullAddend;
        v8 = (_OWORD *)v737;
        v223 = v734;
        LODWORD(lpMem) = v4;
        v731 = (LPVOID)v739;
        v727 = (void *)v732;
        v738 = v734;
        if ( v4 < 0 )
        {
          goto LABEL_217;
        }
        v257 = (void *)v744;
        if ( !v744 )
        {
LABEL_325:
          v4 = -805306355;
          v727 = (void *)v732;
          v5 = (void *)ullAddend;
          goto LABEL_265;
        }
        v265 = *(_QWORD *)(v744 + 8);
        v753 = v265;
        if ( !v265 || !*(_DWORD *)v744 )
        {
          v8 = (_OWORD *)v737;
          goto LABEL_325;
        }
        ullAugend = *(unsigned int *)v744 - 8LL;
        v266 = ullAugend;
        v267 = (DirectUI *)DirectUI::HAlloc((DirectUI *)ullAugend);
        v757 = (ULONGLONG)v267;
        if ( !v267 )
        {
          v88 = (char *)v733;
          v5 = (void *)ullAddend;
          v8 = (_OWORD *)v737;
          v731 = (LPVOID)v739;
          v738 = v734;
          v727 = (void *)v732;
LABEL_365:
          v4 = -805306367;
          LODWORD(lpMem) = -805306367;
          v746 = 0LL;
          goto LABEL_217;
        }
        v746 = (LPVOID)0x7F1137FAB69605ELL;
        pullResult = v265;
        v268 = 0;
        Src = (void *)(v266 & 7);
        LOBYTE(puResult) = 0;
        dwBytes = (SIZE_T)v267;
        LODWORD(lpMem) = 0;
        uAddend = 0;
        if ( (v266 & 7) != 0 )
        {
          v747 = 0;
          v269 = (unsigned __int8 *)v265;
          v270 = v733;
          v271 = (_OWORD *)v737;
          v738 = v734;
          v272 = (void *)v739;
          v740 = 56;
          do
          {
            v273 = v270;
            v735 = v270;
            v274 = *v269;
            v5 = (void *)ullAddend;
            ++v269;
            v733 = ullAddend;
            v275 = v272;
            v731 = v272;
            v8 = v271;
            v276 = v740;
            v727 = (void *)v732;
            v737 = (unsigned __int64)v271;
            if ( uAddend >= 4 )
            {
              v747 |= v274 << v740;
            }
            else
            {
              LODWORD(lpMem) = (v274 << (v740 - 32)) | (unsigned int)lpMem;
              v276 = v740;
            }
            ++uAddend;
            v270 = v273;
            v740 = v276 - 8;
            v272 = v275;
          }
          while ( (int)uAddend < (int)Src );
          v267 = (DirectUI *)v757;
          v277 = v747 ^ 0x699A899C;
          v278 = (unsigned int)Src;
          v730 = 0;
          v279 = (unsigned int)lpMem ^ 0x92F65A5;
          uAddend = (unsigned int)lpMem ^ 0x92F65A5;
          v280 = (_BYTE *)v757;
          v281 = 0;
          pullResult = (ULONGLONG)v269;
          v268 = (unsigned __int8)puResult;
          v744 = (ULONGLONG)v257;
          v282 = v747 ^ 0x699A899C;
          v3 = v761;
          do
          {
            Src = v280 + 1;
            if ( v281 >= 4 )
            {
              v282 = __ROR4__(v282, 24);
              v283 = v282;
            }
            else
            {
              v279 = __ROR4__(v279, 24);
              v283 = v279;
            }
            *v280 = v283;
            ++v281;
            v280 = Src;
          }
          while ( v281 < (int)v278 );
          v88 = (char *)v735;
          v257 = (void *)v744;
          v284 = uAddend;
          dwBytes = (SIZE_T)Src;
          if ( v278 <= 4 )
          {
            v285 = 0;
            if ( v278 >= 4 )
            {
              goto LABEL_357;
            }
            v284 = uAddend >> (8 * (4 - v278)) << (8 * (4 - v278));
          }
          else
          {
            v285 = v277 >> (8 * (8 - v278)) << (8 * (8 - v278));
          }
          v280 = (_BYTE *)dwBytes;
        }
        else
        {
          v88 = (char *)v733;
          v731 = (LPVOID)v739;
          v8 = (_OWORD *)v737;
          v730 = 0;
          v5 = (void *)ullAddend;
          v738 = v734;
          v280 = v267;
          v733 = ullAddend;
          v284 = uAddend;
          v727 = (void *)v732;
          v285 = 0;
          v747 = -1;
          v735 = (ULONGLONG)v88;
        }
LABEL_357:
        v286 = ullAugend;
        Src = (void *)(ullAugend >> 3);
        if ( ullAugend >> 3 )
        {
          v287 = HIDWORD(v746);
          v288 = v280 + 7;
          v289 = (int)lpMem;
          v290 = (unsigned __int8 *)(pullResult + 2);
          v291 = v747;
          v292 = WORD2(v746);
          uAddend = 24670;
          v293 = (char *)Src;
          v740 = WORD2(v746);
          do
          {
            v294 = v290[1] | ((*v290 | ((*(v290 - 1) | (*(v290 - 2) << 8)) << 8)) << 8);
            v295 = v290[5] | ((v290[4] | ((v290[3] | (v290[2] << 8)) << 8)) << 8);
            lpMem = v290 + 8;
            v296 = v284 ^ v294;
            v297 = v284 ^ v294 ^ v285 ^ v295 ^ v287 ^ 0xAB69605E;
            v298 = v296 ^ (__ROR4__(v297, 22) + v292 * __ROR4__(v297 + 1419157410, 27));
            v299 = v297 ^ (WORD1(v746) * __ROR4__(v298 + v287, 9) - __ROR4__(v298, 30));
            v300 = v298 ^ (uAddend * (v299 - v292) - (v299 >> 13));
            v301 = v299 ^ (HIWORD(v746) * __ROR4__(v300 ^ WORD1(v746), 26) - __ROR4__(v300, 30));
            v302 = v300 ^ (v287 - (v301 ^ 0xAB69605E));
            v303 = v301 ^ (WORD1(v746) * (v292 ^ v302)) ^ __ROR4__(v302, 6);
            v304 = v302 ^ (__ROR4__(v303, 30) + uAddend * __ROR4__(v303 + v287, 15));
            v305 = v303 ^ (HIWORD(v746) * __ROR4__(v304 + 1419157410, 14) - __ROR4__(v304, 24));
            v306 = v304 ^ __ROR4__(v305, 10) ^ (v740 * __ROR4__(v305 ^ 0xAB69605E, 12));
            v307 = v306 ^ (HIWORD(v746)
                         * (uAddend + __ROR4__(~(v305 ^ (v306 >> 10) ^ (WORD1(v746) * (v306 ^ HIWORD(v746)))), 5)));
            v308 = v305 ^ (v306 >> 10) ^ (WORD1(v746) * (v306 ^ HIWORD(v746))) ^ (v307 - HIWORD(v746)) ^ 0xAB69605E;
            v309 = v307 ^ ((v308 >> 2) + v740 * __ROR4__(HIWORD(v746) ^ v308, 30));
            v310 = v308 ^ (__ROR4__(v309, 25) + WORD1(v746) * __ROR4__(v309 - v287, 6));
            v311 = v309 ^ (uAddend * (v740 ^ v310) + __ROR4__(v310, 9));
            v312 = v310 ^ (__ROR4__(v311, 25) + HIWORD(v746) * __ROR4__(WORD1(v746) ^ v311, 27));
            v313 = v287 ^ v311 ^ v312 ^ 0xAB69605E;
            v314 = v312 ^ (v740 * (__ROR4__(v313, 3) - WORD1(v746)));
            v315 = v313 ^ (uAddend * __ROR4__(v314 - v287, 1) - __ROR4__(v314, 6));
            v316 = v314 ^ (__ROR4__(v315, 18) + HIWORD(v746) * __ROR4__(v315 - 1419157410, 29));
            v317 = v315 ^ (v740 * __ROR4__(v316 - 1419157410, 17) - __ROR4__(v316, 14));
            v292 = v740;
            v318 = v316 ^ (v317 >> 3) ^ (WORD1(v746) * (uAddend ^ v317));
            v319 = __ROR4__(v318, 30);
            v320 = v287 ^ v318;
            v285 = v291 ^ v318;
            v291 = v295;
            v321 = v317 ^ v319 ^ (uAddend * __ROR4__(v320, 28));
            v290 = (unsigned __int8 *)lpMem;
            v284 = v289 ^ v321;
            v289 = v294;
            *(v288 - 4) = v284;
            *v288 = v285;
            *(v288 - 5) = __ROR4__(v284, 8);
            v288 += 8;
            *(v288 - 9) = __ROR4__(v285, 8);
            *(v288 - 14) = __ROR4__(v284, 16);
            *(v288 - 10) = __ROR4__(v285, 16);
            *(v288 - 15) = __ROR4__(v284, 24);
            *(v288 - 11) = __ROR4__(v285, 24);
            --v293;
          }
          while ( v293 );
          v268 = (unsigned __int8)puResult;
          v3 = v761;
          v8 = (_OWORD *)v737;
          v5 = (void *)v733;
          v88 = (char *)v735;
          v257 = (void *)v744;
          v267 = (DirectUI *)v757;
          v286 = ullAugend;
        }
        for ( j = 0LL; j < v286; ++j )
        {
          v268 ^= *((_BYTE *)v267 + j);
        }
        v739 = v741;
        v733 = (unsigned __int64)v257;
        v744 = (ULONGLONG)v257;
        if ( v268 != *(_QWORD *)(v286 + v753) )
        {
          DirectUI::HFree(v267, v257);
          goto LABEL_365;
        }
        v323 = (ULONGLONG)v727;
        v324 = v88;
        v325 = v731;
        v734 = (ULONGLONG)v727;
        LODWORD(puResult) = 0;
        v732 = (ULONGLONG)v267;
        if ( (unsigned int)ullAugend < 4 )
        {
          v744 = (ULONGLONG)v257;
LABEL_404:
          v727 = (void *)v323;
          v88 = v324;
          goto LABEL_405;
        }
        LODWORD(ullAddend) = *(_DWORD *)v267;
        v326 = RtlULongLongAdd((ULONGLONG)v267, 4uLL, &v732);
        v746 = v327;
        v744 = v733;
        v88 = v328;
        v741 = v739;
        v727 = (void *)v734;
        v731 = v329;
        if ( v326 < 0 )
        {
          goto LABEL_407;
        }
        v330 = RtlUIntAdd(0, 4u, (UINT *)&puResult);
        v331 = v734;
        v326 = v330;
        v744 = v733;
        v741 = v739;
        v746 = v267;
        v731 = v325;
        v727 = (void *)v734;
        if ( v330 < 0 )
        {
          goto LABEL_407;
        }
        if ( (unsigned int)(ullAugend - (_DWORD)puResult) < 4 )
        {
LABEL_371:
          v744 = v733;
          v741 = v739;
          v727 = (void *)v331;
LABEL_405:
          v746 = v267;
          v731 = v325;
LABEL_406:
          v326 = STATUS_DATA_ERROR;
          goto LABEL_407;
        }
        LODWORD(lpMem) = *(_DWORD *)v732;
        v326 = RtlULongLongAdd(v732, 4uLL, &v732);
        v746 = v332;
        v744 = v733;
        v741 = v739;
        v727 = (void *)v734;
        v731 = v333;
        if ( v326 < 0 )
        {
          goto LABEL_407;
        }
        v334 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
        v331 = v734;
        v326 = v334;
        v744 = v733;
        v741 = v739;
        v746 = v267;
        v731 = v325;
        v727 = (void *)v734;
        if ( v334 < 0 )
        {
          goto LABEL_407;
        }
        if ( (int)ullAugend - (int)puResult < (unsigned int)lpMem )
        {
          v88 = v335;
          goto LABEL_371;
        }
        v326 = RtlUIntAdd((UINT)puResult, (UINT)lpMem, (UINT *)&puResult);
        v746 = v267;
        v88 = v324;
        v744 = v733;
        v741 = v739;
        v727 = (void *)v734;
        v731 = v325;
        if ( v326 >= 0 )
        {
          if ( (unsigned __int64)v267 + (unsigned int)ullAugend < (unsigned int)lpMem + v732
            || (unsigned __int64)v267 + (unsigned int)ullAugend - v732 - (unsigned int)lpMem >= 8 )
          {
            v744 = v733;
            v741 = v739;
            v323 = v734;
            goto LABEL_404;
          }
          v744 = v733;
          v326 = 0;
          v741 = v739;
          pullResult = 0LL;
          v757 = 0LL;
          Src = 0LL;
          dwBytes = 0LL;
          LODWORD(puResult) = 0;
          v88 = v324;
          v727 = (void *)v734;
          v746 = v267;
          v731 = v325;
          if ( v732 )
          {
            v753 = v732;
            v326 = RtlULongLongAdd(v732, (unsigned int)lpMem, &v757);
            v744 = v733;
            v741 = v739;
            v746 = v336;
            v731 = v337;
            v727 = (void *)v734;
            if ( v326 < 0 )
            {
              goto LABEL_407;
            }
            v744 = v733;
            v746 = v336;
            v338 = v753;
            v731 = v337;
            v339 = v757;
            v741 = v739;
            v727 = (void *)v734;
            while ( v338 < v339 )
            {
              v326 = RtlULongLongAdd(v338, 4uLL, (ULONGLONG *)&Src);
              if ( v326 < 0 )
              {
                goto LABEL_399;
              }
              if ( (unsigned __int64)Src > v341 )
              {
                goto LABEL_389;
              }
              v343 = *v340;
              v730 = v342;
              v326 = RtlUIntAdd(4u, v343, &v730);
              if ( v326 < 0 )
              {
                goto LABEL_407;
              }
              v326 = RtlULongLongAdd(v344, v730, &dwBytes);
              if ( v326 < 0 )
              {
LABEL_399:
                v348 = v342;
                goto LABEL_400;
              }
              v338 = dwBytes;
              if ( dwBytes > v339 )
              {
                goto LABEL_389;
              }
              LODWORD(puResult) = (_DWORD)puResult + 1;
            }
            if ( v338 != v339 )
            {
LABEL_389:
              v326 = STATUS_INVALID_PARAMETER;
              goto LABEL_407;
            }
          }
          v345 = (unsigned int)lpMem;
          if ( !(_DWORD)lpMem )
          {
            v347 = (void *)pullResult;
            goto LABEL_396;
          }
          v346 = GetProcessHeap();
          pullResult = (ULONGLONG)HeapAlloc(v346, 8u, (unsigned int)lpMem);
          v347 = (void *)pullResult;
          if ( pullResult )
          {
            v345 = (unsigned int)lpMem;
            v326 = 0;
LABEL_396:
            if ( v732 )
            {
              memcpy_0(v347, (const void *)v732, v345);
            }
            v756 = pullResult;
            v348 = (unsigned int)puResult;
            LODWORD(v749) = (_DWORD)puResult;
LABEL_400:
            if ( v326 < 0 || (_DWORD)ullAddend == v348 )
            {
              goto LABEL_407;
            }
            goto LABEL_406;
          }
          v756 = 0LL;
          v326 = STATUS_NO_MEMORY;
          LODWORD(v749) = 0;
        }
LABEL_407:
        v4 = v326 | 0x10000000;
        LODWORD(lpMem) = v4;
        goto LABEL_217;
      }
      if ( v228 != (_DWORD)puResult || (unsigned int)lpMem + (_DWORD)v240 + v730 + 12LL != v228 )
      {
        goto LABEL_284;
      }
      v241 = GetProcessHeap();
      v242 = HeapAlloc(v241, 8u, 0x30uLL);
      v243 = v242;
      if ( !v242 )
      {
        v4 = -805306345;
        v88 = (char *)v733;
        v5 = (void *)ullAddend;
        v8 = (_OWORD *)v737;
        v727 = (void *)v732;
        v744 = 0LL;
        v738 = v734;
        LODWORD(lpMem) = -805306345;
        v731 = (LPVOID)v739;
        goto LABEL_217;
      }
      v237 = 0;
      if ( Src )
      {
        *(_DWORD *)v242 = (_DWORD)lpMem;
        v244 = GetProcessHeap();
        v245 = HeapAlloc(v244, 8u, pullResult);
        if ( !v245 )
        {
          goto LABEL_311;
        }
        v243[1] = v245;
        memcpy_0(v245, Src, pullResult);
      }
      else
      {
        *(_DWORD *)v242 = 0;
        v242[1] = 0LL;
      }
      if ( !ullAugend )
      {
        *((_DWORD *)v243 + 4) = 0;
        v243[3] = 0LL;
LABEL_309:
        if ( v735 )
        {
          *((_DWORD *)v243 + 8) = v240;
          v248 = GetProcessHeap();
          v249 = HeapAlloc(v248, 8u, v240);
          if ( !v249 )
          {
            goto LABEL_311;
          }
          v243[5] = v249;
          v237 = 0;
          memcpy_0(v249, (const void *)v735, v240);
        }
        else
        {
          *((_DWORD *)v243 + 8) = 0;
          v243[5] = 0LL;
        }
        v235 = v243;
LABEL_321:
        if ( v237 < 0 )
        {
          v744 = 0LL;
          if ( v235 )
          {
            v258 = (void *)v235[1];
            if ( v258 )
            {
              v259 = GetProcessHeap();
              HeapFree(v259, 0, v258);
              v235[1] = 0LL;
            }
            v260 = (void *)v235[3];
            if ( v260 )
            {
              v261 = GetProcessHeap();
              HeapFree(v261, 0, v260);
              v235[3] = 0LL;
            }
            v262 = (void *)v235[5];
            if ( v262 )
            {
              v263 = GetProcessHeap();
              HeapFree(v263, 0, v262);
              v235[5] = 0LL;
            }
            v264 = GetProcessHeap();
            HeapFree(v264, 0, v235);
            v744 = 0LL;
          }
        }
        else
        {
          v744 = (ULONGLONG)v235;
        }
        goto LABEL_323;
      }
      *((_DWORD *)v243 + 4) = v730;
      v246 = GetProcessHeap();
      v247 = HeapAlloc(v246, 8u, dwBytes);
      if ( v247 )
      {
        v243[3] = v247;
        v237 = 0;
        memcpy_0(v247, (const void *)ullAugend, dwBytes);
        goto LABEL_309;
      }
LABEL_311:
      v237 = STATUS_NO_MEMORY;
      v250 = (void *)v243[1];
      if ( v250 )
      {
        v251 = GetProcessHeap();
        HeapFree(v251, 0, v250);
        v243[1] = 0LL;
      }
      v252 = (void *)v243[3];
      if ( v252 )
      {
        v253 = GetProcessHeap();
        HeapFree(v253, 0, v252);
        v243[3] = 0LL;
      }
      v254 = (void *)v243[5];
      if ( v254 )
      {
        v255 = GetProcessHeap();
        HeapFree(v255, 0, v254);
        v243[5] = 0LL;
      }
      v256 = GetProcessHeap();
      HeapFree(v256, 0, v243);
      goto LABEL_321;
    }
  }
  else
  {
    LastError = GetLastError();
    LODWORD(lpMem) = LastError;
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      LODWORD(lpMem) = v4;
    }
    LODWORD(puResult) = v221;
    if ( v4 >= 0 )
    {
      v4 = -2147467259;
      LODWORD(puResult) = v221;
      LODWORD(lpMem) = -2147467259;
    }
  }
  if ( v4 == -805306333 )
  {
    v4 = -2147024774;
    v88 = (char *)v733;
    v8 = (_OWORD *)v737;
    LODWORD(lpMem) = -2147024774;
    v731 = (LPVOID)v739;
    v727 = (void *)v732;
    v738 = v734;
    goto LABEL_217;
  }
  v231 = (void *)v739;
  v229 = v5;
  v232 = v733;
  v233 = (_OWORD *)v737;
  v88 = (char *)v733;
  v234 = v732;
  v8 = (_OWORD *)v737;
  v230 = v734;
  v731 = (LPVOID)v739;
  v727 = (void *)v732;
  v738 = v734;
  if ( v4 >= 0 )
  {
    v228 = (unsigned int)puResult;
    goto LABEL_278;
  }
LABEL_217:
  if ( v88 )
  {
LABEL_218:
    v197 = GetProcessHeap();
    HeapFree(v197, 0, v88);
  }
  v198 = v731;
  if ( v731 )
  {
    puResult = (_DWORD *)*((_QWORD *)v731 + 1);
    if ( puResult )
    {
      v199 = GetProcessHeap();
      HeapFree(v199, 0, puResult);
      v198[1] = 0LL;
    }
    puResult = (_DWORD *)v198[3];
    if ( puResult )
    {
      v200 = GetProcessHeap();
      HeapFree(v200, 0, puResult);
      v198[3] = 0LL;
    }
    puResult = (_DWORD *)v198[5];
    if ( puResult )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, puResult);
      v198[5] = 0LL;
    }
    v202 = GetProcessHeap();
    HeapFree(v202, 0, v198);
  }
  v203 = (void *)v738;
  if ( v738 )
  {
    v204 = GetProcessHeap();
    HeapFree(v204, 0, v203);
  }
  v205 = (void *)v741;
  if ( v741 )
  {
    v206 = GetProcessHeap();
    HeapFree(v206, 0, v205);
  }
  v207 = (_QWORD *)v744;
  if ( v744 )
  {
    puResult = *(_DWORD **)(v744 + 8);
    if ( puResult )
    {
      v208 = GetProcessHeap();
      HeapFree(v208, 0, puResult);
      v207[1] = 0LL;
    }
    puResult = (_DWORD *)v207[3];
    if ( puResult )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, puResult);
      v207[3] = 0LL;
    }
    puResult = (_DWORD *)v207[5];
    if ( puResult )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, puResult);
      v207[5] = 0LL;
    }
    v211 = GetProcessHeap();
    HeapFree(v211, 0, v207);
  }
  v212 = v746;
  if ( v746 )
  {
    v213 = GetProcessHeap();
    HeapFree(v213, 0, v212);
  }
LABEL_241:
  if ( v4 < 0 )
  {
    goto LABEL_482;
  }
  if ( !(_DWORD)v749 )
  {
    goto LABEL_243;
  }
  if ( !v756 )
  {
    goto LABEL_450;
  }
  puResult = (_DWORD *)v756;
  LODWORD(lpMem) = RtlULongLongAdd(v756, 4uLL, (ULONGLONG *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_423:
    v8 = v350;
    v756 = (ULONGLONG)v349;
    goto LABEL_482;
  }
  v352 = puResult;
  if ( !*v349 )
  {
    v352 = 0LL;
  }
  if ( *v349 != 4 )
  {
    v4 = -1073741789;
LABEL_422:
    LODWORD(lpMem) = v4;
    goto LABEL_423;
  }
  v4 = *v352;
  LODWORD(lpMem) = v4;
  if ( v4 == -805306333 )
  {
    v6 = -2147024774;
  }
  else
  {
    v6 = v4;
    if ( v4 != -2147024774 )
    {
      v756 = (ULONGLONG)v349;
      v8 = v350;
      if ( v4 < 0 )
      {
        goto LABEL_482;
      }
    }
  }
  if ( v351 != 6 )
  {
    v4 = -1073425151;
    goto LABEL_422;
  }
  v353 = 0;
  puResult = v349;
  v8 = v350;
  v756 = (ULONGLONG)v349;
  while ( !v353 )
  {
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v349, 4uLL, (ULONGLONG *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)puResult, v354, (ULONGLONG *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v349 = puResult;
    v353 = v355 + 1;
  }
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v349, 4uLL, (ULONGLONG *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v358 = (SIZE_T *)puResult;
  if ( !v356 )
  {
    v358 = 0LL;
  }
  if ( v356 != 8 )
  {
    goto LABEL_26;
  }
  v359 = *v358;
  v360 = (ULONGLONG)v357;
  puResult = v357;
  v361 = 0;
  v753 = v359;
  while ( v361 < 2 )
  {
    LODWORD(lpMem) = RtlULongLongAdd(v360, 4uLL, (ULONGLONG *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)puResult, v362, (ULONGLONG *)&puResult);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v360 = (ULONGLONG)puResult;
    v361 = v363 + 1;
  }
  LODWORD(lpMem) = RtlULongLongAdd(v360, 4uLL, (ULONGLONG *)&puResult);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
    goto LABEL_482;
  }
  v366 = puResult;
  if ( !v364 )
  {
    v366 = 0LL;
  }
  if ( v364 != v365 )
  {
LABEL_26:
    v4 = -1073741789;
    goto LABEL_481;
  }
  v367 = 0;
  v368 = (unsigned int *)v756;
  v730 = *v366;
  while ( 1 )
  {
    v369 = *v368;
    v370 = v368 + 1;
    if ( v367 >= 3 )
    {
      break;
    }
    if ( v370 < v368 )
    {
      goto LABEL_447;
    }
    v368 = (unsigned int *)((char *)v370 + v369);
    if ( (unsigned int *)((char *)v370 + v369) < v370 )
    {
      goto LABEL_447;
    }
    ++v367;
  }
  if ( v370 < v368 )
  {
LABEL_447:
    v4 = -1073741675;
    goto LABEL_481;
  }
  if ( !v756 )
  {
    goto LABEL_450;
  }
  v371 = (_DWORD *)v756;
  ullAugend = v756;
  for ( k = 0; k < 4; k = v373 + 1 )
  {
    LODWORD(puResult) = *v371;
    LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v371, 4uLL, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    LODWORD(lpMem) = RtlULongLongAdd(ullAugend, (unsigned int)puResult, &ullAugend);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
    {
      goto LABEL_482;
    }
    v371 = (_DWORD *)ullAugend;
  }
  LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v371, 4uLL, &ullAugend);
  v4 = (int)lpMem;
  if ( (int)lpMem >= 0 )
  {
    v375 = (int *)ullAugend;
    if ( !v374 )
    {
      v375 = 0LL;
    }
    if ( v374 != 4 )
    {
      goto LABEL_26;
    }
    v376 = (_DWORD *)v756;
    v377 = 0;
    v378 = *v375;
    ullAugend = v756;
    LODWORD(ullAddend) = v378;
    while ( v377 < 5 )
    {
      LODWORD(puResult) = *v376;
      LODWORD(lpMem) = RtlULongLongAdd((ULONGLONG)v376, 4uLL, &ullAugend);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      LODWORD(lpMem) = RtlULongLongAdd(ullAugend, (unsigned int)puResult, &ullAugend);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
      {
        goto LABEL_482;
      }
      v376 = (_DWORD *)ullAugend;
      v377 = v379 + 1;
    }
    v380 = RtlULongLongAdd((ULONGLONG)v376, 4uLL, &ullAugend);
    LODWORD(lpMem) = v380;
    v4 = v380;
    if ( v380 < 0 )
    {
      LODWORD(lpMem) = v380;
      goto LABEL_482;
    }
    v384 = (int *)ullAugend;
    if ( !v382 )
    {
      v384 = 0LL;
    }
    if ( v382 != 4 )
    {
      goto LABEL_26;
    }
    if ( Size != v753 )
    {
LABEL_243:
      v4 = -1073425151;
      goto LABEL_481;
    }
    v768 = *v384;
    v765 = v730;
    if ( (unsigned int)ullAddend > 4 || (unsigned int)v381 > 4 )
    {
      v4 = -2147024774;
      goto LABEL_481;
    }
    memcpy_0(v727, v383, v381);
    goto LABEL_476;
  }
LABEL_482:
  v385 = *(void **)&uAugend[2];
  *(_QWORD *)uAugend = 0LL;
  if ( *(_QWORD *)&uAugend[2] )
  {
    v386 = GetProcessHeap();
    HeapFree(v386, 0, v385);
    *(_QWORD *)&uAugend[2] = 0LL;
  }
  v387 = (void *)v756;
  if ( v756 )
  {
    v388 = GetProcessHeap();
    HeapFree(v388, 0, v387);
  }
  if ( v8 )
  {
    v389 = GetProcessHeap();
    HeapFree(v389, 0, v8);
  }
  v390 = 0LL;
  if ( v5 )
  {
    v391 = GetProcessHeap();
    HeapFree(v391, 0, v5);
  }
  if ( v4 >= 0 )
  {
    if ( !v768 )
    {
LABEL_852:
      v2 = v765;
      v725 = v3;
      v1 = v764;
      v3 = 0LL;
      hMem = v725;
      goto LABEL_854;
    }
    uAddend = 0;
    *(_OWORD *)v752 = 0LL;
    v392 = 0LL;
    v738 = 0LL;
    v393 = GetProcessHeap();
    v394 = HeapAlloc(v393, 8u, 0xA0uLL);
    if ( !v394 )
    {
      goto LABEL_843;
    }
    *v394 = xmmword_1804DA420[0];
    v394[1] = xmmword_1804DA420[1];
    v394[2] = xmmword_1804DA420[2];
    v394[3] = xmmword_1804DA420[3];
    v394[4] = xmmword_1804DA420[4];
    v394[5] = xmmword_1804DA420[5];
    v394[6] = xmmword_1804DA420[6];
    v394[7] = xmmword_1804DA420[7];
    v394[8] = xmmword_1804DA420[8];
    v394[9] = xmmword_1804DA420[9];
    v395 = GetProcessHeap();
    v396 = HeapAlloc(v395, 8u, 8uLL);
    if ( !v396 )
    {
      v390 = v394;
      goto LABEL_843;
    }
    *v396 = qword_1804DA410;
    v753 = __rdtsc();
    LODWORD(puResult) = 0;
    v730 = 0;
    v397 = RtlUIntAdd(4u, 4u, &v730);
    v392 = v398;
    v390 = v394;
    if ( v397 < 0 )
    {
      goto LABEL_843;
    }
    if ( RtlUIntAdd(0, v730, (UINT *)&puResult) < 0 )
    {
      goto LABEL_843;
    }
    v730 = v399;
    if ( RtlUIntAdd(v399 + 4, 0xA0u, &v730) < 0 )
    {
      goto LABEL_843;
    }
    v400 = RtlUIntAdd((UINT)puResult, v730, (UINT *)&puResult);
    if ( (v402 | v400) < 0 )
    {
      goto LABEL_843;
    }
    v730 = v401;
    if ( RtlUIntAdd(v401 + 4, v401 + 8, &v730) < 0 )
    {
      goto LABEL_843;
    }
    v403 = RtlUIntAdd((UINT)puResult, v730, (UINT *)&puResult);
    if ( (v405 | v403) < 0 )
    {
      goto LABEL_843;
    }
    v730 = v404;
    if ( RtlUIntAdd(v404 + 4, v404 + 8, &v730) < 0 )
    {
      goto LABEL_843;
    }
    v406 = RtlUIntAdd((UINT)puResult, v730, (UINT *)&puResult);
    if ( (v407 | v406) < 0 )
    {
      goto LABEL_843;
    }
    v752[1] = (unsigned int)puResult;
    v408 = (unsigned int)puResult;
    v409 = GetProcessHeap();
    v410 = HeapAlloc(v409, 8u, v408);
    if ( !v410 )
    {
      goto LABEL_843;
    }
    *(_QWORD *)&v752[2] = v410;
    LODWORD(v758) = 0;
    v757 = 0LL;
    v752[0] = 0;
    Size = (ULONGLONG)v410;
    v739 = (ULONGLONG)v392;
    v733 = (unsigned __int64)v390;
    v730 = 0;
    if ( RtlULongLongAdd((ULONGLONG)v410, 4uLL, &v758) < 0 )
    {
      goto LABEL_843;
    }
    if ( (unsigned __int64)(v413 + 2) > *(_QWORD *)&v752[2] + (unsigned __int64)v752[1] )
    {
      goto LABEL_843;
    }
    v414 = (_DWORD *)v758;
    *v413 = 4;
    *v414 = 4;
    v415 = ++v752[0];
    v416 = 0;
    LODWORD(v758) = 0;
    v757 = 0LL;
    if ( !v412 )
    {
      goto LABEL_843;
    }
    if ( *(_QWORD *)&v752[2] == v411 )
    {
      LODWORD(puResult) = v411;
      if ( RtlUIntAdd(4u, v412, (UINT *)&puResult) < 0 || RtlUIntAdd(v752[1], (UINT)puResult, &v752[1]) < 0 )
      {
        goto LABEL_843;
      }
    }
    else
    {
      v418 = *(UINT **)&v752[2];
      Size = *(_QWORD *)&v752[2];
      while ( 1 )
      {
        v730 = v416;
        if ( v416 >= v415 )
        {
          break;
        }
        v419 = *v418;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v419, (UINT *)&puResult) < 0 || RtlULongLongAdd(v420, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_843;
        }
        v418 = (UINT *)Size;
        v416 = v730 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v418, 4uLL, &v758) < 0
        || (unsigned __int64)v421 + v422 + 4 > *(_QWORD *)&v752[2] + (unsigned __int64)v752[1] )
      {
        goto LABEL_843;
      }
      *v421 = v422;
      memcpy_0((void *)v758, v390, v422);
      v417 = 0LL;
    }
    v423 = v752[0] + 1;
    LODWORD(v758) = 0;
    ++v752[0];
    v757 = 0LL;
    if ( !v392 )
    {
      goto LABEL_843;
    }
    if ( *(_QWORD *)&v752[2] == v417 )
    {
      LODWORD(puResult) = v417;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 || RtlUIntAdd(v752[1], (UINT)puResult, &v752[1]) < 0 )
      {
        goto LABEL_843;
      }
    }
    else
    {
      v425 = *(UINT **)&v752[2];
      v426 = 0;
      Size = *(_QWORD *)&v752[2];
      while ( v426 < v423 )
      {
        v427 = *v425;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v427, (UINT *)&puResult) < 0 || RtlULongLongAdd(v428, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_843;
        }
        v425 = (UINT *)Size;
        v426 = v429 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v425, 4uLL, &v758) < 0
        || (unsigned __int64)(v430 + 3) > *(_QWORD *)&v752[2] + (unsigned __int64)v752[1] )
      {
        goto LABEL_843;
      }
      *v430 = 8;
      memcpy_0((void *)v758, v392, 8uLL);
      v424 = 0LL;
    }
    v431 = v752[0] + 1;
    LODWORD(v758) = 0;
    ++v752[0];
    v757 = 0LL;
    if ( *(_QWORD *)&v752[2] == v424 )
    {
      LODWORD(puResult) = v424;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 || RtlUIntAdd(v752[1], (UINT)puResult, &v752[1]) < 0 )
      {
        goto LABEL_843;
      }
      ++v752[0];
    }
    else
    {
      v433 = *(UINT **)&v752[2];
      v434 = 0;
      Size = *(_QWORD *)&v752[2];
      while ( v434 < v431 )
      {
        v435 = *v433;
        LODWORD(puResult) = 0;
        if ( RtlUIntAdd(4u, v435, (UINT *)&puResult) < 0 || RtlULongLongAdd(v436, (unsigned int)puResult, &Size) < 0 )
        {
          goto LABEL_843;
        }
        v433 = (UINT *)Size;
        v434 = v437 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v433, 4uLL, &v758) < 0
        || (unsigned __int64)(v438 + 3) > *(_QWORD *)&v752[2] + (unsigned __int64)v752[1] )
      {
        goto LABEL_843;
      }
      v439 = (_QWORD *)v758;
      v440 = v753;
      *v438 = 8;
      *v439 = v440;
      ++v752[0];
      v432 = 0;
    }
    LODWORD(puResult) = v432;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&puResult) < 0
      || (v730 = (unsigned int)puResult, LODWORD(puResult) = v442, RtlUIntAdd(v441, v441 + 4, (UINT *)&puResult) < 0)
      || RtlUIntAdd(v443, (UINT)puResult, &v730) < 0 )
    {
LABEL_843:
      v713 = (_DWORD *)v738;
LABEL_844:
      v720 = *(void **)&v752[2];
      *(_QWORD *)v752 = 0LL;
      if ( *(_QWORD *)&v752[2] )
      {
        v721 = GetProcessHeap();
        HeapFree(v721, 0, v720);
        *(_QWORD *)&v752[2] = 0LL;
      }
      if ( v713 )
      {
        v722 = GetProcessHeap();
        HeapFree(v722, 0, v713);
      }
      if ( v390 )
      {
        v723 = GetProcessHeap();
        HeapFree(v723, 0, v390);
      }
      if ( v392 )
      {
        v724 = GetProcessHeap();
        HeapFree(v724, 0, v392);
      }
      goto LABEL_852;
    }
    v755 = v730;
    v730 = (unsigned int)v444;
    v728 = v444;
    LODWORD(puResult) = (_DWORD)v444;
    v731 = v444;
    v735 = (ULONGLONG)v444;
    v744 = (ULONGLONG)v444;
    v741 = (ULONGLONG)v444;
    v746 = v444;
    v753 = __rdtsc();
    v759 = 8;
    v447 = RtlUIntAdd(8u, v752[1], &v759);
    if ( v447 >= 0 )
    {
      v448 = (v759 + 7) & 0xFFFFFFF8;
      if ( v448 < v759 )
      {
        goto LABEL_843;
      }
      v759 = (v759 + 7) & 0xFFFFFFF8;
      v449 = v448;
      v450 = GetProcessHeap();
      v451 = HeapAlloc(v450, 8u, v449);
      v757 = (ULONGLONG)v451;
      if ( !v451 )
      {
        v458 = -805306345;
        goto LABEL_828;
      }
      *v451 = v752[0];
      dwBytes = (SIZE_T)v451;
      v452 = RtlULongLongAdd((ULONGLONG)v451, 4uLL, &dwBytes);
      Size = v454;
      v447 = v452;
      if ( v452 < 0
        || (v455 = dwBytes,
            *(_DWORD *)dwBytes = v752[1],
            v456 = RtlULongLongAdd(v455, v453, &dwBytes),
            Size = v457,
            v447 = v456,
            v456 < 0) )
      {
        v471 = GetProcessHeap();
        HeapFree(v471, 0, (LPVOID)Size);
        v445 = (unsigned int)puResult;
      }
      else
      {
        *(_QWORD *)(v759 + v457 - 8) = v753;
        memcpy_0((void *)dwBytes, *(const void **)&v752[2], v752[1]);
        v445 = v759;
        v728 = (unsigned __int8 *)v757;
      }
      v446 = 0LL;
    }
    v458 = v447 | 0x10000000;
    if ( v458 < 0 )
    {
      v535 = (ULONGLONG)v728;
      goto LABEL_804;
    }
    ullAugend = v446;
    if ( !v728 )
    {
      goto LABEL_843;
    }
    pullResult = v445;
    if ( !v445 || (Src = (void *)(v445 + 8LL), (v757 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src)) == 0) )
    {
      v458 = -805306367;
      goto LABEL_805;
    }
    v459 = pullResult;
    v460 = 0;
    LOBYTE(puResult) = 0;
    v461 = 0LL;
    if ( pullResult )
    {
      do
      {
        v460 ^= v728[v461++];
      }
      while ( v461 < pullResult );
      LOBYTE(puResult) = v460;
    }
    v462 = v757;
    dwBytes = v757;
    v732 = 0xC81ECB17B1B54A58uLL;
    v740 = 0;
    v463 = 0;
    LODWORD(v749) = 0;
    v464 = -1;
    v465 = v728;
    v466 = pullResult & 7;
    if ( (pullResult & 7) != 0 )
    {
      v467 = 0;
      v468 = 56;
      v469 = 0;
      do
      {
        v470 = *v465++;
        LODWORD(v749) = v470;
        if ( v469 >= 4 )
        {
          LODWORD(v749) = (_DWORD)v749 << v468;
          v467 |= v749;
        }
        else
        {
          LODWORD(v749) = (_DWORD)v749 << (v468 - 32);
          v463 |= v749;
        }
        ++v469;
        v740 = v467;
        v468 -= 8;
        LODWORD(v749) = v463;
      }
      while ( (int)v469 < (int)v466 );
      v459 = pullResult;
      v463 ^= 0xB17A307A;
      v472 = v467 ^ 0x42F6B18D;
      v473 = (_BYTE *)dwBytes;
      LODWORD(ullAddend) = 0;
      v474 = v472;
      v475 = 0;
      v476 = v463;
      Size = (ULONGLONG)v465;
      v739 = (ULONGLONG)v392;
      v733 = (unsigned __int64)v390;
      do
      {
        v753 = (SIZE_T)(v473 + 1);
        if ( v475 >= 4 )
        {
          v474 = __ROR4__(v474, 24);
          v477 = v474;
        }
        else
        {
          v476 = __ROR4__(v476, 24);
          v477 = v476;
        }
        *v473 = v477;
        ++v475;
        v473 = (_BYTE *)v753;
      }
      while ( v475 < (int)v466 );
      v3 = v761;
      v462 = v753;
      v465 = (unsigned __int8 *)Size;
      dwBytes = v753;
      if ( v466 <= 4 )
      {
        v464 = 0;
        if ( v466 < 4 )
        {
          v463 = v463 >> (8 * (4 - v466)) << (8 * (4 - v466));
          v462 = dwBytes;
        }
      }
      else
      {
        v464 = v472 >> (8 * (8 - v466)) << (8 * (8 - v466));
        v462 = v753;
      }
    }
    v753 = v459 >> 3;
    if ( v459 >> 3 )
    {
      v478 = WORD2(v732);
      v479 = v753;
      v480 = v749;
      LODWORD(ullAddend) = HIDWORD(v732) ^ 0xB1B54A58;
      v481 = v465 + 2;
      v482 = HIDWORD(v732) ^ 0xB1B54A58;
      v747 = WORD1(v732);
      v483 = v740;
      Size = v462 + 7;
      do
      {
        v484 = v481[1] | ((*v481 | ((*(v481 - 1) | (*(v481 - 2) << 8)) << 8)) << 8);
        v485 = v481[5] | ((v481[4] | ((v481[3] | (v481[2] << 8)) << 8)) << 8);
        v753 = (SIZE_T)(v481 + 8);
        LODWORD(ullAddend) = v485 ^ v464;
        v486 = v484 ^ v463 ^ ((v485 ^ v464) - 19032);
        v487 = __ROR4__(v486, 15);
        v488 = HIDWORD(v732) ^ v486;
        v489 = ullAddend ^ (__ROR4__(v488, 7) + WORD1(v732) * v487);
        v490 = v488 ^ (v478 * __ROR4__(v489 - 1313519016, 9) - __ROR4__(v489, 10));
        v491 = v489 ^ (__ROR4__(v490, 27) + HIWORD(v732) * __ROR4__(v490 ^ v478, 28));
        v492 = v490 ^ (HIDWORD(v732) - (v491 ^ 0xB1B54A58));
        v493 = v491 ^ (WORD1(v732) * (v492 - 19032) - (v492 >> 6));
        v494 = v492 ^ (19032 * (v478 ^ __ROR4__(v493, 15)));
        v495 = v493 ^ (v478 * (HIWORD(v732) + __ROR4__(~v494, 3)));
        v496 = v494 ^ (v495 - 19032 - HIDWORD(v732));
        v497 = v495 ^ (v747 * (v496 ^ HIWORD(v732))) ^ __ROR4__(v496, 10);
        v498 = v496 ^ __ROR4__(v497, 3) ^ (v478 * __ROR4__(v497 ^ 0x4A58, 26));
        v499 = v497 ^ (19032 * (__ROR4__(v498, 15) - HIWORD(v732)));
        v500 = v498 ^ ((v499 ^ (v499 >> 14)) >> 1) ^ (19032 * (HIWORD(v732) ^ v499)) ^ (19032
                                                                                      * ((8 * (v499 - v478)) | ((v499 - v478) >> 29)));
        v501 = v499 ^ (WORD1(v732) * (v500 - v478) - (v500 >> 13));
        v502 = v500 ^ __ROR4__(v501, 11) ^ (v478 * __ROR4__(-1313519016 - v501, 9));
        v503 = v501 ^ (v502 + 1313519016 - HIWORD(v732));
        v504 = v502 ^ (19032 * (v503 ^ WORD1(v732)) - __ROR4__(v503, 7));
        v505 = v503 ^ (WORD1(v732) * __ROR4__(HIWORD(v732) ^ v504, 28) - __ROR4__(v504, 16));
        v506 = v504 ^ (__ROR4__(v505, 4) + v478 * __ROR4__(-1313519016 - v505, 10));
        v507 = v505 ^ __ROR4__(v506, 9) ^ (HIWORD(v732) * __ROR4__(v506 + 1313519016, 4));
        v508 = v506 ^ (19032 * __ROR4__(HIDWORD(v732) ^ v507, 24) - __ROR4__(v507, 30));
        v509 = v507 ^ (WORD1(v732) * __ROR4__(HIDWORD(v732) - v508, 11) - __ROR4__(v508, 12));
        v510 = v482 ^ v483;
        v483 = v485;
        v511 = v508 ^ (v509 >> 8) ^ (v478 * (WORD1(v732) ^ v509));
        v463 = v511 ^ v480;
        v512 = v511 ^ v510;
        v513 = (_BYTE *)Size;
        v464 = v509 ^ v512;
        v480 = v484;
        *(_BYTE *)(Size - 4) = v463;
        *v513 = v464;
        *(v513 - 5) = __ROR4__(v463, 8);
        *(v513 - 1) = __ROR4__(v464, 8);
        *(v513 - 6) = __ROR4__(v463, 16);
        *(v513 - 2) = __ROR4__(v464, 16);
        *(v513 - 7) = __ROR4__(v463, 24);
        *(v513 - 3) = __ROR4__(v464, 24);
        Size = (ULONGLONG)(v513 + 8);
        v481 = (unsigned __int8 *)v753;
        --v479;
      }
      while ( v479 );
      v460 = (unsigned __int8)puResult;
      v3 = v761;
      v4 = (int)lpMem;
      v390 = (void *)v733;
      v392 = (void *)v739;
      v459 = pullResult;
    }
    v514 = (const void *)v757;
    *(_QWORD *)(v757 + v459) = v460;
    v515 = GetProcessHeap();
    v516 = (unsigned int *)HeapAlloc(v515, 8u, 0x30uLL);
    if ( v516 )
    {
      *v516 = (unsigned int)Src;
      v517 = GetProcessHeap();
      v518 = HeapAlloc(v517, 8u, (unsigned int)Src);
      if ( v518 )
      {
        *((_QWORD *)v516 + 1) = v518;
        memcpy_0(v518, v514, (unsigned int)Src);
        v516[4] = 160;
        v519 = GetProcessHeap();
        v520 = HeapAlloc(v519, 8u, 0xA0uLL);
        v521 = 0;
        if ( v520 )
        {
          *((_QWORD *)v516 + 3) = v520;
          *v520 = xmmword_1804DA370[0];
          v520[1] = xmmword_1804DA370[1];
          v520[2] = xmmword_1804DA370[2];
          v520[3] = xmmword_1804DA370[3];
          v520[4] = xmmword_1804DA370[4];
          v520[5] = xmmword_1804DA370[5];
          v520[6] = xmmword_1804DA370[6];
          v520[7] = xmmword_1804DA370[7];
          v520[8] = xmmword_1804DA370[8];
          v520[9] = xmmword_1804DA370[9];
          v516[8] = 8;
          v522 = GetProcessHeap();
          v523 = HeapAlloc(v522, 8u, 8uLL);
          if ( v523 )
          {
            *((_QWORD *)v516 + 5) = v523;
            *v523 = qword_1804DA418;
            ullAugend = 0LL;
LABEL_595:
            dwBytes = (SIZE_T)v390;
            v528 = v392;
            v734 = (ULONGLONG)v728;
            v733 = (unsigned __int64)v392;
            v731 = v516;
            v529 = GetProcessHeap();
            HeapFree(v529, 0, (LPVOID)v757);
            v530 = (_QWORD *)ullAugend;
            if ( ullAugend )
            {
              puResult = *(_DWORD **)(ullAugend + 8);
              if ( puResult )
              {
                v531 = GetProcessHeap();
                HeapFree(v531, 0, puResult);
                v530[1] = 0LL;
              }
              puResult = (_DWORD *)v530[3];
              if ( puResult )
              {
                v532 = GetProcessHeap();
                HeapFree(v532, 0, puResult);
                v530[3] = 0LL;
              }
              puResult = (_DWORD *)v530[5];
              if ( puResult )
              {
                v533 = GetProcessHeap();
                HeapFree(v533, 0, puResult);
                v530[5] = 0LL;
              }
              v534 = GetProcessHeap();
              HeapFree(v534, 0, v530);
              v731 = v516;
            }
            v458 = v521 | 0x10000000;
            v535 = v734;
            v392 = v528;
            v728 = (unsigned __int8 *)v734;
            v390 = (void *)dwBytes;
            if ( v458 < 0 )
            {
              goto LABEL_804;
            }
            v536 = *v516;
            v767 = 0;
            LODWORD(puResult) = 4;
            v538 = RtlUIntAdd(4u, v536, (UINT *)&puResult);
            if ( v538 >= 0 )
            {
              v538 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
              if ( v538 >= 0 )
              {
                v538 = RtlUIntAdd((UINT)puResult, v516[4], (UINT *)&puResult);
                if ( v538 >= 0 )
                {
                  v538 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
                  if ( v538 >= 0 )
                  {
                    v538 = RtlUIntAdd((UINT)puResult, v516[8], (UINT *)&puResult);
                    if ( v538 >= 0 )
                    {
                      v767 = (unsigned int)puResult;
                      v539 = (unsigned int)puResult;
                      v540 = GetProcessHeap();
                      v541 = HeapAlloc(v540, 8u, v539);
                      if ( !v541 )
                      {
                        v535 = v734;
                        v458 = -805306345;
                        v392 = (void *)v733;
                        v390 = (void *)dwBytes;
                        v728 = (unsigned __int8 *)v734;
                        goto LABEL_804;
                      }
                      v516 = (unsigned int *)v731;
                      puResult = v541;
                      *v541 = *(_DWORD *)v731;
                      v538 = RtlULongLongAdd((ULONGLONG)v541, 4uLL, (ULONGLONG *)&puResult);
                      v543 = v542;
                      if ( v538 < 0 )
                      {
                        goto LABEL_619;
                      }
                      memcpy_0(puResult, *((const void **)v516 + 1), *v516);
                      v538 = RtlULongLongAdd((ULONGLONG)puResult, *v516, (ULONGLONG *)&puResult);
                      if ( v538 < 0 )
                      {
                        goto LABEL_619;
                      }
                      v544 = (ULONGLONG)puResult;
                      *puResult = v516[4];
                      v538 = RtlULongLongAdd(v544, 4uLL, (ULONGLONG *)&puResult);
                      if ( v538 < 0
                        || (memcpy_0(puResult, *((const void **)v516 + 3), v516[4]),
                            v538 = RtlULongLongAdd((ULONGLONG)puResult, v516[4], (ULONGLONG *)&puResult),
                            v538 < 0)
                        || (v545 = (ULONGLONG)puResult,
                            *puResult = v516[8],
                            v538 = RtlULongLongAdd(v545, 4uLL, (ULONGLONG *)&puResult),
                            v538 < 0)
                        || (memcpy_0(puResult, *((const void **)v516 + 5), v516[8]),
                            v538 = RtlULongLongAdd((ULONGLONG)puResult, v516[8], (ULONGLONG *)&puResult),
                            v538 < 0) )
                      {
LABEL_619:
                        v546 = GetProcessHeap();
                        HeapFree(v546, 0, v543);
                        v537 = dwBytes;
                      }
                      else
                      {
                        v537 = dwBytes;
                        v730 = v767;
                        v735 = (ULONGLONG)v543;
                      }
                    }
                  }
                }
              }
            }
            v458 = v538 | 0x10000000;
            v535 = v734;
            v392 = (void *)v733;
            v390 = (void *)v537;
            v728 = (unsigned __int8 *)v734;
            if ( v458 < 0 )
            {
              goto LABEL_804;
            }
            LODWORD(ullAddend) = 0;
            v762 = 8;
            v547 = RtlUIntAdd(8u, v755, &v762);
            v728 = (unsigned __int8 *)v535;
            v458 = v547 | 0x10000000;
            if ( v547 < 0 )
            {
              goto LABEL_804;
            }
            v548 = (v762 + 7) & 0xFFFFFFF8;
            if ( v548 < v762 )
            {
              v458 = -1073741675;
              v728 = (unsigned __int8 *)v535;
              goto LABEL_804;
            }
            v766 = (v762 + 7) & 0xFFFFFFF8;
            v458 = RtlUIntAdd(v548, 8u, &v766);
            if ( v458 >= 0 )
            {
              if ( *(_QWORD *)&v752[2] && v752[0] > 1 )
              {
                v549 = *(UINT **)&v752[2];
                v550 = 0;
                v728 = (unsigned __int8 *)v734;
                ullAugend = *(_QWORD *)&v752[2];
                while ( 1 )
                {
                  LODWORD(puResult) = v550;
                  if ( v550 )
                  {
                    break;
                  }
                  v458 = RtlULongLongAdd((ULONGLONG)v549, 4uLL, &ullAugend);
                  if ( v458 < 0 )
                  {
                    goto LABEL_804;
                  }
                  v458 = RtlULongLongAdd(ullAugend, v551, &ullAugend);
                  if ( v458 < 0 )
                  {
                    goto LABEL_804;
                  }
                  v549 = (UINT *)ullAugend;
                  v550 = (_DWORD)puResult + 1;
                }
                v755 = *v549;
                v458 = RtlULongLongAdd((ULONGLONG)v549, 4uLL, &ullAugend);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                if ( v752[0] <= 2 )
                {
                  v458 = -1073741811;
                  goto LABEL_804;
                }
                v553 = *(_DWORD **)&v752[2];
                ullAugend = *(_QWORD *)&v752[2];
                for ( m = 0; ; m = v555 + 1 )
                {
                  v749 = v552;
                  v737 = (unsigned __int64)v390;
                  v732 = (ULONGLONG)v392;
                  v739 = v535;
                  v733 = (unsigned __int64)v516;
                  if ( m >= 2 )
                  {
                    break;
                  }
                  LODWORD(puResult) = *v553;
                  v458 = RtlULongLongAdd((ULONGLONG)v553, 4uLL, &ullAugend);
                  if ( v458 < 0 )
                  {
                    goto LABEL_804;
                  }
                  v458 = RtlULongLongAdd(ullAugend, (unsigned int)puResult, &ullAugend);
                  if ( v458 < 0 )
                  {
                    goto LABEL_804;
                  }
                  v553 = (_DWORD *)ullAugend;
                }
                v458 = RtlULongLongAdd((ULONGLONG)v553, 4uLL, &ullAugend);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                LODWORD(puResult) = v556;
                v458 = RtlUIntAdd(v556, v766, (UINT *)&puResult);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                v458 = RtlUIntAdd((UINT)puResult, v557, (UINT *)&puResult);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                v458 = RtlUIntAdd((UINT)puResult, v755, (UINT *)&puResult);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                v458 = RtlUIntAdd((UINT)puResult, v558, (UINT *)&puResult);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                v458 = RtlUIntAdd((UINT)puResult, v559, (UINT *)&puResult);
                if ( v458 < 0 )
                {
                  goto LABEL_804;
                }
                if ( (unsigned int)puResult > 0x400000 )
                {
                  v458 = -2147418113;
                  goto LABEL_804;
                }
                v560 = (unsigned int)puResult;
                v561 = GetProcessHeap();
                v562 = HeapAlloc(v561, 8u, v560);
                v563 = 0LL;
                v744 = (ULONGLONG)v562;
                if ( !v562 )
                {
                  v535 = v739;
                  v609 = (void *)v733;
                  v390 = (void *)v737;
                  v610 = v749;
                  v744 = 0LL;
                  v458 = -805306345;
                  v392 = (void *)v732;
                  v728 = (unsigned __int8 *)v739;
                  goto LABEL_727;
                }
                v564 = v749;
                hModule = 0LL;
                v777 = 0LL;
                v778 = 0LL;
                if ( !v749 )
                {
                  v458 = -2147024809;
                  v535 = v739;
                  v731 = (LPVOID)v733;
                  v728 = (unsigned __int8 *)v739;
LABEL_655:
                  v392 = (void *)v732;
                  v390 = (void *)v737;
LABEL_656:
                  v735 = v564;
                  goto LABEL_804;
                }
                LODWORD(v778) = v730;
                *(_QWORD *)&v777 = v749;
                *((_QWORD *)&v777 + 1) = v562;
                *(_QWORD *)((char *)&v778 + 4) = v560;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v566 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v567 = v566(134LL, &v777);
                  LODWORD(puResult) = v560;
                  v458 = v567 | 0x10000000;
                  if ( v567 >= 0 )
                  {
                    v568 = DWORD1(v778);
                    v569 = (void *)v733;
                    v570 = v739;
                    v571 = v732;
                    v572 = (void *)v737;
LABEL_669:
                    LODWORD(puResult) = 0;
                    v734 = v744;
                    if ( v568 < 4 )
                    {
                      v458 = -805306306;
                      v731 = v569;
                      v535 = v570;
                      v728 = (unsigned __int8 *)v570;
                      v392 = (void *)v571;
                      v390 = v572;
                      goto LABEL_656;
                    }
                    v573 = *(unsigned int *)v744;
                    v730 = *(_DWORD *)v744;
                    v574 = RtlULongLongAdd(v744, 4uLL, &v734);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    v574 = RtlUIntAdd(0, 4u, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    if ( v575 - (int)puResult < (unsigned int)v573 )
                    {
LABEL_674:
                      v458 = -805306306;
                      v731 = v576;
                      v535 = (ULONGLONG)v577;
                      v728 = v577;
                      goto LABEL_655;
                    }
                    v757 = v734;
                    Size = v573;
                    v574 = RtlULongLongAdd(v734, v573, &v734);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    v574 = RtlUIntAdd((UINT)puResult, v573, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    if ( (unsigned int)(v578 - (_DWORD)puResult) < 4 )
                    {
                      goto LABEL_674;
                    }
                    v579 = *(unsigned int *)v734;
                    LODWORD(ullAddend) = *(_DWORD *)v734;
                    v574 = RtlULongLongAdd(v734, 4uLL, &v734);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    v574 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    if ( v580 - (int)puResult < (unsigned int)v579 )
                    {
                      goto LABEL_674;
                    }
                    Src = (void *)v734;
                    pullResult = v579;
                    v574 = RtlULongLongAdd(v734, (unsigned int)v579, &v734);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    v574 = RtlUIntAdd((UINT)puResult, v579, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    if ( (unsigned int)(v581 - (_DWORD)puResult) < 4 )
                    {
                      goto LABEL_674;
                    }
                    v582 = *(unsigned int *)v734;
                    v574 = RtlULongLongAdd(v734, 4uLL, &v734);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    v574 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
                      goto LABEL_723;
                    }
                    if ( v583 - (int)puResult < (unsigned int)v582 )
                    {
                      goto LABEL_674;
                    }
                    v574 = RtlUIntAdd((UINT)puResult, v582, (UINT *)&puResult);
                    if ( v574 < 0 )
                    {
LABEL_723:
                      v601 = (unsigned int *)v741;
                      goto LABEL_724;
                    }
                    if ( v584 != (_DWORD)puResult || v730 + (_DWORD)v582 + (_DWORD)ullAddend + 12LL != v584 )
                    {
                      goto LABEL_674;
                    }
                    v585 = GetProcessHeap();
                    v586 = HeapAlloc(v585, 8u, 0x30uLL);
                    v587 = v586;
                    if ( !v586 )
                    {
                      v535 = v739;
                      v458 = -805306345;
                      v392 = (void *)v732;
                      v390 = (void *)v737;
                      v741 = 0LL;
                      v731 = (LPVOID)v733;
                      v728 = (unsigned __int8 *)v739;
                      v735 = v749;
                      goto LABEL_804;
                    }
                    v574 = 0;
                    if ( v757 )
                    {
                      *(_DWORD *)v586 = v730;
                      v588 = GetProcessHeap();
                      v589 = HeapAlloc(v588, 8u, Size);
                      if ( !v589 )
                      {
                        goto LABEL_701;
                      }
                      v587[1] = v589;
                      memcpy_0(v589, (const void *)v757, Size);
                    }
                    else
                    {
                      *(_DWORD *)v586 = 0;
                      v586[1] = 0LL;
                    }
                    if ( !Src )
                    {
                      *((_DWORD *)v587 + 4) = 0;
                      v587[3] = 0LL;
LABEL_699:
                      if ( v734 )
                      {
                        *((_DWORD *)v587 + 8) = v582;
                        v592 = GetProcessHeap();
                        v593 = HeapAlloc(v592, 8u, v582);
                        if ( !v593 )
                        {
                          goto LABEL_701;
                        }
                        v587[5] = v593;
                        v574 = 0;
                        memcpy_0(v593, (const void *)v734, v582);
                      }
                      else
                      {
                        *((_DWORD *)v587 + 8) = 0;
                        v587[5] = 0LL;
                      }
                      v563 = (unsigned int *)v587;
LABEL_711:
                      if ( v574 >= 0 )
                      {
                        v601 = v563;
LABEL_713:
                        v741 = (ULONGLONG)v601;
                        goto LABEL_724;
                      }
                      v601 = 0LL;
                      v741 = 0LL;
                      if ( v563 )
                      {
                        v602 = (void *)*((_QWORD *)v563 + 1);
                        if ( v602 )
                        {
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v602);
                          *((_QWORD *)v563 + 1) = 0LL;
                        }
                        v604 = (void *)*((_QWORD *)v563 + 3);
                        if ( v604 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                          *((_QWORD *)v563 + 3) = 0LL;
                        }
                        v606 = (void *)*((_QWORD *)v563 + 5);
                        if ( v606 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                          *((_QWORD *)v563 + 5) = 0LL;
                        }
                        v608 = GetProcessHeap();
                        HeapFree(v608, 0, v563);
                        v601 = 0LL;
                        goto LABEL_713;
                      }
LABEL_724:
                      v458 = v574 | 0x10000000;
                      v609 = (void *)v733;
                      v535 = v739;
                      v392 = (void *)v732;
                      v610 = v749;
                      v390 = (void *)v737;
                      v731 = (LPVOID)v733;
                      v728 = (unsigned __int8 *)v739;
                      v735 = v749;
                      if ( v458 < 0 )
                      {
                        goto LABEL_804;
                      }
                      if ( !v601 )
                      {
                        goto LABEL_726;
                      }
                      v611 = (unsigned __int8 *)*((_QWORD *)v601 + 1);
                      Src = v611;
                      if ( !v611 || !*v601 )
                      {
                        v390 = (void *)v737;
LABEL_726:
                        v392 = (void *)v732;
                        v728 = (unsigned __int8 *)v739;
                        v458 = -805306355;
LABEL_727:
                        v731 = v609;
                        v735 = v610;
                        goto LABEL_804;
                      }
                      ullAugend = *v601 - 8LL;
                      v612 = ullAugend;
                      v613 = DirectUI::HAlloc((DirectUI *)ullAugend);
                      v535 = v739;
                      v757 = (ULONGLONG)v613;
                      if ( !v613 )
                      {
                        v392 = (void *)v732;
                        v390 = (void *)v737;
                        v731 = (LPVOID)v733;
                        v735 = v749;
                        v728 = (unsigned __int8 *)v739;
LABEL_758:
                        v458 = -805306367;
                        v746 = 0LL;
                        goto LABEL_804;
                      }
                      pullResult = (ULONGLONG)v613;
                      v614 = (void *)v733;
                      v615 = 0;
                      Size = v612 & 7;
                      LOBYTE(puResult) = 0;
                      v734 = 0x7F1137FAB69605ELL;
                      v756 = (ULONGLONG)v611;
                      if ( (v612 & 7) != 0 )
                      {
                        LODWORD(v781) = 0;
                        v616 = v611;
                        v617 = 0;
                        v618 = v732;
                        v619 = 0;
                        v735 = v749;
                        do
                        {
                          v392 = (void *)v618;
                          v739 = v618;
                          v620 = *v616;
                          v621 = v614;
                          ++v616;
                          v731 = v614;
                          v622 = v760;
                          v390 = (void *)v737;
                          v733 = v737;
                          v728 = (unsigned __int8 *)v535;
                          if ( (unsigned int)v619 >= 4 )
                          {
                            LODWORD(v781) = (v620 << v760) | v781;
                          }
                          else
                          {
                            v622 = v760;
                            v617 |= v620 << (v760 - 32);
                          }
                          ++v619;
                          v760 = v622 - 8;
                          v614 = v621;
                          v618 = (ULONGLONG)v392;
                        }
                        while ( v619 < (int)Size );
                        v3 = v761;
                        v4 = (int)lpMem;
                        v623 = v781 ^ 0x699A899C;
                        v740 = v617;
                        v624 = v617 ^ 0x92F65A5;
                        v615 = 0;
                        v756 = (ULONGLONG)v616;
                        v612 = ullAugend;
                        v625 = 0;
                        v741 = (ULONGLONG)v601;
                        v626 = v781 ^ 0x699A899C;
                        v627 = (_BYTE *)pullResult;
                        v628 = Size;
                        v755 = 0;
                        v730 = v624;
                        do
                        {
                          v753 = (SIZE_T)(v627 + 1);
                          if ( v625 >= 4 )
                          {
                            v626 = __ROR4__(v626, 24);
                            v629 = v626;
                          }
                          else
                          {
                            v624 = __ROR4__(v624, 24);
                            v629 = v624;
                          }
                          *v627 = v629;
                          ++v625;
                          v627 = (_BYTE *)v753;
                        }
                        while ( v625 < (int)v628 );
                        v630 = v756;
                        v631 = v753;
                        v632 = v730;
                        if ( v628 <= 4 )
                        {
                          v633 = 0;
                          if ( v628 >= 4 )
                          {
                            goto LABEL_750;
                          }
                          v632 = v730 >> (8 * (4 - v628)) << (8 * (4 - v628));
                        }
                        else
                        {
                          v633 = v623 >> (8 * (8 - v628)) << (8 * (8 - v628));
                        }
                      }
                      else
                      {
                        v632 = 0;
                        v731 = (LPVOID)v733;
                        v390 = (void *)v737;
                        v740 = 0;
                        v755 = 0;
                        v392 = (void *)v732;
                        v739 = v732;
                        v631 = pullResult;
                        v728 = (unsigned __int8 *)v535;
                        v633 = 0;
                        v735 = v749;
                        v733 = v737;
                      }
                      v630 = v756;
LABEL_750:
                      if ( v612 >> 3 )
                      {
                        v634 = HIDWORD(v734);
                        v635 = (_BYTE *)(v631 + 7);
                        v636 = v740;
                        v637 = (unsigned __int8 *)(v630 + 2);
                        v638 = WORD2(v734);
                        LODWORD(v749) = 24670;
                        v639 = v612 >> 3;
                        v747 = WORD2(v734);
                        do
                        {
                          v640 = *(v637 - 1) | (*(v637 - 2) << 8);
                          v641 = v637[2] << 8;
                          v642 = *v637;
                          v637 += 8;
                          v643 = *(v637 - 7) | ((v642 | (v640 << 8)) << 8);
                          v644 = *(v637 - 3) | ((*(v637 - 4) | ((*(v637 - 5) | v641) << 8)) << 8);
                          v645 = v632 ^ v643 ^ v634 ^ v633 ^ v644 ^ 0xAB69605E;
                          v646 = v632 ^ v643 ^ (__ROR4__(v645, 22) + v638 * __ROR4__(v645 + 1419157410, 27));
                          v647 = v645 ^ (WORD1(v734) * __ROR4__(v634 + v646, 9) - __ROR4__(v646, 30));
                          v648 = v646 ^ (v749 * (v647 - v638) - (v647 >> 13));
                          v649 = v647 ^ (HIWORD(v734) * __ROR4__(v648 ^ WORD1(v734), 26) - __ROR4__(v648, 30));
                          v650 = v648 ^ (v634 - (v649 ^ 0xAB69605E));
                          v651 = v649 ^ (WORD1(v734) * (v638 ^ v650)) ^ __ROR4__(v650, 6);
                          v652 = v650 ^ (__ROR4__(v651, 30) + v749 * __ROR4__(v651 + v634, 15));
                          v653 = v651 ^ (HIWORD(v734) * __ROR4__(v652 + 1419157410, 14) - __ROR4__(v652, 24));
                          v654 = v652 ^ __ROR4__(v653, 10) ^ (v747 * __ROR4__(v653 ^ 0xAB69605E, 12));
                          v655 = v654 ^ (HIWORD(v734)
                                       * (v749
                                        + __ROR4__(~(v653 ^ (v654 >> 10) ^ (WORD1(v734) * (v654 ^ HIWORD(v734)))), 5)));
                          v656 = v653 ^ (v654 >> 10) ^ (WORD1(v734) * (v654 ^ HIWORD(v734))) ^ (v655 - HIWORD(v734)) ^ 0xAB69605E;
                          v657 = v655 ^ ((v656 >> 2) + v747 * __ROR4__(HIWORD(v734) ^ v656, 30));
                          v658 = v656 ^ (__ROR4__(v657, 25) + WORD1(v734) * __ROR4__(v657 - v634, 6));
                          v659 = v657 ^ (v749 * (v747 ^ v658) + __ROR4__(v658, 9));
                          v660 = v658 ^ (__ROR4__(v659, 25) + HIWORD(v734) * __ROR4__(WORD1(v734) ^ v659, 27));
                          v661 = v634 ^ v659 ^ v660 ^ 0xAB69605E;
                          v662 = v660 ^ (v747 * (__ROR4__(v661, 3) - WORD1(v734)));
                          v663 = v661 ^ (v749 * __ROR4__(v662 - v634, 1) - __ROR4__(v662, 6));
                          v664 = v662 ^ (__ROR4__(v663, 18) + HIWORD(v734) * __ROR4__(v663 - 1419157410, 29));
                          v665 = v663 ^ (v747 * __ROR4__(v664 - 1419157410, 17) - __ROR4__(v664, 14));
                          v638 = v747;
                          v666 = v664 ^ (v665 >> 3) ^ (WORD1(v734) * (v749 ^ v665));
                          v667 = v636 ^ __ROR4__(v666, 30) ^ (v749 * __ROR4__(v634 ^ v666, 28));
                          v636 = v643;
                          v632 = v665 ^ v667;
                          v668 = v781;
                          *(v635 - 4) = v632;
                          v633 = v666 ^ v668;
                          *v635 = v633;
                          *(v635 - 5) = __ROR4__(v632, 8);
                          v635 += 8;
                          LODWORD(v781) = v644;
                          *(v635 - 9) = __ROR4__(v633, 8);
                          *(v635 - 14) = __ROR4__(v632, 16);
                          *(v635 - 10) = __ROR4__(v633, 16);
                          *(v635 - 15) = __ROR4__(v632, 24);
                          *(v635 - 11) = __ROR4__(v633, 24);
                          --v639;
                        }
                        while ( v639 );
                        v615 = (unsigned __int8)puResult;
                        v3 = v761;
                        v4 = (int)lpMem;
                        v390 = (void *)v733;
                        v392 = (void *)v739;
                        v612 = ullAugend;
                      }
                      v669 = (void *)v757;
                      for ( n = 0LL; n < v612; ++n )
                      {
                        v615 ^= *(_BYTE *)(n + v757);
                      }
                      v781 = v744;
                      v734 = v741;
                      if ( v615 != *(_QWORD *)((char *)Src + v612) )
                      {
                        DirectUI::HFree((DirectUI *)v757, (void *)v744);
                        v535 = (ULONGLONG)v728;
                        goto LABEL_758;
                      }
                      v671 = v731;
                      LODWORD(puResult) = 0;
                      v739 = v757;
                      if ( (unsigned int)v612 < 4 )
                      {
                        goto LABEL_797;
                      }
                      v755 = *(_DWORD *)v757;
                      v672 = RtlULongLongAdd(v757, 4uLL, &v739);
                      v741 = v673;
                      v535 = (ULONGLONG)v728;
                      v744 = v781;
                      v746 = v674;
                      v731 = v675;
                      if ( v672 < 0 )
                      {
                        goto LABEL_800;
                      }
                      v672 = RtlUIntAdd(0, 4u, (UINT *)&puResult);
                      v741 = v734;
                      v746 = v669;
                      v744 = v781;
                      v731 = v671;
                      if ( v672 < 0 )
                      {
                        goto LABEL_800;
                      }
                      if ( (unsigned int)(ullAugend - (_DWORD)puResult) < 4 )
                      {
                        v741 = v734;
                        v744 = v781;
LABEL_798:
                        v731 = v671;
                        v746 = v669;
LABEL_799:
                        v672 = STATUS_DATA_ERROR;
                        goto LABEL_800;
                      }
                      LODWORD(lpMem) = *(_DWORD *)v739;
                      v672 = RtlULongLongAdd(v739, 4uLL, &v739);
                      v746 = v676;
                      v741 = v734;
                      v744 = v781;
                      v731 = v677;
                      if ( v672 < 0 )
                      {
                        goto LABEL_800;
                      }
                      v672 = RtlUIntAdd((UINT)puResult, 4u, (UINT *)&puResult);
                      v741 = v734;
                      v746 = v669;
                      v744 = v781;
                      v731 = v671;
                      if ( v672 < 0 )
                      {
                        goto LABEL_800;
                      }
                      if ( (int)ullAugend - (int)puResult < (unsigned int)lpMem )
                      {
                        v741 = v734;
                        v744 = v781;
LABEL_797:
                        v535 = (ULONGLONG)v728;
                        goto LABEL_798;
                      }
                      v672 = RtlUIntAdd((UINT)puResult, (UINT)lpMem, (UINT *)&puResult);
                      v535 = (ULONGLONG)v728;
                      v744 = v781;
                      v746 = v669;
                      v741 = v734;
                      v731 = v671;
                      if ( v672 >= 0 )
                      {
                        pullResult = (unsigned int)lpMem;
                        if ( (unsigned __int64)v669 + (unsigned int)ullAugend < v739 + (unsigned int)lpMem
                          || (unsigned __int64)v669 + (unsigned int)ullAugend - (unsigned int)lpMem - v739 >= 8 )
                        {
                          v744 = v781;
                          v741 = v734;
                          goto LABEL_797;
                        }
                        v746 = v669;
                        Src = 0LL;
                        v678 = 0LL;
                        Size = 0LL;
                        v672 = 0;
                        v757 = 0LL;
                        dwBytes = 0LL;
                        LODWORD(puResult) = 0;
                        v744 = v781;
                        v741 = v734;
                        v731 = v671;
                        if ( v739 )
                        {
                          v753 = v739;
                          v672 = RtlULongLongAdd(v739, pullResult, &Size);
                          v746 = v679;
                          v535 = (ULONGLONG)v728;
                          v741 = v734;
                          v744 = v781;
                          v731 = v680;
                          if ( v672 < 0 )
                          {
                            goto LABEL_800;
                          }
                          v746 = v679;
                          v681 = v753;
                          v731 = v680;
                          v682 = Size;
                          v741 = v734;
                          v744 = v781;
                          while ( v681 < v682 )
                          {
                            v672 = RtlULongLongAdd(v681, 4uLL, &v757);
                            if ( v672 < 0 )
                            {
                              goto LABEL_792;
                            }
                            if ( v757 > v684 )
                            {
                              goto LABEL_781;
                            }
                            v685 = *v683;
                            LODWORD(v781) = 0;
                            v672 = RtlUIntAdd(4u, v685, (UINT *)&v781);
                            if ( v672 < 0 )
                            {
                              goto LABEL_800;
                            }
                            v672 = RtlULongLongAdd(v686, (unsigned int)v781, &dwBytes);
                            if ( v672 < 0 )
                            {
LABEL_792:
                              v689 = 0;
                              goto LABEL_793;
                            }
                            v681 = dwBytes;
                            if ( dwBytes > v682 )
                            {
                              goto LABEL_781;
                            }
                            LODWORD(puResult) = (_DWORD)puResult + 1;
                          }
                          if ( v681 != v682 )
                          {
LABEL_781:
                            v672 = STATUS_INVALID_PARAMETER;
                            goto LABEL_800;
                          }
                          v678 = 0LL;
                        }
                        if ( !(_DWORD)lpMem )
                        {
                          v688 = pullResult;
                          goto LABEL_789;
                        }
                        v687 = GetProcessHeap();
                        v688 = pullResult;
                        Src = HeapAlloc(v687, 8u, pullResult);
                        v678 = Src;
                        if ( Src )
                        {
                          v672 = 0;
LABEL_789:
                          if ( v739 )
                          {
                            memcpy_0(v678, (const void *)v739, v688);
                            v678 = Src;
                          }
                          v689 = (int)puResult;
                          v535 = (ULONGLONG)v728;
                          uAddend = (unsigned int)puResult;
                          v738 = (ULONGLONG)v678;
LABEL_793:
                          if ( v672 < 0 || v755 == v689 )
                          {
                            goto LABEL_800;
                          }
                          goto LABEL_799;
                        }
                        v535 = (ULONGLONG)v728;
                        v672 = STATUS_NO_MEMORY;
                        v738 = 0LL;
                        uAddend = 0;
                      }
LABEL_800:
                      v458 = v672 | 0x10000000;
                      goto LABEL_804;
                    }
                    *((_DWORD *)v587 + 4) = ullAddend;
                    v590 = GetProcessHeap();
                    v591 = HeapAlloc(v590, 8u, pullResult);
                    if ( v591 )
                    {
                      v587[3] = v591;
                      v574 = 0;
                      memcpy_0(v591, Src, pullResult);
                      goto LABEL_699;
                    }
LABEL_701:
                    v574 = STATUS_NO_MEMORY;
                    v594 = (void *)v587[1];
                    if ( v594 )
                    {
                      v595 = GetProcessHeap();
                      HeapFree(v595, 0, v594);
                      v587[1] = 0LL;
                    }
                    v596 = (void *)v587[3];
                    if ( v596 )
                    {
                      v597 = GetProcessHeap();
                      HeapFree(v597, 0, v596);
                      v587[3] = 0LL;
                    }
                    v598 = (void *)v587[5];
                    if ( v598 )
                    {
                      v599 = GetProcessHeap();
                      HeapFree(v599, 0, v598);
                      v587[5] = 0LL;
                    }
                    v600 = GetProcessHeap();
                    HeapFree(v600, 0, v587);
                    goto LABEL_711;
                  }
                }
                else
                {
                  v565 = GetLastError();
                  v458 = v565;
                  if ( v565 > 0 )
                  {
                    v458 = (unsigned __int16)v565 | 0x80070000;
                  }
                  LODWORD(puResult) = v560;
                  if ( v458 >= 0 )
                  {
                    v458 = -2147467259;
                    LODWORD(puResult) = v560;
                  }
                }
                v735 = v564;
                if ( v458 == -805306333 )
                {
                  v458 = -2147024774;
                  v535 = v739;
                  v392 = (void *)v732;
                  v390 = (void *)v737;
                  v731 = (LPVOID)v733;
                  v728 = (unsigned __int8 *)v739;
                  goto LABEL_804;
                }
                v570 = v739;
                v569 = (void *)v733;
                v535 = v739;
                v571 = v732;
                v572 = (void *)v737;
                v392 = (void *)v732;
                v731 = (LPVOID)v733;
                v390 = (void *)v737;
                v728 = (unsigned __int8 *)v739;
                if ( v458 < 0 )
                {
LABEL_804:
                  if ( !v535 )
                  {
LABEL_806:
                    v691 = v731;
                    if ( v731 )
                    {
                      v692 = (void *)*((_QWORD *)v731 + 1);
                      if ( v692 )
                      {
                        v693 = GetProcessHeap();
                        HeapFree(v693, 0, v692);
                        v691[1] = 0LL;
                      }
                      v694 = (void *)v691[3];
                      if ( v694 )
                      {
                        v695 = GetProcessHeap();
                        HeapFree(v695, 0, v694);
                        v691[3] = 0LL;
                      }
                      v696 = (void *)v691[5];
                      if ( v696 )
                      {
                        v697 = GetProcessHeap();
                        HeapFree(v697, 0, v696);
                        v691[5] = 0LL;
                      }
                      v698 = GetProcessHeap();
                      HeapFree(v698, 0, v691);
                    }
                    v699 = (void *)v735;
                    if ( v735 )
                    {
                      v700 = GetProcessHeap();
                      HeapFree(v700, 0, v699);
                    }
                    v701 = (void *)v744;
                    if ( v744 )
                    {
                      v702 = GetProcessHeap();
                      HeapFree(v702, 0, v701);
                    }
                    v703 = (_QWORD *)v741;
                    if ( v741 )
                    {
                      v704 = *(void **)(v741 + 8);
                      if ( v704 )
                      {
                        v705 = GetProcessHeap();
                        HeapFree(v705, 0, v704);
                        v703[1] = 0LL;
                      }
                      v706 = (void *)v703[3];
                      if ( v706 )
                      {
                        v707 = GetProcessHeap();
                        HeapFree(v707, 0, v706);
                        v703[3] = 0LL;
                      }
                      v708 = (void *)v703[5];
                      if ( v708 )
                      {
                        v709 = GetProcessHeap();
                        HeapFree(v709, 0, v708);
                        v703[5] = 0LL;
                      }
                      v710 = GetProcessHeap();
                      HeapFree(v710, 0, v703);
                    }
                    v711 = v746;
                    if ( v746 )
                    {
                      v712 = GetProcessHeap();
                      HeapFree(v712, 0, v711);
                    }
LABEL_828:
                    if ( v458 >= 0 )
                    {
                      v713 = (_DWORD *)v738;
                      if ( uAddend )
                      {
                        if ( v738 )
                        {
                          puResult = (_DWORD *)v738;
                          if ( RtlULongLongAdd(v738, 4uLL, (ULONGLONG *)&puResult) >= 0 )
                          {
                            v716 = puResult;
                            if ( !*v713 )
                            {
                              v716 = 0LL;
                            }
                            if ( *v713 == 4 && *v716 >= 0 && v715 > 1 )
                            {
                              for ( puResult = v713; ; v714 = (ULONGLONG)puResult )
                              {
                                v717 = RtlULongLongAdd(v714, 4uLL, (ULONGLONG *)&puResult);
                                if ( v719
                                  || v717 < 0
                                  || RtlULongLongAdd((ULONGLONG)puResult, *v718, (ULONGLONG *)&puResult) < 0 )
                                {
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_844;
                    }
                    goto LABEL_843;
                  }
LABEL_805:
                  v690 = GetProcessHeap();
                  HeapFree(v690, 0, v728);
                  goto LABEL_806;
                }
                v568 = (unsigned int)puResult;
                v563 = 0LL;
                goto LABEL_669;
              }
              v458 = -1073741811;
            }
            v535 = v734;
            v728 = (unsigned __int8 *)v734;
            goto LABEL_804;
          }
        }
      }
      v521 = -1073741801;
      puResult = (_DWORD *)*((_QWORD *)v516 + 1);
      if ( puResult )
      {
        v524 = GetProcessHeap();
        HeapFree(v524, 0, puResult);
        *((_QWORD *)v516 + 1) = 0LL;
      }
      puResult = (_DWORD *)*((_QWORD *)v516 + 3);
      if ( puResult )
      {
        v525 = GetProcessHeap();
        HeapFree(v525, 0, puResult);
        *((_QWORD *)v516 + 3) = 0LL;
      }
      puResult = (_DWORD *)*((_QWORD *)v516 + 5);
      if ( puResult )
      {
        v526 = GetProcessHeap();
        HeapFree(v526, 0, puResult);
        *((_QWORD *)v516 + 5) = 0LL;
      }
      v527 = GetProcessHeap();
      HeapFree(v527, 0, v516);
    }
    else
    {
      v521 = -1073741801;
    }
    v516 = (unsigned int *)v731;
    goto LABEL_595;
  }
  v2 = 0;
  v1 = 0;
LABEL_854:
  if ( v3 )
  {
    LocalFree(v3);
  }
  if ( v4 >= 0 && v2 == 4 )
  {
    v1 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&hMem);
  }
  if ( hMem )
  {
    LocalFree(hMem);
  }
  return v1 != 0;
}
